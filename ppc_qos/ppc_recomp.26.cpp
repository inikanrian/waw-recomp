#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82226410"))) PPC_WEAK_FUNC(sub_82226410);
PPC_FUNC_IMPL(__imp__sub_82226410) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82225ee8
	sub_82225EE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82226418"))) PPC_WEAK_FUNC(sub_82226418);
PPC_FUNC_IMPL(__imp__sub_82226418) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82226028
	sub_82226028(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82226420"))) PPC_WEAK_FUNC(sub_82226420);
PPC_FUNC_IMPL(__imp__sub_82226420) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82226238
	sub_82226238(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82226428"))) PPC_WEAK_FUNC(sub_82226428);
PPC_FUNC_IMPL(__imp__sub_82226428) {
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
	ctx.lr = 0x82226430;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r29,r11,-29408
	r29.s64 = r11.s64 + -29408;
	// li r30,0
	r30.s64 = 0;
	// mr r31,r29
	r31.u64 = r29.u64;
loc_82226448:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x82226454;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222647c
	if (cr6.eq) goto loc_8222647C;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r11,r29,32
	r11.s64 = r29.s64 + 32;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x82226448
	if (cr6.lt) goto loc_82226448;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_8222647C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82226488"))) PPC_WEAK_FUNC(sub_82226488);
PPC_FUNC_IMPL(__imp__sub_82226488) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82226490;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825aaf00
	ctx.lr = 0x822264A4;
	sub_825AAF00(ctx, base);
	// addi r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 1;
	// li r4,47
	ctx.r4.s64 = 47;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825aaf00
	ctx.lr = 0x822264B4;
	sub_825AAF00(ctx, base);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// cmplw cr6,r11,r30
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bgt cr6,0x822264c4
	if (ctx.cr6.gt) goto loc_822264C4;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_822264C4:
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// bgt cr6,0x822264d4
	if (ctx.cr6.gt) goto loc_822264D4;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_822264D4:
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825aaf00
	ctx.lr = 0x822264E0;
	sub_825AAF00(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8222650c
	if (!ctx.cr6.eq) goto loc_8222650C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822264EC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822264ec
	if (!ctx.cr6.eq) goto loc_822264EC;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_8222650C:
	// subf r31,r30,r3
	ctx.r31.s64 = ctx.r3.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a96e8
	ctx.lr = 0x82226520;
	sub_825A96E8(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
	// bne cr6,0x82226540
	if (!ctx.cr6.eq) goto loc_82226540;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec918
	ctx.lr = 0x8222653C;
	sub_822EC918(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82226540:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x821d3f28
	ctx.lr = 0x8222654C;
	sub_821D3F28(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822265a4
	if (ctx.cr6.eq) goto loc_822265A4;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822265a4
	if (!ctx.cr6.gt) goto loc_822265A4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222656C:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82226584
	if (ctx.cr6.eq) goto loc_82226584;
	// bl 0x822ec918
	ctx.lr = 0x82226580;
	sub_822EC918(ctx, base);
	// b 0x82226588
	goto loc_82226588;
loc_82226584:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82226588:
	// cmpw cr6,r3,r28
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r28.s32, ctx.xer);
	// beq cr6,0x822265b0
	if (ctx.cr6.eq) goto loc_822265B0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,116
	ctx.r31.s64 = ctx.r31.s64 + 116;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8222656c
	if (ctx.cr6.lt) goto loc_8222656C;
loc_822265A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822265B0:
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mulli r11,r29,116
	ctx.r11.s64 = ctx.r29.s64 * 116;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822265C4"))) PPC_WEAK_FUNC(sub_822265C4);
PPC_FUNC_IMPL(__imp__sub_822265C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822265C8"))) PPC_WEAK_FUNC(sub_822265C8);
PPC_FUNC_IMPL(__imp__sub_822265C8) {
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
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822265f4
	if (ctx.cr6.eq) goto loc_822265F4;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822ec918
	ctx.lr = 0x822265EC;
	sub_822EC918(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x822265f8
	goto loc_822265F8;
loc_822265F4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_822265F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82226488
	ctx.lr = 0x82226600;
	sub_82226488(ctx, base);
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

__attribute__((alias("__imp__sub_82226614"))) PPC_WEAK_FUNC(sub_82226614);
PPC_FUNC_IMPL(__imp__sub_82226614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82226618"))) PPC_WEAK_FUNC(sub_82226618);
PPC_FUNC_IMPL(__imp__sub_82226618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82226620;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,316(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x82226808
	if (!ctx.cr6.lt) goto loc_82226808;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 27932);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822266f4
	if (ctx.cr6.eq) goto loc_822266F4;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35844
	ctx.r10.u64 = ctx.r11.u64 | 35844;
	// lbzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822266f4
	if (ctx.cr6.eq) goto loc_822266F4;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// ori r8,r10,35840
	ctx.r8.u64 = ctx.r10.u64 | 35840;
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// lwzx r7,r31,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// cmpw cr6,r11,r7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x822266f4
	if (!ctx.cr6.lt) goto loc_822266F4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// bl 0x82229e98
	ctx.lr = 0x8222668C;
	sub_82229E98(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229d08
	ctx.lr = 0x82226698;
	sub_82229D08(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f12,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f10,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r9,-25792
	ctx.r5.s64 = ctx.r9.s64 + -25792;
	// lfs f0,4572(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4572);
	ctx.f0.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f9,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f10,f0,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f13.f64));
	// lfs f7,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f9,f0,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fmadds f5,f7,f0,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f6,92(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f5,96(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lfs f1,-8752(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82235080
	ctx.lr = 0x822266F4;
	sub_82235080(ctx, base);
loc_822266F4:
	// addis r28,r31,1
	ctx.r28.s64 = ctx.r31.s64 + 65536;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r28,-29824
	ctx.r28.s64 = ctx.r28.s64 + -29824;
	// stw r29,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r29.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82226808
	if (!ctx.cr6.gt) goto loc_82226808;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,35652
	ctx.r9.u64 = ctx.r10.u64 | 35652;
	// lwzx r10,r31,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82226808
	if (!ctx.cr6.gt) goto loc_82226808;
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// divw r30,r11,r10
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmpwi cr6,r30,127
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 127, ctx.xer);
	// ble cr6,0x82226738
	if (!ctx.cr6.gt) goto loc_82226738;
	// li r30,127
	ctx.r30.s64 = 127;
loc_82226738:
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// lfs f13,2660(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2660);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// lfs f0,-8528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8528);
	ctx.f0.f64 = double(temp.f32);
	// fadds f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f9,2660(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2660, temp.u32);
	// fcmpu cr6,f9,f0
	ctx.cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// ble cr6,0x8222676c
	if (!ctx.cr6.gt) goto loc_8222676C;
	// stfs f0,2660(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2660, temp.u32);
loc_8222676C:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-29808
	ctx.r11.s64 = ctx.r11.s64 + -29808;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82226794
	if (ctx.cr6.eq) goto loc_82226794;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r10,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r10.u32);
	// stw r10,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r10.u32);
	// b 0x822267f4
	goto loc_822267F4;
loc_82226794:
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r3,-29820
	ctx.r3.s64 = ctx.r3.s64 + -29820;
	// bl 0x822dbe08
	ctx.lr = 0x822267A4;
	sub_822DBE08(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r11,r11,-29804
	ctx.r11.s64 = ctx.r11.s64 + -29804;
	// li r9,344
	ctx.r9.s64 = 344;
	// li r8,340
	ctx.r8.s64 = 340;
	// lfs f0,21972(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 21972);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,352(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 352, temp.u32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,356(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 356, temp.u32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,360(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 360, temp.u32);
	// lfs f10,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fctiwz f8,f9
	ctx.f8.s64 = (ctx.f9.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfiwx f8,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.f8.u32);
	// lfs f7,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f0.f64));
	// fctiwz f5,f6
	ctx.f5.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfiwx f5,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.f5.u32);
loc_822267F4:
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r29,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r29.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
loc_82226808:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82226810"))) PPC_WEAK_FUNC(sub_82226810);
PPC_FUNC_IMPL(__imp__sub_82226810) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82226818;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// ble cr6,0x8222693c
	if (!ctx.cr6.gt) goto loc_8222693C;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// addi r26,r9,-28904
	ctx.r26.s64 = ctx.r9.s64 + -28904;
	// addi r27,r10,-4856
	ctx.r27.s64 = ctx.r10.s64 + -4856;
	// addi r25,r11,-13224
	ctx.r25.s64 = ctx.r11.s64 + -13224;
loc_82226850:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82226880
	if (!ctx.cr6.gt) goto loc_82226880;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82226864:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x82226880
	if (ctx.cr6.eq) goto loc_82226880;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r30
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x82226864
	if (ctx.cr6.lt) goto loc_82226864;
loc_82226880:
	// cmpw cr6,r10,r30
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, ctx.xer);
	// bne cr6,0x8222692c
	if (!ctx.cr6.eq) goto loc_8222692C;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r31,r11,r25
	ctx.r31.u64 = ctx.r11.u64 + ctx.r25.u64;
	// bl 0x822b7f18
	ctx.lr = 0x8222689C;
	sub_822B7F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822268d4
	if (ctx.cr6.eq) goto loc_822268D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822758e0
	ctx.lr = 0x822268AC;
	sub_822758E0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,324(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 324);
	// bl 0x82275a88
	ctx.lr = 0x822268BC;
	sub_82275A88(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822758e0
	ctx.lr = 0x822268C4;
	sub_822758E0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,324(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 324);
	// bl 0x82275a88
	ctx.lr = 0x822268D4;
	sub_82275A88(ctx, base);
loc_822268D4:
	// lbz r11,345(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 345);
	// addi r10,r26,12
	ctx.r10.s64 = ctx.r26.s64 + 12;
	// mulli r9,r11,44
	ctx.r9.s64 = ctx.r11.s64 * 44;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82226900
	if (ctx.cr6.eq) goto loc_82226900;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82226900;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82226900:
	// lbz r11,345(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// addi r10,r26,12
	ctx.r10.s64 = ctx.r26.s64 + 12;
	// mulli r9,r11,44
	ctx.r9.s64 = ctx.r11.s64 * 44;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222692c
	if (ctx.cr6.eq) goto loc_8222692C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8222692C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8222692C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r30,r23
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r23.s32, ctx.xer);
	// blt cr6,0x82226850
	if (ctx.cr6.lt) goto loc_82226850;
loc_8222693C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82226944"))) PPC_WEAK_FUNC(sub_82226944);
PPC_FUNC_IMPL(__imp__sub_82226944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82226948"))) PPC_WEAK_FUNC(sub_82226948);
PPC_FUNC_IMPL(__imp__sub_82226948) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82226950;
	__savegprlr_22(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8400(r1)
	ea = -8400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82226974
	if (ctx.cr6.eq) goto loc_82226974;
	// li r7,8
	ctx.r7.s64 = 8;
	// b 0x822269e0
	goto loc_822269E0;
loc_82226974:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222699c
	if (!ctx.cr6.eq) goto loc_8222699C;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,17
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 17, ctx.xer);
	// beq cr6,0x822269bc
	if (ctx.cr6.eq) goto loc_822269BC;
	// cmplwi cr6,r11,15
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 15, ctx.xer);
	// beq cr6,0x822269bc
	if (ctx.cr6.eq) goto loc_822269BC;
	// lis r7,64
	ctx.r7.s64 = 4194304;
	// b 0x822269e0
	goto loc_822269E0;
loc_8222699C:
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822269b0
	if (ctx.cr6.eq) goto loc_822269B0;
	// lis r7,16384
	ctx.r7.s64 = 1073741824;
	// b 0x822269e0
	goto loc_822269E0;
loc_822269B0:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822269c4
	if (!ctx.cr6.eq) goto loc_822269C4;
loc_822269BC:
	// lis r7,4
	ctx.r7.s64 = 262144;
	// b 0x822269e0
	goto loc_822269E0;
loc_822269C4:
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x822269d4
	if (!ctx.cr6.eq) goto loc_822269D4;
	// lis r7,8
	ctx.r7.s64 = 524288;
	// b 0x822269e0
	goto loc_822269E0;
loc_822269D4:
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82226c14
	if (!ctx.cr6.eq) goto loc_82226C14;
	// lis r7,16
	ctx.r7.s64 = 1048576;
loc_822269E0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f13,260(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,264(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	ctx.f12.f64 = double(temp.f32);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// lfs f11,268(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	ctx.f11.f64 = double(temp.f32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfs f10,272(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	ctx.f10.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f9,276(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	ctx.f9.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,21976(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 21976);
	ctx.f0.f64 = double(temp.f32);
	// lfs f8,280(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fsubs f6,f12,f0
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f4,f10,f0
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f0.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f3,f9,f0
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f0.f64));
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f2,f8,f0
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f0.f64));
	// stfs f3,100(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82297630
	ctx.lr = 0x82226A44;
	sub_82297630(ctx, base);
	// lfs f1,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,232(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	ctx.f12.f64 = double(temp.f32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lfs f7,244(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	ctx.f7.f64 = double(temp.f32);
	// fadds f10,f12,f1
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// lfs f0,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f0.f64 = double(temp.f32);
	// fadds f4,f7,f1
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f1.f64));
	// lfs f13,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f11,236(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f9,240(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f0.f64));
	// lfs f5,248(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	ctx.f5.f64 = double(temp.f32);
	// fadds f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// lfs f3,252(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f3.f64 = double(temp.f32);
	// fadds f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f0.f64));
	// fadds f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f2,100(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822ddd80
	ctx.lr = 0x82226AA8;
	sub_822DDD80(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lbz r9,345(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r25,r11,-28904
	ctx.r25.s64 = ctx.r11.s64 + -28904;
	// mulli r8,r9,44
	ctx.r8.s64 = ctx.r9.s64 * 44;
	// addi r10,r25,12
	ctx.r10.s64 = ctx.r25.s64 + 12;
	// lwzx r23,r8,r10
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// ble cr6,0x82226c14
	if (!ctx.cr6.gt) goto loc_82226C14;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// addi r27,r1,112
	ctx.r27.s64 = ctx.r1.s64 + 112;
	// mr r22,r30
	ctx.r22.u64 = ctx.r30.u64;
	// addi r28,r11,-4856
	ctx.r28.s64 = ctx.r11.s64 + -4856;
	// addi r24,r10,25224
	ctx.r24.s64 = ctx.r10.s64 + 25224;
	// addi r26,r9,-13224
	ctx.r26.s64 = ctx.r9.s64 + -13224;
loc_82226AE8:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r10,r25,12
	ctx.r10.s64 = ctx.r25.s64 + 12;
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r30,r11,r26
	ctx.r30.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lbz r9,345(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 345);
	// mulli r8,r9,44
	ctx.r8.s64 = ctx.r9.s64 * 44;
	// lwzx r29,r8,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82226b14
	if (!ctx.cr6.eq) goto loc_82226B14;
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82226c08
	if (ctx.cr6.eq) goto loc_82226C08;
loc_82226B14:
	// lwz r11,392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 392);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82226b3c
	if (ctx.cr6.eq) goto loc_82226B3C;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r10,r11,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82226b3c
	if (ctx.cr6.eq) goto loc_82226B3C;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x82226c08
	if (ctx.cr6.lt) goto loc_82226C08;
loc_82226B3C:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// bne cr6,0x82226b6c
	if (!ctx.cr6.eq) goto loc_82226B6C;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82226c08
	if (ctx.cr6.eq) goto loc_82226C08;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,56(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 56);
	// bl 0x8214d5c0
	ctx.lr = 0x82226B60;
	sub_8214D5C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82226b84
	if (!ctx.cr6.eq) goto loc_82226B84;
	// b 0x82226c08
	goto loc_82226C08;
loc_82226B6C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c20b0
	ctx.lr = 0x82226B7C;
	sub_822C20B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82226c08
	if (ctx.cr6.eq) goto loc_82226C08;
loc_82226B84:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f18
	ctx.lr = 0x82226B8C;
	sub_822B7F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82226bc4
	if (ctx.cr6.eq) goto loc_82226BC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822758e0
	ctx.lr = 0x82226B9C;
	sub_822758E0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,324(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 324);
	// bl 0x82275a88
	ctx.lr = 0x82226BAC;
	sub_82275A88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822758e0
	ctx.lr = 0x82226BB4;
	sub_822758E0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,324(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 324);
	// bl 0x82275a88
	ctx.lr = 0x82226BC4;
	sub_82275A88(ctx, base);
loc_82226BC4:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82226be0
	if (ctx.cr6.eq) goto loc_82226BE0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r29
	ctx.ctr.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x82226BE0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82226BE0:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82226c08
	if (ctx.cr6.eq) goto loc_82226C08;
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82226c08
	if (ctx.cr6.eq) goto loc_82226C08;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r23
	ctx.ctr.u64 = ctx.r23.u64;
	// bctrl 
	ctx.lr = 0x82226C08;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82226C08:
	// addic. r22,r22,-1
	ctx.xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// bne 0x82226ae8
	if (!ctx.cr0.eq) goto loc_82226AE8;
loc_82226C14:
	// addi r1,r1,8400
	ctx.r1.s64 = ctx.r1.s64 + 8400;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82226C1C"))) PPC_WEAK_FUNC(sub_82226C1C);
PPC_FUNC_IMPL(__imp__sub_82226C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82226C20"))) PPC_WEAK_FUNC(sub_82226C20);
PPC_FUNC_IMPL(__imp__sub_82226C20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// addi r11,r9,-13224
	r11.s64 = ctx.r9.s64 + -13224;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 316);
	// lwz r8,2192(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2192);
	// mulli r10,r8,664
	ctx.r10.s64 = ctx.r8.s64 * 664;
	// lbzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, ctx.xer);
	// beq cr6,0x82226c64
	if (cr6.eq) goto loc_82226C64;
	// li r11,0
	r11.s64 = 0;
	// b 0x82226c8c
	goto loc_82226C8C;
loc_82226C64:
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 152);
	// bl 0x82160a18
	ctx.lr = 0x82226C6C;
	sub_82160A18(ctx, base);
	// lwz r11,1228(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1228);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82226c88
	if (!cr6.eq) goto loc_82226C88;
	// lwz r11,1232(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1232);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x82226c8c
	if (cr6.eq) goto loc_82226C8C;
loc_82226C88:
	// li r11,1
	r11.s64 = 1;
loc_82226C8C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82226d10
	if (cr6.eq) goto loc_82226D10;
	// lbz r11,216(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 216);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82226d10
	if (cr6.eq) goto loc_82226D10;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 316);
	// lwz r11,92(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82226d10
	if (cr6.eq) goto loc_82226D10;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// lbz r10,345(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 345);
	// addi r11,r11,-28904
	r11.s64 = r11.s64 + -28904;
	// mulli r8,r10,44
	ctx.r8.s64 = ctx.r10.s64 * 44;
	// addi r7,r11,12
	ctx.r7.s64 = r11.s64 + 12;
	// lwzx r10,r8,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82226d10
	if (cr6.eq) goto loc_82226D10;
	// lwz r11,372(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 372);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82226ce8
	if (cr6.eq) goto loc_82226CE8;
	// lhz r11,140(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 140);
	// b 0x82226cec
	goto loc_82226CEC;
loc_82226CE8:
	// li r11,2046
	r11.s64 = 2046;
loc_82226CEC:
	// stw r11,88(r9)
	PPC_STORE_U32(ctx.r9.u32 + 88, r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,316(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 316);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,84(r11)
	PPC_STORE_U32(r11.u32 + 84, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82226D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82226D10:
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

__attribute__((alias("__imp__sub_82226D28"))) PPC_WEAK_FUNC(sub_82226D28);
PPC_FUNC_IMPL(__imp__sub_82226D28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82226D30;
	__savegprlr_21(ctx, base);
	// stfd f29,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f29.u64);
	// stfd f30,-112(r1)
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f30.u64);
	// stfd f31,-104(r1)
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r26,316(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,192(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 192);
	// addi r11,r10,-4
	ctx.r11.s64 = ctx.r10.s64 + -4;
	// cmpw cr6,r4,r11
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x82226d5c
	if (!ctx.cr6.lt) goto loc_82226D5C;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_82226D5C:
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82227188
	if (!ctx.cr6.lt) goto loc_82227188;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lfs f31,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// li r28,0
	ctx.r28.s64 = 0;
	// lfs f30,-9204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9204);
	ctx.f30.f64 = double(temp.f32);
	// li r22,-1
	ctx.r22.s64 = -1;
	// lfs f29,-10932(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -10932);
	ctx.f29.f64 = double(temp.f32);
	// ori r21,r7,35536
	ctx.r21.u64 = ctx.r7.u64 | 35536;
	// li r23,2
	ctx.r23.s64 = 2;
	// li r25,1
	ctx.r25.s64 = 1;
	// addi r27,r11,-4856
	ctx.r27.s64 = ctx.r11.s64 + -4856;
loc_82226DA0:
	// clrlwi r11,r24,30
	ctx.r11.u64 = ctx.r24.u32 & 0x3;
	// addi r10,r11,49
	ctx.r10.s64 = ctx.r11.s64 + 49;
	// addi r9,r11,53
	ctx.r9.s64 = ctx.r11.s64 + 53;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r8,r26
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r26.u32);
	// lwzx r3,r7,r26
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r26.u32);
	// cmpwi cr6,r30,124
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 124, ctx.xer);
	// blt cr6,0x82226e64
	if (ctx.cr6.lt) goto loc_82226E64;
	// cmpwi cr6,r30,154
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 154, ctx.xer);
	// bge cr6,0x82226e64
	if (!ctx.cr6.lt) goto loc_82226E64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82227188
	if (!ctx.cr6.eq) goto loc_82227188;
	// cmpwi cr6,r3,100
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 100, ctx.xer);
	// blt cr6,0x82226de8
	if (ctx.cr6.lt) goto loc_82226DE8;
	// fmr f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f29.f64;
	// b 0x82226e08
	goto loc_82226E08;
loc_82226DE8:
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f30
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82227178
	if (ctx.cr6.eq) goto loc_82227178;
loc_82226E08:
	// lwz r11,376(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 376);
	// li r10,17
	ctx.r10.s64 = 17;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// std r8,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r8.u64);
	// lfd f13,120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// li r6,0
	ctx.r6.s64 = 0;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f9.u64);
	// lwz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82232ef8
	ctx.lr = 0x82226E60;
	sub_82232EF8(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82226E64:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,73
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 73, ctx.xer);
	// bgt cr6,0x822270ac
	if (ctx.cr6.gt) goto loc_822270AC;
	// lis r12,-32222
	ctx.r12.s64 = -2111700992;
	// addi r12,r12,28296
	ctx.r12.s64 = ctx.r12.s64 + 28296;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82227178;
	case 1:
		goto loc_822270AC;
	case 2:
		goto loc_822270AC;
	case 3:
		goto loc_822270AC;
	case 4:
		goto loc_822270AC;
	case 5:
		goto loc_822270AC;
	case 6:
		goto loc_822270AC;
	case 7:
		goto loc_822270AC;
	case 8:
		goto loc_822270AC;
	case 9:
		goto loc_822270AC;
	case 10:
		goto loc_822270AC;
	case 11:
		goto loc_822270AC;
	case 12:
		goto loc_822270AC;
	case 13:
		goto loc_822270AC;
	case 14:
		goto loc_822270AC;
	case 15:
		goto loc_822270AC;
	case 16:
		goto loc_822270AC;
	case 17:
		goto loc_822270AC;
	case 18:
		goto loc_82227020;
	case 19:
		goto loc_82227034;
	case 20:
		goto loc_822270AC;
	case 21:
		goto loc_822270AC;
	case 22:
		goto loc_822270AC;
	case 23:
		goto loc_822270AC;
	case 24:
		goto loc_822270AC;
	case 25:
		goto loc_822270AC;
	case 26:
		goto loc_82226FC8;
	case 27:
		goto loc_82226FB0;
	case 28:
		goto loc_82226FB0;
	case 29:
		goto loc_822270AC;
	case 30:
		goto loc_822270AC;
	case 31:
		goto loc_822270AC;
	case 32:
		goto loc_822270AC;
	case 33:
		goto loc_82226FBC;
	case 34:
		goto loc_82226FC8;
	case 35:
		goto loc_82226FE8;
	case 36:
		goto loc_82226FF4;
	case 37:
		goto loc_822270AC;
	case 38:
		goto loc_822270AC;
	case 39:
		goto loc_822270AC;
	case 40:
		goto loc_82226FB0;
	case 41:
		goto loc_82226FB0;
	case 42:
		goto loc_82226FB0;
	case 43:
		goto loc_822270AC;
	case 44:
		goto loc_822270AC;
	case 45:
		goto loc_822270AC;
	case 46:
		goto loc_822270AC;
	case 47:
		goto loc_822270AC;
	case 48:
		goto loc_822270AC;
	case 49:
		goto loc_822270AC;
	case 50:
		goto loc_822270AC;
	case 51:
		goto loc_822270AC;
	case 52:
		goto loc_822270AC;
	case 53:
		goto loc_822270AC;
	case 54:
		goto loc_822270AC;
	case 55:
		goto loc_822270AC;
	case 56:
		goto loc_822270AC;
	case 57:
		goto loc_822270AC;
	case 58:
		goto loc_822270AC;
	case 59:
		goto loc_822270AC;
	case 60:
		goto loc_822270AC;
	case 61:
		goto loc_822270AC;
	case 62:
		goto loc_822270AC;
	case 63:
		goto loc_822270AC;
	case 64:
		goto loc_822270AC;
	case 65:
		goto loc_822270AC;
	case 66:
		goto loc_822270AC;
	case 67:
		goto loc_822270AC;
	case 68:
		goto loc_822270AC;
	case 69:
		goto loc_822270AC;
	case 70:
		goto loc_822270AC;
	case 71:
		goto loc_82227048;
	case 72:
		goto loc_822270AC;
	case 73:
		goto loc_82227098;
	default:
		return;
	}
	// lwz r17,29048(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 29048);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28704(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28704);
	// lwz r17,28724(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28724);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28616(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28616);
	// lwz r17,28592(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28592);
	// lwz r17,28592(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28592);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28604(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28604);
	// lwz r17,28616(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28616);
	// lwz r17,28648(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28648);
	// lwz r17,28660(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28660);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28592(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28592);
	// lwz r17,28592(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28592);
	// lwz r17,28592(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28592);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28744(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28744);
	// lwz r17,28844(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28844);
	// lwz r17,28824(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + 28824);
loc_82226FB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227e198
	ctx.lr = 0x82226FB8;
	sub_8227E198(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82226FBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227e4f0
	ctx.lr = 0x82226FC4;
	sub_8227E4F0(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82226FC8:
	// bl 0x82160a18
	ctx.lr = 0x82226FCC;
	sub_82160A18(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x822b8230
	ctx.lr = 0x82226FD4;
	sub_822B8230(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,136(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 136);
	// bl 0x82275a88
	ctx.lr = 0x82226FE4;
	sub_82275A88(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82226FE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227e498
	ctx.lr = 0x82226FF0;
	sub_8227E498(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82226FF4:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2192(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2192);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82227178
	if (ctx.cr6.eq) goto loc_82227178;
	// bl 0x82160a18
	ctx.lr = 0x82227008;
	sub_82160A18(ctx, base);
	// lwz r11,1228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1228);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82227178
	if (ctx.cr6.eq) goto loc_82227178;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82226c20
	ctx.lr = 0x8222701C;
	sub_82226C20(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82227020:
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,208(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 208);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x82227030;
	sub_82275A88(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82227034:
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,206(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 206);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x82227044;
	sub_82275A88(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82227048:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82227178
	if (ctx.cr6.eq) goto loc_82227178;
	// lwz r10,360(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// clrlwi r9,r10,30
	ctx.r9.u64 = ctx.r10.u32 & 0x3;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82227178
	if (!ctx.cr6.eq) goto loc_82227178;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stw r28,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// li r8,18
	ctx.r8.s64 = 18;
	// stw r28,364(r11)
	PPC_STORE_U32(ctx.r11.u32 + 364, ctx.r28.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r6,r6,34464
	ctx.r6.u64 = ctx.r6.u64 | 34464;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822324f0
	ctx.lr = 0x82227094;
	sub_822324F0(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_82227098:
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,84(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x822270A8;
	sub_82275A88(ctx, base);
	// b 0x82227178
	goto loc_82227178;
loc_822270AC:
	// cmpwi cr6,r30,88
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 88, ctx.xer);
	// beq cr6,0x822270ec
	if (ctx.cr6.eq) goto loc_822270EC;
	// cmpwi cr6,r30,89
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 89, ctx.xer);
	// beq cr6,0x822270ec
	if (ctx.cr6.eq) goto loc_822270EC;
	// cmpwi cr6,r30,90
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 90, ctx.xer);
	// beq cr6,0x822270ec
	if (ctx.cr6.eq) goto loc_822270EC;
	// cmpwi cr6,r30,93
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 93, ctx.xer);
	// beq cr6,0x822270ec
	if (ctx.cr6.eq) goto loc_822270EC;
	// cmpwi cr6,r30,94
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 94, ctx.xer);
	// blt cr6,0x822270dc
	if (ctx.cr6.lt) goto loc_822270DC;
	// cmpwi cr6,r30,123
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 123, ctx.xer);
	// ble cr6,0x822270ec
	if (!ctx.cr6.gt) goto loc_822270EC;
loc_822270DC:
	// cmpwi cr6,r30,124
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 124, ctx.xer);
	// blt cr6,0x82227178
	if (ctx.cr6.lt) goto loc_82227178;
	// cmpwi cr6,r30,123
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 123, ctx.xer);
	// bgt cr6,0x82227178
	if (ctx.cr6.gt) goto loc_82227178;
loc_822270EC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82227178
	if (!ctx.cr6.eq) goto loc_82227178;
	// lwzx r11,r11,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r21.u32);
	// rlwinm r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82227178
	if (!ctx.cr6.eq) goto loc_82227178;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82227178
	if (ctx.cr6.eq) goto loc_82227178;
	// stw r28,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r28.u32);
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
	// stw r23,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r23.u32);
	// stw r28,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r28.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r25,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r25.u32);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r28,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r28.u32);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82227178
	if (ctx.cr6.eq) goto loc_82227178;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// slw r29,r25,r11
	ctx.r29.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r11.u8 & 0x3F));
	// bl 0x8228acf8
	ctx.lr = 0x82227154;
	sub_8228ACF8(ctx, base);
	// cmpwi cr6,r30,90
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 90, ctx.xer);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// beq cr6,0x82227174
	if (ctx.cr6.eq) goto loc_82227174;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82227174:
	// bl 0x821ff540
	ctx.lr = 0x82227178;
	sub_821FF540(ctx, base);
loc_82227178:
	// lwz r11,192(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 192);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmpw cr6,r24,r11
	ctx.cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82226da0
	if (ctx.cr6.lt) goto loc_82226DA0;
loc_82227188:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f29,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f30,-112(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222719C"))) PPC_WEAK_FUNC(sub_8222719C);
PPC_FUNC_IMPL(__imp__sub_8222719C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822271A0"))) PPC_WEAK_FUNC(sub_822271A0);
PPC_FUNC_IMPL(__imp__sub_822271A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// li r11,3
	r11.s64 = 3;
	// li r10,50
	ctx.r10.s64 = 50;
	// stw r11,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, r11.u32);
	// lfs f0,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	f0.f64 = double(temp.f32);
	// stfs f0,24(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 24, temp.u32);
	// li r30,1
	r30.s64 = 1;
	// lfs f13,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 28, temp.u32);
	// lfs f12,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 32, temp.u32);
	// lfs f11,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,36(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 36, temp.u32);
	// lfs f10,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,40(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 40, temp.u32);
	// lfs f9,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,44(r4)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r4.u32 + 44, temp.u32);
	// stw r10,20(r4)
	PPC_STORE_U32(ctx.r4.u32 + 20, ctx.r10.u32);
	// stw r5,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r5.u32);
	// stw r30,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, r30.u32);
	// lfs f8,284(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,60(r4)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r4.u32 + 60, temp.u32);
	// lfs f7,288(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,64(r4)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r4.u32 + 64, temp.u32);
	// lfs f6,292(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,68(r4)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r4.u32 + 68, temp.u32);
	// lwz r9,188(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// stw r9,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// lwz r8,180(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// stw r8,88(r4)
	PPC_STORE_U32(ctx.r4.u32 + 88, ctx.r8.u32);
	// lwz r7,2284(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2284);
	// stw r7,212(r4)
	PPC_STORE_U32(ctx.r4.u32 + 212, ctx.r7.u32);
	// lwz r6,2332(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2332);
	// stw r6,92(r4)
	PPC_STORE_U32(ctx.r4.u32 + 92, ctx.r6.u32);
	// lwz r5,2336(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2336);
	// stw r5,96(r4)
	PPC_STORE_U32(ctx.r4.u32 + 96, ctx.r5.u32);
	// lwz r10,2652(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2652);
	// lwz r11,192(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 192);
	// subf. r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - r11.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bge 0x82227280
	if (!cr0.lt) goto loc_82227280;
	// subf r10,r10,r11
	ctx.r10.s64 = r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// ble cr6,0x82227258
	if (!cr6.gt) goto loc_82227258;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// stw r11,2652(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2652, r11.u32);
loc_82227258:
	// lwz r11,2652(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2652);
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// addi r10,r11,53
	ctx.r10.s64 = r11.s64 + 53;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r3
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// stw r8,132(r4)
	PPC_STORE_U32(ctx.r4.u32 + 132, ctx.r8.u32);
	// lwz r11,2652(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2652);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// stw r7,2652(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2652, ctx.r7.u32);
	// b 0x82227288
	goto loc_82227288;
loc_82227280:
	// li r11,0
	r11.s64 = 0;
	// stw r11,132(r4)
	PPC_STORE_U32(ctx.r4.u32 + 132, r11.u32);
loc_82227288:
	// lwz r11,192(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 192);
	// lwz r10,228(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf. r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - r11.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble 0x8222729c
	if (!cr0.gt) goto loc_8222729C;
	// stw r11,228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 228, r11.u32);
loc_8222729C:
	// lwz r31,228(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// beq cr6,0x82227358
	if (cr6.eq) goto loc_82227358;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r6,r11,-19876
	ctx.r6.s64 = r11.s64 + -19876;
	// lwz r8,-19876(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + -19876);
loc_822272B4:
	// clrlwi r7,r31,30
	ctx.r7.u64 = r31.u32 & 0x3;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r7,49
	r11.s64 = ctx.r7.s64 + 49;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r9,r3
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// clrlwi r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	// ble cr6,0x822272f8
	if (!cr6.gt) goto loc_822272F8;
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_822272DC:
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822272f8
	if (cr6.eq) goto loc_822272F8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgt cr6,0x822272dc
	if (cr6.gt) goto loc_822272DC;
loc_822272F8:
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r6
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bge cr6,0x82227348
	if (!cr6.lt) goto loc_82227348;
	// lwz r11,172(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 172);
	// addi r10,r7,53
	ctx.r10.s64 = ctx.r7.s64 + 53;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r4
	ctx.r7.u64 = r11.u64 + ctx.r4.u64;
	// stb r9,176(r7)
	PPC_STORE_U8(ctx.r7.u32 + 176, ctx.r9.u8);
	// lwz r5,172(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 172);
	// clrlwi r11,r5,30
	r11.u64 = ctx.r5.u32 & 0x3;
	// addi r9,r11,45
	ctx.r9.s64 = r11.s64 + 45;
	// lwzx r10,r8,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r8,r4
	PPC_STORE_U32(ctx.r8.u32 + ctx.r4.u32, ctx.r10.u32);
	// lwz r11,172(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 172);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// stw r7,172(r4)
	PPC_STORE_U32(ctx.r4.u32 + 172, ctx.r7.u32);
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
loc_82227348:
	// lwz r11,192(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 192);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// bne cr6,0x822272b4
	if (!cr6.eq) goto loc_822272B4;
loc_82227358:
	// lwz r11,192(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 192);
	// lwz r10,240(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// stw r11,228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 228, r11.u32);
	// stb r10,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r10.u8);
	// lwz r8,128(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// stb r30,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r30.u8);
	// sth r8,144(r4)
	PPC_STORE_U16(ctx.r4.u32 + 144, ctx.r8.u16);
	// lwz r6,132(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// clrlwi r5,r6,16
	ctx.r5.u64 = ctx.r6.u32 & 0xFFFF;
	// stw r5,148(r4)
	PPC_STORE_U32(ctx.r4.u32 + 148, ctx.r5.u32);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222738C"))) PPC_WEAK_FUNC(sub_8222738C);
PPC_FUNC_IMPL(__imp__sub_8222738C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82227390"))) PPC_WEAK_FUNC(sub_82227390);
PPC_FUNC_IMPL(__imp__sub_82227390) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82227398;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r9,r11,-29048
	ctx.r9.s64 = ctx.r11.s64 + -29048;
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addis r11,r9,2
	ctx.r11.s64 = ctx.r9.s64 + 131072;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// mulli r10,r10,2872
	ctx.r10.s64 = ctx.r10.s64 * 2872;
	// addi r11,r11,-8008
	ctx.r11.s64 = ctx.r11.s64 + -8008;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8229ca80
	ctx.lr = 0x822273C8;
	sub_8229CA80(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r8,14(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 14);
	// cmplwi cr6,r8,16
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 16, ctx.xer);
	// bge cr6,0x822273f4
	if (!ctx.cr6.lt) goto loc_822273F4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,22028
	ctx.r6.s64 = ctx.r11.s64 + 22028;
	// addi r3,r10,21988
	ctx.r3.s64 = ctx.r10.s64 + 21988;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1035
	ctx.r4.s64 = 1035;
	// bl 0x8229a700
	ctx.lr = 0x822273F4;
	sub_8229A700(ctx, base);
loc_822273F4:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222742c
	if (ctx.cr6.eq) goto loc_8222742C;
	// lwz r10,2332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2332);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8222742c
	if (ctx.cr6.eq) goto loc_8222742C;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,50
	ctx.r5.s64 = 50;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823011a8
	ctx.lr = 0x82227428;
	sub_823011A8(ctx, base);
	// b 0x8222744c
	goto loc_8222744C;
loc_8222742C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,50
	ctx.r5.s64 = 50;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8212ecb8
	ctx.lr = 0x82227440;
	sub_8212ECB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82227484
	if (ctx.cr6.eq) goto loc_82227484;
loc_8222744C:
	// li r11,254
	ctx.r11.s64 = 254;
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r11.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,8320(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8320);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x822ee248
	ctx.lr = 0x8222746C;
	sub_822EE248(ctx, base);
	// addi r9,r29,2400
	ctx.r9.s64 = ctx.r29.s64 + 2400;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8218b088
	ctx.lr = 0x82227484;
	sub_8218B088(ctx, base);
loc_82227484:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222748C"))) PPC_WEAK_FUNC(sub_8222748C);
PPC_FUNC_IMPL(__imp__sub_8222748C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82227490"))) PPC_WEAK_FUNC(sub_82227490);
PPC_FUNC_IMPL(__imp__sub_82227490) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82227498;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32053
	r11.s64 = -2100625408;
	// li r26,0
	r26.s64 = 0;
	// addi r9,r11,-29048
	ctx.r9.s64 = r11.s64 + -29048;
	// mr r27,r26
	r27.u64 = r26.u64;
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 156);
	// addis r11,r9,2
	r11.s64 = ctx.r9.s64 + 131072;
	// lbz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U8(r31.u32 + 344);
	// mulli r10,r10,2872
	ctx.r10.s64 = ctx.r10.s64 * 2872;
	// addi r11,r11,-8008
	r11.s64 = r11.s64 + -8008;
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82279f60
	ctx.lr = 0x822274CC;
	sub_82279F60(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x822274D0;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,80
	ctx.r3.s64 = r30.s64 + 80;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_822274E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x82227504
	if (cr6.eq) goto loc_82227504;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822274e0
	if (cr6.eq) goto loc_822274E0;
loc_82227504:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82227518
	if (cr6.eq) goto loc_82227518;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r27,1
	r27.s64 = 1;
	// bl 0x822eb4f8
	ctx.lr = 0x82227518;
	sub_822EB4F8(ctx, base);
loc_82227518:
	// addi r28,r31,536
	r28.s64 = r31.s64 + 536;
	// addi r30,r30,1168
	r30.s64 = r30.s64 + 1168;
	// addi r31,r31,568
	r31.s64 = r31.s64 + 568;
	// li r29,16
	r29.s64 = 16;
loc_82227528:
	// lbz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82227540
	if (!cr6.eq) goto loc_82227540;
	// stb r26,-1024(r30)
	PPC_STORE_U8(r30.u32 + -1024, r26.u8);
	// stb r26,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r26.u8);
	// b 0x822275e0
	goto loc_822275E0;
loc_82227540:
	// bl 0x82279f60
	ctx.lr = 0x82227544;
	sub_82279F60(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x82227548;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,-1024
	ctx.r3.s64 = r30.s64 + -1024;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82227558:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x8222757c
	if (cr6.eq) goto loc_8222757C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82227558
	if (cr6.eq) goto loc_82227558;
loc_8222757C:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82227590
	if (cr6.eq) goto loc_82227590;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r27,1
	r27.s64 = 1;
	// bl 0x822eb4f8
	ctx.lr = 0x82227590;
	sub_822EB4F8(ctx, base);
loc_82227590:
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// bl 0x822aea28
	ctx.lr = 0x82227598;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r30
	r11.u64 = r30.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
loc_822275A4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x822275c8
	if (cr6.eq) goto loc_822275C8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822275a4
	if (cr6.eq) goto loc_822275A4;
loc_822275C8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822275e0
	if (cr6.eq) goto loc_822275E0;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r27,1
	r27.s64 = 1;
	// bl 0x822eb4f8
	ctx.lr = 0x822275E0;
	sub_822EB4F8(ctx, base);
loc_822275E0:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,64
	r30.s64 = r30.s64 + 64;
	// bne 0x82227528
	if (!cr0.eq) goto loc_82227528;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82227600"))) PPC_WEAK_FUNC(sub_82227600);
PPC_FUNC_IMPL(__imp__sub_82227600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82227608;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// lwz r29,316(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82227640
	if (ctx.cr6.eq) goto loc_82227640;
	// lwz r10,2148(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2148);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x822904e0
	ctx.lr = 0x82227640;
	sub_822904E0(ctx, base);
loc_82227640:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// li r27,0
	ctx.r27.s64 = 0;
	// ori r10,r11,35660
	ctx.r10.u64 = ctx.r11.u64 | 35660;
	// lwzx r9,r3,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822276f0
	if (!ctx.cr6.eq) goto loc_822276F0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35664
	ctx.r10.u64 = ctx.r11.u64 | 35664;
	// lwzx r9,r3,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822276f0
	if (!ctx.cr6.eq) goto loc_822276F0;
	// lwz r11,524(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 524);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822276bc
	if (ctx.cr6.eq) goto loc_822276BC;
	// lwz r11,364(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	// li r4,9
	ctx.r4.s64 = 9;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82227690
	if (!ctx.cr6.gt) goto loc_82227690;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82227690:
	// bl 0x821555b0
	ctx.lr = 0x82227694;
	sub_821555B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227bd40
	ctx.lr = 0x8222769C;
	sub_8227BD40(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lfs f0,284(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// lfs f13,288(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,36(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// lfs f12,292(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,40(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// b 0x822276e8
	goto loc_822276E8;
loc_822276BC:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35760
	ctx.r10.u64 = ctx.r11.u64 | 35760;
	// stbx r27,r3,r10
	PPC_STORE_U8(ctx.r3.u32 + ctx.r10.u32, ctx.r27.u8);
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x822276e0
	if (ctx.cr6.eq) goto loc_822276E0;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x822276e8
	if (!ctx.cr6.eq) goto loc_822276E8;
loc_822276E0:
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// bl 0x821555b0
	ctx.lr = 0x822276E8;
	sub_821555B0(ctx, base);
loc_822276E8:
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// bl 0x8227a670
	ctx.lr = 0x822276F0;
	sub_8227A670(ctx, base);
loc_822276F0:
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x8228af70
	ctx.lr = 0x822276F8;
	sub_8228AF70(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222772c
	if (ctx.cr6.eq) goto loc_8222772C;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpwi cr6,r11,500
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 500, ctx.xer);
	// ble cr6,0x8222772c
	if (!ctx.cr6.gt) goto loc_8222772C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82286c08
	ctx.lr = 0x8222771C;
	sub_82286C08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82286e70
	ctx.lr = 0x82227724;
	sub_82286E70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82287d28
	ctx.lr = 0x8222772C;
	sub_82287D28(ctx, base);
loc_8222772C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82226618
	ctx.lr = 0x82227734;
	sub_82226618(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lbz r9,226(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 226);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r8,316(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// ori r10,r11,35656
	ctx.r10.u64 = ctx.r11.u64 | 35656;
	// ori r7,r9,2
	ctx.r7.u64 = ctx.r9.u64 | 2;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r7,226(r30)
	PPC_STORE_U8(ctx.r30.u32 + 226, ctx.r7.u8);
	// lfsx f0,r8,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2252(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 2252, temp.u32);
	// lwz r5,316(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r3,380(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// stw r3,364(r5)
	PPC_STORE_U32(ctx.r5.u32 + 364, ctx.r3.u32);
	// lhz r10,136(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 136);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// addi r9,r11,28
	ctx.r9.s64 = ctx.r11.s64 + 28;
	// sth r10,28(r11)
	PPC_STORE_U16(ctx.r11.u32 + 28, ctx.r10.u16);
	// lhz r8,138(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 138);
	// sth r8,30(r11)
	PPC_STORE_U16(ctx.r11.u32 + 30, ctx.r8.u16);
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x822271a0
	ctx.lr = 0x8222778C;
	sub_822271A0(ctx, base);
	// lwz r7,316(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r3,240(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 240);
	// bl 0x82160a18
	ctx.lr = 0x82227798;
	sub_82160A18(ctx, base);
	// lwz r6,168(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// cmpwi cr6,r6,1
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 1, ctx.xer);
	// bne cr6,0x822277d8
	if (!ctx.cr6.eq) goto loc_822277D8;
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822277d8
	if (ctx.cr6.eq) goto loc_822277D8;
	// cmpwi cr6,r10,3000
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 3000, ctx.xer);
	// bge cr6,0x822277d8
	if (!ctx.cr6.lt) goto loc_822277D8;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821ff540
	ctx.lr = 0x822277D8;
	sub_821FF540(ctx, base);
loc_822277D8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82227490
	ctx.lr = 0x822277E0;
	sub_82227490(ctx, base);
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lwz r9,156(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// lwz r5,56(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r7,r10,-29048
	ctx.r7.s64 = ctx.r10.s64 + -29048;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addis r11,r7,2
	ctx.r11.s64 = ctx.r7.s64 + 131072;
	// addi r11,r11,-8008
	ctx.r11.s64 = ctx.r11.s64 + -8008;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// mulli r10,r9,2872
	ctx.r10.s64 = ctx.r9.s64 * 2872;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r11,r31,2380
	ctx.r11.s64 = ctx.r31.s64 + 2380;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f12,2292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2292, temp.u32);
	// lfs f11,252(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 252);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,2300(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2300, temp.u32);
	// lfs f10,284(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,2368(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2368, temp.u32);
	// lfs f9,288(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,2372(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2372, temp.u32);
	// lfs f8,292(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,2376(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2376, temp.u32);
	// lfs f7,44(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// fmr f4,f7
	ctx.f4.f64 = ctx.f7.f64;
	// stfs f7,2380(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2380, temp.u32);
	// lfs f6,48(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 48);
	ctx.f6.f64 = double(temp.f32);
	// fmr f3,f6
	ctx.f3.f64 = ctx.f6.f64;
	// fmuls f2,f3,f3
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// stfs f6,2384(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2384, temp.u32);
	// lfs f5,52(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 52);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,2388(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2388, temp.u32);
	// fmadds f1,f4,f4,f2
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + ctx.f2.f64));
	// fsqrts f0,f1
	ctx.f0.f64 = double(float(sqrt(ctx.f1.f64)));
	// stfs f0,2868(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2868, temp.u32);
	// lwz r6,8(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// stw r6,2864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2864, ctx.r6.u32);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r6,r10,17,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0x1;
	// bl 0x8212d2c0
	ctx.lr = 0x82227894;
	sub_8212D2C0(ctx, base);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x822278b8
	if (ctx.cr6.eq) goto loc_822278B8;
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822278A8;
	sub_8229CA80(ctx, base);
	// bl 0x822eec38
	ctx.lr = 0x822278AC;
	sub_822EEC38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227a6d8
	ctx.lr = 0x822278B8;
	sub_8227A6D8(ctx, base);
loc_822278B8:
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822278C0;
	sub_8229CA80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,352(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 352);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x8212c4a0
	ctx.lr = 0x822278D8;
	sub_8212C4A0(ctx, base);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x822278f0
	if (ctx.cr6.eq) goto loc_822278F0;
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822278E8;
	sub_8229CA80(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822eed18
	ctx.lr = 0x822278F0;
	sub_822EED18(ctx, base);
loc_822278F0:
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// lwz r10,2332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2332);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8222791c
	if (ctx.cr6.eq) goto loc_8222791C;
	// li r6,50
	ctx.r6.s64 = 50;
	// bl 0x821421b8
	ctx.lr = 0x82227918;
	sub_821421B8(ctx, base);
	// b 0x82227920
	goto loc_82227920;
loc_8222791C:
	// bl 0x8212ed80
	ctx.lr = 0x82227920;
	sub_8212ED80(ctx, base);
loc_82227920:
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// bl 0x821631b8
	ctx.lr = 0x82227928;
	sub_821631B8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// ori r10,r11,35688
	ctx.r10.u64 = ctx.r11.u64 | 35688;
	// stwx r27,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r27.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82227940"))) PPC_WEAK_FUNC(sub_82227940);
PPC_FUNC_IMPL(__imp__sub_82227940) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = r11.s64 + 25224;
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82227950"))) PPC_WEAK_FUNC(sub_82227950);
PPC_FUNC_IMPL(__imp__sub_82227950) {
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
	// lbz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222797c
	if (ctx.cr6.eq) goto loc_8222797C;
	// bl 0x821b9688
	ctx.lr = 0x82227974;
	sub_821B9688(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228b5c0
	ctx.lr = 0x8222797C;
	sub_8228B5C0(ctx, base);
loc_8222797C:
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

__attribute__((alias("__imp__sub_82227990"))) PPC_WEAK_FUNC(sub_82227990);
PPC_FUNC_IMPL(__imp__sub_82227990) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82227ab4
	if (ctx.cr6.eq) goto loc_82227AB4;
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// addi r31,r30,284
	ctx.r31.s64 = ctx.r30.s64 + 284;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,20
	ctx.r4.s64 = ctx.r11.s64 + 20;
	// bl 0x822db838
	ctx.lr = 0x822279C8;
	sub_822DB838(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9204(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9204);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x822279e0
	if (!ctx.cr6.lt) goto loc_822279E0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822279E0:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// ori r7,r10,35846
	ctx.r7.u64 = ctx.r10.u64 | 35846;
	// stbx r11,r9,r7
	PPC_STORE_U8(ctx.r9.u32 + ctx.r7.u32, ctx.r11.u8);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// lfs f13,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82227a28
	if (!ctx.cr6.eq) goto loc_82227A28;
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82227a28
	if (!ctx.cr6.eq) goto loc_82227A28;
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f13,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82227a2c
	if (ctx.cr6.eq) goto loc_82227A2C;
loc_82227A28:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82227A2C:
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r4,r10,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stfs f0,20(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,24(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,28(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x8228b710
	ctx.lr = 0x82227A58;
	sub_8228B710(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82227a6c
	if (ctx.cr6.eq) goto loc_82227A6C;
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x8228b240
	ctx.lr = 0x82227A6C;
	sub_8228B240(ctx, base);
loc_82227A6C:
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x823011a8
	ctx.lr = 0x82227A74;
	sub_823011A8(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// ori r9,r10,35660
	ctx.r9.u64 = ctx.r10.u64 | 35660;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82227ab4
	if (!ctx.cr6.eq) goto loc_82227AB4;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,35664
	ctx.r9.u64 = ctx.r10.u64 | 35664;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82227ab4
	if (!ctx.cr6.eq) goto loc_82227AB4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x82227ab4
	if (!ctx.cr6.lt) goto loc_82227AB4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82226948
	ctx.lr = 0x82227AB4;
	sub_82226948(ctx, base);
loc_82227AB4:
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

__attribute__((alias("__imp__sub_82227ACC"))) PPC_WEAK_FUNC(sub_82227ACC);
PPC_FUNC_IMPL(__imp__sub_82227ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82227AD0"))) PPC_WEAK_FUNC(sub_82227AD0);
PPC_FUNC_IMPL(__imp__sub_82227AD0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = r11.s64 + 25224;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82227b08
	if (cr6.eq) goto loc_82227B08;
	// lwz r11,316(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82227b08
	if (cr6.eq) goto loc_82227B08;
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r9,r10,35668
	ctx.r9.u64 = ctx.r10.u64 | 35668;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82227B08:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82227B10"))) PPC_WEAK_FUNC(sub_82227B10);
PPC_FUNC_IMPL(__imp__sub_82227B10) {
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
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r30,r11,25224
	r30.s64 = r11.s64 + 25224;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82227bc0
	if (cr6.eq) goto loc_82227BC0;
	// lwz r31,316(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 316);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82227bc0
	if (cr6.eq) goto loc_82227BC0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822223c8
	ctx.lr = 0x82227B58;
	sub_822223C8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82227bb8
	if (!cr6.eq) goto loc_82227BB8;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, ctx.xer);
	// beq cr6,0x82227bb8
	if (cr6.eq) goto loc_82227BB8;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82227b9c
	if (cr6.eq) goto loc_82227B9C;
	// lwz r11,316(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82227b9c
	if (cr6.eq) goto loc_82227B9C;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,35668
	ctx.r9.u64 = ctx.r10.u64 | 35668;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82227bb8
	if (!cr6.eq) goto loc_82227BB8;
loc_82227B9C:
	// lis r11,-32153
	r11.s64 = -2107179008;
	// lwz r11,-14612(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -14612);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82227bc0
	if (cr6.eq) goto loc_82227BC0;
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82227bc0
	if (cr6.eq) goto loc_82227BC0;
loc_82227BB8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82227bc4
	goto loc_82227BC4;
loc_82227BC0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82227BC4:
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

__attribute__((alias("__imp__sub_82227BDC"))) PPC_WEAK_FUNC(sub_82227BDC);
PPC_FUNC_IMPL(__imp__sub_82227BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82227BE0"))) PPC_WEAK_FUNC(sub_82227BE0);
PPC_FUNC_IMPL(__imp__sub_82227BE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82227BE8;
	__savegprlr_23(ctx, base);
	// stfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35668
	ctx.r10.u64 = ctx.r11.u64 | 35668;
	// lwz r30,316(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addis r27,r30,1
	ctx.r27.s64 = ctx.r30.s64 + 65536;
	// addi r27,r27,-30004
	ctx.r27.s64 = ctx.r27.s64 + -30004;
	// lwzx r9,r30,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82227c38
	if (!ctx.cr6.eq) goto loc_82227C38;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35784
	ctx.r10.u64 = ctx.r11.u64 | 35784;
	// lbzx r9,r30,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82227c38
	if (!ctx.cr6.eq) goto loc_82227C38;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm r10,r11,0,21,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// b 0x82227c40
	goto loc_82227C40;
loc_82227C38:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// ori r10,r11,2048
	ctx.r10.u64 = ctx.r11.u64 | 2048;
loc_82227C40:
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// ori r10,r11,35660
	ctx.r10.u64 = ctx.r11.u64 | 35660;
	// lwzx r9,r30,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82227c60
	if (ctx.cr6.eq) goto loc_82227C60;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82227d24
	goto loc_82227D24;
loc_82227C60:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35664
	ctx.r10.u64 = ctx.r11.u64 | 35664;
	// lwzx r9,r30,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82227c7c
	if (ctx.cr6.eq) goto loc_82227C7C;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82227d24
	goto loc_82227D24;
loc_82227C7C:
	// lwz r11,364(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 364);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x82227ca0
	if (ctx.cr6.gt) goto loc_82227CA0;
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// b 0x82227d24
	goto loc_82227D24;
loc_82227CA0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x82227d2c
	if (ctx.cr6.eq) goto loc_82227D2C;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm r9,r10,0,13,13
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82227ccc
	if (ctx.cr6.eq) goto loc_82227CCC;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82227cd4
	if (ctx.cr6.eq) goto loc_82227CD4;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82227d24
	goto loc_82227D24;
loc_82227CCC:
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x82227d0c
	if (!ctx.cr6.eq) goto loc_82227D0C;
loc_82227CD4:
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// lwz r11,-25852(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25852);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x82227d2c
	if (!ctx.cr6.eq) goto loc_82227D2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-25852(r10)
	PPC_STORE_U32(ctx.r10.u32 + -25852, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm r10,r11,0,14,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF;
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r9,524(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r4,r7,1
	ctx.r4.u64 = ctx.r7.u64 ^ 1;
	// b 0x82227d24
	goto loc_82227D24;
loc_82227D0C:
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x82227d2c
	if (!ctx.cr6.lt) goto loc_82227D2C;
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r4,r9,1
	ctx.r4.u64 = ctx.r9.u64 ^ 1;
loc_82227D24:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821555b0
	ctx.lr = 0x82227D2C;
	sub_821555B0(ctx, base);
loc_82227D2C:
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// addi r29,r29,-29652
	ctx.r29.s64 = ctx.r29.s64 + -29652;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82227d68
	if (ctx.cr6.eq) goto loc_82227D68;
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r10,r11,35888
	ctx.r10.u64 = ctx.r11.u64 | 35888;
	// lwzx r9,r30,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// stw r9,2568(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2568, ctx.r9.u32);
	// bl 0x823011a8
	ctx.lr = 0x82227D58;
	sub_823011A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823011a8
	ctx.lr = 0x82227D60;
	sub_823011A8(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r8,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r8.u8);
loc_82227D68:
	// addis r23,r30,1
	ctx.r23.s64 = ctx.r30.s64 + 65536;
	// lwz r10,2196(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2196);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r23,r23,-29708
	ctx.r23.s64 = ctx.r23.s64 + -29708;
	// lwz r9,0(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// or r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 | ctx.r9.u64;
	// and r26,r8,r11
	ctx.r26.u64 = ctx.r8.u64 & ctx.r11.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82227d94
	if (ctx.cr6.eq) goto loc_82227D94;
	// andc r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r26.u64;
	// stw r11,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
loc_82227D94:
	// lwz r10,2576(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2576);
	// lbz r11,9(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 9);
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82227dac
	if (ctx.cr6.eq) goto loc_82227DAC;
	// stw r11,2576(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2576, ctx.r11.u32);
loc_82227DAC:
	// lbz r10,10(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 10);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r24,r11,-4856
	ctx.r24.s64 = ctx.r11.s64 + -4856;
	// beq cr6,0x82227e04
	if (ctx.cr6.eq) goto loc_82227E04;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r5,r11,22088
	ctx.r5.s64 = ctx.r11.s64 + 22088;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x8212dc40
	ctx.lr = 0x82227DE4;
	sub_8212DC40(ctx, base);
	// lwz r3,240(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 240);
	// bl 0x82160a18
	ctx.lr = 0x82227DEC;
	sub_82160A18(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x822b8230
	ctx.lr = 0x82227DF4;
	sub_822B8230(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,348(r24)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r24.u32 + 348);
	// bl 0x82275a88
	ctx.lr = 0x82227E04;
	sub_82275A88(ctx, base);
loc_82227E04:
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,-13240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -13240);
	// lfs f0,8824(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fadds f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82227E20;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// li r9,104
	ctx.r9.s64 = 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfiwx f11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.f11.u32);
	// bl 0x8214f5e8
	ctx.lr = 0x82227E38;
	sub_8214F5E8(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lfs f10,2660(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2660);
	ctx.f10.f64 = double(temp.f32);
	// stw r3,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r3.u32);
	// li r5,292
	ctx.r5.s64 = 292;
	// ori r6,r7,35748
	ctx.r6.u64 = ctx.r7.u64 | 35748;
	// lwz r28,192(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f31,-9116(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9116);
	ctx.f31.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fmuls f9,f10,f31
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f31.f64));
	// stfsx f9,r30,r6
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r6.u32, temp.u32);
	// bl 0x825a8b10
	ctx.lr = 0x82227E6C;
	sub_825A8B10(ctx, base);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82227E80;
	sub_825A8C70(ctx, base);
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r4,-29944
	ctx.r4.s64 = ctx.r4.s64 + -29944;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x825a8c70
	ctx.lr = 0x82227E94;
	sub_825A8C70(ctx, base);
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r5,8
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 8, ctx.xer);
	// blt cr6,0x82227eb0
	if (ctx.cr6.lt) goto loc_82227EB0;
	// lis r11,129
	ctx.r11.s64 = 8454144;
	// ori r10,r11,17
	ctx.r10.u64 = ctx.r11.u64 | 17;
	// stw r10,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r10.u32);
	// b 0x82227eb8
	goto loc_82227EB8;
loc_82227EB0:
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// stw r11,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r11.u32);
loc_82227EB8:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,400(r1)
	PPC_STORE_U8(ctx.r1.u32 + 400, ctx.r11.u8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82157a28
	ctx.lr = 0x82227ECC;
	sub_82157A28(ctx, base);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// or r9,r10,r26
	ctx.r9.u64 = ctx.r10.u64 | ctx.r26.u64;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// stw r9,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r9.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,192(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 192);
	// cmpw cr6,r8,r28
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r28.s32, ctx.xer);
	// beq cr6,0x82227ef8
	if (ctx.cr6.eq) goto loc_82227EF8;
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
loc_82227EF8:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822271a0
	ctx.lr = 0x82227F08;
	sub_822271A0(ctx, base);
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lfs f7,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f7,288(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// addi r11,r31,284
	ctx.r11.s64 = ctx.r31.s64 + 284;
	// lfs f6,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,292(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// lfs f13,372(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,376(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 376);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,380(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,384(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,388(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,392(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f8.f64 = double(temp.f32);
	// stfs f13,232(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f12,236(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f11,240(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// stfs f10,244(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f9,248(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f8,252(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// bl 0x82226d28
	ctx.lr = 0x82227F60;
	sub_82226D28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82227F68;
	sub_822C5498(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r4,240(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// addi r5,r1,244
	ctx.r5.s64 = ctx.r1.s64 + 244;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f5,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,284(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// lfs f4,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,288(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f3,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,292(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// stfs f30,296(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// stfs f30,300(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// stfs f30,304(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f2,288(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 288);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,300(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// bl 0x82226810
	ctx.lr = 0x82227FB4;
	sub_82226810(ctx, base);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// ori r7,r8,35812
	ctx.r7.u64 = ctx.r8.u64 | 35812;
	// lwzx r10,r30,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// addi r6,r10,500
	ctx.r6.s64 = ctx.r10.s64 + 500;
	// cmpw cr6,r11,r6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x82227fe0
	if (ctx.cr6.lt) goto loc_82227FE0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,35808
	ctx.r9.u64 = ctx.r10.u64 | 35808;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
loc_82227FE0:
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r9,192(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 192);
	// cmpw cr6,r9,r28
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r28.s32, ctx.xer);
	// beq cr6,0x82227ff4
	if (ctx.cr6.eq) goto loc_82227FF4;
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
loc_82227FF4:
	// addis r28,r30,1
	ctx.r28.s64 = ctx.r30.s64 + 65536;
	// lwz r9,0(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// addis r8,r30,1
	ctx.r8.s64 = ctx.r30.s64 + 65536;
	// addi r28,r28,-29860
	ctx.r28.s64 = ctx.r28.s64 + -29860;
	// addi r8,r8,-29856
	ctx.r8.s64 = ctx.r8.s64 + -29856;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// lwz r7,4(r27)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// andc r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r7.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82228088
	if (ctx.cr6.eq) goto loc_82228088;
	// lwz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// not r11,r10
	ctx.r11.u64 = ~ctx.r10.u64;
	// lis r6,0
	ctx.r6.s64 = 0;
	// and r5,r11,r9
	ctx.r5.u64 = ctx.r11.u64 & ctx.r9.u64;
	// and r4,r11,r7
	ctx.r4.u64 = ctx.r11.u64 & ctx.r7.u64;
	// stw r5,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r5.u32);
	// ori r7,r6,35820
	ctx.r7.u64 = ctx.r6.u64 | 35820;
	// stw r4,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r4.u32);
	// lis r3,0
	ctx.r3.s64 = 0;
	// lwz r9,56(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// ori r5,r3,35824
	ctx.r5.u64 = ctx.r3.u64 | 35824;
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwzx r4,r6,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// subf r3,r4,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r4.s64;
	// lwzx r9,r6,r5
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// cmpw cr6,r3,r9
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8222807c
	if (ctx.cr6.lt) goto loc_8222807C;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// and r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stw r9,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// b 0x82228088
	goto loc_82228088;
loc_8222807C:
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stw r10,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
loc_82228088:
	// addis r26,r30,1
	ctx.r26.s64 = ctx.r30.s64 + 65536;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addis r25,r30,1
	ctx.r25.s64 = ctx.r30.s64 + 65536;
	// addi r26,r26,-29848
	ctx.r26.s64 = ctx.r26.s64 + -29848;
	// andc r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// addi r25,r25,-29852
	ctx.r25.s64 = ctx.r25.s64 + -29852;
	// lwz r8,0(r26)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// or r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stw r9,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r9.u32);
	// stw r7,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r7.u32);
	// bl 0x82566bb8
	ctx.lr = 0x822280B8;
	sub_82566BB8(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x822280fc
	if (ctx.cr6.eq) goto loc_822280FC;
	// bl 0x82566ba8
	ctx.lr = 0x822280C8;
	sub_82566BA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822280fc
	if (!ctx.cr6.eq) goto loc_822280FC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// li r12,1064
	ctx.r12.s64 = 1064;
	// and r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 & ctx.r12.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822280fc
	if (ctx.cr6.eq) goto loc_822280FC;
	// bl 0x825667c8
	ctx.lr = 0x822280EC;
	sub_825667C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,414(r24)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r24.u32 + 414);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82275a88
	ctx.lr = 0x822280FC;
	sub_82275A88(ctx, base);
loc_822280FC:
	// bl 0x82566ba8
	ctx.lr = 0x82228100;
	sub_82566BA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222811c
	if (ctx.cr6.eq) goto loc_8222811C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,414(r24)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r24.u32 + 414);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82275a88
	ctx.lr = 0x8222811C;
	sub_82275A88(ctx, base);
loc_8222811C:
	// lwz r11,2200(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2200);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222821c
	if (ctx.cr6.eq) goto loc_8222821C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r10,r11,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822281d0
	if (ctx.cr6.eq) goto loc_822281D0;
	// lbz r11,24(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lbz r9,26(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 26);
	// lfs f11,14612(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 14612);
	ctx.f11.f64 = double(temp.f32);
	// extsb r6,r11
	ctx.r6.s64 = ctx.r11.s8;
	// lfs f13,14624(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 14624);
	ctx.f13.f64 = double(temp.f32);
	// extsb r5,r9
	ctx.r5.s64 = ctx.r9.s8;
	// lfs f12,14620(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 14620);
	ctx.f12.f64 = double(temp.f32);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f6,80(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r5,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r5.u64);
	// lfd f8,96(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// lfs f0,-9184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9184);
	ctx.f0.f64 = double(temp.f32);
	// frsp f5,f7
	ctx.f5.f64 = double(float(ctx.f7.f64));
	// lfs f10,14616(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 14616);
	ctx.f10.f64 = double(temp.f32);
	// fcfid f4,f6
	ctx.f4.f64 = double(ctx.f6.s64);
	// lfs f9,14604(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 14604);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,14608(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 14608);
	ctx.f8.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f3,f5,f0
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f0.f64));
	// frsp f2,f4
	ctx.f2.f64 = double(float(ctx.f4.f64));
	// fmuls f1,f3,f31
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f31.f64));
	// fadds f0,f2,f0
	ctx.f0.f64 = double(float(ctx.f2.f64 + ctx.f0.f64));
	// fmuls f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// fmuls f7,f0,f31
	ctx.f7.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmadds f6,f13,f11,f9
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f11.f64 + ctx.f9.f64));
	// fmuls f5,f10,f7
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// fnmsubs f4,f12,f11,f8
	ctx.f4.f64 = double(float(-(ctx.f12.f64 * ctx.f11.f64 - ctx.f8.f64)));
	// fnmsubs f3,f12,f5,f6
	ctx.f3.f64 = double(float(-(ctx.f12.f64 * ctx.f5.f64 - ctx.f6.f64)));
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fnmsubs f2,f13,f5,f4
	ctx.f2.f64 = double(float(-(ctx.f13.f64 * ctx.f5.f64 - ctx.f4.f64)));
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x822281C4;
	sub_822B83D8(ctx, base);
	// lhz r4,60(r24)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r24.u32 + 60);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x822281e4
	goto loc_822281E4;
loc_822281D0:
	// rlwinm r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822281ec
	if (ctx.cr6.eq) goto loc_822281EC;
	// lhz r4,56(r24)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r24.u32 + 56);
	// li r5,0
	ctx.r5.s64 = 0;
loc_822281E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x822281EC;
	sub_82275A88(ctx, base);
loc_822281EC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r8,r11,0,19,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1F00;
	// rlwinm r7,r10,0,19,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1F00;
	// rlwinm r6,r9,0,19,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1F00;
	// rlwinm r8,r8,0,22,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFF3FF;
	// rlwinm r7,r7,0,22,19
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFF3FF;
	// rlwinm r6,r6,0,22,19
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFF3FF;
	// stw r8,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r8.u32);
	// stw r7,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r7.u32);
	// stw r6,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r6.u32);
loc_8222821C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lfs f0,32(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r11,35692
	ctx.r9.u64 = ctx.r11.u64 | 35692;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r8,r10,35696
	ctx.r8.u64 = ctx.r10.u64 | 35696;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r5,r7,35700
	ctx.r5.u64 = ctx.r7.u64 | 35700;
	// stfsx f0,r30,r9
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, temp.u32);
	// lis r4,0
	ctx.r4.s64 = 0;
	// ori r11,r6,35704
	ctx.r11.u64 = ctx.r6.u64 | 35704;
	// ori r10,r4,35708
	ctx.r10.u64 = ctx.r4.u64 | 35708;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,36(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f13,r30,r8
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, temp.u32);
	// lfs f12,40(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfsx f12,r30,r5
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r5.u32, temp.u32);
	// lfs f11,44(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// stfsx f11,r30,r11
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// lfs f10,48(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// stfsx f10,r30,r10
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, temp.u32);
	// bl 0x82287a90
	ctx.lr = 0x82228274;
	sub_82287A90(ctx, base);
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r7,0(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// lwz r11,2668(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2668);
	// lwz r10,2672(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2672);
	// andc r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 & ~ctx.r7.u64;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r6,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r6.u32);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822282ac
	if (!ctx.cr6.lt) goto loc_822282AC;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm r10,r11,0,16,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFEFFFF;
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
loc_822282AC:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r10,8
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 8, ctx.xer);
	// blt cr6,0x822282d4
	if (ctx.cr6.lt) goto loc_822282D4;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,35744
	ctx.r9.u64 = ctx.r10.u64 | 35744;
	// lwzx r8,r30,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x822282d4
	if (!ctx.cr6.gt) goto loc_822282D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222a288
	ctx.lr = 0x822282D4;
	sub_8222A288(ctx, base);
loc_822282D4:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822282E4"))) PPC_WEAK_FUNC(sub_822282E4);
PPC_FUNC_IMPL(__imp__sub_822282E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822282E8"))) PPC_WEAK_FUNC(sub_822282E8);
PPC_FUNC_IMPL(__imp__sub_822282E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822282F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r29,664
	ctx.r10.s64 = ctx.r29.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// lis r9,0
	ctx.r9.s64 = 0;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ori r30,r9,35532
	ctx.r30.u64 = ctx.r9.u64 | 35532;
	// li r5,60
	ctx.r5.s64 = 60;
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addis r3,r8,1
	ctx.r3.s64 = ctx.r8.s64 + 65536;
	// add r4,r8,r30
	ctx.r4.u64 = ctx.r8.u64 + ctx.r30.u64;
	// addi r3,r3,-29944
	ctx.r3.s64 = ctx.r3.s64 + -29944;
	// bl 0x825a8c70
	ctx.lr = 0x82228328;
	sub_825A8C70(ctx, base);
	// lwz r7,316(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// add r4,r7,r30
	ctx.r4.u64 = ctx.r7.u64 + ctx.r30.u64;
	// bl 0x822c2288
	ctx.lr = 0x82228338;
	sub_822C2288(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82227be0
	ctx.lr = 0x82228340;
	sub_82227BE0(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-29932(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + -29932);
	// lbz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82228360
	if (ctx.cr6.eq) goto loc_82228360;
	// bl 0x8222aa48
	ctx.lr = 0x8222835C;
	sub_8222AA48(ctx, base);
	// b 0x82228364
	goto loc_82228364;
loc_82228360:
	// bl 0x8222ab48
	ctx.lr = 0x82228364;
	sub_8222AB48(ctx, base);
loc_82228364:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,108(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x8222838c
	if (ctx.cr6.eq) goto loc_8222838C;
	// bl 0x8222a938
	ctx.lr = 0x82228384;
	sub_8222A938(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222838C:
	// bl 0x8222a9f0
	ctx.lr = 0x82228390;
	sub_8222A9F0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82228398"))) PPC_WEAK_FUNC(sub_82228398);
PPC_FUNC_IMPL(__imp__sub_82228398) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r11,r11,25224
	r11.s64 = r11.s64 + 25224;
	// addi r9,r11,11260
	ctx.r9.s64 = r11.s64 + 11260;
	// addi r10,r11,13308
	ctx.r10.s64 = r11.s64 + 13308;
	// lbzx r11,r9,r3
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r3.u32);
	// rotlwi r9,r11,1
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 1);
	// add r8,r11,r9
	ctx.r8.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822283C0"))) PPC_WEAK_FUNC(sub_822283C0);
PPC_FUNC_IMPL(__imp__sub_822283C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// addi r11,r3,360
	r11.s64 = ctx.r3.s64 + 360;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,6
	ctx.r9.s64 = 6;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_822283D0:
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x822283d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822283D0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822283E0"))) PPC_WEAK_FUNC(sub_822283E0);
PPC_FUNC_IMPL(__imp__sub_822283E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	ctx.lr = 0x822283E8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	r11.s64 = -2100297728;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,25224
	r30.s64 = r11.s64 + 25224;
	// addi r29,r31,360
	r29.s64 = r31.s64 + 360;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,56(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// bl 0x82128ad0
	ctx.lr = 0x8222840C;
	sub_82128AD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82228480
	if (cr6.eq) goto loc_82228480;
	// lwz r11,368(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 368);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822284f0
	if (cr6.eq) goto loc_822284F0;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// beq cr6,0x822284f0
	if (cr6.eq) goto loc_822284F0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,56(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// bl 0x82128b68
	ctx.lr = 0x82228434;
	sub_82128B68(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82228474
	if (!cr6.lt) goto loc_82228474;
	// extsw r10,r28
	ctx.r10.s64 = r28.s32;
	// lwz r11,56(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// lfd f0,128(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f10.u64);
	// lwz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// subf r8,r9,r11
	ctx.r8.s64 = r11.s64 - ctx.r9.s64;
	// stw r8,364(r31)
	PPC_STORE_U32(r31.u32 + 364, ctx.r8.u32);
loc_82228474:
	// stw r28,368(r31)
	PPC_STORE_U32(r31.u32 + 368, r28.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	return;
loc_82228480:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r11,1
	r11.s64 = 1;
	// stb r10,0(r29)
	PPC_STORE_U8(r29.u32 + 0, ctx.r10.u8);
	// lis r29,-32254
	r29.s64 = -2113798144;
	// lwz r10,56(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// stw r10,364(r31)
	PPC_STORE_U32(r31.u32 + 364, ctx.r10.u32);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// stb r11,361(r31)
	PPC_STORE_U8(r31.u32 + 361, r11.u8);
	// addi r9,r31,380
	ctx.r9.s64 = r31.s64 + 380;
	// stw r28,368(r31)
	PPC_STORE_U32(r31.u32 + 368, r28.u32);
	// addi r8,r31,376
	ctx.r8.s64 = r31.s64 + 376;
	// stb r11,656(r31)
	PPC_STORE_U8(r31.u32 + 656, r11.u8);
	// lfs f3,300(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 300);
	ctx.f3.f64 = double(temp.f32);
	// lhz r3,140(r7)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r7.u32 + 140);
	// lfs f1,1480(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1480);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r7,284
	ctx.r4.s64 = ctx.r7.s64 + 284;
	// lfs f4,100(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f2,-8488(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8488);
	ctx.f2.f64 = double(temp.f32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// stb r11,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, r11.u8);
	// stb r11,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, r11.u8);
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, r11.u8);
	// bl 0x8214c2c8
	ctx.lr = 0x822284E8;
	sub_8214C2C8(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// stw r4,356(r31)
	PPC_STORE_U32(r31.u32 + 356, ctx.r4.u32);
loc_822284F0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_822284F8"))) PPC_WEAK_FUNC(sub_822284F8);
PPC_FUNC_IMPL(__imp__sub_822284F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82228500;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	r11.s64 = -2100297728;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,25224
	r30.s64 = r11.s64 + 25224;
	// addi r29,r31,360
	r29.s64 = r31.s64 + 360;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,56(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// bl 0x82128ad0
	ctx.lr = 0x82228524;
	sub_82128AD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222859c
	if (cr6.eq) goto loc_8222859C;
	// lwz r11,368(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 368);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8222858c
	if (cr6.eq) goto loc_8222858C;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// beq cr6,0x8222858c
	if (cr6.eq) goto loc_8222858C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,56(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// bl 0x82128b68
	ctx.lr = 0x8222854C;
	sub_82128B68(ctx, base);
	// extsw r10,r28
	ctx.r10.s64 = r28.s32;
	// lwz r11,56(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r8,r9,r11
	ctx.r8.s64 = r11.s64 - ctx.r9.s64;
	// neg r11,r28
	r11.s64 = -r28.s64;
	// stw r8,364(r31)
	PPC_STORE_U32(r31.u32 + 364, ctx.r8.u32);
	// stw r11,368(r31)
	PPC_STORE_U32(r31.u32 + 368, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_8222858C:
	// lwz r11,56(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// stw r11,364(r31)
	PPC_STORE_U32(r31.u32 + 364, r11.u32);
	// neg r11,r28
	r11.s64 = -r28.s64;
	// stw r11,368(r31)
	PPC_STORE_U32(r31.u32 + 368, r11.u32);
loc_8222859C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_822285A4"))) PPC_WEAK_FUNC(sub_822285A4);
PPC_FUNC_IMPL(__imp__sub_822285A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822285A8"))) PPC_WEAK_FUNC(sub_822285A8);
PPC_FUNC_IMPL(__imp__sub_822285A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x822285B0;
	__savegprlr_23(ctx, base);
	// stfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f0,16028(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16028);
	ctx.f0.f64 = double(temp.f32);
	// lis r7,130
	ctx.r7.s64 = 8519680;
	// lfs f13,-24220(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -24220);
	ctx.f13.f64 = double(temp.f32);
	// fadds f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f8,f12,f13
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// ori r25,r7,17
	ctx.r25.u64 = ctx.r7.u64 | 17;
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r28,r11,1480
	ctx.r28.s64 = ctx.r11.s64 + 1480;
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r27,r10,1468
	ctx.r27.s64 = ctx.r10.s64 + 1468;
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r31,532(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 532);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// lhz r8,140(r29)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822402c8
	ctx.lr = 0x82228648;
	sub_822402C8(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lbz r4,232(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 232);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// lfs f30,2416(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// bne cr6,0x822286ac
	if (!ctx.cr6.eq) goto loc_822286AC;
	// lfs f0,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x822286ac
	if (!ctx.cr6.lt) goto loc_822286AC;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fmr f12,f0
	ctx.f12.f64 = ctx.f0.f64;
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fmadds f9,f10,f0,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f9,36(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// lfs f8,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f0.f64));
	// fmadds f6,f7,f12,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f0.f64));
	// stfs f6,40(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f5,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f0.f64));
	// fmadds f3,f4,f12,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f12.f64 + ctx.f0.f64));
	// stfs f3,44(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// b 0x822286c4
	goto loc_822286C4;
loc_822286AC:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
loc_822286C4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,80(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lfs f13,4(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f0,8(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x822286F0;
	sub_822DF4D8(ctx, base);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822f2eb0
	ctx.lr = 0x82228708;
	sub_822F2EB0(ctx, base);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822dcfe0
	ctx.lr = 0x82228718;
	sub_822DCFE0(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822dd540
	ctx.lr = 0x82228720;
	sub_822DD540(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// bl 0x822ddff0
	ctx.lr = 0x82228728;
	sub_822DDFF0(ctx, base);
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x822dc3b8
	ctx.lr = 0x82228738;
	sub_822DC3B8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x822de060
	ctx.lr = 0x82228744;
	sub_822DE060(ctx, base);
	// lfs f0,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f8,f0,f0
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f9,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f9.f64 = double(temp.f32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lfs f13,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f13.f64 = double(temp.f32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lfs f10,-9184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9184);
	ctx.f10.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lhz r8,140(r29)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// fmadds f7,f12,f12,f8
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f8.f64));
	// lfs f0,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f6,f11,f11,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f7.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsqrts f5,f6
	ctx.f5.f64 = double(float(sqrt(ctx.f6.f64)));
	// fadds f4,f5,f10
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// fadds f3,f4,f9
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f9.f64));
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f2,f9,f4
	ctx.f2.f64 = double(float(ctx.f9.f64 - ctx.f4.f64));
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822402c8
	ctx.lr = 0x822287B8;
	sub_822402C8(ctx, base);
	// lbz r8,232(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 232);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82228830
	if (!ctx.cr6.eq) goto loc_82228830;
	// lfs f0,192(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x82228830
	if (!ctx.cr6.lt) goto loc_82228830;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r31,88
	ctx.r8.s64 = ctx.r31.s64 + 88;
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// addi r7,r31,84
	ctx.r7.s64 = ctx.r31.s64 + 84;
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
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
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lhz r3,140(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// lfs f1,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f4,f8,f0,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmadds f3,f6,f0,f12
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f3,148(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmadds f2,f5,f0,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f2,152(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// bl 0x821fbf78
	ctx.lr = 0x8222882C;
	sub_821FBF78(ctx, base);
	// b 0x82228838
	goto loc_82228838;
loc_82228830:
	// stfs f31,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f31,88(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
loc_82228838:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822f2668
	ctx.lr = 0x82228844;
	sub_822F2668(ctx, base);
	// fcmpu cr6,f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f30.f64);
	// bge cr6,0x82228868
	if (!ctx.cr6.lt) goto loc_82228868;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9168(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,92(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f30,-96(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82228868:
	// stfs f31,92(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f30,-96(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222887C"))) PPC_WEAK_FUNC(sub_8222887C);
PPC_FUNC_IMPL(__imp__sub_8222887C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82228880"))) PPC_WEAK_FUNC(sub_82228880);
PPC_FUNC_IMPL(__imp__sub_82228880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82228888;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aa8
	ctx.lr = 0x82228890;
	__savefpr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8222896c
	if (ctx.cr6.eq) goto loc_8222896C;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,456(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	ctx.f0.f64 = double(temp.f32);
	// lfs f29,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f29.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	ctx.cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// beq cr6,0x8222896c
	if (ctx.cr6.eq) goto loc_8222896C;
	// lbz r11,483(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 483);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222896c
	if (ctx.cr6.eq) goto loc_8222896C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,476(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 476);
	// bl 0x822f2868
	ctx.lr = 0x822288D8;
	sub_822F2868(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,478(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 478);
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// bl 0x822f2868
	ctx.lr = 0x822288E8;
	sub_822F2868(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f29.f64);
	// lfs f30,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,2584(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2584);
	ctx.f31.f64 = double(temp.f32);
	// ble cr6,0x82228908
	if (!ctx.cr6.gt) goto loc_82228908;
	// lhz r4,478(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 478);
	// b 0x82228920
	goto loc_82228920;
loc_82228908:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,480(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 480);
	// bl 0x822f2868
	ctx.lr = 0x82228914;
	sub_822F2868(ctx, base);
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f29.f64);
	// ble cr6,0x82228938
	if (!ctx.cr6.gt) goto loc_82228938;
	// lhz r4,480(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 480);
loc_82228920:
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f6df0
	ctx.lr = 0x82228938;
	sub_822F6DF0(ctx, base);
loc_82228938:
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r4,476(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 476);
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822f6230
	ctx.lr = 0x8222895C;
	sub_822F6230(ctx, base);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82228980
	if (ctx.cr6.eq) goto loc_82228980;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// b 0x82228974
	goto loc_82228974;
loc_8222896C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2584(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2584);
	ctx.f1.f64 = double(temp.f32);
loc_82228974:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822f35c0
	ctx.lr = 0x82228980;
	sub_822F35C0(ctx, base);
loc_82228980:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8af4
	ctx.lr = 0x8222898C;
	__restfpr_28(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82228990"))) PPC_WEAK_FUNC(sub_82228990);
PPC_FUNC_IMPL(__imp__sub_82228990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82228998;
	__savegprlr_22(ctx, base);
	// stfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f30.u64);
	// stfd f31,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r22,r8
	ctx.r22.u64 = ctx.r8.u64;
	// rlwinm r10,r11,0,18,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82228a28
	if (!ctx.cr6.eq) goto loc_82228A28;
	// lwz r4,316(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82228a0c
	if (ctx.cr6.eq) goto loc_82228A0C;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x8212d9b0
	ctx.lr = 0x822289FC;
	sub_8212D9B0(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_82228A0C:
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82228A14;
	sub_822AEA28(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,22136
	ctx.r3.s64 = ctx.r11.s64 + 22136;
	// bl 0x822eba78
	ctx.lr = 0x82228A24;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82228A28;
	sub_822B8740(ctx, base);
loc_82228A28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8225ca08
	ctx.lr = 0x82228A30;
	sub_8225CA08(ctx, base);
	// lwz r30,532(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82228a54
	if (!ctx.cr6.eq) goto loc_82228A54;
	// li r4,18
	ctx.r4.s64 = 18;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x822ab6c0
	ctx.lr = 0x82228A4C;
	sub_822AB6C0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
loc_82228A54:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r29,77(r30)
	PPC_STORE_U8(ctx.r30.u32 + 77, ctx.r29.u8);
	// sth r28,72(r30)
	PPC_STORE_U16(ctx.r30.u32 + 72, ctx.r28.u16);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stb r11,76(r30)
	PPC_STORE_U8(ctx.r30.u32 + 76, ctx.r11.u8);
	// sth r24,74(r30)
	PPC_STORE_U16(ctx.r30.u32 + 74, ctx.r24.u16);
	// bl 0x8253f548
	ctx.lr = 0x82228A70;
	sub_8253F548(ctx, base);
	// clrlwi r8,r29,24
	ctx.r8.u64 = ctx.r29.u32 & 0xFF;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r8,1
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 1, ctx.xer);
	// bne cr6,0x82228a9c
	if (!ctx.cr6.eq) goto loc_82228A9C;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822285a8
	ctx.lr = 0x82228A98;
	sub_822285A8(ctx, base);
	// b 0x82228ac0
	goto loc_82228AC0;
loc_82228A9C:
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stfs f0,36(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 36, temp.u32);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lfs f13,4(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// lfs f12,8(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x82228AC0;
	sub_822DF4D8(ctx, base);
loc_82228AC0:
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x82228AC8;
	sub_8229CA80(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// lwz r6,320(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82228880
	ctx.lr = 0x82228ADC;
	sub_82228880(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f30,2584(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2584);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,-29428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29428);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r7,r8
	ctx.cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x82228b2c
	if (!ctx.cr6.eq) goto loc_82228B2C;
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r6,-1
	ctx.r6.s64 = -1;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r3,r10,22108
	ctx.r3.s64 = ctx.r10.s64 + 22108;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lhz r5,72(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 72);
	// bl 0x8225cd78
	ctx.lr = 0x82228B2C;
	sub_8225CD78(ctx, base);
loc_82228B2C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822f3e00
	ctx.lr = 0x82228B38;
	sub_822F3E00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822f6230
	ctx.lr = 0x82228B64;
	sub_822F6230(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8225caa8
	ctx.lr = 0x82228B6C;
	sub_8225CAA8(ctx, base);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822f2c40
	ctx.lr = 0x82228B80;
	sub_822F2C40(ctx, base);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822dcfe0
	ctx.lr = 0x82228B90;
	sub_822DCFE0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822dd540
	ctx.lr = 0x82228B98;
	sub_822DD540(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x822ddff0
	ctx.lr = 0x82228BA0;
	sub_822DDFF0(ctx, base);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822dc3b8
	ctx.lr = 0x82228BB0;
	sub_822DC3B8(ctx, base);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822de060
	ctx.lr = 0x82228BBC;
	sub_822DE060(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r30,60
	ctx.r5.s64 = ctx.r30.s64 + 60;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f12,48(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 48, temp.u32);
	// lfs f11,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lfs f10,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,52(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 52, temp.u32);
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// lfs f8,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,56(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 56, temp.u32);
	// bl 0x822ddb98
	ctx.lr = 0x82228BFC;
	sub_822DDB98(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82228C0C"))) PPC_WEAK_FUNC(sub_82228C0C);
PPC_FUNC_IMPL(__imp__sub_82228C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82228C10"))) PPC_WEAK_FUNC(sub_82228C10);
PPC_FUNC_IMPL(__imp__sub_82228C10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f12,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fmuls f13,f12,f12
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// lfs f0,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f11,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f0,f0,f13
	ctx.f9.f64 = double(float(f0.f64 * f0.f64 + ctx.f13.f64));
	// fmadds f13,f11,f11,f9
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f9.f64));
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// beqlr cr6
	if (cr6.eq) return;
	// frsqrte f13,f13
	ctx.f13.f64 = 1.0 / sqrt(ctx.f13.f64);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f9,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f9.f64 = double(temp.f32);
	// frsp f8,f13
	ctx.f8.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f8,f1
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fcmpu cr6,f13,f9
	cr6.compare(ctx.f13.f64, ctx.f9.f64);
	// bge cr6,0x82228cb4
	if (!cr6.lt) goto loc_82228CB4;
	// lfs f10,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f0,f13,f10
	ctx.f9.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f10.f64));
	// lfs f6,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fadds f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 + f0.f64));
	// lfs f4,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fadds f5,f6,f12
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f12.f64));
	// stfs f9,0(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lfs f3,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fadds f2,f4,f11
	ctx.f2.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fmadds f1,f13,f3,f6
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f3.f64 + ctx.f6.f64));
	// stfs f1,4(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmr f8,f9
	ctx.f8.f64 = ctx.f9.f64;
	// lfs f0,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmadds f13,f13,f0,f4
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f4.f64));
	// stfs f13,8(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fsubs f12,f7,f8
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// stfs f12,0(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f5,f11
	ctx.f10.f64 = double(float(ctx.f5.f64 - ctx.f11.f64));
	// stfs f10,4(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f2,f9
	ctx.f8.f64 = double(float(ctx.f2.f64 - ctx.f9.f64));
	// stfs f8,8(r4)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
loc_82228CB4:
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,0(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lfs f9,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f7,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// stfs f8,4(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f6,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// stfs f5,8(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f10,0(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f10,4(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// stfs f10,8(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82228CF0"))) PPC_WEAK_FUNC(sub_82228CF0);
PPC_FUNC_IMPL(__imp__sub_82228CF0) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82228CF8;
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// subf r30,r4,r3
	r30.s64 = ctx.r3.s64 - ctx.r4.s64;
	// li r29,3
	r29.s64 = 3;
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f30.f64 = double(temp.f32);
loc_82228D1C:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// beq cr6,0x82228d84
	if (cr6.eq) goto loc_82228D84;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82228d4c
	if (!cr6.gt) goto loc_82228D4C;
	// fsubs f0,f0,f31
	f0.f64 = double(float(f0.f64 - f31.f64));
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfsx f13,r30,r31
	temp.u32 = PPC_LOAD_U32(r30.u32 + r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f1,f31,f13
	ctx.f1.f64 = double(float(f31.f64 + ctx.f13.f64));
	// bl 0x822ddc58
	ctx.lr = 0x82228D44;
	sub_822DDC58(ctx, base);
	// stfsx f1,r30,r31
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + r31.u32, temp.u32);
	// b 0x82228d84
	goto loc_82228D84;
loc_82228D4C:
	// fneg f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = f31.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82228d74
	if (!cr6.lt) goto loc_82228D74;
	// fadds f0,f0,f31
	f0.f64 = double(float(f0.f64 + f31.f64));
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfsx f13,r30,r31
	temp.u32 = PPC_LOAD_U32(r30.u32 + r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f1,f13,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 - f31.f64));
	// bl 0x822ddc58
	ctx.lr = 0x82228D6C;
	sub_822DDC58(ctx, base);
	// stfsx f1,r30,r31
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + r31.u32, temp.u32);
	// b 0x82228d84
	goto loc_82228D84;
loc_82228D74:
	// lfsx f13,r30,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfsx f12,r30,r31
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + r31.u32, temp.u32);
	// stfs f30,0(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
loc_82228D84:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x82228d1c
	if (!cr0.eq) goto loc_82228D1C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82228DA0"))) PPC_WEAK_FUNC(sub_82228DA0);
PPC_FUNC_IMPL(__imp__sub_82228DA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82228DA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r30,532(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 532);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,130
	ctx.r9.s64 = 8519680;
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r8,1468
	ctx.r5.s64 = ctx.r8.s64 + 1468;
	// fmr f12,f0
	ctx.f12.f64 = ctx.f0.f64;
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lhz r8,140(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r6,r10,1480
	ctx.r6.s64 = ctx.r10.s64 + 1480;
	// lfs f9,80(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// ori r9,r9,17
	ctx.r9.u64 = ctx.r9.u64 | 17;
	// lfs f13,-24220(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -24220);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fadds f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fadds f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// stfs f7,88(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f6,80(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f6,f13
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f13.f64));
	// fadds f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f0.f64));
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822402c8
	ctx.lr = 0x82228E38;
	sub_822402C8(ctx, base);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lbz r5,152(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 152);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// lfs f10,2416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f10.f64 = double(temp.f32);
	// bne cr6,0x82228ea0
	if (!ctx.cr6.eq) goto loc_82228EA0;
	// lfs f0,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	ctx.cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// bge cr6,0x82228ea0
	if (!ctx.cr6.lt) goto loc_82228EA0;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f8,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f9,f0,f13
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fmadds f2,f6,f0,f12
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fmadds f1,f5,f0,f11
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// fsubs f0,f3,f4
	ctx.f0.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// stfs f0,80(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 80, temp.u32);
	// stfs f2,0(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f1,4(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f3,8(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
loc_82228EA0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,92(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82228ec4
	if (!ctx.cr6.lt) goto loc_82228EC4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lhz r4,72(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 72);
	// bl 0x822f2808
	ctx.lr = 0x82228EC0;
	sub_822F2808(ctx, base);
	// b 0x82228ee4
	goto loc_82228EE4;
loc_82228EC4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,3816(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3816);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,92(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 92, temp.u32);
	// fcmpu cr6,f0,f10
	ctx.cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// ble cr6,0x82228ee0
	if (!ctx.cr6.gt) goto loc_82228EE0;
	// stfs f10,92(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 92, temp.u32);
loc_82228EE0:
	// lfs f1,92(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
loc_82228EE4:
	// lfs f0,84(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f0,f1,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f1.f64 + ctx.f13.f64));
	// lfs f11,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,0(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// lfs f10,88(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f10,f1,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f1.f64 + ctx.f11.f64));
	// stfs f9,8(r29)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82228F0C"))) PPC_WEAK_FUNC(sub_82228F0C);
PPC_FUNC_IMPL(__imp__sub_82228F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82228F10"))) PPC_WEAK_FUNC(sub_82228F10);
PPC_FUNC_IMPL(__imp__sub_82228F10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82228F18;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82228fa8
	if (ctx.cr6.eq) goto loc_82228FA8;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x8227bb60
	ctx.lr = 0x82228F3C;
	sub_8227BB60(ctx, base);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f13,168(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f12,172(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x82228F60;
	sub_822DF4D8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822dc528
	ctx.lr = 0x82228F70;
	sub_822DC528(ctx, base);
	// lfs f11,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// addi r4,r31,296
	ctx.r4.s64 = ctx.r31.s64 + 296;
	// lfs f9,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f9.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f11,284(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f10,288(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f9,292(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x822de060
	ctx.lr = 0x82228F94;
	sub_822DE060(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227bbb0
	ctx.lr = 0x82228FA0;
	sub_8227BBB0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82228FA8:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,296(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,300(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// lfs f9,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,304(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82228FE0"))) PPC_WEAK_FUNC(sub_82228FE0);
PPC_FUNC_IMPL(__imp__sub_82228FE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82228FE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,532(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 532);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8222916c
	if (ctx.cr6.eq) goto loc_8222916C;
	// bl 0x8227a400
	ctx.lr = 0x82229000;
	sub_8227A400(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82229158
	if (ctx.cr6.eq) goto loc_82229158;
	// lhz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 72);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82229158
	if (ctx.cr6.eq) goto loc_82229158;
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x82229020;
	sub_8229CA80(ctx, base);
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// lhz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 72);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822f2c40
	ctx.lr = 0x82229034;
	sub_822F2C40(ctx, base);
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822dcfe0
	ctx.lr = 0x82229044;
	sub_822DCFE0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822dd540
	ctx.lr = 0x8222904C;
	sub_822DD540(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x822ddff0
	ctx.lr = 0x82229054;
	sub_822DDFF0(ctx, base);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822dc3b8
	ctx.lr = 0x82229064;
	sub_822DC3B8(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822de060
	ctx.lr = 0x82229070;
	sub_822DE060(ctx, base);
	// lbz r11,77(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 77);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82229090
	if (!ctx.cr6.eq) goto loc_82229090;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82228da0
	ctx.lr = 0x82229090;
	sub_82228DA0(ctx, base);
loc_82229090:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r31,48
	ctx.r4.s64 = ctx.r31.s64 + 48;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lfs f1,-8480(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8480);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82228c10
	ctx.lr = 0x822290A4;
	sub_82228C10(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,636(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 636);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r31,60
	ctx.r4.s64 = ctx.r31.s64 + 60;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lfs f0,3816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3816);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x82228cf0
	ctx.lr = 0x822290C0;
	sub_82228CF0(ctx, base);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82228f10
	ctx.lr = 0x822290D0;
	sub_82228F10(ctx, base);
	// lbz r9,76(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 76);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822290ec
	if (!ctx.cr6.eq) goto loc_822290EC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,76(r31)
	PPC_STORE_U8(ctx.r31.u32 + 76, ctx.r11.u8);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822290EC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 72);
	// bl 0x822f28c8
	ctx.lr = 0x822290F8;
	sub_822F28C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222916c
	if (ctx.cr6.eq) goto loc_8222916C;
	// lhz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 72);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x822f3e00
	ctx.lr = 0x82229110;
	sub_822F3E00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222916c
	if (!ctx.cr6.eq) goto loc_8222916C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 72);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f3,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f3.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,2584(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2584);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x822f6230
	ctx.lr = 0x82229148;
	sub_822F6230(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// sth r6,72(r31)
	PPC_STORE_U16(ctx.r31.u32 + 72, ctx.r6.u16);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82229158:
	// li r4,96
	ctx.r4.s64 = 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab700
	ctx.lr = 0x82229164;
	sub_822AB700(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,532(r30)
	PPC_STORE_U32(ctx.r30.u32 + 532, ctx.r11.u32);
loc_8222916C:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82229174"))) PPC_WEAK_FUNC(sub_82229174);
PPC_FUNC_IMPL(__imp__sub_82229174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82229178"))) PPC_WEAK_FUNC(sub_82229178);
PPC_FUNC_IMPL(__imp__sub_82229178) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82229198;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x822291A4;
	sub_822BCBA0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc458
	ctx.lr = 0x822291B0;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r3,82(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// addi r31,r1,128
	ctx.r31.s64 = ctx.r1.s64 + 128;
	// addi r30,r1,88
	ctx.r30.s64 = ctx.r1.s64 + 88;
	// bl 0x822a2378
	ctx.lr = 0x822291C4;
	sub_822A2378(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lfs f1,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822f2eb0
	ctx.lr = 0x822291DC;
	sub_822F2EB0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,196(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f13,200(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f12,204(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x82229200;
	sub_822DF4D8(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822dcfe0
	ctx.lr = 0x82229210;
	sub_822DCFE0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822b83d8
	ctx.lr = 0x82229218;
	sub_822B83D8(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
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

__attribute__((alias("__imp__sub_82229230"))) PPC_WEAK_FUNC(sub_82229230);
PPC_FUNC_IMPL(__imp__sub_82229230) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82229250;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8222925C;
	sub_822BCBA0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc458
	ctx.lr = 0x82229268;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r3,82(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// addi r31,r1,192
	ctx.r31.s64 = ctx.r1.s64 + 192;
	// addi r30,r1,104
	ctx.r30.s64 = ctx.r1.s64 + 104;
	// bl 0x822a2378
	ctx.lr = 0x8222927C;
	sub_822A2378(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lfs f1,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822f2eb0
	ctx.lr = 0x82229294;
	sub_822F2EB0(ctx, base);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,180(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f13,184(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f12,188(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x822292B8;
	sub_822DF4D8(ctx, base);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822dd540
	ctx.lr = 0x822292C0;
	sub_822DD540(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x822ddff0
	ctx.lr = 0x822292C8;
	sub_822DDFF0(ctx, base);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x822dc3b8
	ctx.lr = 0x822292D8;
	sub_822DC3B8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x822de060
	ctx.lr = 0x822292E4;
	sub_822DE060(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b83d8
	ctx.lr = 0x822292EC;
	sub_822B83D8(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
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

__attribute__((alias("__imp__sub_82229304"))) PPC_WEAK_FUNC(sub_82229304);
PPC_FUNC_IMPL(__imp__sub_82229304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82229308"))) PPC_WEAK_FUNC(sub_82229308);
PPC_FUNC_IMPL(__imp__sub_82229308) {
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
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82229328;
	sub_822BCBA0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc458
	ctx.lr = 0x82229334;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822df4d8
	ctx.lr = 0x82229344;
	sub_822DF4D8(ctx, base);
	// lhz r3,82(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// bl 0x822a2378
	ctx.lr = 0x8222934C;
	sub_822A2378(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822f2eb0
	ctx.lr = 0x8222936C;
	sub_822F2EB0(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822f2eb0
	ctx.lr = 0x82229388;
	sub_822F2EB0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f10,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lfs f9,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f7,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f7.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// fsubs f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f8,132(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f6,136(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x822293C8;
	sub_822DBB38(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822b83d8
	ctx.lr = 0x822293D0;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_822293E8"))) PPC_WEAK_FUNC(sub_822293E8);
PPC_FUNC_IMPL(__imp__sub_822293E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822293F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,641
	ctx.r10.s64 = 42008576;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// lis r8,-32162
	ctx.r8.s64 = -2107768832;
	// lfs f13,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f13.f64 = double(temp.f32);
	// addi r29,r9,25888
	ctx.r29.s64 = ctx.r9.s64 + 25888;
	// lfs f12,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f12.f64 = double(temp.f32);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// lfs f11,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// lfs f0,-9184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9184);
	ctx.f0.f64 = double(temp.f32);
	// fmr f8,f11
	ctx.f8.f64 = ctx.f11.f64;
	// fadds f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f7,128(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r28,r8,25876
	ctx.r28.s64 = ctx.r8.s64 + 25876;
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// ori r30,r10,49169
	ctx.r30.u64 = ctx.r10.u64 | 49169;
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822402c8
	ctx.lr = 0x8222946C;
	sub_822402C8(ctx, base);
	// lfs f11,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f6,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f6.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fsubs f5,f6,f11
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// lfs f13,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lfs f4,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f4.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f12,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f2,f4,f13
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f13.f64));
	// lfs f3,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f3.f64 = double(temp.f32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lfs f0,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f1,f3,f12
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f12.f64));
	// lfs f10,15608(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 15608);
	ctx.f10.f64 = double(temp.f32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmadds f11,f5,f0,f11
	ctx.f11.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmadds f13,f2,f0,f13
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmadds f0,f1,f0,f12
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,108(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f0,124(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fsubs f0,f11,f10
	ctx.f0.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x822402c8
	ctx.lr = 0x822294E4;
	sub_822402C8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82293140
	ctx.lr = 0x822294EC;
	sub_82293140(ctx, base);
	// lfs f13,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// sth r3,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r3.u16);
	// fsubs f9,f11,f13
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// lfs f12,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f10.f64 = double(temp.f32);
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lfs f0,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f7,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// fsubs f6,f7,f11
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmadds f5,f9,f0,f13
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fmadds f4,f8,f0,f12
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f3,f6,f0,f11
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f4,108(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822402c8
	ctx.lr = 0x82229550;
	sub_822402C8(ctx, base);
	// lbz r11,184(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 184);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822295a0
	if (ctx.cr6.eq) goto loc_822295A0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f0,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f11,f0
	ctx.f11.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// lfs f12,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f12.f64 = double(temp.f32);
	// fctiwz f10,f13
	ctx.f10.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// fctiwz f9,f12
	ctx.f9.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,22208
	ctx.r4.s64 = ctx.r11.s64 + 22208;
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// stfd f10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f10.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stfd f9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f9.u64);
	// lwz r7,92(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lhz r5,140(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229a470
	ctx.lr = 0x822295A0;
	sub_8229A470(ctx, base);
loc_822295A0:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x822295AC;
	sub_8227B668(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822295B4"))) PPC_WEAK_FUNC(sub_822295B4);
PPC_FUNC_IMPL(__imp__sub_822295B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822295B8"))) PPC_WEAK_FUNC(sub_822295B8);
PPC_FUNC_IMPL(__imp__sub_822295B8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// addi r3,r31,346
	ctx.r3.s64 = ctx.r31.s64 + 346;
	// lhz r4,588(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 588);
	// bl 0x822afad8
	ctx.lr = 0x822295E0;
	sub_822AFAD8(ctx, base);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// li r8,16
	ctx.r8.s64 = 16;
	// addi r7,r9,25224
	ctx.r7.s64 = ctx.r9.s64 + 25224;
	// lwz r11,56(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 56);
	// stb r8,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r8.u8);
	// addi r6,r11,100
	ctx.r6.s64 = ctx.r11.s64 + 100;
	// stw r6,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r6.u32);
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

__attribute__((alias("__imp__sub_82229610"))) PPC_WEAK_FUNC(sub_82229610);
PPC_FUNC_IMPL(__imp__sub_82229610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8320(r1)
	ea = -8320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// addi r8,r10,25876
	ctx.r8.s64 = ctx.r10.s64 + 25876;
	// addi r5,r9,25888
	ctx.r5.s64 = ctx.r9.s64 + 25888;
	// lfs f12,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,512
	ctx.r7.s64 = 33554432;
	// fmr f11,f12
	ctx.f11.f64 = ctx.f12.f64;
	// lfs f10,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f9.f64 = double(temp.f32);
	// fmr f8,f10
	ctx.f8.f64 = ctx.f10.f64;
	// fmr f3,f9
	ctx.f3.f64 = ctx.f9.f64;
	// lfs f0,25876(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 25876);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,25888(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 25888);
	ctx.f13.f64 = double(temp.f32);
	// fadds f7,f12,f0
	ctx.f7.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lfs f0,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// fadds f5,f10,f0
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f0.f64));
	// lfs f0,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// ori r7,r7,49152
	ctx.r7.u64 = ctx.r7.u64 | 49152;
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,284
	ctx.r11.s64 = ctx.r11.s64 + 284;
	// fadds f6,f11,f13
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// lfs f13,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fadds f4,f9,f13
	ctx.f4.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// lfs f13,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fadds f2,f8,f0
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f0.f64));
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// stfs f6,80(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stfs f1,88(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82297630
	ctx.lr = 0x822296B8;
	sub_82297630(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8222971c
	if (!ctx.cr6.gt) goto loc_8222971C;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r7,r11,-13224
	ctx.r7.s64 = ctx.r11.s64 + -13224;
loc_822296D0:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822296f4
	if (ctx.cr6.eq) goto loc_822296F4;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r10,8
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 8, ctx.xer);
	// blt cr6,0x82229730
	if (ctx.cr6.lt) goto loc_82229730;
loc_822296F4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8222970c
	if (ctx.cr6.eq) goto loc_8222970C;
	// lwz r11,380(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x82229730
	if (ctx.cr6.gt) goto loc_82229730;
loc_8222970C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpw cr6,r8,r3
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x822296d0
	if (ctx.cr6.lt) goto loc_822296D0;
loc_8222971C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,8320
	ctx.r1.s64 = ctx.r1.s64 + 8320;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82229730:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,8320
	ctx.r1.s64 = ctx.r1.s64 + 8320;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82229744"))) PPC_WEAK_FUNC(sub_82229744);
PPC_FUNC_IMPL(__imp__sub_82229744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82229748"))) PPC_WEAK_FUNC(sub_82229748);
PPC_FUNC_IMPL(__imp__sub_82229748) {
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
	ctx.lr = 0x82229750;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r31,r11,-4856
	r31.s64 = r11.s64 + -4856;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,346
	ctx.r4.s64 = 346;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,22268(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 22268);
	f31.f64 = double(temp.f32);
	// li r29,0
	r29.s64 = 0;
	// lhz r5,588(r31)
	ctx.r5.u64 = PPC_LOAD_U16(r31.u32 + 588);
	// bl 0x8227ad98
	ctx.lr = 0x82229780;
	sub_8227AD98(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822297e0
	if (cr6.eq) goto loc_822297E0;
loc_82229788:
	// lfs f0,284(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,292(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f8,288(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// fmuls f5,f12,f12
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fsqrts f0,f3
	f0.f64 = double(float(sqrt(ctx.f3.f64)));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x822297cc
	if (!cr6.lt) goto loc_822297CC;
	// fmr f31,f0
	f31.f64 = f0.f64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_822297CC:
	// li r4,346
	ctx.r4.s64 = 346;
	// lhz r5,588(r31)
	ctx.r5.u64 = PPC_LOAD_U16(r31.u32 + 588);
	// bl 0x8227ad98
	ctx.lr = 0x822297D8;
	sub_8227AD98(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82229788
	if (!cr6.eq) goto loc_82229788;
loc_822297E0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822297F0"))) PPC_WEAK_FUNC(sub_822297F0);
PPC_FUNC_IMPL(__imp__sub_822297F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822297F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,346
	ctx.r4.s64 = 346;
	// addi r28,r11,-4856
	ctx.r28.s64 = ctx.r11.s64 + -4856;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// lhz r5,588(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 588);
	// bl 0x8227ad98
	ctx.lr = 0x82229818;
	sub_8227AD98(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82229868
	if (ctx.cr6.eq) goto loc_82229868;
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
loc_82229828:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229610
	ctx.lr = 0x82229830;
	sub_82229610(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82229844
	if (!ctx.cr6.eq) goto loc_82229844;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
loc_82229844:
	// li r4,346
	ctx.r4.s64 = 346;
	// lhz r5,588(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 588);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227ad98
	ctx.lr = 0x82229854;
	sub_8227AD98(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82229828
	if (!ctx.cr6.eq) goto loc_82229828;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x82229880
	if (!ctx.cr6.eq) goto loc_82229880;
loc_82229868:
	// li r4,346
	ctx.r4.s64 = 346;
	// lhz r5,588(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 588);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227ad98
	ctx.lr = 0x82229878;
	sub_8227AD98(ctx, base);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82229880:
	// bl 0x8227b7a0
	ctx.lr = 0x82229884;
	sub_8227B7A0(ctx, base);
	// divw r10,r3,r30
	ctx.r10.s32 = PPCDivide(ctx.r3.s32, ctx.r30.s32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mullw r9,r10,r30
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r30.s32);
	// subf r8,r9,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r9.s64;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r7,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822298A4"))) PPC_WEAK_FUNC(sub_822298A4);
PPC_FUNC_IMPL(__imp__sub_822298A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822298A8"))) PPC_WEAK_FUNC(sub_822298A8);
PPC_FUNC_IMPL(__imp__sub_822298A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822298B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82229748
	ctx.lr = 0x822298C0;
	sub_82229748(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822297f0
	ctx.lr = 0x822298C8;
	sub_822297F0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r30
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x822298ec
	if (!ctx.cr6.eq) goto loc_822298EC;
	// bl 0x822297f0
	ctx.lr = 0x822298D8;
	sub_822297F0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r30
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x822298ec
	if (!ctx.cr6.eq) goto loc_822298EC;
	// bl 0x822297f0
	ctx.lr = 0x822298E8;
	sub_822297F0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_822298EC:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82229910
	if (!ctx.cr6.eq) goto loc_82229910;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,22312
	ctx.r6.s64 = ctx.r11.s64 + 22312;
	// addi r3,r10,22272
	ctx.r3.s64 = ctx.r10.s64 + 22272;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,219
	ctx.r4.s64 = 219;
	// bl 0x8229a700
	ctx.lr = 0x82229910;
	sub_8229A700(ctx, base);
loc_82229910:
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// lfs f0,-8764(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8764);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f11,8(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// lfs f10,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,0(r28)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f9,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,4(r28)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r28.u32 + 4, temp.u32);
	// lfs f8,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,8(r28)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r28.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82229958"))) PPC_WEAK_FUNC(sub_82229958);
PPC_FUNC_IMPL(__imp__sub_82229958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82229960;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-4856
	ctx.r30.s64 = ctx.r11.s64 + -4856;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r4,346
	ctx.r4.s64 = 346;
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r5,588(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 588);
	// bl 0x8227ad98
	ctx.lr = 0x82229984;
	sub_8227AD98(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822299bc
	if (ctx.cr6.eq) goto loc_822299BC;
loc_82229990:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822299d8
	if (!ctx.cr6.eq) goto loc_822299D8;
	// li r4,346
	ctx.r4.s64 = 346;
	// lhz r5,588(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 588);
	// bl 0x8227ad98
	ctx.lr = 0x822299B0;
	sub_8227AD98(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82229990
	if (!ctx.cr6.eq) goto loc_82229990;
loc_822299BC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r11,2404
	ctx.r3.s64 = ctx.r11.s64 + 2404;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822298a8
	ctx.lr = 0x822299D0;
	sub_822298A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822299D8:
	// bl 0x82229610
	ctx.lr = 0x822299DC;
	sub_82229610(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822299bc
	if (!ctx.cr6.eq) goto loc_822299BC;
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// lfs f0,-8764(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8764);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f11,8(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// lfs f10,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,0(r28)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f9,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,4(r28)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r28.u32 + 4, temp.u32);
	// lfs f8,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,8(r28)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r28.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82229A2C"))) PPC_WEAK_FUNC(sub_82229A2C);
PPC_FUNC_IMPL(__imp__sub_82229A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82229A30"))) PPC_WEAK_FUNC(sub_82229A30);
PPC_FUNC_IMPL(__imp__sub_82229A30) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,32(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 32, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,36(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmr f11,f12
	ctx.f11.f64 = ctx.f12.f64;
	// lfs f0,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f12,40(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// fadds f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 + f0.f64));
	// stfs f10,40(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// lwz r8,188(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// xori r7,r8,2
	ctx.r7.u64 = ctx.r8.u64 ^ 2;
	// stw r7,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r7.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// bl 0x8214c188
	ctx.lr = 0x82229A98;
	sub_8214C188(ctx, base);
	// lwz r11,316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// lfs f9,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,284(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 284, temp.u32);
	// lfs f8,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,288(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 288, temp.u32);
	// lfs f7,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,292(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 292, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82229AC8"))) PPC_WEAK_FUNC(sub_82229AC8);
PPC_FUNC_IMPL(__imp__sub_82229AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89f8
	ctx.lr = 0x82229AD0;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aa4
	ctx.lr = 0x82229AD8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addis r31,r3,1
	r31.s64 = ctx.r3.s64 + 65536;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lfs f28,2420(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2420);
	f28.f64 = double(temp.f32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// lfs f29,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f29.f64 = double(temp.f32);
	// lfs f30,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	f30.f64 = double(temp.f32);
	// li r30,3
	r30.s64 = 3;
	// lfs f31,420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 420);
	f31.f64 = double(temp.f32);
	// addi r31,r31,-29992
	r31.s64 = r31.s64 + -29992;
	// ori r28,r7,35260
	r28.u64 = ctx.r7.u64 | 35260;
	// ori r29,r6,35428
	r29.u64 = ctx.r6.u64 | 35428;
loc_82229B18:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// subf r10,r28,r31
	ctx.r10.s64 = r31.s64 - r28.s64;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fnmsubs f10,f11,f31,f12
	ctx.f10.f64 = double(float(-(ctx.f11.f64 * f31.f64 - ctx.f12.f64)));
	// fmuls f27,f10,f30
	f27.f64 = double(float(ctx.f10.f64 * f30.f64));
	// fadds f1,f27,f29
	ctx.f1.f64 = double(float(f27.f64 + f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82229B48;
	sub_825A88A8(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// subf r8,r29,r31
	ctx.r8.s64 = r31.s64 - r29.s64;
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// fsubs f8,f27,f9
	ctx.f8.f64 = double(float(f27.f64 - ctx.f9.f64));
	// fmuls f7,f8,f28
	ctx.f7.f64 = double(float(ctx.f8.f64 * f28.f64));
	// stfs f7,0(r8)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// bne 0x82229b18
	if (!cr0.eq) goto loc_82229B18;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8af0
	ctx.lr = 0x82229B74;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82229B78"))) PPC_WEAK_FUNC(sub_82229B78);
PPC_FUNC_IMPL(__imp__sub_82229B78) {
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
	ctx.lr = 0x82229B8C;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f31,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f31.f64 = double(temp.f32);
	// lfs f30,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f30.f64 = double(temp.f32);
	// lfs f28,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f28.f64 = double(temp.f32);
	// lwz r11,316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82229cbc
	if (cr6.eq) goto loc_82229CBC;
	// lwz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 188);
	// rlwinm r9,r10,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82229cbc
	if (!cr6.eq) goto loc_82229CBC;
	// lfs f1,2132(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2132);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// bl 0x82125050
	ctx.lr = 0x82229BD0;
	sub_82125050(ctx, base);
	// bl 0x82124ff8
	ctx.lr = 0x82229BD4;
	sub_82124FF8(ctx, base);
	// lis r11,-32155
	r11.s64 = -2107310080;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,-16648(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16648);
	// lfs f29,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f29.f64 = double(temp.f32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82229bfc
	if (cr6.gt) goto loc_82229BFC;
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x82229c44
	if (!cr6.lt) goto loc_82229C44;
loc_82229BFC:
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82229c0c
	if (!cr6.gt) goto loc_82229C0C;
	// fsubs f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 - f0.f64));
	// b 0x82229c10
	goto loc_82229C10;
loc_82229C0C:
	// fadds f0,f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 + ctx.f1.f64));
loc_82229C10:
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f29.f64);
	// lfs f13,120(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,120(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 120, temp.u32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,2132(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2132);
	ctx.f13.f64 = double(temp.f32);
	// ble cr6,0x82229c38
	if (!cr6.gt) goto loc_82229C38;
	// fsubs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 - f0.f64));
	// b 0x82229c3c
	goto loc_82229C3C;
loc_82229C38:
	// fadds f1,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_82229C3C:
	// bl 0x822ddc58
	ctx.lr = 0x82229C40;
	sub_822DDC58(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
loc_82229C44:
	// lwz r11,316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// lfs f1,2140(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2140);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82125050
	ctx.lr = 0x82229C54;
	sub_82125050(ctx, base);
	// bl 0x82124ff8
	ctx.lr = 0x82229C58;
	sub_82124FF8(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,10992(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10992);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82229c80
	if (cr6.gt) goto loc_82229C80;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f13,104(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x82229cbc
	if (!cr6.lt) goto loc_82229CBC;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82229c88
	if (!cr6.gt) goto loc_82229C88;
loc_82229C80:
	// fsubs f13,f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 - f0.f64));
	// b 0x82229c8c
	goto loc_82229C8C;
loc_82229C88:
	// fadds f13,f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
loc_82229C8C:
	// lwz r11,316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// fcmpu cr6,f13,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f29.f64);
	// lfs f12,116(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// stfs f11,116(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 116, temp.u32);
	// lfs f13,2140(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2140);
	ctx.f13.f64 = double(temp.f32);
	// ble cr6,0x82229cb0
	if (!cr6.gt) goto loc_82229CB0;
	// fsubs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 - f0.f64));
	// b 0x82229cb4
	goto loc_82229CB4;
loc_82229CB0:
	// fadds f1,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_82229CB4:
	// bl 0x82124ff8
	ctx.lr = 0x82229CB8;
	sub_82124FF8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
loc_82229CBC:
	// stfs f30,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 300, temp.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// stfs f31,296(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 296, temp.u32);
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stfs f28,304(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 304, temp.u32);
	// addi r11,r31,296
	r11.s64 = r31.s64 + 296;
	// stfs f0,284(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 284, temp.u32);
	// lfs f13,300(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 288, temp.u32);
	// lfs f12,304(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 304);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 292, temp.u32);
	// bl 0x82229ac8
	ctx.lr = 0x82229CEC;
	sub_82229AC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af4
	ctx.lr = 0x82229CF8;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82229D08"))) PPC_WEAK_FUNC(sub_82229D08);
PPC_FUNC_IMPL(__imp__sub_82229D08) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82229dd8
	if (ctx.cr6.eq) goto loc_82229DD8;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r9,2148(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2148);
	// lis r8,-32074
	ctx.r8.s64 = -2102001664;
	// addi r7,r11,-4856
	ctx.r7.s64 = ctx.r11.s64 + -4856;
	// addi r10,r8,-13224
	ctx.r10.s64 = ctx.r8.s64 + -13224;
	// mulli r9,r9,664
	ctx.r9.s64 = ctx.r9.s64 * 664;
	// lhz r4,250(r7)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r7.u32 + 250);
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x8227abd0
	ctx.lr = 0x82229D5C;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82229d80
	if (!ctx.cr6.eq) goto loc_82229D80;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-23552
	ctx.r6.s64 = ctx.r11.s64 + -23552;
	// addi r3,r10,22272
	ctx.r3.s64 = ctx.r10.s64 + 22272;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,396
	ctx.r4.s64 = 396;
	// bl 0x8229a700
	ctx.lr = 0x82229D80;
	sub_8229A700(ctx, base);
loc_82229D80:
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,-16340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16340);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x822dbb38
	ctx.lr = 0x82229D98;
	sub_822DBB38(ctx, base);
	// lfs f0,148(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f12,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f9,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// stfs f11,0(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f8,4(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f6,8(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// bl 0x822de060
	ctx.lr = 0x82229DD4;
	sub_822DE060(ctx, base);
	// b 0x82229e7c
	goto loc_82229E7C;
loc_82229DD8:
	// lwz r9,0(r13)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r8,16
	ctx.r8.s64 = 16;
	// lwz r7,232(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// lis r6,-32074
	ctx.r6.s64 = -2102001664;
	// addi r11,r6,-13224
	ctx.r11.s64 = ctx.r6.s64 + -13224;
	// mulli r10,r7,664
	ctx.r10.s64 = ctx.r7.s64 * 664;
	// lwzx r5,r8,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// beq cr6,0x82229e38
	if (ctx.cr6.eq) goto loc_82229E38;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r4,286(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 286);
	// bl 0x8227abd0
	ctx.lr = 0x82229E14;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82229e38
	if (ctx.cr6.eq) goto loc_82229E38;
	// lfs f0,196(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// b 0x82229e7c
	goto loc_82229E7C;
loc_82229E38:
	// lfs f0,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f12,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// lfs f11,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// stfs f10,8(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// lfs f4,6896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6896);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8872(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8872);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,108(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822ec7f8
	ctx.lr = 0x82229E7C;
	sub_822EC7F8(ctx, base);
loc_82229E7C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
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

__attribute__((alias("__imp__sub_82229E94"))) PPC_WEAK_FUNC(sub_82229E94);
PPC_FUNC_IMPL(__imp__sub_82229E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82229E98"))) PPC_WEAK_FUNC(sub_82229E98);
PPC_FUNC_IMPL(__imp__sub_82229E98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82229EA0;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r29,r11,-13224
	ctx.r29.s64 = ctx.r11.s64 + -13224;
	// addi r30,r10,-4856
	ctx.r30.s64 = ctx.r10.s64 + -4856;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// lwz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// rlwinm r9,r10,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82229ef8
	if (ctx.cr6.eq) goto loc_82229EF8;
	// lwz r10,2148(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2148);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lhz r4,250(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 250);
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r3,r10,r29
	ctx.r3.u64 = ctx.r10.u64 + ctx.r29.u64;
	// bl 0x8227abd0
	ctx.lr = 0x82229EF0;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82229f28
	if (!ctx.cr6.eq) goto loc_82229F28;
loc_82229EF8:
	// lhz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lhz r4,286(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 286);
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r3,r10,r29
	ctx.r3.u64 = ctx.r10.u64 + ctx.r29.u64;
	// bl 0x8227abd0
	ctx.lr = 0x82229F10;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82229f28
	if (!ctx.cr6.eq) goto loc_82229F28;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822df4d8
	ctx.lr = 0x82229F28;
	sub_822DF4D8(ctx, base);
loc_82229F28:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82229f48
	if (ctx.cr6.eq) goto loc_82229F48;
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
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stfs f13,4(r28)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r28.u32 + 4, temp.u32);
	// stfs f12,8(r28)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r28.u32 + 8, temp.u32);
loc_82229F48:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x82229f68
	if (ctx.cr6.eq) goto loc_82229F68;
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// stfs f13,4(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 4, temp.u32);
	// stfs f12,8(r27)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r27.u32 + 8, temp.u32);
loc_82229F68:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x82229f88
	if (ctx.cr6.eq) goto loc_82229F88;
	// lfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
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
loc_82229F88:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82229F90"))) PPC_WEAK_FUNC(sub_82229F90);
PPC_FUNC_IMPL(__imp__sub_82229F90) {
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
	// lwz r11,256(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 256);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,16,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222a110
	if (ctx.cr6.eq) goto loc_8222A110;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// rlwinm r9,r11,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8222a110
	if (!ctx.cr6.eq) goto loc_8222A110;
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222a110
	if (!ctx.cr6.eq) goto loc_8222A110;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// ori r8,r11,35812
	ctx.r8.u64 = ctx.r11.u64 | 35812;
	// addi r7,r9,25224
	ctx.r7.s64 = ctx.r9.s64 + 25224;
	// lwzx r11,r10,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// addi r6,r11,500
	ctx.r6.s64 = ctx.r11.s64 + 500;
	// lwz r11,56(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 56);
	// cmpw cr6,r11,r6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x8222a018
	if (!ctx.cr6.lt) goto loc_8222A018;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r9,35808
	ctx.r8.u64 = ctx.r9.u64 | 35808;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// addi r7,r10,1000
	ctx.r7.s64 = ctx.r10.s64 + 1000;
	// cmpw cr6,r11,r7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x8222a108
	if (!ctx.cr6.lt) goto loc_8222A108;
loc_8222A018:
	// lfs f13,284(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f0,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f12,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,288(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f12,1584(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1584);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f10,f0,f0
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fmadds f0,f13,f13,f10
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fcmpu cr6,f0,f12
	ctx.cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x8222a110
	if (!ctx.cr6.lt) goto loc_8222A110;
	// fsqrts f12,f0
	ctx.f12.f64 = double(float(sqrt(ctx.f0.f64)));
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,4572(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4572);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,6896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6896);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fmuls f31,f11,f13
	ctx.f31.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// bl 0x822db9a0
	ctx.lr = 0x8222A074;
	sub_822DB9A0(ctx, base);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f30,48(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x822dba58
	ctx.lr = 0x8222A088;
	sub_822DBA58(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r7,r8,0,23,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x100;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x8222a0b4
	if (!ctx.cr6.eq) goto loc_8222A0B4;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f13,44(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 44, temp.u32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfs f11,48(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 48, temp.u32);
loc_8222A0B4:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f2,48(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f13,f30,f2
	ctx.f13.f64 = double(float(ctx.f30.f64 - ctx.f2.f64));
	// lfs f0,4716(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4716);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f0
	ctx.cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x8222a108
	if (!ctx.cr6.gt) goto loc_8222A108;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,-6992(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -6992);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f2,f0
	ctx.cr6.compare(ctx.f2.f64, ctx.f0.f64);
	// ble cr6,0x8222a108
	if (!ctx.cr6.gt) goto loc_8222A108;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-112
	ctx.r4.s64 = ctx.r11.s64 + -112;
	// bl 0x8229a258
	ctx.lr = 0x8222A108;
	sub_8229A258(ctx, base);
loc_8222A108:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8222a114
	goto loc_8222A114;
loc_8222A110:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222A114:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222A130"))) PPC_WEAK_FUNC(sub_8222A130);
PPC_FUNC_IMPL(__imp__sub_8222A130) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222A138;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8234c108
	ctx.lr = 0x8222A14C;
	sub_8234C108(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229f90
	ctx.lr = 0x8222A158;
	sub_82229F90(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r11,r11,25224
	ctx.r11.s64 = ctx.r11.s64 + 25224;
	// bne cr6,0x8222a17c
	if (!ctx.cr6.eq) goto loc_8222A17C;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// ori r7,r9,35808
	ctx.r7.u64 = ctx.r9.u64 | 35808;
	// stwx r10,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r10.u32);
loc_8222A17C:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r8,r10,35812
	ctx.r8.u64 = ctx.r10.u64 | 35812;
	// stwx r11,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r11.u32);
	// lwz r30,320(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8222a27c
	if (ctx.cr6.eq) goto loc_8222A27C;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82137fd8
	ctx.lr = 0x8222A1A4;
	sub_82137FD8(ctx, base);
	// lwz r11,3736(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3736);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222a27c
	if (!ctx.cr6.eq) goto loc_8222A27C;
	// lwz r11,1860(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1860);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222a27c
	if (!ctx.cr6.eq) goto loc_8222A27C;
	// lwz r11,660(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 660);
	// rlwinm r10,r11,0,6,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222a27c
	if (ctx.cr6.eq) goto loc_8222A27C;
	// lwz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r30
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// beq cr6,0x8222a27c
	if (ctx.cr6.eq) goto loc_8222A27C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821f08a0
	ctx.lr = 0x8222A1EC;
	sub_821F08A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222a228
	if (ctx.cr6.eq) goto loc_8222A228;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8234bb68
	ctx.lr = 0x8222A1FC;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222a27c
	if (!ctx.cr6.eq) goto loc_8222A27C;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// addi r4,r11,20
	ctx.r4.s64 = ctx.r11.s64 + 20;
	// bl 0x822db838
	ctx.lr = 0x8222A218;
	sub_822DB838(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9204(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8222a27c
	if (!ctx.cr6.lt) goto loc_8222A27C;
loc_8222A228:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,324(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r8,324(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r4,4(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r3,r5,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r10,r11,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// lwzx r9,r3,r6
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r6.u32);
	// slw r8,r11,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r9.u8 & 0x3F));
	// andc r7,r10,r8
	ctx.r7.u64 = ctx.r10.u64 & ~ctx.r8.u64;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x8222a27c
	if (ctx.cr6.eq) goto loc_8222A27C;
	// stw r31,3736(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3736, ctx.r31.u32);
loc_8222A27C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222A284"))) PPC_WEAK_FUNC(sub_8222A284);
PPC_FUNC_IMPL(__imp__sub_8222A284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222A288"))) PPC_WEAK_FUNC(sub_8222A288);
PPC_FUNC_IMPL(__imp__sub_8222A288) {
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
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lwz r3,-29836(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29836);
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8222a3c0
	if (!ctx.cr6.eq) goto loc_8222A3C0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e49b0
	ctx.lr = 0x8222A2B8;
	sub_822E49B0(ctx, base);
	// bl 0x823d1a30
	ctx.lr = 0x8222A2BC;
	sub_823D1A30(ctx, base);
	// bl 0x82308918
	ctx.lr = 0x8222A2C0;
	sub_82308918(ctx, base);
	// lis r31,-32052
	ctx.r31.s64 = -2100559872;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// addi r4,r10,-26536
	ctx.r4.s64 = ctx.r10.s64 + -26536;
	// lwz r11,31372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31372);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r3,r9
	ctx.r11.u64 = ctx.r3.u64 + ctx.r9.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r11,2652(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2652, ctx.r11.u32);
	// bl 0x822c1f50
	ctx.lr = 0x8222A2EC;
	sub_822C1F50(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lwz r11,31372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31372);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r3,r6,22408
	ctx.r3.s64 = ctx.r6.s64 + 22408;
	// li r6,1
	ctx.r6.s64 = 1;
	// lfd f1,22432(r8)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r8.u32 + 22432);
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x822eba78
	ctx.lr = 0x8222A318;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x8222A324;
	sub_822C1F50(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lwz r11,31372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31372);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,22380
	ctx.r3.s64 = ctx.r3.s64 + 22380;
	// lfd f2,22400(r5)
	ctx.fpscr.disableFlushMode();
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r5.u32 + 22400);
	// lfd f1,-9088(r4)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r4.u32 + -9088);
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x822eba78
	ctx.lr = 0x8222A358;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x8222A364;
	sub_822C1F50(ctx, base);
	// lwz r11,2796(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2796);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222a390
	if (ctx.cr6.eq) goto loc_8222A390;
	// lwz r11,31372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31372);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,22364
	ctx.r3.s64 = ctx.r10.s64 + 22364;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x822eba78
	ctx.lr = 0x8222A384;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x8222A390;
	sub_822C1F50(ctx, base);
loc_8222A390:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-30028
	ctx.r3.s64 = ctx.r11.s64 + -30028;
	// bl 0x822e3278
	ctx.lr = 0x8222A39C;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222a3c0
	if (ctx.cr6.eq) goto loc_8222A3C0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r3,r11,22344
	ctx.r3.s64 = ctx.r11.s64 + 22344;
	// bl 0x822eba78
	ctx.lr = 0x8222A3B4;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x8222A3C0;
	sub_822C1F50(ctx, base);
loc_8222A3C0:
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

__attribute__((alias("__imp__sub_8222A3D8"))) PPC_WEAK_FUNC(sub_8222A3D8);
PPC_FUNC_IMPL(__imp__sub_8222A3D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8222A3E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8227f5f8
	ctx.lr = 0x8222A3EC;
	sub_8227F5F8(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// ori r5,r10,35904
	ctx.r5.u64 = ctx.r10.u64 | 35904;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// mullw r10,r28,r5
	ctx.r10.s64 = int64_t(ctx.r28.s32) * int64_t(ctx.r5.s32);
	// addi r9,r9,-13224
	ctx.r9.s64 = ctx.r9.s64 + -13224;
	// mulli r8,r28,664
	ctx.r8.s64 = ctx.r28.s64 * 664;
	// lwz r11,25224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25224);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r29,r8,r9
	ctx.r29.u64 = ctx.r8.u64 + ctx.r9.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8222A420;
	sub_825A8B10(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// mulli r10,r28,2872
	ctx.r10.s64 = ctx.r28.s64 * 2872;
	// addi r7,r8,-29048
	ctx.r7.s64 = ctx.r8.s64 + -29048;
	// li r5,2872
	ctx.r5.s64 = 2872;
	// addis r11,r7,2
	ctx.r11.s64 = ctx.r7.s64 + 131072;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,-8008
	ctx.r11.s64 = ctx.r11.s64 + -8008;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r27,2588(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2588);
	// lwz r26,2592(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2592);
	// bl 0x825a8b10
	ctx.lr = 0x8222A450;
	sub_825A8B10(ctx, base);
	// lis r6,0
	ctx.r6.s64 = 0;
	// stw r27,2588(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2588, ctx.r27.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r26,2592(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2592, ctx.r26.u32);
	// ori r5,r6,35528
	ctx.r5.u64 = ctx.r6.u64 | 35528;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stwx r11,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r11.u32);
	// bl 0x8214fb10
	ctx.lr = 0x8222A478;
	sub_8214FB10(ctx, base);
	// lis r4,0
	ctx.r4.s64 = 0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r3,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r3.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// ori r9,r4,35652
	ctx.r9.u64 = ctx.r4.u64 | 35652;
	// ori r8,r11,35656
	ctx.r8.u64 = ctx.r11.u64 | 35656;
	// clrlwi r7,r28,16
	ctx.r7.u64 = ctx.r28.u32 & 0xFFFF;
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// stw r7,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r7.u32);
	// stwx r3,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r3.u32);
	// stfs f0,2252(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2252, temp.u32);
	// stfsx f0,r31,r8
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227ae18
	ctx.lr = 0x8222A4B0;
	sub_8227AE18(ctx, base);
	// li r6,17
	ctx.r6.s64 = 17;
	// stw r31,316(r29)
	PPC_STORE_U32(ctx.r29.u32 + 316, ctx.r31.u32);
	// stb r6,345(r29)
	PPC_STORE_U8(ctx.r29.u32 + 345, ctx.r6.u8);
	// bl 0x8228ac60
	ctx.lr = 0x8222A4C0;
	sub_8228AC60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8222a4e8
	if (!ctx.cr6.eq) goto loc_8222A4E8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,22440
	ctx.r6.s64 = ctx.r11.s64 + 22440;
	// addi r3,r10,22272
	ctx.r3.s64 = ctx.r10.s64 + 22272;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,694
	ctx.r4.s64 = 694;
	// bl 0x8229a700
	ctx.lr = 0x8222A4E8;
	sub_8229A700(ctx, base);
loc_8222A4E8:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r31,324(r29)
	PPC_STORE_U32(ctx.r29.u32 + 324, ctx.r31.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// lfs f0,-8268(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8268);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lwz r3,324(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// bl 0x8234bc58
	ctx.lr = 0x8222A50C;
	sub_8234BC58(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222A518"))) PPC_WEAK_FUNC(sub_8222A518);
PPC_FUNC_IMPL(__imp__sub_8222A518) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8222A520;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,316(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// bl 0x82229958
	ctx.lr = 0x8222A53C;
	sub_82229958(ctx, base);
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r29,r29,-30008
	ctx.r29.s64 = ctx.r29.s64 + -30008;
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,132
	ctx.r5.s64 = 132;
	// rlwinm r28,r10,0,30,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// bl 0x825a8c70
	ctx.lr = 0x8222A560;
	sub_825A8C70(ctx, base);
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r26,272(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// ori r27,r9,35904
	ctx.r27.u64 = ctx.r9.u64 | 35904;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8222A57C;
	sub_825A8B10(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,132
	ctx.r5.s64 = 132;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8222A58C;
	sub_825A8C70(ctx, base);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// stw r28,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r28.u32);
	// ori r6,r8,35652
	ctx.r6.u64 = ctx.r8.u64 | 35652;
	// stw r26,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r26.u32);
	// ori r5,r7,35880
	ctx.r5.u64 = ctx.r7.u64 | 35880;
	// li r28,2047
	ctx.r28.s64 = 2047;
	// li r26,1
	ctx.r26.s64 = 1;
	// stw r28,2148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2148, ctx.r28.u32);
	// lis r4,-31946
	ctx.r4.s64 = -2093613056;
	// lwzx r10,r31,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	// addi r3,r30,346
	ctx.r3.s64 = ctx.r30.s64 + 346;
	// stw r28,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r28.u32);
	// addi r11,r4,-4856
	ctx.r11.s64 = ctx.r4.s64 + -4856;
	// stwx r28,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r28.u32);
	// stw r10,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r10.u32);
	// stw r28,148(r30)
	PPC_STORE_U32(ctx.r30.u32 + 148, ctx.r28.u32);
	// sth r28,144(r30)
	PPC_STORE_U16(ctx.r30.u32 + 144, ctx.r28.u16);
	// stb r26,341(r30)
	PPC_STORE_U8(ctx.r30.u32 + 341, ctx.r26.u8);
	// lhz r4,192(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 192);
	// bl 0x822afad8
	ctx.lr = 0x8222A5E0;
	sub_822AFAD8(ctx, base);
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// lis r8,641
	ctx.r8.s64 = 42008576;
	// addi r7,r9,25876
	ctx.r7.s64 = ctx.r9.s64 + 25876;
	// ori r5,r8,49169
	ctx.r5.u64 = ctx.r8.u64 | 49169;
	// lis r6,512
	ctx.r6.s64 = 33554432;
	// li r4,3072
	ctx.r4.s64 = 3072;
	// stw r5,364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 364, ctx.r5.u32);
	// stw r6,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r6.u32);
	// lis r3,-32162
	ctx.r3.s64 = -2107768832;
	// stw r4,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r4.u32);
	// lfs f0,25876(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 25876);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,232(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 232, temp.u32);
	// addi r11,r3,25888
	ctx.r11.s64 = ctx.r3.s64 + 25888;
	// lfs f0,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,236(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 236, temp.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lfs f0,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// li r9,60
	ctx.r9.s64 = 60;
	// stfs f0,240(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 240, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,25888(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 25888);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stfs f0,244(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 244, temp.u32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// stfs f0,248(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 248, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,252(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 252, temp.u32);
	// stw r9,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r9.u32);
	// lfs f0,11060(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11060);
	ctx.f0.f64 = double(temp.f32);
	// lwz r5,376(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stfs f0,300(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// stw r29,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r29.u32);
	// lfs f0,-8748(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8748);
	ctx.f0.f64 = double(temp.f32);
	// stw r29,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r29.u32);
	// lfs f13,-8444(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8444);
	ctx.f13.f64 = double(temp.f32);
	// stw r29,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r29.u32);
	// lfs f31,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// stfs f31,316(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 316, temp.u32);
	// stw r28,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r28.u32);
	// stfs f0,2692(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2692, temp.u32);
	// stw r5,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r5.u32);
	// stfs f13,2696(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2696, temp.u32);
	// stw r5,380(r30)
	PPC_STORE_U32(ctx.r30.u32 + 380, ctx.r5.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227b668
	ctx.lr = 0x8222A6A4;
	sub_8227B668(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lis r3,-32048
	ctx.r3.s64 = -2100297728;
	// stfs f13,36(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// addis r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 65536;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// addi r25,r3,25224
	ctx.r25.s64 = ctx.r3.s64 + 25224;
	// stfs f12,40(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// addi r4,r4,-30004
	ctx.r4.s64 = ctx.r4.s64 + -30004;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// ori r10,r11,1024
	ctx.r10.u64 = ctx.r11.u64 | 1024;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// lwz r11,25224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 25224);
	// subf r9,r11,r31
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// divw r3,r9,r27
	ctx.r3.s32 = PPCDivide(ctx.r9.s32, ctx.r27.s32);
	// bl 0x822c2288
	ctx.lr = 0x8222A6EC;
	sub_822C2288(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82229b78
	ctx.lr = 0x8222A6F8;
	sub_82229B78(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c5498
	ctx.lr = 0x8222A700;
	sub_822C5498(ctx, base);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r4,r8,35744
	ctx.r4.u64 = ctx.r8.u64 | 35744;
	// ori r24,r3,35868
	ctx.r24.u64 = ctx.r3.u64 | 35868;
	// ori r8,r6,35816
	ctx.r8.u64 = ctx.r6.u64 | 35816;
	// li r6,100
	ctx.r6.s64 = 100;
	// lis r3,-32074
	ctx.r3.s64 = -2102001664;
	// lis r7,0
	ctx.r7.s64 = 0;
	// stw r6,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r6.u32);
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,-13224
	ctx.r3.s64 = ctx.r3.s64 + -13224;
	// ori r9,r7,35684
	ctx.r9.u64 = ctx.r7.u64 | 35684;
	// addis r6,r31,1
	ctx.r6.s64 = ctx.r31.s64 + 65536;
	// ori r7,r5,35845
	ctx.r7.u64 = ctx.r5.u64 | 35845;
	// addis r27,r31,1
	ctx.r27.s64 = ctx.r31.s64 + 65536;
	// li r11,664
	ctx.r11.s64 = 664;
	// subf r3,r3,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r3.s64;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r6,r6,-29688
	ctx.r6.s64 = ctx.r6.s64 + -29688;
	// addi r27,r27,-29680
	ctx.r27.s64 = ctx.r27.s64 + -29680;
	// lwz r23,12(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// divw r3,r3,r11
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r11.s32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// ori r23,r23,256
	ctx.r23.u64 = ctx.r23.u64 | 256;
	// ori r5,r5,35864
	ctx.r5.u64 = ctx.r5.u64 | 35864;
	// stw r23,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r23.u32);
	// lwz r11,56(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 56);
	// stwx r11,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r11.u32);
	// stwx r29,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r29.u32);
	// stwx r28,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r28.u32);
	// stbx r26,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r26.u8);
	// stw r10,44(r25)
	PPC_STORE_U32(ctx.r25.u32 + 44, ctx.r10.u32);
	// stfs f31,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// stfs f31,4(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// stfs f31,0(r27)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// stfs f31,4(r27)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r27.u32 + 4, temp.u32);
	// stwx r29,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r29.u32);
	// stwx r29,r31,r24
	PPC_STORE_U32(ctx.r31.u32 + ctx.r24.u32, ctx.r29.u32);
	// lwz r11,56(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 56);
	// addi r11,r11,-200
	ctx.r11.s64 = ctx.r11.s64 + -200;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822282e8
	ctx.lr = 0x8222A7AC;
	sub_822282E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8214c188
	ctx.lr = 0x8222A7C0;
	sub_8214C188(ctx, base);
	// lfs f11,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,284(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 284, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f10,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,288(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 288, temp.u32);
	// lfs f9,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,292(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 292, temp.u32);
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// lfs f8,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,20(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lfs f7,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,24(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lfs f6,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,28(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// bl 0x822c5498
	ctx.lr = 0x8222A7FC;
	sub_822C5498(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82227600
	ctx.lr = 0x8222A804;
	sub_82227600(ctx, base);
	// stw r29,44(r25)
	PPC_STORE_U32(ctx.r25.u32 + 44, ctx.r29.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214c188
	ctx.lr = 0x8222A81C;
	sub_8214C188(ctx, base);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222A828"))) PPC_WEAK_FUNC(sub_8222A828);
PPC_FUNC_IMPL(__imp__sub_8222A828) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222A830;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// lis r29,1
	ctx.r29.s64 = 65536;
	// lwz r8,308(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 308);
	// addi r11,r7,-13224
	ctx.r11.s64 = ctx.r7.s64 + -13224;
	// mulli r8,r8,664
	ctx.r8.s64 = ctx.r8.s64 * 664;
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64;
	// ori r11,r29,34463
	ctx.r11.u64 = ctx.r29.u64 | 34463;
	// stw r11,380(r30)
	PPC_STORE_U32(ctx.r30.u32 + 380, ctx.r11.u32);
	// lbz r8,341(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8222a89c
	if (ctx.cr6.eq) goto loc_8222A89C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82232ef8
	ctx.lr = 0x8222A89C;
	sub_82232EF8(ctx, base);
loc_8222A89C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222A8A4"))) PPC_WEAK_FUNC(sub_8222A8A4);
PPC_FUNC_IMPL(__imp__sub_8222A8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222A8A8"))) PPC_WEAK_FUNC(sub_8222A8A8);
PPC_FUNC_IMPL(__imp__sub_8222A8A8) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwz r10,308(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// addi r9,r9,-13224
	ctx.r9.s64 = ctx.r9.s64 + -13224;
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// ori r10,r4,34463
	ctx.r10.u64 = ctx.r4.u64 | 34463;
	// stw r10,380(r11)
	PPC_STORE_U32(ctx.r11.u32 + 380, ctx.r10.u32);
	// lbz r9,341(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 341);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8222a920
	if (ctx.cr6.eq) goto loc_8222A920;
	// lwz r4,212(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// addi r7,r11,284
	ctx.r7.s64 = ctx.r11.s64 + 284;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r4,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// bl 0x82232ef8
	ctx.lr = 0x8222A920;
	sub_82232EF8(ctx, base);
loc_8222A920:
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

__attribute__((alias("__imp__sub_8222A934"))) PPC_WEAK_FUNC(sub_8222A934);
PPC_FUNC_IMPL(__imp__sub_8222A934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222A938"))) PPC_WEAK_FUNC(sub_8222A938);
PPC_FUNC_IMPL(__imp__sub_8222A938) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222A940;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// bl 0x82229d08
	ctx.lr = 0x8222A954;
	sub_82229D08(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// ori r29,r11,35752
	ctx.r29.u64 = ctx.r11.u64 | 35752;
	// lwzx r31,r10,r29
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8222a9d4
	if (!ctx.cr6.eq) goto loc_8222A9D4;
	// bl 0x8227aff0
	ctx.lr = 0x8222A970;
	sub_8227AFF0(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// li r7,8320
	ctx.r7.s64 = 8320;
	// stwx r3,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r3.u32);
	// li r6,19
	ctx.r6.s64 = 19;
	// lwz r5,316(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lfs f0,-8536(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8536);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r31,r5,r29
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r29.u32);
	// stfs f0,232(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f0,236(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// ori r4,r8,34463
	ctx.r4.u64 = ctx.r8.u64 | 34463;
	// stfs f0,240(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,10308(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 10308);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,244(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f13,248(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f13,252(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// stw r7,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r7.u32);
	// lhz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// stw r11,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// stb r6,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r6.u8);
	// stw r4,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r4.u32);
	// stb r3,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r3.u8);
loc_8222A9D4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x8222A9E0;
	sub_8227B668(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x8222A9E8;
	sub_822C5498(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222A9F0"))) PPC_WEAK_FUNC(sub_8222A9F0);
PPC_FUNC_IMPL(__imp__sub_8222A9F0) {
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
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r31,r11,35752
	ctx.r31.u64 = ctx.r11.u64 | 35752;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222aa30
	if (ctx.cr6.eq) goto loc_8222AA30;
	// bl 0x8227c8f0
	ctx.lr = 0x8222AA24;
	sub_8227C8F0(ctx, base);
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r11,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u32);
loc_8222AA30:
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

__attribute__((alias("__imp__sub_8222AA48"))) PPC_WEAK_FUNC(sub_8222AA48);
PPC_FUNC_IMPL(__imp__sub_8222AA48) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,148(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// cmplwi cr6,r11,2047
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 2047, ctx.xer);
	// beq cr6,0x8222aa80
	if (ctx.cr6.eq) goto loc_8222AA80;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x8222ab10
	goto loc_8222AB10;
loc_8222AA80:
	// bl 0x8227aff0
	ctx.lr = 0x8222AA84;
	sub_8227AFF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// li r7,19
	ctx.r7.s64 = 19;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// ori r6,r8,34463
	ctx.r6.u64 = ctx.r8.u64 | 34463;
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// lfs f0,232(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 232);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,232(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// lfs f13,236(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 236);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,236(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// lfs f12,240(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 240);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,240(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// lfs f11,244(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 244);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,244(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// lfs f10,248(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,248(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// lfs f9,252(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,252(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lhz r5,140(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lhz r4,140(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// stb r11,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r11.u8);
	// stw r4,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r4.u32);
	// stb r7,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r7.u8);
	// stw r6,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r6.u32);
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// stw r3,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r3.u32);
	// stw r5,148(r30)
	PPC_STORE_U32(ctx.r30.u32 + 148, ctx.r5.u32);
	// lhz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r11,132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 132, ctx.r11.u32);
loc_8222AB10:
	// addi r4,r30,284
	ctx.r4.s64 = ctx.r30.s64 + 284;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x8222AB1C;
	sub_8227B668(ctx, base);
	// addi r4,r30,296
	ctx.r4.s64 = ctx.r30.s64 + 296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x8222AB28;
	sub_8227B6C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x8222AB30;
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

__attribute__((alias("__imp__sub_8222AB48"))) PPC_WEAK_FUNC(sub_8222AB48);
PPC_FUNC_IMPL(__imp__sub_8222AB48) {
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
	// lbz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222ab98
	if (ctx.cr6.eq) goto loc_8222AB98;
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmpwi cr6,r11,2047
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2047, ctx.xer);
	// beq cr6,0x8222ab98
	if (ctx.cr6.eq) goto loc_8222AB98;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x8222AB88;
	sub_8227C8F0(ctx, base);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r11,2047
	ctx.r11.s64 = 2047;
	// stw r11,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r11.u32);
	// stw r11,132(r9)
	PPC_STORE_U32(ctx.r9.u32 + 132, ctx.r11.u32);
loc_8222AB98:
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

__attribute__((alias("__imp__sub_8222ABAC"))) PPC_WEAK_FUNC(sub_8222ABAC);
PPC_FUNC_IMPL(__imp__sub_8222ABAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222ABB0"))) PPC_WEAK_FUNC(sub_8222ABB0);
PPC_FUNC_IMPL(__imp__sub_8222ABB0) {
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
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r31,0(r13)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// ori r8,r10,35904
	ctx.r8.u64 = ctx.r10.u64 | 35904;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mullw r10,r3,r8
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r8.s32);
	// lwz r11,25224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25224);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ori r7,r9,35528
	ctx.r7.u64 = ctx.r9.u64 | 35528;
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// li r30,16
	ctx.r30.s64 = 16;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r11,r5,-29048
	ctx.r11.s64 = ctx.r5.s64 + -29048;
	// stwx r4,r6,r7
	PPC_STORE_U32(ctx.r6.u32 + ctx.r7.u32, ctx.r4.u32);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// stwx r11,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r11.u32);
	// mulli r11,r3,664
	ctx.r11.s64 = ctx.r3.s64 * 664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8222a518
	ctx.lr = 0x8222AC14;
	sub_8222A518(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r9,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222AC34"))) PPC_WEAK_FUNC(sub_8222AC34);
PPC_FUNC_IMPL(__imp__sub_8222AC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222AC38"))) PPC_WEAK_FUNC(sub_8222AC38);
PPC_FUNC_IMPL(__imp__sub_8222AC38) {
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
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r11,22560
	ctx.r3.s64 = ctx.r11.s64 + 22560;
	// bl 0x822eba78
	ctx.lr = 0x8222AC54;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8222AC58;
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

__attribute__((alias("__imp__sub_8222AC68"))) PPC_WEAK_FUNC(sub_8222AC68);
PPC_FUNC_IMPL(__imp__sub_8222AC68) {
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
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// ori r8,r10,35904
	ctx.r8.u64 = ctx.r10.u64 | 35904;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// lwz r11,25224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25224);
	// subf r7,r11,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r11.s64;
	// li r3,0
	ctx.r3.s64 = 0;
	// divw r6,r7,r8
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// mulli r11,r6,664
	ctx.r11.s64 = ctx.r6.s64 * 664;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822bc9b8
	ctx.lr = 0x8222ACA8;
	sub_822BC9B8(ctx, base);
	// bl 0x82258220
	ctx.lr = 0x8222ACAC;
	sub_82258220(ctx, base);
	// stw r3,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_8222ACC4"))) PPC_WEAK_FUNC(sub_8222ACC4);
PPC_FUNC_IMPL(__imp__sub_8222ACC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222ACC8"))) PPC_WEAK_FUNC(sub_8222ACC8);
PPC_FUNC_IMPL(__imp__sub_8222ACC8) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// ori r8,r10,35904
	ctx.r8.u64 = ctx.r10.u64 | 35904;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// lwz r11,25224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25224);
	// subf r7,r11,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r11.s64;
	// divw r6,r7,r8
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// mulli r11,r6,664
	ctx.r11.s64 = ctx.r6.s64 * 664;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222ad24
	if (!ctx.cr6.eq) goto loc_8222AD24;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b8230
	ctx.lr = 0x8222AD14;
	sub_822B8230(ctx, base);
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8222AD24:
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// bgt cr6,0x8222ad44
	if (ctx.cr6.gt) goto loc_8222AD44;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,68
	ctx.r3.s64 = ctx.r11.s64 + 68;
	// bl 0x822c2f30
	ctx.lr = 0x8222AD3C;
	sub_822C2F30(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b8230
	ctx.lr = 0x8222AD44;
	sub_822B8230(ctx, base);
loc_8222AD44:
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222AD54"))) PPC_WEAK_FUNC(sub_8222AD54);
PPC_FUNC_IMPL(__imp__sub_8222AD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222AD58"))) PPC_WEAK_FUNC(sub_8222AD58);
PPC_FUNC_IMPL(__imp__sub_8222AD58) {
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
	// lwz r3,2756(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2756);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222ad78
	if (ctx.cr6.eq) goto loc_8222AD78;
	// bl 0x822ecbd0
	ctx.lr = 0x8222AD74;
	sub_822ECBD0(ctx, base);
	// bl 0x822b8230
	ctx.lr = 0x8222AD78;
	sub_822B8230(ctx, base);
loc_8222AD78:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222AD88"))) PPC_WEAK_FUNC(sub_8222AD88);
PPC_FUNC_IMPL(__imp__sub_8222AD88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222AD90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r30,r11,22500
	ctx.r30.s64 = ctx.r11.s64 + 22500;
	// lwz r4,22500(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22500);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8222add8
	if (ctx.cr6.eq) goto loc_8222ADD8;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,20
	ctx.r29.s64 = 20;
loc_8222ADB0:
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// li r3,0
	ctx.r3.s64 = 0;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// ori r5,r10,49152
	ctx.r5.u64 = ctx.r10.u64 | 49152;
	// bl 0x822b46f0
	ctx.lr = 0x8222ADC4;
	sub_822B46F0(ctx, base);
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8222adb0
	if (!ctx.cr6.eq) goto loc_8222ADB0;
loc_8222ADD8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222ADE0"))) PPC_WEAK_FUNC(sub_8222ADE0);
PPC_FUNC_IMPL(__imp__sub_8222ADE0) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,22500
	ctx.r10.s64 = ctx.r10.s64 + 22500;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222ae0c
	if (ctx.cr6.eq) goto loc_8222AE0C;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	return;
loc_8222AE0C:
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r4,8(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// b 0x82276d00
	sub_82276D00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222AE18"))) PPC_WEAK_FUNC(sub_8222AE18);
PPC_FUNC_IMPL(__imp__sub_8222AE18) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,22500
	ctx.r10.s64 = ctx.r10.s64 + 22500;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222ae44
	if (ctx.cr6.eq) goto loc_8222AE44;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	return;
loc_8222AE44:
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r4,8(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// b 0x82276e78
	sub_82276E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222AE50"))) PPC_WEAK_FUNC(sub_8222AE50);
PPC_FUNC_IMPL(__imp__sub_8222AE50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8222AE58;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// bl 0x82160a70
	ctx.lr = 0x8222AE70;
	sub_82160A70(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222AE7C;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
loc_8222AE84:
	// lwz r11,656(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 656);
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// addi r9,r11,96
	ctx.r9.s64 = ctx.r11.s64 + 96;
	// lwz r8,648(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 648);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// subf. r5,r6,r8
	ctx.r5.s64 = ctx.r8.s64 - ctx.r6.s64;
	ctx.cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble 0x8222aeb8
	if (!ctx.cr0.gt) goto loc_8222AEB8;
	// cntlzw r11,r27
	ctx.r11.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rlwinm r6,r11,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82237f00
	ctx.lr = 0x8222AEB8;
	sub_82237F00(ctx, base);
loc_8222AEB8:
	// lwz r31,1304(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1304);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222AEC4;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x8222af0c
	if (ctx.cr6.eq) goto loc_8222AF0C;
	// cmpw cr6,r31,r25
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r25.s32, ctx.xer);
	// beq cr6,0x8222af0c
	if (ctx.cr6.eq) goto loc_8222AF0C;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x8222af0c
	if (ctx.cr6.lt) goto loc_8222AF0C;
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r9,r31,27
	ctx.r9.u64 = ctx.r31.u32 & 0x1F;
	// addi r8,r11,480
	ctx.r8.s64 = ctx.r11.s64 + 480;
	// slw r7,r26,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r6,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// and r4,r7,r5
	ctx.r4.u64 = ctx.r7.u64 & ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8222ae84
	if (!ctx.cr6.eq) goto loc_8222AE84;
loc_8222AF0C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222AF14"))) PPC_WEAK_FUNC(sub_8222AF14);
PPC_FUNC_IMPL(__imp__sub_8222AF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222AF18"))) PPC_WEAK_FUNC(sub_8222AF18);
PPC_FUNC_IMPL(__imp__sub_8222AF18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222AF20;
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
	// bne cr6,0x8222af68
	if (!ctx.cr6.eq) goto loc_8222AF68;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222af78
	if (!ctx.cr6.eq) goto loc_8222AF78;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222AF60;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222AF64;
	sub_822B8740(ctx, base);
	// b 0x8222af78
	goto loc_8222AF78;
loc_8222AF68:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222AF74;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222AF78:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222AF80;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222AF88;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222AF94;
	sub_8224D760(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r10,r31,27
	ctx.r10.u64 = ctx.r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r5,r7,r3
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// and r11,r6,r5
	ctx.r11.u64 = ctx.r6.u64 & ctx.r5.u64;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r29,r9,1
	ctx.r29.u64 = ctx.r9.u64 ^ 1;
	// bl 0x8227e6d8
	ctx.lr = 0x8222AFCC;
	sub_8227E6D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222AFD4;
	sub_82160A18(ctx, base);
	// lwz r8,172(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r8,12
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 12, ctx.xer);
	// beq cr6,0x8222aff0
	if (ctx.cr6.eq) goto loc_8222AFF0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8222ae50
	ctx.lr = 0x8222AFF0;
	sub_8222AE50(ctx, base);
loc_8222AFF0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222AFF8"))) PPC_WEAK_FUNC(sub_8222AFF8);
PPC_FUNC_IMPL(__imp__sub_8222AFF8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222B000;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222b04c
	if (!ctx.cr6.eq) goto loc_8222B04C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b05c
	if (!ctx.cr6.eq) goto loc_8222B05C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B044;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B048;
	sub_822B8740(ctx, base);
	// b 0x8222b05c
	goto loc_8222B05C;
loc_8222B04C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B058;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B05C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222B064;
	sub_822BC9B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222B06C;
	sub_8227E5B0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222B078;
	sub_8224D760(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222B080;
	sub_82160A18(ctx, base);
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// bne cr6,0x8222b090
	if (!ctx.cr6.eq) goto loc_8222B090;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222B090:
	// clrlwi r5,r29,24
	ctx.r5.u64 = ctx.r29.u32 & 0xFF;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82163cb0
	ctx.lr = 0x8222B0A0;
	sub_82163CB0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B0A8"))) PPC_WEAK_FUNC(sub_8222B0A8);
PPC_FUNC_IMPL(__imp__sub_8222B0A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222B0B0;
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
	// bne cr6,0x8222b0f8
	if (!ctx.cr6.eq) goto loc_8222B0F8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b108
	if (!ctx.cr6.eq) goto loc_8222B108;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B0F0;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B0F4;
	sub_822B8740(ctx, base);
	// b 0x8222b108
	goto loc_8222B108;
loc_8222B0F8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B104;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B108:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222B110;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222B118;
	sub_8227E5B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222B124;
	sub_8224D760(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x8227e6d8
	ctx.lr = 0x8222B130;
	sub_8227E6D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B138"))) PPC_WEAK_FUNC(sub_8222B138);
PPC_FUNC_IMPL(__imp__sub_8222B138) {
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
	// bne cr6,0x8222b190
	if (!ctx.cr6.eq) goto loc_8222B190;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b1a0
	if (!ctx.cr6.eq) goto loc_8222B1A0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B188;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B18C;
	sub_822B8740(ctx, base);
	// b 0x8222b1a0
	goto loc_8222B1A0;
loc_8222B190:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B19C;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222B1A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,316(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// bl 0x82167440
	ctx.lr = 0x8222B1AC;
	sub_82167440(ctx, base);
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r11,240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 240, ctx.r11.u32);
	// bl 0x82160a70
	ctx.lr = 0x8222B1C0;
	sub_82160A70(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x8222b1fc
	if (!ctx.cr6.gt) goto loc_8222B1FC;
loc_8222B1C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160da8
	ctx.lr = 0x8222B1D0;
	sub_82160DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222b1ec
	if (!ctx.cr6.eq) goto loc_8222B1EC;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82163cb0
	ctx.lr = 0x8222B1EC;
	sub_82163CB0(ctx, base);
loc_8222B1EC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x82160a70
	ctx.lr = 0x8222B1F4;
	sub_82160A70(ctx, base);
	// cmplw cr6,r31,r3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x8222b1c8
	if (ctx.cr6.lt) goto loc_8222B1C8;
loc_8222B1FC:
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

__attribute__((alias("__imp__sub_8222B214"))) PPC_WEAK_FUNC(sub_8222B214);
PPC_FUNC_IMPL(__imp__sub_8222B214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B218"))) PPC_WEAK_FUNC(sub_8222B218);
PPC_FUNC_IMPL(__imp__sub_8222B218) {
	PPC_FUNC_PROLOGUE();
	// b 0x8222b138
	sub_8222B138(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B21C"))) PPC_WEAK_FUNC(sub_8222B21C);
PPC_FUNC_IMPL(__imp__sub_8222B21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B220"))) PPC_WEAK_FUNC(sub_8222B220);
PPC_FUNC_IMPL(__imp__sub_8222B220) {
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
	// bne cr6,0x8222b274
	if (!ctx.cr6.eq) goto loc_8222B274;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b284
	if (!ctx.cr6.eq) goto loc_8222B284;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B26C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B270;
	sub_822B8740(ctx, base);
	// b 0x8222b284
	goto loc_8222B284;
loc_8222B274:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B280;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B284:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r3,240(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222b2a0
	if (ctx.cr6.eq) goto loc_8222B2A0;
	// bl 0x82160a18
	ctx.lr = 0x8222B298;
	sub_82160A18(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8222b2a8
	goto loc_8222B2A8;
loc_8222B2A0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,8760
	ctx.r3.s64 = ctx.r11.s64 + 8760;
loc_8222B2A8:
	// bl 0x822b8230
	ctx.lr = 0x8222B2AC;
	sub_822B8230(ctx, base);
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

__attribute__((alias("__imp__sub_8222B2C0"))) PPC_WEAK_FUNC(sub_8222B2C0);
PPC_FUNC_IMPL(__imp__sub_8222B2C0) {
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
	// bne cr6,0x8222b314
	if (!ctx.cr6.eq) goto loc_8222B314;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b324
	if (!ctx.cr6.eq) goto loc_8222B324;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B30C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B310;
	sub_822B8740(ctx, base);
	// b 0x8222b324
	goto loc_8222B324;
loc_8222B314:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B320;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B324:
	// lwz r31,316(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bgt cr6,0x8222b33c
	if (ctx.cr6.gt) goto loc_8222B33C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8222b350
	goto loc_8222B350;
loc_8222B33C:
	// lwz r3,240(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// bl 0x82161890
	ctx.lr = 0x8222B344;
	sub_82161890(ctx, base);
	// addi r11,r3,224
	ctx.r11.s64 = ctx.r3.s64 + 224;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
loc_8222B350:
	// bl 0x822b7f58
	ctx.lr = 0x8222B354;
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

__attribute__((alias("__imp__sub_8222B368"))) PPC_WEAK_FUNC(sub_8222B368);
PPC_FUNC_IMPL(__imp__sub_8222B368) {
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
	// bne cr6,0x8222b3bc
	if (!ctx.cr6.eq) goto loc_8222B3BC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b3cc
	if (!ctx.cr6.eq) goto loc_8222B3CC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B3B4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B3B8;
	sub_822B8740(ctx, base);
	// b 0x8222b3cc
	goto loc_8222B3CC;
loc_8222B3BC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B3C8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B3CC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r3,236(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 236);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8222b3e8
	if (!ctx.cr6.gt) goto loc_8222B3E8;
	// bl 0x82160a18
	ctx.lr = 0x8222B3E0;
	sub_82160A18(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8222b3f0
	goto loc_8222B3F0;
loc_8222B3E8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,8760
	ctx.r3.s64 = ctx.r11.s64 + 8760;
loc_8222B3F0:
	// bl 0x822b8230
	ctx.lr = 0x8222B3F4;
	sub_822B8230(ctx, base);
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

__attribute__((alias("__imp__sub_8222B408"))) PPC_WEAK_FUNC(sub_8222B408);
PPC_FUNC_IMPL(__imp__sub_8222B408) {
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
	// bne cr6,0x8222b45c
	if (!ctx.cr6.eq) goto loc_8222B45C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b46c
	if (!ctx.cr6.eq) goto loc_8222B46C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B454;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B458;
	sub_822B8740(ctx, base);
	// b 0x8222b46c
	goto loc_8222B46C;
loc_8222B45C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B468;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B46C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r3,2576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2576);
	// bl 0x822b7f58
	ctx.lr = 0x8222B478;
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

__attribute__((alias("__imp__sub_8222B48C"))) PPC_WEAK_FUNC(sub_8222B48C);
PPC_FUNC_IMPL(__imp__sub_8222B48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B490"))) PPC_WEAK_FUNC(sub_8222B490);
PPC_FUNC_IMPL(__imp__sub_8222B490) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222B498;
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
	// bne cr6,0x8222b4e0
	if (!ctx.cr6.eq) goto loc_8222B4E0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222b4f0
	if (!ctx.cr6.eq) goto loc_8222B4F0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B4D8;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B4DC;
	sub_822B8740(ctx, base);
	// b 0x8222b4f0
	goto loc_8222B4F0;
loc_8222B4E0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B4EC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B4F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222B4F8;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82160a80
	ctx.lr = 0x8222B500;
	sub_82160A80(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222B50C;
	sub_8224D760(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8222b544
	if (ctx.cr6.eq) goto loc_8222B544;
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// clrlwi r9,r30,27
	ctx.r9.u64 = ctx.r30.u32 & 0x1F;
	// addi r8,r11,480
	ctx.r8.s64 = ctx.r11.s64 + 480;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r5,r7,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r4,r6,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// and r3,r4,r5
	ctx.r3.u64 = ctx.r4.u64 & ctx.r5.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8222b548
	if (!ctx.cr6.eq) goto loc_8222B548;
loc_8222B544:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222B548:
	// bl 0x822b7f58
	ctx.lr = 0x8222B54C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B554"))) PPC_WEAK_FUNC(sub_8222B554);
PPC_FUNC_IMPL(__imp__sub_8222B554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B558"))) PPC_WEAK_FUNC(sub_8222B558);
PPC_FUNC_IMPL(__imp__sub_8222B558) {
	PPC_FUNC_PROLOGUE();
	// b 0x823d1bf8
	sub_823D1BF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B55C"))) PPC_WEAK_FUNC(sub_8222B55C);
PPC_FUNC_IMPL(__imp__sub_8222B55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B560"))) PPC_WEAK_FUNC(sub_8222B560);
PPC_FUNC_IMPL(__imp__sub_8222B560) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222B568;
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
	// lhz r29,148(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// bne cr6,0x8222b5b4
	if (!ctx.cr6.eq) goto loc_8222B5B4;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222b5c4
	if (!ctx.cr6.eq) goto loc_8222B5C4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B5AC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B5B0;
	sub_822B8740(ctx, base);
	// b 0x8222b5c4
	goto loc_8222B5C4;
loc_8222B5B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B5C0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B5C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222B5CC;
	sub_822BC9B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222B5D4;
	sub_8227E5B0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222B5E0;
	sub_8224D760(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160da8
	ctx.lr = 0x8222B5E8;
	sub_82160DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222b608
	if (ctx.cr6.eq) goto loc_8222B608;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,21256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21256);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8222b634
	if (ctx.cr6.eq) goto loc_8222B634;
loc_8222B608:
	// lwz r31,316(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222b644
	if (ctx.cr6.eq) goto loc_8222B644;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160da8
	ctx.lr = 0x8222B624;
	sub_82160DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222b634
	if (ctx.cr6.eq) goto loc_8222B634;
	// bl 0x823d1bf8
	ctx.lr = 0x8222B634;
	sub_823D1BF8(ctx, base);
loc_8222B634:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x8222B63C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222B644:
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// clrlwi r10,r30,27
	ctx.r10.u64 = ctx.r30.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r5,r7,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// and r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 & ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8222b634
	if (ctx.cr6.eq) goto loc_8222B634;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222B674;
	sub_82160A18(ctx, base);
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// bne cr6,0x8222b698
	if (!ctx.cr6.eq) goto loc_8222B698;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222b698
	if (ctx.cr6.eq) goto loc_8222B698;
	// oris r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 8388608;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_8222B698:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x8227e5d8
	ctx.lr = 0x8222B6A4;
	sub_8227E5D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f58
	ctx.lr = 0x8222B6AC;
	sub_822B7F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B6B4"))) PPC_WEAK_FUNC(sub_8222B6B4);
PPC_FUNC_IMPL(__imp__sub_8222B6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B6B8"))) PPC_WEAK_FUNC(sub_8222B6B8);
PPC_FUNC_IMPL(__imp__sub_8222B6B8) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r3,116(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// bl 0x8227e5d8
	ctx.lr = 0x8222B6D4;
	sub_8227E5D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222B6E4"))) PPC_WEAK_FUNC(sub_8222B6E4);
PPC_FUNC_IMPL(__imp__sub_8222B6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B6E8"))) PPC_WEAK_FUNC(sub_8222B6E8);
PPC_FUNC_IMPL(__imp__sub_8222B6E8) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// addi r3,r11,-26220
	ctx.r3.s64 = ctx.r11.s64 + -26220;
	// bl 0x822eba78
	ctx.lr = 0x8222B704;
	sub_822EBA78(ctx, base);
	// lhz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x822c1f50
	ctx.lr = 0x8222B714;
	sub_822C1F50(ctx, base);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,17492(r9)
	PPC_STORE_U8(ctx.r9.u32 + 17492, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222B730"))) PPC_WEAK_FUNC(sub_8222B730);
PPC_FUNC_IMPL(__imp__sub_8222B730) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// addi r3,r11,-26224
	ctx.r3.s64 = ctx.r11.s64 + -26224;
	// bl 0x822eba78
	ctx.lr = 0x8222B74C;
	sub_822EBA78(ctx, base);
	// lhz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x822c1f50
	ctx.lr = 0x8222B75C;
	sub_822C1F50(ctx, base);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,17492(r9)
	PPC_STORE_U8(ctx.r9.u32 + 17492, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222B778"))) PPC_WEAK_FUNC(sub_8222B778);
PPC_FUNC_IMPL(__imp__sub_8222B778) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222B780;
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
	// lhz r29,148(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// bne cr6,0x8222b7cc
	if (!ctx.cr6.eq) goto loc_8222B7CC;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222b7dc
	if (!ctx.cr6.eq) goto loc_8222B7DC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B7C4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B7C8;
	sub_822B8740(ctx, base);
	// b 0x8222b7dc
	goto loc_8222B7DC;
loc_8222B7CC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B7D8;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222B7DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222B7E4;
	sub_822BC9B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222B7EC;
	sub_8227E5B0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222B7F8;
	sub_8224D760(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r5,316(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r10,r31,27
	ctx.r10.u64 = ctx.r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r4,r7,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// and r3,r4,r6
	ctx.r3.u64 = ctx.r4.u64 & ctx.r6.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222b840
	if (ctx.cr6.eq) goto loc_8222B840;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x8227e618
	ctx.lr = 0x8222B830;
	sub_8227E618(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f58
	ctx.lr = 0x8222B838;
	sub_822B7F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222B840:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x8222B848;
	sub_822B7F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B850"))) PPC_WEAK_FUNC(sub_8222B850);
PPC_FUNC_IMPL(__imp__sub_8222B850) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8222B858;
	__savegprlr_27(ctx, base);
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
	// lhz r28,148(r1)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// bne cr6,0x8222b8a4
	if (!ctx.cr6.eq) goto loc_8222B8A4;
	// clrlwi r4,r28,16
	ctx.r4.u64 = ctx.r28.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222b8b4
	if (!ctx.cr6.eq) goto loc_8222B8B4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B89C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B8A0;
	sub_822B8740(ctx, base);
	// b 0x8222b8b4
	goto loc_8222B8B4;
loc_8222B8A4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B8B0;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222B8B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222B8BC;
	sub_822BC9B8(ctx, base);
	// bl 0x82160b00
	ctx.lr = 0x8222B8C0;
	sub_82160B00(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r27,r11,6240
	ctx.r27.s64 = ctx.r11.s64 + 6240;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222B8D4;
	sub_8227E5B0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222B8E0;
	sub_8224D760(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// clrlwi r10,r31,27
	ctx.r10.u64 = ctx.r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwzx r5,r7,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// and r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 & ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8222b944
	if (ctx.cr6.eq) goto loc_8222B944;
	// lwz r11,2576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2576);
	// cmpw cr6,r11,r29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x8222b934
	if (ctx.cr6.eq) goto loc_8222B934;
	// clrlwi r30,r28,16
	ctx.r30.u64 = ctx.r28.u32 & 0xFFFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227e5d8
	ctx.lr = 0x8222B928;
	sub_8227E5D8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227e658
	ctx.lr = 0x8222B934;
	sub_8227E658(ctx, base);
loc_8222B934:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f58
	ctx.lr = 0x8222B93C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8222B944:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x8222B94C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222B954"))) PPC_WEAK_FUNC(sub_8222B954);
PPC_FUNC_IMPL(__imp__sub_8222B954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222B958"))) PPC_WEAK_FUNC(sub_8222B958);
PPC_FUNC_IMPL(__imp__sub_8222B958) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222B960;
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
	// lhz r29,132(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222b9ac
	if (!ctx.cr6.eq) goto loc_8222B9AC;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222b9bc
	if (!ctx.cr6.eq) goto loc_8222B9BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222B9A4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222B9A8;
	sub_822B8740(ctx, base);
	// b 0x8222b9bc
	goto loc_8222B9BC;
loc_8222B9AC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222B9B8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222B9BC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r3,r10,6240
	ctx.r3.s64 = ctx.r10.s64 + 6240;
	// lwz r30,2576(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2576);
	// bl 0x8227e5b0
	ctx.lr = 0x8222B9D0;
	sub_8227E5B0(ctx, base);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,240(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 240);
	// cmplw cr6,r8,r3
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x8222ba28
	if (!ctx.cr6.eq) goto loc_8222BA28;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// bgt cr6,0x8222ba28
	if (ctx.cr6.gt) goto loc_8222BA28;
	// lis r12,-32221
	ctx.r12.s64 = -2111635456;
	// addi r12,r12,-17916
	ctx.r12.s64 = ctx.r12.s64 + -17916;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8222BA20;
	case 1:
		goto loc_8222BA20;
	case 2:
		goto loc_8222BA20;
	case 3:
		goto loc_8222BA28;
	case 4:
		goto loc_8222BA28;
	case 5:
		goto loc_8222BA20;
	case 6:
		goto loc_8222BA20;
	default:
		return;
	}
	// lwz r17,-17888(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -17888);
	// lwz r17,-17888(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -17888);
	// lwz r17,-17888(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -17888);
	// lwz r17,-17880(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -17880);
	// lwz r17,-17880(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -17880);
	// lwz r17,-17888(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -17888);
	// lwz r17,-17888(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -17888);
loc_8222BA20:
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x8227e698
	ctx.lr = 0x8222BA28;
	sub_8227E698(ctx, base);
loc_8222BA28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222BA30"))) PPC_WEAK_FUNC(sub_8222BA30);
PPC_FUNC_IMPL(__imp__sub_8222BA30) {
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
	// bne cr6,0x8222ba7c
	if (!ctx.cr6.eq) goto loc_8222BA7C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r7,r4,664
	ctx.r7.s64 = ctx.r4.s64 * 664;
	// addi r8,r11,316
	ctx.r8.s64 = ctx.r11.s64 + 316;
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8222ba88
	if (!ctx.cr6.eq) goto loc_8222BA88;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222BA78;
	sub_822EBA78(ctx, base);
	// b 0x8222ba84
	goto loc_8222BA84;
loc_8222BA7C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222BA84:
	// bl 0x822b8740
	ctx.lr = 0x8222BA88;
	sub_822B8740(ctx, base);
loc_8222BA88:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222BA90;
	sub_822BC9B8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8222BAA0"))) PPC_WEAK_FUNC(sub_8222BAA0);
PPC_FUNC_IMPL(__imp__sub_8222BAA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222BAA8;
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
	// bne cr6,0x8222baf0
	if (!ctx.cr6.eq) goto loc_8222BAF0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222bb00
	if (!ctx.cr6.eq) goto loc_8222BB00;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222BAE8;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222BAEC;
	sub_822B8740(ctx, base);
	// b 0x8222bb00
	goto loc_8222BB00;
loc_8222BAF0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222BAFC;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222BB00:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222BB08;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222BB10;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222BB1C;
	sub_8224D760(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r5,316(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r10,r31,27
	ctx.r10.u64 = ctx.r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r4,r7,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// and r3,r4,r6
	ctx.r3.u64 = ctx.r4.u64 & ctx.r6.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222bb58
	if (ctx.cr6.eq) goto loc_8222BB58;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8222ae50
	ctx.lr = 0x8222BB58;
	sub_8222AE50(ctx, base);
loc_8222BB58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222BB60"))) PPC_WEAK_FUNC(sub_8222BB60);
PPC_FUNC_IMPL(__imp__sub_8222BB60) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222BB68;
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
	// bne cr6,0x8222bbb0
	if (!ctx.cr6.eq) goto loc_8222BBB0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222bbc0
	if (!ctx.cr6.eq) goto loc_8222BBC0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222BBA8;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222BBAC;
	sub_822B8740(ctx, base);
	// b 0x8222bbc0
	goto loc_8222BBC0;
loc_8222BBB0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222BBBC;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222BBC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222BBC8;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222BBD0;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222BBDC;
	sub_8224D760(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r5,316(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r10,r31,27
	ctx.r10.u64 = ctx.r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r4,r7,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// and r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222bc40
	if (ctx.cr6.eq) goto loc_8222BC40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222BC10;
	sub_82160A18(ctx, base);
	// lwz r11,656(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 656);
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// addi r8,r11,96
	ctx.r8.s64 = ctx.r11.s64 + 96;
	// lwz r9,668(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 668);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// subf. r5,r6,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r6.s64;
	ctx.cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble 0x8222bc40
	if (!ctx.cr0.gt) goto loc_8222BC40;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82237f00
	ctx.lr = 0x8222BC40;
	sub_82237F00(ctx, base);
loc_8222BC40:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222BC48"))) PPC_WEAK_FUNC(sub_8222BC48);
PPC_FUNC_IMPL(__imp__sub_8222BC48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222BC50;
	__savegprlr_29(ctx, base);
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
	// bne cr6,0x8222bc98
	if (!ctx.cr6.eq) goto loc_8222BC98;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222bca8
	if (!ctx.cr6.eq) goto loc_8222BCA8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222BC90;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222BC94;
	sub_822B8740(ctx, base);
	// b 0x8222bca8
	goto loc_8222BCA8;
loc_8222BC98:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222BCA4;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222BCA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222BCB0;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222BCB8;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222BCC4;
	sub_8224D760(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r5,316(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r10,r31,27
	ctx.r10.u64 = ctx.r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r4,r7,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// and r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222bd6c
	if (ctx.cr6.eq) goto loc_8222BD6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222BCF8;
	sub_82160A18(ctx, base);
	// lwz r10,648(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 648);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// blt cr6,0x8222bd6c
	if (ctx.cr6.lt) goto loc_8222BD6C;
	// lwz r11,656(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 656);
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// addi r8,r11,96
	ctx.r8.s64 = ctx.r11.s64 + 96;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r7,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bge cr6,0x8222bd34
	if (!ctx.cr6.lt) goto loc_8222BD34;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x8222BD2C;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222BD34:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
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
	// fdivs f1,f10,f9
	ctx.f1.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x8222BD64;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222BD6C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x8222BD78;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222BD80"))) PPC_WEAK_FUNC(sub_8222BD80);
PPC_FUNC_IMPL(__imp__sub_8222BD80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222BD88;
	__savegprlr_29(ctx, base);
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
	// bne cr6,0x8222bdd0
	if (!ctx.cr6.eq) goto loc_8222BDD0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222bde0
	if (!ctx.cr6.eq) goto loc_8222BDE0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222BDC8;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222BDCC;
	sub_822B8740(ctx, base);
	// b 0x8222bde0
	goto loc_8222BDE0;
loc_8222BDD0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222BDDC;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8222BDE0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222BDE8;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222BDF0;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222BDFC;
	sub_8224D760(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r5,316(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r10,r31,27
	ctx.r10.u64 = ctx.r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r4,r7,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// and r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222bf10
	if (ctx.cr6.eq) goto loc_8222BF10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222BE30;
	sub_82160A18(ctx, base);
	// lwz r11,1236(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1236);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8222beb0
	if (ctx.cr6.eq) goto loc_8222BEB0;
	// lwz r10,672(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 672);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// blt cr6,0x8222bf10
	if (ctx.cr6.lt) goto loc_8222BF10;
	// lwz r11,664(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 664);
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// addi r8,r11,224
	ctx.r8.s64 = ctx.r11.s64 + 224;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r7,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bge cr6,0x8222be78
	if (!ctx.cr6.lt) goto loc_8222BE78;
loc_8222BE64:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x8222BE70;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222BE78:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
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
	// fdivs f1,f10,f9
	ctx.f1.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x8222BEA8;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222BEB0:
	// lwz r10,668(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 668);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// blt cr6,0x8222bf10
	if (ctx.cr6.lt) goto loc_8222BF10;
	// lwz r11,656(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 656);
	// lwz r9,316(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// addi r8,r11,96
	ctx.r8.s64 = ctx.r11.s64 + 96;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r7,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// blt cr6,0x8222be64
	if (ctx.cr6.lt) goto loc_8222BE64;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fdivs f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 / ctx.f11.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x8222BF08;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222BF10:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x8222BF1C;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222BF24"))) PPC_WEAK_FUNC(sub_8222BF24);
PPC_FUNC_IMPL(__imp__sub_8222BF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222BF28"))) PPC_WEAK_FUNC(sub_8222BF28);
PPC_FUNC_IMPL(__imp__sub_8222BF28) {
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
	// bne cr6,0x8222bf7c
	if (!ctx.cr6.eq) goto loc_8222BF7C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222bf8c
	if (!ctx.cr6.eq) goto loc_8222BF8C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222BF74;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222BF78;
	sub_822B8740(ctx, base);
	// b 0x8222bf8c
	goto loc_8222BF8C;
loc_8222BF7C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222BF88;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222BF8C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8222BF98;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229a30
	ctx.lr = 0x8222BFA4;
	sub_82229A30(ctx, base);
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

__attribute__((alias("__imp__sub_8222BFB8"))) PPC_WEAK_FUNC(sub_8222BFB8);
PPC_FUNC_IMPL(__imp__sub_8222BFB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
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
	// bne cr6,0x8222c00c
	if (!ctx.cr6.eq) goto loc_8222C00C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c01c
	if (!ctx.cr6.eq) goto loc_8222C01C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C004;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C008;
	sub_822B8740(ctx, base);
	// b 0x8222c01c
	goto loc_8222C01C;
loc_8222C00C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C018;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C01C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8222C028;
	sub_822BCBA0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,44(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 44, temp.u32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,48(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 48, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,52(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 52, temp.u32);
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

__attribute__((alias("__imp__sub_8222C058"))) PPC_WEAK_FUNC(sub_8222C058);
PPC_FUNC_IMPL(__imp__sub_8222C058) {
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
	// bne cr6,0x8222c0ac
	if (!ctx.cr6.eq) goto loc_8222C0AC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c0bc
	if (!ctx.cr6.eq) goto loc_8222C0BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C0A4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C0A8;
	sub_822B8740(ctx, base);
	// b 0x8222c0bc
	goto loc_8222C0BC;
loc_8222C0AC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C0B8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C0BC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// bl 0x822b83d8
	ctx.lr = 0x8222C0C8;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_8222C0DC"))) PPC_WEAK_FUNC(sub_8222C0DC);
PPC_FUNC_IMPL(__imp__sub_8222C0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222C0E0"))) PPC_WEAK_FUNC(sub_8222C0E0);
PPC_FUNC_IMPL(__imp__sub_8222C0E0) {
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
	// bne cr6,0x8222c134
	if (!ctx.cr6.eq) goto loc_8222C134;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c144
	if (!ctx.cr6.eq) goto loc_8222C144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C12C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C130;
	sub_822B8740(ctx, base);
	// b 0x8222c144
	goto loc_8222C144;
loc_8222C134:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C140;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C144:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8222C150;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229b78
	ctx.lr = 0x8222C15C;
	sub_82229B78(ctx, base);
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

__attribute__((alias("__imp__sub_8222C170"))) PPC_WEAK_FUNC(sub_8222C170);
PPC_FUNC_IMPL(__imp__sub_8222C170) {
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
	// bne cr6,0x8222c1c8
	if (!ctx.cr6.eq) goto loc_8222C1C8;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// mulli r11,r4,664
	ctx.r11.s64 = ctx.r4.s64 * 664;
	// add r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222c1d8
	if (!ctx.cr6.eq) goto loc_8222C1D8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C1C0;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C1C4;
	sub_822B8740(ctx, base);
	// b 0x8222c1d8
	goto loc_8222C1D8;
loc_8222C1C8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C1D4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C1D8:
	// bl 0x822b7f48
	ctx.lr = 0x8222C1DC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222c208
	if (ctx.cr6.eq) goto loc_8222C208;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222C1EC;
	sub_822BC378(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222c200
	if (ctx.cr6.eq) goto loc_8222C200;
	// ori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 2;
	// b 0x8222c210
	goto loc_8222C210;
loc_8222C200:
	// rlwinm r10,r11,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// b 0x8222c210
	goto loc_8222C210;
loc_8222C208:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// xori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 ^ 2;
loc_8222C210:
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222c230
	if (ctx.cr6.eq) goto loc_8222C230;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,25868
	ctx.r4.s64 = ctx.r11.s64 + 25868;
	// b 0x8222c238
	goto loc_8222C238;
loc_8222C230:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,25844
	ctx.r4.s64 = ctx.r11.s64 + 25844;
loc_8222C238:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25832
	ctx.r3.s64 = ctx.r11.s64 + 25832;
	// bl 0x822eba78
	ctx.lr = 0x8222C244;
	sub_822EBA78(ctx, base);
	// li r10,664
	ctx.r10.s64 = 664;
	// subf r9,r30,r31
	ctx.r9.s64 = ctx.r31.s64 - ctx.r30.s64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// divw r3,r9,r10
	ctx.r3.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// bl 0x822c1f50
	ctx.lr = 0x8222C258;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222C270"))) PPC_WEAK_FUNC(sub_8222C270);
PPC_FUNC_IMPL(__imp__sub_8222C270) {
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
	// bne cr6,0x8222c2c4
	if (!ctx.cr6.eq) goto loc_8222C2C4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c2d4
	if (!ctx.cr6.eq) goto loc_8222C2D4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C2BC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C2C0;
	sub_822B8740(ctx, base);
	// b 0x8222c2d4
	goto loc_8222C2D4;
loc_8222C2C4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C2D0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C2D4:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r3,r11,31,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// bl 0x822b7f58
	ctx.lr = 0x8222C2E0;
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

__attribute__((alias("__imp__sub_8222C2F4"))) PPC_WEAK_FUNC(sub_8222C2F4);
PPC_FUNC_IMPL(__imp__sub_8222C2F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222C2F8"))) PPC_WEAK_FUNC(sub_8222C2F8);
PPC_FUNC_IMPL(__imp__sub_8222C2F8) {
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
	// bne cr6,0x8222c350
	if (!ctx.cr6.eq) goto loc_8222C350;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// mulli r11,r4,664
	ctx.r11.s64 = ctx.r4.s64 * 664;
	// add r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222c360
	if (!ctx.cr6.eq) goto loc_8222C360;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C348;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C34C;
	sub_822B8740(ctx, base);
	// b 0x8222c360
	goto loc_8222C360;
loc_8222C350:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C35C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C360:
	// bl 0x822b7f48
	ctx.lr = 0x8222C364;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222c390
	if (ctx.cr6.eq) goto loc_8222C390;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222C374;
	sub_822BC378(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222c388
	if (ctx.cr6.eq) goto loc_8222C388;
	// ori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 1;
	// b 0x8222c398
	goto loc_8222C398;
loc_8222C388:
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// b 0x8222c398
	goto loc_8222C398;
loc_8222C390:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
loc_8222C398:
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222c3b8
	if (ctx.cr6.eq) goto loc_8222C3B8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,25868
	ctx.r4.s64 = ctx.r11.s64 + 25868;
	// b 0x8222c3c0
	goto loc_8222C3C0;
loc_8222C3B8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,25844
	ctx.r4.s64 = ctx.r11.s64 + 25844;
loc_8222C3C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25832
	ctx.r3.s64 = ctx.r11.s64 + 25832;
	// bl 0x822eba78
	ctx.lr = 0x8222C3CC;
	sub_822EBA78(ctx, base);
	// li r10,664
	ctx.r10.s64 = 664;
	// subf r9,r30,r31
	ctx.r9.s64 = ctx.r31.s64 - ctx.r30.s64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// divw r3,r9,r10
	ctx.r3.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// bl 0x822c1f50
	ctx.lr = 0x8222C3E0;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222C3F8"))) PPC_WEAK_FUNC(sub_8222C3F8);
PPC_FUNC_IMPL(__imp__sub_8222C3F8) {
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
	// bne cr6,0x8222c470
	if (!ctx.cr6.eq) goto loc_8222C470;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c448
	if (!ctx.cr6.eq) goto loc_8222C448;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C444;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C448;
	sub_822B8740(ctx, base);
loc_8222C448:
	// bl 0x822b7f48
	ctx.lr = 0x8222C44C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222c498
	if (ctx.cr6.eq) goto loc_8222C498;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222C45C;
	sub_822BC378(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222c490
	if (ctx.cr6.eq) goto loc_8222C490;
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// b 0x8222c4a0
	goto loc_8222C4A0;
loc_8222C470:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C47C;
	sub_822B8740(ctx, base);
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
loc_8222C490:
	// rlwinm r10,r11,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// b 0x8222c4a0
	goto loc_8222C4A0;
loc_8222C498:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// xori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 ^ 4;
loc_8222C4A0:
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8222C4B8"))) PPC_WEAK_FUNC(sub_8222C4B8);
PPC_FUNC_IMPL(__imp__sub_8222C4B8) {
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
	// bne cr6,0x8222c50c
	if (!ctx.cr6.eq) goto loc_8222C50C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c51c
	if (!ctx.cr6.eq) goto loc_8222C51C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C504;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C508;
	sub_822B8740(ctx, base);
	// b 0x8222c51c
	goto loc_8222C51C;
loc_8222C50C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C518;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C51C:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8222c530
	if (ctx.cr6.eq) goto loc_8222C530;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
loc_8222C530:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8222C538;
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

__attribute__((alias("__imp__sub_8222C54C"))) PPC_WEAK_FUNC(sub_8222C54C);
PPC_FUNC_IMPL(__imp__sub_8222C54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222C550"))) PPC_WEAK_FUNC(sub_8222C550);
PPC_FUNC_IMPL(__imp__sub_8222C550) {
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
	// bne cr6,0x8222c5a4
	if (!ctx.cr6.eq) goto loc_8222C5A4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c5b4
	if (!ctx.cr6.eq) goto loc_8222C5B4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C59C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C5A0;
	sub_822B8740(ctx, base);
	// b 0x8222c5b4
	goto loc_8222C5B4;
loc_8222C5A4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C5B0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C5B4:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822b83d8
	ctx.lr = 0x8222C5C0;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_8222C5D4"))) PPC_WEAK_FUNC(sub_8222C5D4);
PPC_FUNC_IMPL(__imp__sub_8222C5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222C5D8"))) PPC_WEAK_FUNC(sub_8222C5D8);
PPC_FUNC_IMPL(__imp__sub_8222C5D8) {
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
	// bne cr6,0x8222c62c
	if (!ctx.cr6.eq) goto loc_8222C62C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c63c
	if (!ctx.cr6.eq) goto loc_8222C63C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C624;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C628;
	sub_822B8740(ctx, base);
	// b 0x8222c63c
	goto loc_8222C63C;
loc_8222C62C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C638;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C63C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f1,300(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x8222C648;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_8222C65C"))) PPC_WEAK_FUNC(sub_8222C65C);
PPC_FUNC_IMPL(__imp__sub_8222C65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222C660"))) PPC_WEAK_FUNC(sub_8222C660);
PPC_FUNC_IMPL(__imp__sub_8222C660) {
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
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222c6b4
	if (!ctx.cr6.eq) goto loc_8222C6B4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c6c4
	if (!ctx.cr6.eq) goto loc_8222C6C4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C6AC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C6B0;
	sub_822B8740(ctx, base);
	// b 0x8222c6c4
	goto loc_8222C6C4;
loc_8222C6B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C6C0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C6C4:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// ori r8,r11,35556
	ctx.r8.u64 = ctx.r11.u64 | 35556;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// ori r5,r7,35558
	ctx.r5.u64 = ctx.r7.u64 | 35558;
	// lfs f0,20(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lbzx r4,r10,r8
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// extsb r9,r4
	ctx.r9.s64 = ctx.r4.s8;
	// lfs f13,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lbzx r8,r10,r5
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r5.u32);
	// extsb r6,r8
	ctx.r6.s64 = ctx.r8.s8;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f8,80(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// stfs f5,92(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x8222C734;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_8222C748"))) PPC_WEAK_FUNC(sub_8222C748);
PPC_FUNC_IMPL(__imp__sub_8222C748) {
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
	// bne cr6,0x8222c79c
	if (!ctx.cr6.eq) goto loc_8222C79C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c7ac
	if (!ctx.cr6.eq) goto loc_8222C7AC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C794;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C798;
	sub_822B8740(ctx, base);
	// b 0x8222c7ac
	goto loc_8222C7AC;
loc_8222C79C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C7A8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C7AC:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,35688
	ctx.r8.u64 = ctx.r11.u64 | 35688;
	// ori r7,r9,35684
	ctx.r7.u64 = ctx.r9.u64 | 35684;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r5,r6,35676
	ctx.r5.u64 = ctx.r6.u64 | 35676;
	// lwzx r4,r10,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r3,r10,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// or r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 | ctx.r3.u64;
	// lwzx r10,r10,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// or r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 | ctx.r10.u64;
	// rlwinm r8,r9,0,26,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x38;
	// rlwinm r8,r8,0,28,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8222c7f4
	if (!ctx.cr6.eq) goto loc_8222C7F4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222C7F4:
	// bl 0x822b7f58
	ctx.lr = 0x8222C7F8;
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

__attribute__((alias("__imp__sub_8222C80C"))) PPC_WEAK_FUNC(sub_8222C80C);
PPC_FUNC_IMPL(__imp__sub_8222C80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222C810"))) PPC_WEAK_FUNC(sub_8222C810);
PPC_FUNC_IMPL(__imp__sub_8222C810) {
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
	// bne cr6,0x8222c864
	if (!ctx.cr6.eq) goto loc_8222C864;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c874
	if (!ctx.cr6.eq) goto loc_8222C874;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C85C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C860;
	sub_822B8740(ctx, base);
	// b 0x8222c874
	goto loc_8222C874;
loc_8222C864:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C870;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C874:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,35688
	ctx.r8.u64 = ctx.r11.u64 | 35688;
	// ori r7,r9,35676
	ctx.r7.u64 = ctx.r9.u64 | 35676;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lbz r5,12(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// ori r4,r6,35680
	ctx.r4.u64 = ctx.r6.u64 | 35680;
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// clrlwi r9,r5,31
	ctx.r9.u64 = ctx.r5.u32 & 0x1;
	// lwzx r11,r10,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// or r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 | ctx.r11.u64;
	// lwzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// rlwinm r8,r11,22,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8222c8bc
	if (ctx.cr6.eq) goto loc_8222C8BC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8222c8f4
	goto loc_8222C8F4;
loc_8222C8BC:
	// rlwinm r8,r10,23,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x1;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8222c8f0
	if (ctx.cr6.eq) goto loc_8222C8F0;
	// rlwinm r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222c8f0
	if (!ctx.cr6.eq) goto loc_8222C8F0;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222c8f0
	if (!ctx.cr6.eq) goto loc_8222C8F0;
	// rlwinm r11,r10,7,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x1;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222c8f4
	if (ctx.cr6.eq) goto loc_8222C8F4;
loc_8222C8F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222C8F4:
	// bl 0x822b7f58
	ctx.lr = 0x8222C8F8;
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

__attribute__((alias("__imp__sub_8222C90C"))) PPC_WEAK_FUNC(sub_8222C90C);
PPC_FUNC_IMPL(__imp__sub_8222C90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222C910"))) PPC_WEAK_FUNC(sub_8222C910);
PPC_FUNC_IMPL(__imp__sub_8222C910) {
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
	// bne cr6,0x8222c964
	if (!ctx.cr6.eq) goto loc_8222C964;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222c974
	if (!ctx.cr6.eq) goto loc_8222C974;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222C95C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222C960;
	sub_822B8740(ctx, base);
	// b 0x8222c974
	goto loc_8222C974;
loc_8222C964:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222C970;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222C974:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,35688
	ctx.r8.u64 = ctx.r11.u64 | 35688;
	// ori r7,r9,35676
	ctx.r7.u64 = ctx.r9.u64 | 35676;
	// lwzx r6,r10,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r5,r10,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// clrlwi r3,r4,31
	ctx.r3.u64 = ctx.r4.u32 & 0x1;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8222c9a8
	if (!ctx.cr6.eq) goto loc_8222C9A8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222C9A8:
	// bl 0x822b7f58
	ctx.lr = 0x8222C9AC;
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

__attribute__((alias("__imp__sub_8222C9C0"))) PPC_WEAK_FUNC(sub_8222C9C0);
PPC_FUNC_IMPL(__imp__sub_8222C9C0) {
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
	// bne cr6,0x8222ca14
	if (!ctx.cr6.eq) goto loc_8222CA14;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222ca24
	if (!ctx.cr6.eq) goto loc_8222CA24;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CA0C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CA10;
	sub_822B8740(ctx, base);
	// b 0x8222ca24
	goto loc_8222CA24;
loc_8222CA14:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CA20;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CA24:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,35688
	ctx.r8.u64 = ctx.r11.u64 | 35688;
	// ori r7,r9,35676
	ctx.r7.u64 = ctx.r9.u64 | 35676;
	// lwzx r6,r10,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r5,r10,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// rlwinm r3,r4,0,29,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8222ca58
	if (!ctx.cr6.eq) goto loc_8222CA58;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222CA58:
	// bl 0x822b7f58
	ctx.lr = 0x8222CA5C;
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

__attribute__((alias("__imp__sub_8222CA70"))) PPC_WEAK_FUNC(sub_8222CA70);
PPC_FUNC_IMPL(__imp__sub_8222CA70) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,2892(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2892);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222cae0
	if (!ctx.cr6.eq) goto loc_8222CAE0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222CA9C;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8222cab4
	if (ctx.cr6.eq) goto loc_8222CAB4;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222cac4
	if (!ctx.cr6.eq) goto loc_8222CAC4;
loc_8222CAB4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25892
	ctx.r4.s64 = ctx.r11.s64 + 25892;
	// bl 0x822b86d8
	ctx.lr = 0x8222CAC4;
	sub_822B86D8(ctx, base);
loc_8222CAC4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bbd58
	ctx.lr = 0x8222CAD0;
	sub_821BBD58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8222cae0
	if (!ctx.cr6.eq) goto loc_8222CAE0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222CAE0:
	// bl 0x822b7f58
	ctx.lr = 0x8222CAE4;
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

__attribute__((alias("__imp__sub_8222CAF8"))) PPC_WEAK_FUNC(sub_8222CAF8);
PPC_FUNC_IMPL(__imp__sub_8222CAF8) {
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
	// bne cr6,0x8222cb4c
	if (!ctx.cr6.eq) goto loc_8222CB4C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222cb5c
	if (!ctx.cr6.eq) goto loc_8222CB5C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CB44;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CB48;
	sub_822B8740(ctx, base);
	// b 0x8222cb5c
	goto loc_8222CB5C;
loc_8222CB4C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CB58;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CB5C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f1,252(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x8222CB68;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_8222CB7C"))) PPC_WEAK_FUNC(sub_8222CB7C);
PPC_FUNC_IMPL(__imp__sub_8222CB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222CB80"))) PPC_WEAK_FUNC(sub_8222CB80);
PPC_FUNC_IMPL(__imp__sub_8222CB80) {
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
	// bne cr6,0x8222cbd4
	if (!ctx.cr6.eq) goto loc_8222CBD4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222cbe4
	if (!ctx.cr6.eq) goto loc_8222CBE4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CBCC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CBD0;
	sub_822B8740(ctx, base);
	// b 0x8222cbe4
	goto loc_8222CBE4;
loc_8222CBD4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CBE0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CBE4:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r10,2047
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2047, ctx.xer);
	// bne cr6,0x8222cbfc
	if (!ctx.cr6.eq) goto loc_8222CBFC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222CBFC:
	// bl 0x822b7f58
	ctx.lr = 0x8222CC00;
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

__attribute__((alias("__imp__sub_8222CC14"))) PPC_WEAK_FUNC(sub_8222CC14);
PPC_FUNC_IMPL(__imp__sub_8222CC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222CC18"))) PPC_WEAK_FUNC(sub_8222CC18);
PPC_FUNC_IMPL(__imp__sub_8222CC18) {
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
	// bne cr6,0x8222cc6c
	if (!ctx.cr6.eq) goto loc_8222CC6C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222cc7c
	if (!ctx.cr6.eq) goto loc_8222CC7C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CC64;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CC68;
	sub_822B8740(ctx, base);
	// b 0x8222cc7c
	goto loc_8222CC7C;
loc_8222CC6C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CC78;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CC7C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,2332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2332);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8222cc98
	if (!ctx.cr6.eq) goto loc_8222CC98;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222CC98:
	// bl 0x822b7f58
	ctx.lr = 0x8222CC9C;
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

__attribute__((alias("__imp__sub_8222CCB0"))) PPC_WEAK_FUNC(sub_8222CCB0);
PPC_FUNC_IMPL(__imp__sub_8222CCB0) {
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
	// bne cr6,0x8222cd04
	if (!ctx.cr6.eq) goto loc_8222CD04;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222cd14
	if (!ctx.cr6.eq) goto loc_8222CD14;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CCFC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CD00;
	sub_822B8740(ctx, base);
	// b 0x8222cd14
	goto loc_8222CD14;
loc_8222CD04:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CD10;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CD14:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,2332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222cd38
	if (ctx.cr6.eq) goto loc_8222CD38;
	// rlwinm r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8222cd3c
	if (!ctx.cr6.eq) goto loc_8222CD3C;
loc_8222CD38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222CD3C:
	// bl 0x822b7f58
	ctx.lr = 0x8222CD40;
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

__attribute__((alias("__imp__sub_8222CD54"))) PPC_WEAK_FUNC(sub_8222CD54);
PPC_FUNC_IMPL(__imp__sub_8222CD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222CD58"))) PPC_WEAK_FUNC(sub_8222CD58);
PPC_FUNC_IMPL(__imp__sub_8222CD58) {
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
	// bne cr6,0x8222cdac
	if (!ctx.cr6.eq) goto loc_8222CDAC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222cdbc
	if (!ctx.cr6.eq) goto loc_8222CDBC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CDA4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CDA8;
	sub_822B8740(ctx, base);
	// b 0x8222cdbc
	goto loc_8222CDBC;
loc_8222CDAC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CDB8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CDBC:
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,2332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8222cdd4
	if (ctx.cr6.eq) goto loc_8222CDD4;
	// bl 0x82138150
	ctx.lr = 0x8222CDD4;
	sub_82138150(ctx, base);
loc_8222CDD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x8222CDDC;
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

__attribute__((alias("__imp__sub_8222CDF0"))) PPC_WEAK_FUNC(sub_8222CDF0);
PPC_FUNC_IMPL(__imp__sub_8222CDF0) {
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
	// bne cr6,0x8222ce48
	if (!ctx.cr6.eq) goto loc_8222CE48;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222ce58
	if (!ctx.cr6.eq) goto loc_8222CE58;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CE40;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CE44;
	sub_822B8740(ctx, base);
	// b 0x8222ce58
	goto loc_8222CE58;
loc_8222CE48:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CE54;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CE58:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222CE60;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8222ce78
	if (ctx.cr6.eq) goto loc_8222CE78;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222ce88
	if (!ctx.cr6.eq) goto loc_8222CE88;
loc_8222CE78:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25928
	ctx.r4.s64 = ctx.r11.s64 + 25928;
	// bl 0x822b86d8
	ctx.lr = 0x8222CE88;
	sub_822B86D8(ctx, base);
loc_8222CE88:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82279e10
	ctx.lr = 0x8222CE90;
	sub_82279E10(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r3,272(r11)
	PPC_STORE_U32(ctx.r11.u32 + 272, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_8222CEB0"))) PPC_WEAK_FUNC(sub_8222CEB0);
PPC_FUNC_IMPL(__imp__sub_8222CEB0) {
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
	// bne cr6,0x8222cf08
	if (!ctx.cr6.eq) goto loc_8222CF08;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222cf18
	if (!ctx.cr6.eq) goto loc_8222CF18;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CF00;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CF04;
	sub_822B8740(ctx, base);
	// b 0x8222cf18
	goto loc_8222CF18;
loc_8222CF08:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CF14;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CF18:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222CF20;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8222cf38
	if (ctx.cr6.eq) goto loc_8222CF38;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222cf48
	if (!ctx.cr6.eq) goto loc_8222CF48;
loc_8222CF38:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25964
	ctx.r4.s64 = ctx.r11.s64 + 25964;
	// bl 0x822b86d8
	ctx.lr = 0x8222CF48;
	sub_822B86D8(ctx, base);
loc_8222CF48:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82279e10
	ctx.lr = 0x8222CF50;
	sub_82279E10(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r3,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_8222CF70"))) PPC_WEAK_FUNC(sub_8222CF70);
PPC_FUNC_IMPL(__imp__sub_8222CF70) {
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
	// bne cr6,0x8222cfc4
	if (!ctx.cr6.eq) goto loc_8222CFC4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222cfd4
	if (!ctx.cr6.eq) goto loc_8222CFD4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222CFBC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222CFC0;
	sub_822B8740(ctx, base);
	// b 0x8222cfd4
	goto loc_8222CFD4;
loc_8222CFC4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222CFD0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222CFD4:
	// bl 0x822b7f48
	ctx.lr = 0x8222CFD8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222d000
	if (ctx.cr6.eq) goto loc_8222D000;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26000
	ctx.r3.s64 = ctx.r11.s64 + 26000;
	// bl 0x822b85a0
	ctx.lr = 0x8222CFEC;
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
loc_8222D000:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222D008;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// beq cr6,0x8222d034
	if (ctx.cr6.eq) goto loc_8222D034;
	// rlwinm r9,r10,0,27,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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
loc_8222D034:
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r4,316(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82161060
	ctx.lr = 0x8222D048;
	sub_82161060(ctx, base);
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

__attribute__((alias("__imp__sub_8222D05C"))) PPC_WEAK_FUNC(sub_8222D05C);
PPC_FUNC_IMPL(__imp__sub_8222D05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D060"))) PPC_WEAK_FUNC(sub_8222D060);
PPC_FUNC_IMPL(__imp__sub_8222D060) {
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
	// bne cr6,0x8222d0b4
	if (!ctx.cr6.eq) goto loc_8222D0B4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222d0c4
	if (!ctx.cr6.eq) goto loc_8222D0C4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D0AC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D0B0;
	sub_822B8740(ctx, base);
	// b 0x8222d0c4
	goto loc_8222D0C4;
loc_8222D0B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D0C0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D0C4:
	// bl 0x822b7f48
	ctx.lr = 0x8222D0C8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222d0f0
	if (ctx.cr6.eq) goto loc_8222D0F0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26120
	ctx.r3.s64 = ctx.r11.s64 + 26120;
	// bl 0x822b85a0
	ctx.lr = 0x8222D0DC;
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
loc_8222D0F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222D0F8;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x8222d124
	if (ctx.cr6.gt) goto loc_8222D124;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,26080
	ctx.r4.s64 = ctx.r11.s64 + 26080;
	// bl 0x822b86d8
	ctx.lr = 0x8222D110;
	sub_822B86D8(ctx, base);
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
loc_8222D124:
	// cmpwi cr6,r3,64
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 64, ctx.xer);
	// blt cr6,0x8222d15c
	if (ctx.cr6.lt) goto loc_8222D15C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r11,26040
	ctx.r3.s64 = ctx.r11.s64 + 26040;
	// bl 0x822eba78
	ctx.lr = 0x8222D13C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8222D148;
	sub_822B86D8(ctx, base);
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
loc_8222D15C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r3,260(r11)
	PPC_STORE_U32(ctx.r11.u32 + 260, ctx.r3.u32);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r10,264(r9)
	PPC_STORE_U32(ctx.r9.u32 + 264, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8222D184"))) PPC_WEAK_FUNC(sub_8222D184);
PPC_FUNC_IMPL(__imp__sub_8222D184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D188"))) PPC_WEAK_FUNC(sub_8222D188);
PPC_FUNC_IMPL(__imp__sub_8222D188) {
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
	// bne cr6,0x8222d1dc
	if (!ctx.cr6.eq) goto loc_8222D1DC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222d1ec
	if (!ctx.cr6.eq) goto loc_8222D1EC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D1D4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D1D8;
	sub_822B8740(ctx, base);
	// b 0x8222d1ec
	goto loc_8222D1EC;
loc_8222D1DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D1E8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D1EC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r9,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r9.u32);
	// lfs f0,-8528(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8528);
	ctx.f0.f64 = double(temp.f32);
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f0,2660(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 2660, temp.u32);
	// bl 0x822b7f48
	ctx.lr = 0x8222D20C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222d220
	if (ctx.cr6.eq) goto loc_8222D220;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26168
	ctx.r3.s64 = ctx.r11.s64 + 26168;
	// bl 0x822b85a0
	ctx.lr = 0x8222D220;
	sub_822B85A0(ctx, base);
loc_8222D220:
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

__attribute__((alias("__imp__sub_8222D234"))) PPC_WEAK_FUNC(sub_8222D234);
PPC_FUNC_IMPL(__imp__sub_8222D234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D238"))) PPC_WEAK_FUNC(sub_8222D238);
PPC_FUNC_IMPL(__imp__sub_8222D238) {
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
	// lhz r31,116(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// bne cr6,0x8222d28c
	if (!ctx.cr6.eq) goto loc_8222D28C;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222d298
	if (!ctx.cr6.eq) goto loc_8222D298;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D288;
	sub_822EBA78(ctx, base);
	// b 0x8222d294
	goto loc_8222D294;
loc_8222D28C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222D294:
	// bl 0x822b8740
	ctx.lr = 0x8222D298;
	sub_822B8740(ctx, base);
loc_8222D298:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r4,r11,-26768
	ctx.r4.s64 = ctx.r11.s64 + -26768;
	// bl 0x822c1f50
	ctx.lr = 0x8222D2A8;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222D2BC"))) PPC_WEAK_FUNC(sub_8222D2BC);
PPC_FUNC_IMPL(__imp__sub_8222D2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D2C0"))) PPC_WEAK_FUNC(sub_8222D2C0);
PPC_FUNC_IMPL(__imp__sub_8222D2C0) {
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
	// lhz r30,132(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222d31c
	if (!ctx.cr6.eq) goto loc_8222D31C;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222d32c
	if (!ctx.cr6.eq) goto loc_8222D32C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D314;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D318;
	sub_822B8740(ctx, base);
	// b 0x8222d32c
	goto loc_8222D32C;
loc_8222D31C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D328;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D32C:
	// lwz r31,316(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r4,244(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r4,7
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 7, ctx.xer);
	// beq cr6,0x8222d35c
	if (ctx.cr6.eq) goto loc_8222D35C;
	// cmpwi cr6,r4,9
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 9, ctx.xer);
	// beq cr6,0x8222d35c
	if (ctx.cr6.eq) goto loc_8222D35C;
	// cmpwi cr6,r4,11
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 11, ctx.xer);
	// beq cr6,0x8222d35c
	if (ctx.cr6.eq) goto loc_8222D35C;
	// cmpwi cr6,r4,10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 10, ctx.xer);
	// beq cr6,0x8222d35c
	if (ctx.cr6.eq) goto loc_8222D35C;
	// cmpwi cr6,r4,8
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 8, ctx.xer);
	// bne cr6,0x8222d368
	if (!ctx.cr6.eq) goto loc_8222D368;
loc_8222D35C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8214bcd8
	ctx.lr = 0x8222D368;
	sub_8214BCD8(ctx, base);
loc_8222D368:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x82167440
	ctx.lr = 0x8222D374;
	sub_82167440(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r4,r11,-26784
	ctx.r4.s64 = ctx.r11.s64 + -26784;
	// bl 0x822c1f50
	ctx.lr = 0x8222D384;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222D39C"))) PPC_WEAK_FUNC(sub_8222D39C);
PPC_FUNC_IMPL(__imp__sub_8222D39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D3A0"))) PPC_WEAK_FUNC(sub_8222D3A0);
PPC_FUNC_IMPL(__imp__sub_8222D3A0) {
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
	// bne cr6,0x8222d3f4
	if (!ctx.cr6.eq) goto loc_8222D3F4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222d404
	if (!ctx.cr6.eq) goto loc_8222D404;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D3EC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D3F0;
	sub_822B8740(ctx, base);
	// b 0x8222d404
	goto loc_8222D404;
loc_8222D3F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D400;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D404:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222D40C;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r9,r10,0,9,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// bne cr6,0x8222d424
	if (!ctx.cr6.eq) goto loc_8222D424;
	// oris r9,r10,128
	ctx.r9.u64 = ctx.r10.u64 | 8388608;
loc_8222D424:
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222D43C"))) PPC_WEAK_FUNC(sub_8222D43C);
PPC_FUNC_IMPL(__imp__sub_8222D43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D440"))) PPC_WEAK_FUNC(sub_8222D440);
PPC_FUNC_IMPL(__imp__sub_8222D440) {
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
	// bne cr6,0x8222d494
	if (!ctx.cr6.eq) goto loc_8222D494;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222d4a4
	if (!ctx.cr6.eq) goto loc_8222D4A4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D48C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D490;
	sub_822B8740(ctx, base);
	// b 0x8222d4a4
	goto loc_8222D4A4;
loc_8222D494:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D4A0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D4A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222D4AC;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r9,r10,0,8,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFEFFFFFF;
	// bne cr6,0x8222d4c4
	if (!ctx.cr6.eq) goto loc_8222D4C4;
	// oris r9,r10,256
	ctx.r9.u64 = ctx.r10.u64 | 16777216;
loc_8222D4C4:
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222D4DC"))) PPC_WEAK_FUNC(sub_8222D4DC);
PPC_FUNC_IMPL(__imp__sub_8222D4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D4E0"))) PPC_WEAK_FUNC(sub_8222D4E0);
PPC_FUNC_IMPL(__imp__sub_8222D4E0) {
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
	// bne cr6,0x8222d534
	if (!ctx.cr6.eq) goto loc_8222D534;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222d544
	if (!ctx.cr6.eq) goto loc_8222D544;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D52C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D530;
	sub_822B8740(ctx, base);
	// b 0x8222d544
	goto loc_8222D544;
loc_8222D534:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D540;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D544:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222D54C;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r9,r10,0,5,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFF7FFFFFF;
	// bne cr6,0x8222d564
	if (!ctx.cr6.eq) goto loc_8222D564;
	// oris r9,r10,2048
	ctx.r9.u64 = ctx.r10.u64 | 134217728;
loc_8222D564:
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222D57C"))) PPC_WEAK_FUNC(sub_8222D57C);
PPC_FUNC_IMPL(__imp__sub_8222D57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D580"))) PPC_WEAK_FUNC(sub_8222D580);
PPC_FUNC_IMPL(__imp__sub_8222D580) {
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
	// bne cr6,0x8222d5d4
	if (!ctx.cr6.eq) goto loc_8222D5D4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222d5e4
	if (!ctx.cr6.eq) goto loc_8222D5E4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D5CC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D5D0;
	sub_822B8740(ctx, base);
	// b 0x8222d5e4
	goto loc_8222D5E4;
loc_8222D5D4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D5E0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D5E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222D5EC;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r9,r10,0,7,5
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// bne cr6,0x8222d604
	if (!ctx.cr6.eq) goto loc_8222D604;
	// oris r9,r10,512
	ctx.r9.u64 = ctx.r10.u64 | 33554432;
loc_8222D604:
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222D61C"))) PPC_WEAK_FUNC(sub_8222D61C);
PPC_FUNC_IMPL(__imp__sub_8222D61C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D620"))) PPC_WEAK_FUNC(sub_8222D620);
PPC_FUNC_IMPL(__imp__sub_8222D620) {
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
	// bne cr6,0x8222d674
	if (!ctx.cr6.eq) goto loc_8222D674;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222d684
	if (!ctx.cr6.eq) goto loc_8222D684;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D66C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D670;
	sub_822B8740(ctx, base);
	// b 0x8222d684
	goto loc_8222D684;
loc_8222D674:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D680;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D684:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222D68C;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r9,r10,0,6,4
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFBFFFFFF;
	// bne cr6,0x8222d6a4
	if (!ctx.cr6.eq) goto loc_8222D6A4;
	// oris r9,r10,1024
	ctx.r9.u64 = ctx.r10.u64 | 67108864;
loc_8222D6A4:
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222D6BC"))) PPC_WEAK_FUNC(sub_8222D6BC);
PPC_FUNC_IMPL(__imp__sub_8222D6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D6C0"))) PPC_WEAK_FUNC(sub_8222D6C0);
PPC_FUNC_IMPL(__imp__sub_8222D6C0) {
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
	// lhz r30,132(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222d71c
	if (!ctx.cr6.eq) goto loc_8222D71C;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222d72c
	if (!ctx.cr6.eq) goto loc_8222D72C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D714;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D718;
	sub_822B8740(ctx, base);
	// b 0x8222d72c
	goto loc_8222D72C;
loc_8222D71C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D728;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D72C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r9,r11,35528
	ctx.r9.u64 = ctx.r11.u64 | 35528;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,2
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// bne cr6,0x8222d770
	if (!ctx.cr6.eq) goto loc_8222D770;
	// bl 0x822bc9b8
	ctx.lr = 0x8222D74C;
	sub_822BC9B8(ctx, base);
	// bl 0x8225fc40
	ctx.lr = 0x8222D750;
	sub_8225FC40(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,26208
	ctx.r3.s64 = ctx.r11.s64 + 26208;
	// bl 0x822eba78
	ctx.lr = 0x8222D760;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222D76C;
	sub_822C1F50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8222D770:
	// bl 0x822b7f58
	ctx.lr = 0x8222D774;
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

__attribute__((alias("__imp__sub_8222D78C"))) PPC_WEAK_FUNC(sub_8222D78C);
PPC_FUNC_IMPL(__imp__sub_8222D78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D790"))) PPC_WEAK_FUNC(sub_8222D790);
PPC_FUNC_IMPL(__imp__sub_8222D790) {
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
	// lhz r30,132(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222d7ec
	if (!ctx.cr6.eq) goto loc_8222D7EC;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222d7fc
	if (!ctx.cr6.eq) goto loc_8222D7FC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D7E4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222D7E8;
	sub_822B8740(ctx, base);
	// b 0x8222d7fc
	goto loc_8222D7FC;
loc_8222D7EC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222D7F8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222D7FC:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r9,r11,35528
	ctx.r9.u64 = ctx.r11.u64 | 35528;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,2
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// bne cr6,0x8222d840
	if (!ctx.cr6.eq) goto loc_8222D840;
	// bl 0x822bc9b8
	ctx.lr = 0x8222D81C;
	sub_822BC9B8(ctx, base);
	// bl 0x8225fc40
	ctx.lr = 0x8222D820;
	sub_8225FC40(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,26224
	ctx.r3.s64 = ctx.r11.s64 + 26224;
	// bl 0x822eba78
	ctx.lr = 0x8222D830;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222D83C;
	sub_822C1F50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8222D840:
	// bl 0x822b7f58
	ctx.lr = 0x8222D844;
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

__attribute__((alias("__imp__sub_8222D85C"))) PPC_WEAK_FUNC(sub_8222D85C);
PPC_FUNC_IMPL(__imp__sub_8222D85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D860"))) PPC_WEAK_FUNC(sub_8222D860);
PPC_FUNC_IMPL(__imp__sub_8222D860) {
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
	// lhz r31,116(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// bne cr6,0x8222d8b4
	if (!ctx.cr6.eq) goto loc_8222D8B4;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222d8c0
	if (!ctx.cr6.eq) goto loc_8222D8C0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D8B0;
	sub_822EBA78(ctx, base);
	// b 0x8222d8bc
	goto loc_8222D8BC;
loc_8222D8B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222D8BC:
	// bl 0x822b8740
	ctx.lr = 0x8222D8C0;
	sub_822B8740(ctx, base);
loc_8222D8C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r4,r11,-26676
	ctx.r4.s64 = ctx.r11.s64 + -26676;
	// bl 0x822c1f50
	ctx.lr = 0x8222D8D0;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222D8E4"))) PPC_WEAK_FUNC(sub_8222D8E4);
PPC_FUNC_IMPL(__imp__sub_8222D8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D8E8"))) PPC_WEAK_FUNC(sub_8222D8E8);
PPC_FUNC_IMPL(__imp__sub_8222D8E8) {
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
	// lhz r31,116(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// bne cr6,0x8222d93c
	if (!ctx.cr6.eq) goto loc_8222D93C;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222d948
	if (!ctx.cr6.eq) goto loc_8222D948;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D938;
	sub_822EBA78(ctx, base);
	// b 0x8222d944
	goto loc_8222D944;
loc_8222D93C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222D944:
	// bl 0x822b8740
	ctx.lr = 0x8222D948;
	sub_822B8740(ctx, base);
loc_8222D948:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r4,r11,-26684
	ctx.r4.s64 = ctx.r11.s64 + -26684;
	// bl 0x822c1f50
	ctx.lr = 0x8222D958;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222D96C"))) PPC_WEAK_FUNC(sub_8222D96C);
PPC_FUNC_IMPL(__imp__sub_8222D96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D970"))) PPC_WEAK_FUNC(sub_8222D970);
PPC_FUNC_IMPL(__imp__sub_8222D970) {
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
	// lhz r31,116(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// bne cr6,0x8222d9c4
	if (!ctx.cr6.eq) goto loc_8222D9C4;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222d9d0
	if (!ctx.cr6.eq) goto loc_8222D9D0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222D9C0;
	sub_822EBA78(ctx, base);
	// b 0x8222d9cc
	goto loc_8222D9CC;
loc_8222D9C4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222D9CC:
	// bl 0x822b8740
	ctx.lr = 0x8222D9D0;
	sub_822B8740(ctx, base);
loc_8222D9D0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r4,r11,-26208
	ctx.r4.s64 = ctx.r11.s64 + -26208;
	// bl 0x822c1f50
	ctx.lr = 0x8222D9E0;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222D9F4"))) PPC_WEAK_FUNC(sub_8222D9F4);
PPC_FUNC_IMPL(__imp__sub_8222D9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222D9F8"))) PPC_WEAK_FUNC(sub_8222D9F8);
PPC_FUNC_IMPL(__imp__sub_8222D9F8) {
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
	// bne cr6,0x8222da44
	if (!ctx.cr6.eq) goto loc_8222DA44;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r7,r4,664
	ctx.r7.s64 = ctx.r4.s64 * 664;
	// addi r8,r11,316
	ctx.r8.s64 = ctx.r11.s64 + 316;
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8222da50
	if (!ctx.cr6.eq) goto loc_8222DA50;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222DA40;
	sub_822EBA78(ctx, base);
	// b 0x8222da4c
	goto loc_8222DA4C;
loc_8222DA44:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222DA4C:
	// bl 0x822b8740
	ctx.lr = 0x8222DA50;
	sub_822B8740(ctx, base);
loc_8222DA50:
	// lis r11,-32075
	ctx.r11.s64 = -2102067200;
	// lbz r11,17492(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17492);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// bl 0x822b7f58
	ctx.lr = 0x8222DA68;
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

__attribute__((alias("__imp__sub_8222DA78"))) PPC_WEAK_FUNC(sub_8222DA78);
PPC_FUNC_IMPL(__imp__sub_8222DA78) {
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
	// bne cr6,0x8222dacc
	if (!ctx.cr6.eq) goto loc_8222DACC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222dadc
	if (!ctx.cr6.eq) goto loc_8222DADC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222DAC4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222DAC8;
	sub_822B8740(ctx, base);
	// b 0x8222dadc
	goto loc_8222DADC;
loc_8222DACC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222DAD8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222DADC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222DAE4;
	sub_822BC378(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35668
	ctx.r9.u64 = ctx.r11.u64 | 35668;
	// stwx r3,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_8222DB08"))) PPC_WEAK_FUNC(sub_8222DB08);
PPC_FUNC_IMPL(__imp__sub_8222DB08) {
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
	// lhz r30,148(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// bne cr6,0x8222db68
	if (!ctx.cr6.eq) goto loc_8222DB68;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222db74
	if (!ctx.cr6.eq) goto loc_8222DB74;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222DB64;
	sub_822EBA78(ctx, base);
	// b 0x8222db70
	goto loc_8222DB70;
loc_8222DB68:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222DB70:
	// bl 0x822b8740
	ctx.lr = 0x8222DB74;
	sub_822B8740(ctx, base);
loc_8222DB74:
	// bl 0x822b7f48
	ctx.lr = 0x8222DB78;
	sub_822B7F48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 1, ctx.xer);
	// blt cr6,0x8222dc2c
	if (ctx.cr6.lt) goto loc_8222DC2C;
	// cmpwi cr6,r31,2
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2, ctx.xer);
	// bgt cr6,0x8222dc2c
	if (ctx.cr6.gt) goto loc_8222DC2C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8222DB94;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x8222dc20
	if (ctx.cr6.lt) goto loc_8222DC20;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f30,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f30
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bgt cr6,0x8222dc20
	if (ctx.cr6.gt) goto loc_8222DC20;
	// cmpwi cr6,r31,2
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2, ctx.xer);
	// bne cr6,0x8222dbe4
	if (!ctx.cr6.eq) goto loc_8222DBE4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8222DBC8;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8222dc0c
	if (ctx.cr6.lt) goto loc_8222DC0C;
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bge cr6,0x8222dc0c
	if (!ctx.cr6.lt) goto loc_8222DC0C;
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8222dbe4
	if (!ctx.cr6.eq) goto loc_8222DBE4;
	// fsubs f31,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f30.f64 - ctx.f31.f64));
loc_8222DBE4:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26340
	ctx.r3.s64 = ctx.r11.s64 + 26340;
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8222DBFC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222DC08;
	sub_822C1F50(ctx, base);
	// b 0x8222dc38
	goto loc_8222DC38;
loc_8222DC0C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r11,26304
	ctx.r3.s64 = ctx.r11.s64 + 26304;
	// bl 0x822eba78
	ctx.lr = 0x8222DC1C;
	sub_822EBA78(ctx, base);
	// b 0x8222dc34
	goto loc_8222DC34;
loc_8222DC20:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26272
	ctx.r3.s64 = ctx.r11.s64 + 26272;
	// b 0x8222dc34
	goto loc_8222DC34;
loc_8222DC2C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
loc_8222DC34:
	// bl 0x822b85a0
	ctx.lr = 0x8222DC38;
	sub_822B85A0(ctx, base);
loc_8222DC38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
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

__attribute__((alias("__imp__sub_8222DC58"))) PPC_WEAK_FUNC(sub_8222DC58);
PPC_FUNC_IMPL(__imp__sub_8222DC58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8222DC60;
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
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lhz r26,180(r1)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// bne cr6,0x8222dcb0
	if (!ctx.cr6.eq) goto loc_8222DCB0;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r26,16
	ctx.r4.u64 = ctx.r26.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222dcbc
	if (!ctx.cr6.eq) goto loc_8222DCBC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222DCAC;
	sub_822EBA78(ctx, base);
	// b 0x8222dcb8
	goto loc_8222DCB8;
loc_8222DCB0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222DCB8:
	// bl 0x822b8740
	ctx.lr = 0x8222DCBC;
	sub_822B8740(ctx, base);
loc_8222DCBC:
	// bl 0x822b7f48
	ctx.lr = 0x8222DCC0;
	sub_822B7F48(ctx, base);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x8222dce4
	if (ctx.cr6.eq) goto loc_8222DCE4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8222DCD4;
	sub_822B85A0(ctx, base);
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
loc_8222DCE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222DCEC;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8222DCF8;
	sub_822BC378(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x8222DD04;
	sub_822BC378(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc9b8
	ctx.lr = 0x8222DD10;
	sub_822BC9B8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,26448
	ctx.r4.s64 = ctx.r11.s64 + 26448;
	// li r30,5
	ctx.r30.s64 = 5;
	// bl 0x822eb6c0
	ctx.lr = 0x8222DD24;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dd34
	if (!ctx.cr6.eq) goto loc_8222DD34;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x8222ddc0
	goto loc_8222DDC0;
loc_8222DD34:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,26436
	ctx.r4.s64 = ctx.r11.s64 + 26436;
	// bl 0x822eb6c0
	ctx.lr = 0x8222DD44;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dd54
	if (!ctx.cr6.eq) goto loc_8222DD54;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x8222ddc0
	goto loc_8222DDC0;
loc_8222DD54:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,26424
	ctx.r4.s64 = ctx.r11.s64 + 26424;
	// bl 0x822eb6c0
	ctx.lr = 0x8222DD64;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dd74
	if (!ctx.cr6.eq) goto loc_8222DD74;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x8222ddc0
	goto loc_8222DDC0;
loc_8222DD74:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,26412
	ctx.r4.s64 = ctx.r11.s64 + 26412;
	// bl 0x822eb6c0
	ctx.lr = 0x8222DD84;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222dd94
	if (!ctx.cr6.eq) goto loc_8222DD94;
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x8222ddc0
	goto loc_8222DDC0;
loc_8222DD94:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,26404
	ctx.r4.s64 = ctx.r11.s64 + 26404;
	// bl 0x822eb6c0
	ctx.lr = 0x8222DDA4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222ddb4
	if (!ctx.cr6.eq) goto loc_8222DDB4;
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x8222ddc0
	goto loc_8222DDC0;
loc_8222DDB4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26380
	ctx.r3.s64 = ctx.r11.s64 + 26380;
	// bl 0x822b85a0
	ctx.lr = 0x8222DDC0;
	sub_822B85A0(ctx, base);
loc_8222DDC0:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x8222DDC8;
	sub_822BC6D8(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8222DDD4;
	sub_822BC6D8(ctx, base);
	// li r3,6
	ctx.r3.s64 = 6;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8222DDE0;
	sub_822BC6D8(ctx, base);
	// fmr f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f1.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f2.u64);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f1.u64);
	// stfd f3,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.f3.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// ld r10,72(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 72);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r3,r11,26352
	ctx.r3.s64 = ctx.r11.s64 + 26352;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x8222DE20;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r26,16
	ctx.r3.u64 = ctx.r26.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222DE2C;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_8222DE3C"))) PPC_WEAK_FUNC(sub_8222DE3C);
PPC_FUNC_IMPL(__imp__sub_8222DE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222DE40"))) PPC_WEAK_FUNC(sub_8222DE40);
PPC_FUNC_IMPL(__imp__sub_8222DE40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222DE48;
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
	// lhz r29,132(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222de90
	if (!ctx.cr6.eq) goto loc_8222DE90;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222de9c
	if (!ctx.cr6.eq) goto loc_8222DE9C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222DE8C;
	sub_822EBA78(ctx, base);
	// b 0x8222de98
	goto loc_8222DE98;
loc_8222DE90:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222DE98:
	// bl 0x822b8740
	ctx.lr = 0x8222DE9C;
	sub_822B8740(ctx, base);
loc_8222DE9C:
	// bl 0x822b7f48
	ctx.lr = 0x8222DEA0;
	sub_822B7F48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// blt cr6,0x8222df64
	if (ctx.cr6.lt) goto loc_8222DF64;
	// cmpwi cr6,r30,3
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 3, ctx.xer);
	// bgt cr6,0x8222df64
	if (ctx.cr6.gt) goto loc_8222DF64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222DEBC;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// beq cr6,0x8222df34
	if (ctx.cr6.eq) goto loc_8222DF34;
	// cmpwi cr6,r30,3
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 3, ctx.xer);
	// beq cr6,0x8222def4
	if (ctx.cr6.eq) goto loc_8222DEF4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,26504
	ctx.r3.s64 = ctx.r11.s64 + 26504;
	// bl 0x822eba78
	ctx.lr = 0x8222DEE0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222DEEC;
	sub_822C1F50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222DEF4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x8222DEFC;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8222DF08;
	sub_822BC9B8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r11,26480
	ctx.r3.s64 = ctx.r11.s64 + 26480;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8222DF20;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222DF2C;
	sub_822C1F50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222DF34:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8222DF3C;
	sub_822BC9B8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r11,26456
	ctx.r3.s64 = ctx.r11.s64 + 26456;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8222DF50;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222DF5C;
	sub_822C1F50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222DF64:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8222DF70;
	sub_822B85A0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222DF78"))) PPC_WEAK_FUNC(sub_8222DF78);
PPC_FUNC_IMPL(__imp__sub_8222DF78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222DF80;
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
	// lhz r29,164(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// bne cr6,0x8222dfd4
	if (!ctx.cr6.eq) goto loc_8222DFD4;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222dfe0
	if (!ctx.cr6.eq) goto loc_8222DFE0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222DFD0;
	sub_822EBA78(ctx, base);
	// b 0x8222dfdc
	goto loc_8222DFDC;
loc_8222DFD4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222DFDC:
	// bl 0x822b8740
	ctx.lr = 0x8222DFE0;
	sub_822B8740(ctx, base);
loc_8222DFE0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f29,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f29.f64 = double(temp.f32);
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8222DFFC;
	sub_822B7F48(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// bgt cr6,0x8222e0f8
	if (ctx.cr6.gt) goto loc_8222E0F8;
	// lis r12,-32221
	ctx.r12.s64 = -2111635456;
	// addi r12,r12,-8160
	ctx.r12.s64 = ctx.r12.s64 + -8160;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8222E054;
	case 1:
		goto loc_8222E048;
	case 2:
		goto loc_8222E03C;
	case 3:
		goto loc_8222E030;
	default:
		return;
	}
	// lwz r17,-8108(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -8108);
	// lwz r17,-8120(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -8120);
	// lwz r17,-8132(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -8132);
	// lwz r17,-8144(r2)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r2.u32 + -8144);
loc_8222E030:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x8222E038;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
loc_8222E03C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8222E044;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
loc_8222E048:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8222E050;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_8222E054:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8222E05C;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8222E068;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,224(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 224);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8222e0a0
	if (ctx.cr6.eq) goto loc_8222E0A0;
	// lhz r11,226(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 226);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8222e094
	if (!ctx.cr6.eq) goto loc_8222E094;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x8222e0a0
	goto loc_8222E0A0;
loc_8222E094:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26544
	ctx.r3.s64 = ctx.r11.s64 + 26544;
	// bl 0x822b85a0
	ctx.lr = 0x8222E0A0;
	sub_822B85A0(ctx, base);
loc_8222E0A0:
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// stfd f3,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f3.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f2.u64);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// addi r3,r11,26520
	ctx.r3.s64 = ctx.r11.s64 + 26520;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8222E0D8;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222E0E4;
	sub_822C1F50(ctx, base);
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
loc_8222E0F8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8222E104;
	sub_822B85A0(ctx, base);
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

__attribute__((alias("__imp__sub_8222E118"))) PPC_WEAK_FUNC(sub_8222E118);
PPC_FUNC_IMPL(__imp__sub_8222E118) {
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
	// lhz r30,132(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222e174
	if (!ctx.cr6.eq) goto loc_8222E174;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222e180
	if (!ctx.cr6.eq) goto loc_8222E180;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E170;
	sub_822EBA78(ctx, base);
	// b 0x8222e17c
	goto loc_8222E17C;
loc_8222E174:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222E17C:
	// bl 0x822b8740
	ctx.lr = 0x8222E180;
	sub_822B8740(ctx, base);
loc_8222E180:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8222E18C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222e1b8
	if (ctx.cr6.eq) goto loc_8222E1B8;
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8222e1ac
	if (ctx.cr6.eq) goto loc_8222E1AC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8222E1A8;
	sub_822B85A0(ctx, base);
	// b 0x8222e220
	goto loc_8222E220;
loc_8222E1AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8222E1B4;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_8222E1B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8222E1C0;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,224(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 224);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8222e1f8
	if (ctx.cr6.eq) goto loc_8222E1F8;
	// lhz r11,226(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 226);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8222e1ec
	if (!ctx.cr6.eq) goto loc_8222E1EC;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x8222e1f8
	goto loc_8222E1F8;
loc_8222E1EC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26544
	ctx.r3.s64 = ctx.r11.s64 + 26544;
	// bl 0x822b85a0
	ctx.lr = 0x8222E1F8;
	sub_822B85A0(ctx, base);
loc_8222E1F8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,26624
	ctx.r3.s64 = ctx.r11.s64 + 26624;
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x822eba78
	ctx.lr = 0x8222E214;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222E220;
	sub_822C1F50(ctx, base);
loc_8222E220:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_8222E23C"))) PPC_WEAK_FUNC(sub_8222E23C);
PPC_FUNC_IMPL(__imp__sub_8222E23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222E240"))) PPC_WEAK_FUNC(sub_8222E240);
PPC_FUNC_IMPL(__imp__sub_8222E240) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222E248;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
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
	// lhz r29,148(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// bne cr6,0x8222e294
	if (!ctx.cr6.eq) goto loc_8222E294;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222e2a0
	if (!ctx.cr6.eq) goto loc_8222E2A0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E290;
	sub_822EBA78(ctx, base);
	// b 0x8222e29c
	goto loc_8222E29C;
loc_8222E294:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222E29C:
	// bl 0x822b8740
	ctx.lr = 0x8222E2A0;
	sub_822B8740(ctx, base);
loc_8222E2A0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8222E2AC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8222e2e0
	if (ctx.cr6.eq) goto loc_8222E2E0;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x8222e2d4
	if (ctx.cr6.eq) goto loc_8222E2D4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8222E2C8;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8222E2D4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8222E2DC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_8222E2E0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8222E2E8;
	sub_822BC9B8(ctx, base);
	// li r4,1559
	ctx.r4.s64 = 1559;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822799e8
	ctx.lr = 0x8222E2FC;
	sub_822799E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8222E308;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,5
	ctx.r31.s64 = 5;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,228(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 228);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e328
	if (!ctx.cr6.eq) goto loc_8222E328;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x8222e398
	goto loc_8222E398;
loc_8222E328:
	// lhz r10,230(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 230);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e33c
	if (!ctx.cr6.eq) goto loc_8222E33C;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x8222e398
	goto loc_8222E398;
loc_8222E33C:
	// lhz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 232);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e350
	if (!ctx.cr6.eq) goto loc_8222E350;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x8222e398
	goto loc_8222E398;
loc_8222E350:
	// lhz r10,234(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 234);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e364
	if (!ctx.cr6.eq) goto loc_8222E364;
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x8222e398
	goto loc_8222E398;
loc_8222E364:
	// lhz r10,236(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 236);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e378
	if (!ctx.cr6.eq) goto loc_8222E378;
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x8222e398
	goto loc_8222E398;
loc_8222E378:
	// lhz r11,238(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 238);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8222e38c
	if (!ctx.cr6.eq) goto loc_8222E38C;
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x8222e398
	goto loc_8222E398;
loc_8222E38C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26672
	ctx.r3.s64 = ctx.r11.s64 + 26672;
	// bl 0x822b85a0
	ctx.lr = 0x8222E398;
	sub_822B85A0(ctx, base);
loc_8222E398:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r11,26648
	ctx.r3.s64 = ctx.r11.s64 + 26648;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// bl 0x822eba78
	ctx.lr = 0x8222E3B8;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222E3C4;
	sub_822C1F50(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222E3D0"))) PPC_WEAK_FUNC(sub_8222E3D0);
PPC_FUNC_IMPL(__imp__sub_8222E3D0) {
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
	// lhz r30,132(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222e42c
	if (!ctx.cr6.eq) goto loc_8222E42C;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222e438
	if (!ctx.cr6.eq) goto loc_8222E438;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E428;
	sub_822EBA78(ctx, base);
	// b 0x8222e434
	goto loc_8222E434;
loc_8222E42C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222E434:
	// bl 0x822b8740
	ctx.lr = 0x8222E438;
	sub_822B8740(ctx, base);
loc_8222E438:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8222E444;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222e470
	if (ctx.cr6.eq) goto loc_8222E470;
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8222e464
	if (ctx.cr6.eq) goto loc_8222E464;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8222E460;
	sub_822B85A0(ctx, base);
	// b 0x8222e530
	goto loc_8222E530;
loc_8222E464:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8222E46C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_8222E470:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8222E478;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,5
	ctx.r31.s64 = 5;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,228(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 228);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e498
	if (!ctx.cr6.eq) goto loc_8222E498;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x8222e508
	goto loc_8222E508;
loc_8222E498:
	// lhz r10,230(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 230);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e4ac
	if (!ctx.cr6.eq) goto loc_8222E4AC;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x8222e508
	goto loc_8222E508;
loc_8222E4AC:
	// lhz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 232);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e4c0
	if (!ctx.cr6.eq) goto loc_8222E4C0;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x8222e508
	goto loc_8222E508;
loc_8222E4C0:
	// lhz r10,234(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 234);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e4d4
	if (!ctx.cr6.eq) goto loc_8222E4D4;
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x8222e508
	goto loc_8222E508;
loc_8222E4D4:
	// lhz r10,236(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 236);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8222e4e8
	if (!ctx.cr6.eq) goto loc_8222E4E8;
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x8222e508
	goto loc_8222E508;
loc_8222E4E8:
	// lhz r11,238(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 238);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8222e4fc
	if (!ctx.cr6.eq) goto loc_8222E4FC;
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x8222e508
	goto loc_8222E508;
loc_8222E4FC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26672
	ctx.r3.s64 = ctx.r11.s64 + 26672;
	// bl 0x822b85a0
	ctx.lr = 0x8222E508;
	sub_822B85A0(ctx, base);
loc_8222E508:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,26852
	ctx.r3.s64 = ctx.r11.s64 + 26852;
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x822eba78
	ctx.lr = 0x8222E524;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222E530;
	sub_822C1F50(ctx, base);
loc_8222E530:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_8222E54C"))) PPC_WEAK_FUNC(sub_8222E54C);
PPC_FUNC_IMPL(__imp__sub_8222E54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222E550"))) PPC_WEAK_FUNC(sub_8222E550);
PPC_FUNC_IMPL(__imp__sub_8222E550) {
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
	// bne cr6,0x8222e5a4
	if (!ctx.cr6.eq) goto loc_8222E5A4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222e5b4
	if (!ctx.cr6.eq) goto loc_8222E5B4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E59C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222E5A0;
	sub_822B8740(ctx, base);
	// b 0x8222e5b4
	goto loc_8222E5B4;
loc_8222E5A4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222E5B0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222E5B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8222E5BC;
	sub_82275970(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35756
	ctx.r9.u64 = ctx.r11.u64 | 35756;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// subf r7,r8,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r8.s64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r3,r6,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// bl 0x822b7f58
	ctx.lr = 0x8222E5DC;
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

__attribute__((alias("__imp__sub_8222E5F0"))) PPC_WEAK_FUNC(sub_8222E5F0);
PPC_FUNC_IMPL(__imp__sub_8222E5F0) {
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
	// bne cr6,0x8222e644
	if (!ctx.cr6.eq) goto loc_8222E644;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222e654
	if (!ctx.cr6.eq) goto loc_8222E654;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E63C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222E640;
	sub_822B8740(ctx, base);
	// b 0x8222e654
	goto loc_8222E654;
loc_8222E644:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222E650;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222E654:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x8222e6a0
	if (ctx.cr6.eq) goto loc_8222E6A0;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x8222e6a0
	if (ctx.cr6.eq) goto loc_8222E6A0;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x8222e6a0
	if (ctx.cr6.eq) goto loc_8222E6A0;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x8222e6a0
	if (ctx.cr6.eq) goto loc_8222E6A0;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x8222e6a0
	if (ctx.cr6.eq) goto loc_8222E6A0;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x8222e6a0
	if (ctx.cr6.eq) goto loc_8222E6A0;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x8222e6a0
	if (ctx.cr6.eq) goto loc_8222E6A0;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8222e6a4
	if (!ctx.cr6.eq) goto loc_8222E6A4;
loc_8222E6A0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8222E6A4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8222E6AC;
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

__attribute__((alias("__imp__sub_8222E6C0"))) PPC_WEAK_FUNC(sub_8222E6C0);
PPC_FUNC_IMPL(__imp__sub_8222E6C0) {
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
	// bne cr6,0x8222e714
	if (!ctx.cr6.eq) goto loc_8222E714;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222e724
	if (!ctx.cr6.eq) goto loc_8222E724;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E70C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222E710;
	sub_822B8740(ctx, base);
	// b 0x8222e724
	goto loc_8222E724;
loc_8222E714:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222E720;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222E724:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x8222e740
	if (ctx.cr6.lt) goto loc_8222E740;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8222e744
	if (!ctx.cr6.gt) goto loc_8222E744;
loc_8222E740:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8222E744:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8222E74C;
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

__attribute__((alias("__imp__sub_8222E760"))) PPC_WEAK_FUNC(sub_8222E760);
PPC_FUNC_IMPL(__imp__sub_8222E760) {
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
	// bne cr6,0x8222e7b4
	if (!ctx.cr6.eq) goto loc_8222E7B4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222e7c4
	if (!ctx.cr6.eq) goto loc_8222E7C4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E7AC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222E7B0;
	sub_822B8740(ctx, base);
	// b 0x8222e7c4
	goto loc_8222E7C4;
loc_8222E7B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222E7C0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222E7C4:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x8222e800
	if (ctx.cr6.eq) goto loc_8222E800;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x8222e800
	if (ctx.cr6.eq) goto loc_8222E800;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x8222e800
	if (ctx.cr6.eq) goto loc_8222E800;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x8222e800
	if (ctx.cr6.eq) goto loc_8222E800;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x8222e800
	if (ctx.cr6.eq) goto loc_8222E800;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8222e804
	if (!ctx.cr6.eq) goto loc_8222E804;
loc_8222E800:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8222E804:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8222E80C;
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

__attribute__((alias("__imp__sub_8222E820"))) PPC_WEAK_FUNC(sub_8222E820);
PPC_FUNC_IMPL(__imp__sub_8222E820) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222E828;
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
	// lhz r28,148(r1)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// bne cr6,0x8222e874
	if (!ctx.cr6.eq) goto loc_8222E874;
	// clrlwi r4,r28,16
	ctx.r4.u64 = ctx.r28.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222e884
	if (!ctx.cr6.eq) goto loc_8222E884;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E86C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222E870;
	sub_822B8740(ctx, base);
	// b 0x8222e884
	goto loc_8222E884;
loc_8222E874:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222E880;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222E884:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222E88C;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822e0dc0
	ctx.lr = 0x8222E894;
	sub_822E0DC0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8222e8b8
	if (!ctx.cr6.eq) goto loc_8222E8B8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,26908
	ctx.r3.s64 = ctx.r11.s64 + 26908;
	// bl 0x822eba78
	ctx.lr = 0x8222E8AC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8222E8B8;
	sub_822B86D8(ctx, base);
loc_8222E8B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a168
	ctx.lr = 0x8222E8C0;
	sub_8227A168(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x8222E8CC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8222e948
	if (ctx.cr6.eq) goto loc_8222E948;
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8222e904
	if (ctx.cr6.eq) goto loc_8222E904;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x8222e8f8
	if (ctx.cr6.eq) goto loc_8222E8F8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26896
	ctx.r3.s64 = ctx.r11.s64 + 26896;
	// bl 0x822b85a0
	ctx.lr = 0x8222E8F0;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222E8F8:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x8222E900;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8222E904:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8222E90C;
	sub_822BC7E0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b3f8
	ctx.lr = 0x8222E920;
	sub_8227B3F8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// lhz r5,140(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// addi r3,r11,26884
	ctx.r3.s64 = ctx.r11.s64 + 26884;
	// bl 0x822eba78
	ctx.lr = 0x8222E934;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r28,16
	ctx.r3.u64 = ctx.r28.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222E940;
	sub_822C1F50(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222E948:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r3,r11,26876
	ctx.r3.s64 = ctx.r11.s64 + 26876;
	// bl 0x822eba78
	ctx.lr = 0x8222E958;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r28,16
	ctx.r3.u64 = ctx.r28.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222E964;
	sub_822C1F50(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222E96C"))) PPC_WEAK_FUNC(sub_8222E96C);
PPC_FUNC_IMPL(__imp__sub_8222E96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222E970"))) PPC_WEAK_FUNC(sub_8222E970);
PPC_FUNC_IMPL(__imp__sub_8222E970) {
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
	// bne cr6,0x8222e9c4
	if (!ctx.cr6.eq) goto loc_8222E9C4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222e9d4
	if (!ctx.cr6.eq) goto loc_8222E9D4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222E9BC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222E9C0;
	sub_822B8740(ctx, base);
	// b 0x8222e9d4
	goto loc_8222E9D4;
loc_8222E9C4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222E9D0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222E9D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222E9DC;
	sub_822BC378(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ori r8,r11,35836
	ctx.r8.u64 = ctx.r11.u64 | 35836;
	// li r9,0
	ctx.r9.s64 = 0;
	// bne cr6,0x8222e9f8
	if (!ctx.cr6.eq) goto loc_8222E9F8;
	// li r9,1
	ctx.r9.s64 = 1;
loc_8222E9F8:
	// stwx r9,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222EA10"))) PPC_WEAK_FUNC(sub_8222EA10);
PPC_FUNC_IMPL(__imp__sub_8222EA10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222EA18;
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
	// bne cr6,0x8222ea60
	if (!ctx.cr6.eq) goto loc_8222EA60;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222ea70
	if (!ctx.cr6.eq) goto loc_8222EA70;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222EA58;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222EA5C;
	sub_822B8740(ctx, base);
	// b 0x8222ea70
	goto loc_8222EA70;
loc_8222EA60:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222EA6C;
	sub_822B8740(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
loc_8222EA70:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222EA78;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8222EA84;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222EA90;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222EA9C;
	sub_8224D760(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82161890
	ctx.lr = 0x8222EAA4;
	sub_82161890(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8222eae8
	if (ctx.cr6.eq) goto loc_8222EAE8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222EAB8;
	sub_82160A18(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x8222eac8
	if (!ctx.cr6.lt) goto loc_8222EAC8;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x8222ead8
	goto loc_8222EAD8;
loc_8222EAC8:
	// lwz r11,672(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 672);
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x8222ead8
	if (!ctx.cr6.gt) goto loc_8222EAD8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_8222EAD8:
	// addi r11,r29,224
	ctx.r11.s64 = ctx.r29.s64 + 224;
	// lwz r10,316(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r31.u32);
loc_8222EAE8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222EAF0"))) PPC_WEAK_FUNC(sub_8222EAF0);
PPC_FUNC_IMPL(__imp__sub_8222EAF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222EAF8;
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
	// bne cr6,0x8222eb40
	if (!ctx.cr6.eq) goto loc_8222EB40;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222eb50
	if (!ctx.cr6.eq) goto loc_8222EB50;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222EB38;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222EB3C;
	sub_822B8740(ctx, base);
	// b 0x8222eb50
	goto loc_8222EB50;
loc_8222EB40:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222EB4C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222EB50:
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r28,316(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x822bc9b8
	ctx.lr = 0x8222EB5C;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8222EB68;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222EB74;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222EB80;
	sub_8224D760(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222EB88;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821618c0
	ctx.lr = 0x8222EB94;
	sub_821618C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8222ebdc
	if (ctx.cr6.eq) goto loc_8222EBDC;
	// bl 0x82161890
	ctx.lr = 0x8222EBA4;
	sub_82161890(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222ec10
	if (ctx.cr6.eq) goto loc_8222EC10;
	// lwz r11,672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8222ebbc
	if (!ctx.cr6.lt) goto loc_8222EBBC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8222EBBC:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x8222ebc8
	if (ctx.cr6.gt) goto loc_8222EBC8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8222EBC8:
	// addi r10,r3,224
	ctx.r10.s64 = ctx.r3.s64 + 224;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r9,r28
	PPC_STORE_U32(ctx.r9.u32 + ctx.r28.u32, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222EBDC:
	// bl 0x821618a8
	ctx.lr = 0x8222EBE0;
	sub_821618A8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222ec10
	if (ctx.cr6.eq) goto loc_8222EC10;
	// lwz r11,668(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 668);
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8222ebf8
	if (!ctx.cr6.lt) goto loc_8222EBF8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8222EBF8:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x8222ec04
	if (ctx.cr6.gt) goto loc_8222EC04;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8222EC04:
	// addi r10,r3,96
	ctx.r10.s64 = ctx.r3.s64 + 96;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r9,r28
	PPC_STORE_U32(ctx.r9.u32 + ctx.r28.u32, ctx.r11.u32);
loc_8222EC10:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222EC18"))) PPC_WEAK_FUNC(sub_8222EC18);
PPC_FUNC_IMPL(__imp__sub_8222EC18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222EC20;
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
	// bne cr6,0x8222ec68
	if (!ctx.cr6.eq) goto loc_8222EC68;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222ec78
	if (!ctx.cr6.eq) goto loc_8222EC78;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222EC60;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222EC64;
	sub_822B8740(ctx, base);
	// b 0x8222ec78
	goto loc_8222EC78;
loc_8222EC68:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222EC74;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222EC78:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222EC80;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222EC88;
	sub_8227E5B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222EC94;
	sub_8224D760(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82161890
	ctx.lr = 0x8222EC9C;
	sub_82161890(ctx, base);
	// addi r10,r3,224
	ctx.r10.s64 = ctx.r3.s64 + 224;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x822b7f58
	ctx.lr = 0x8222ECB0;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222ECB8"))) PPC_WEAK_FUNC(sub_8222ECB8);
PPC_FUNC_IMPL(__imp__sub_8222ECB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222ECC0;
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
	// bne cr6,0x8222ed08
	if (!ctx.cr6.eq) goto loc_8222ED08;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222ed18
	if (!ctx.cr6.eq) goto loc_8222ED18;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222ED00;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222ED04;
	sub_822B8740(ctx, base);
	// b 0x8222ed18
	goto loc_8222ED18;
loc_8222ED08:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222ED14;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222ED18:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222ED20;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222ED28;
	sub_8227E5B0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222ED34;
	sub_8224D760(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821618c0
	ctx.lr = 0x8222ED3C;
	sub_821618C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x8222ed54
	if (ctx.cr6.eq) goto loc_8222ED54;
	// bl 0x82161890
	ctx.lr = 0x8222ED4C;
	sub_82161890(ctx, base);
	// addi r10,r3,224
	ctx.r10.s64 = ctx.r3.s64 + 224;
	// b 0x8222ed5c
	goto loc_8222ED5C;
loc_8222ED54:
	// bl 0x821618a8
	ctx.lr = 0x8222ED58;
	sub_821618A8(ctx, base);
	// addi r10,r3,96
	ctx.r10.s64 = ctx.r3.s64 + 96;
loc_8222ED5C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x822b7f58
	ctx.lr = 0x8222ED6C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222ED74"))) PPC_WEAK_FUNC(sub_8222ED74);
PPC_FUNC_IMPL(__imp__sub_8222ED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222ED78"))) PPC_WEAK_FUNC(sub_8222ED78);
PPC_FUNC_IMPL(__imp__sub_8222ED78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8222ED80;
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
	// bne cr6,0x8222edc8
	if (!ctx.cr6.eq) goto loc_8222EDC8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222edd8
	if (!ctx.cr6.eq) goto loc_8222EDD8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222EDC0;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222EDC4;
	sub_822B8740(ctx, base);
	// b 0x8222edd8
	goto loc_8222EDD8;
loc_8222EDC8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222EDD4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222EDD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222EDE0;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8222EDE8;
	sub_8227E5B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222EDF4;
	sub_8224D760(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x821618d8
	ctx.lr = 0x8222EE00;
	sub_821618D8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222EE0C;
	sub_82160A18(ctx, base);
	// lwz r4,1304(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1304);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8222ee24
	if (ctx.cr6.eq) goto loc_8222EE24;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x821618d8
	ctx.lr = 0x8222EE20;
	sub_821618D8(ctx, base);
	// add r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 + ctx.r30.u64;
loc_8222EE24:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8222ee34
	if (!ctx.cr6.eq) goto loc_8222EE34;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222EE34:
	// bl 0x822b7f58
	ctx.lr = 0x8222EE38;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222EE40"))) PPC_WEAK_FUNC(sub_8222EE40);
PPC_FUNC_IMPL(__imp__sub_8222EE40) {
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
	// bne cr6,0x8222ee94
	if (!ctx.cr6.eq) goto loc_8222EE94;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222eea4
	if (!ctx.cr6.eq) goto loc_8222EEA4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222EE8C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222EE90;
	sub_822B8740(ctx, base);
	// b 0x8222eea4
	goto loc_8222EEA4;
loc_8222EE94:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222EEA0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222EEA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222EEAC;
	sub_822BC378(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ori r8,r11,35845
	ctx.r8.u64 = ctx.r11.u64 | 35845;
	// li r9,1
	ctx.r9.s64 = 1;
	// bne cr6,0x8222eec8
	if (!ctx.cr6.eq) goto loc_8222EEC8;
	// li r9,0
	ctx.r9.s64 = 0;
loc_8222EEC8:
	// stbx r9,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_8222EEE0"))) PPC_WEAK_FUNC(sub_8222EEE0);
PPC_FUNC_IMPL(__imp__sub_8222EEE0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222EEE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,1172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1172, ctx.r3.u32);
	// lhz r10,1174(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1174);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lhz r29,1172(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1172);
	// bne cr6,0x8222ef30
	if (!ctx.cr6.eq) goto loc_8222EF30;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222ef3c
	if (!ctx.cr6.eq) goto loc_8222EF3C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222EF2C;
	sub_822EBA78(ctx, base);
	// b 0x8222ef38
	goto loc_8222EF38;
loc_8222EF30:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222EF38:
	// bl 0x822b8740
	ctx.lr = 0x8222EF3C;
	sub_822B8740(ctx, base);
loc_8222EF3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222EF44;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x8222EF50;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// bne cr6,0x8222ef88
	if (!ctx.cr6.eq) goto loc_8222EF88;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// addi r28,r11,26988
	ctx.r28.s64 = ctx.r11.s64 + 26988;
	// bl 0x822b7f48
	ctx.lr = 0x8222EF68;
	sub_822B7F48(ctx, base);
	// addi r4,r3,-1
	ctx.r4.s64 = ctx.r3.s64 + -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// bl 0x8224d500
	ctx.lr = 0x8222EF80;
	sub_8224D500(ctx, base);
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// b 0x8222ef94
	goto loc_8222EF94;
loc_8222EF88:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8222EF90;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8222EF94:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e1648
	ctx.lr = 0x8222EF9C;
	sub_822E1648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8222efc4
	if (!ctx.cr6.eq) goto loc_8222EFC4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26960
	ctx.r3.s64 = ctx.r11.s64 + 26960;
	// bl 0x822eba78
	ctx.lr = 0x8222EFB8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8222EFBC;
	sub_822B85A0(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222EFC4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r11,26936
	ctx.r3.s64 = ctx.r11.s64 + 26936;
	// bl 0x822eba78
	ctx.lr = 0x8222EFD4;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222EFE0;
	sub_822C1F50(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222EFE8"))) PPC_WEAK_FUNC(sub_8222EFE8);
PPC_FUNC_IMPL(__imp__sub_8222EFE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8222EFF0;
	__savegprlr_27(ctx, base);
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
	// lhz r27,148(r1)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// bne cr6,0x8222f038
	if (!ctx.cr6.eq) goto loc_8222F038;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r27,16
	ctx.r4.u64 = ctx.r27.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8222f044
	if (!ctx.cr6.eq) goto loc_8222F044;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F034;
	sub_822EBA78(ctx, base);
	// b 0x8222f040
	goto loc_8222F040;
loc_8222F038:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8222F040:
	// bl 0x822b8740
	ctx.lr = 0x8222F044;
	sub_822B8740(ctx, base);
loc_8222F044:
	// bl 0x822b7f48
	ctx.lr = 0x8222F048;
	sub_822B7F48(ctx, base);
	// clrlwi r11,r3,31
	ctx.r11.u64 = ctx.r3.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222f060
	if (ctx.cr6.eq) goto loc_8222F060;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27048
	ctx.r3.s64 = ctx.r11.s64 + 27048;
	// bl 0x822b85a0
	ctx.lr = 0x8222F060;
	sub_822B85A0(ctx, base);
loc_8222F060:
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x8222F068;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8222f0e8
	if (ctx.cr6.eq) goto loc_8222F0E8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r28,r11,26936
	ctx.r28.s64 = ctx.r11.s64 + 26936;
loc_8222F078:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822bc9b8
	ctx.lr = 0x8222F080;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8222F08C;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e1648
	ctx.lr = 0x8222F098;
	sub_822E1648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8222f0d8
	if (ctx.cr6.eq) goto loc_8222F0D8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x8222F0B4;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r27,16
	ctx.r3.u64 = ctx.r27.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x8222F0C0;
	sub_822C1F50(ctx, base);
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// bl 0x822b7f48
	ctx.lr = 0x8222F0C8;
	sub_822B7F48(ctx, base);
	// cmplw cr6,r31,r3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x8222f078
	if (ctx.cr6.lt) goto loc_8222F078;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8222F0D8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27008
	ctx.r3.s64 = ctx.r11.s64 + 27008;
	// bl 0x822eba78
	ctx.lr = 0x8222F0E4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8222F0E8;
	sub_822B85A0(ctx, base);
loc_8222F0E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222F0F0"))) PPC_WEAK_FUNC(sub_8222F0F0);
PPC_FUNC_IMPL(__imp__sub_8222F0F0) {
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
	// bne cr6,0x8222f150
	if (!ctx.cr6.eq) goto loc_8222F150;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f160
	if (!ctx.cr6.eq) goto loc_8222F160;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F148;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F14C;
	sub_822B8740(ctx, base);
	// b 0x8222f160
	goto loc_8222F160;
loc_8222F150:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F15C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F160:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8222F168;
	sub_822BC9B8(ctx, base);
	// bl 0x82258388
	ctx.lr = 0x8222F16C;
	sub_82258388(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8222F174;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x8222f1f8
	if (ctx.cr6.lt) goto loc_8222F1F8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8222F184;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f30
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bgt cr6,0x8222f1a8
	if (ctx.cr6.gt) goto loc_8222F1A8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,27168
	ctx.r4.s64 = ctx.r11.s64 + 27168;
	// bl 0x822b86d8
	ctx.lr = 0x8222F1A8;
	sub_822B86D8(ctx, base);
loc_8222F1A8:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lfs f0,14616(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 14616);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x8222f1c4
	if (!ctx.cr6.gt) goto loc_8222F1C4;
	// fdivs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 / ctx.f0.f64));
	// b 0x8222f1d0
	goto loc_8222F1D0;
loc_8222F1C4:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-8816(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
loc_8222F1D0:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x8222f1e0
	if (!ctx.cr6.lt) goto loc_8222F1E0;
	// fmr f0,f30
	ctx.f0.f64 = ctx.f30.f64;
	// b 0x8222f200
	goto loc_8222F200;
loc_8222F1E0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8222f200
	if (!ctx.cr6.gt) goto loc_8222F200;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
	// b 0x8222f200
	goto loc_8222F200;
loc_8222F1F8:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9208(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9208);
	ctx.f0.f64 = double(temp.f32);
loc_8222F200:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,27164(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 27164);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f1,f0,f13,f12
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f12.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8222F218;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// or r6,r7,r30
	ctx.r6.u64 = ctx.r7.u64 | ctx.r30.u64;
	// stw r6,2200(r9)
	PPC_STORE_U32(ctx.r9.u32 + 2200, ctx.r6.u32);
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

__attribute__((alias("__imp__sub_8222F258"))) PPC_WEAK_FUNC(sub_8222F258);
PPC_FUNC_IMPL(__imp__sub_8222F258) {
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
	// bne cr6,0x8222f2ac
	if (!ctx.cr6.eq) goto loc_8222F2AC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f2bc
	if (!ctx.cr6.eq) goto loc_8222F2BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F2A4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F2A8;
	sub_822B8740(ctx, base);
	// b 0x8222f2bc
	goto loc_8222F2BC;
loc_8222F2AC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F2B8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F2BC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,2200(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2200, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8222F2DC"))) PPC_WEAK_FUNC(sub_8222F2DC);
PPC_FUNC_IMPL(__imp__sub_8222F2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222F2E0"))) PPC_WEAK_FUNC(sub_8222F2E0);
PPC_FUNC_IMPL(__imp__sub_8222F2E0) {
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
	// bne cr6,0x8222f334
	if (!ctx.cr6.eq) goto loc_8222F334;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f344
	if (!ctx.cr6.eq) goto loc_8222F344;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F32C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F330;
	sub_822B8740(ctx, base);
	// b 0x8222f344
	goto loc_8222F344;
loc_8222F334:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F340;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F344:
	// bl 0x822b7f48
	ctx.lr = 0x8222F348;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8222f370
	if (!ctx.cr6.eq) goto loc_8222F370;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27224
	ctx.r3.s64 = ctx.r11.s64 + 27224;
	// bl 0x822b85a0
	ctx.lr = 0x8222F35C;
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
loc_8222F370:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8222F378;
	sub_82275970(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2592(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r9.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,2592(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// rlwinm r7,r8,0,31,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r7,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r7.u32);
	// lhz r6,140(r3)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// lwz r5,316(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r6,2596(r5)
	PPC_STORE_U32(ctx.r5.u32 + 2596, ctx.r6.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r4,2592(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// rlwinm r3,r4,0,30,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r3,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r3.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2592(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// rlwinm r9,r10,0,29,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// stw r9,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222F3D8"))) PPC_WEAK_FUNC(sub_8222F3D8);
PPC_FUNC_IMPL(__imp__sub_8222F3D8) {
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
	// bne cr6,0x8222f42c
	if (!ctx.cr6.eq) goto loc_8222F42C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f43c
	if (!ctx.cr6.eq) goto loc_8222F43C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F424;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F428;
	sub_822B8740(ctx, base);
	// b 0x8222f43c
	goto loc_8222F43C;
loc_8222F42C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F438;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F43C:
	// bl 0x822b7f48
	ctx.lr = 0x8222F440;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8222f468
	if (!ctx.cr6.eq) goto loc_8222F468;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27224
	ctx.r3.s64 = ctx.r11.s64 + 27224;
	// bl 0x822b85a0
	ctx.lr = 0x8222F454;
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
loc_8222F468:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8222F470;
	sub_82275970(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2592(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r9.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,2592(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// ori r7,r8,2
	ctx.r7.u64 = ctx.r8.u64 | 2;
	// stw r7,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r7.u32);
	// lhz r6,140(r3)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// lwz r5,316(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r6,2596(r5)
	PPC_STORE_U32(ctx.r5.u32 + 2596, ctx.r6.u32);
	// bl 0x822783d8
	ctx.lr = 0x8222F4A0;
	sub_822783D8(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// lwz r10,2592(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// ori r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 4;
	// bne cr6,0x8222f4bc
	if (!ctx.cr6.eq) goto loc_8222F4BC;
	// ori r9,r10,8
	ctx.r9.u64 = ctx.r10.u64 | 8;
loc_8222F4BC:
	// stw r9,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222F4D4"))) PPC_WEAK_FUNC(sub_8222F4D4);
PPC_FUNC_IMPL(__imp__sub_8222F4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222F4D8"))) PPC_WEAK_FUNC(sub_8222F4D8);
PPC_FUNC_IMPL(__imp__sub_8222F4D8) {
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
	// bne cr6,0x8222f52c
	if (!ctx.cr6.eq) goto loc_8222F52C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f53c
	if (!ctx.cr6.eq) goto loc_8222F53C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F524;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F528;
	sub_822B8740(ctx, base);
	// b 0x8222f53c
	goto loc_8222F53C;
loc_8222F52C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F538;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F53C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r10,2047
	ctx.r10.s64 = 2047;
	// lwz r9,2592(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// rlwinm r8,r9,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r8,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r8.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r7,2592(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// rlwinm r6,r7,0,31,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r6,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r6.u32);
	// lwz r5,316(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r10,2596(r5)
	PPC_STORE_U32(ctx.r5.u32 + 2596, ctx.r10.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r4,2592(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// rlwinm r3,r4,0,30,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r3,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r3.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2592(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// rlwinm r9,r10,0,29,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// stw r9,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222F59C"))) PPC_WEAK_FUNC(sub_8222F59C);
PPC_FUNC_IMPL(__imp__sub_8222F59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222F5A0"))) PPC_WEAK_FUNC(sub_8222F5A0);
PPC_FUNC_IMPL(__imp__sub_8222F5A0) {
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
	// bne cr6,0x8222f5f4
	if (!ctx.cr6.eq) goto loc_8222F5F4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f604
	if (!ctx.cr6.eq) goto loc_8222F604;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F5EC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F5F0;
	sub_822B8740(ctx, base);
	// b 0x8222f604
	goto loc_8222F604;
loc_8222F5F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F600;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F604:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222F60C;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,2592(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// ori r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 16;
	// bne cr6,0x8222f624
	if (!ctx.cr6.eq) goto loc_8222F624;
	// rlwinm r9,r10,0,28,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
loc_8222F624:
	// stw r9,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222F63C"))) PPC_WEAK_FUNC(sub_8222F63C);
PPC_FUNC_IMPL(__imp__sub_8222F63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222F640"))) PPC_WEAK_FUNC(sub_8222F640);
PPC_FUNC_IMPL(__imp__sub_8222F640) {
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
	// bne cr6,0x8222f694
	if (!ctx.cr6.eq) goto loc_8222F694;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f6a4
	if (!ctx.cr6.eq) goto loc_8222F6A4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F68C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F690;
	sub_822B8740(ctx, base);
	// b 0x8222f6a4
	goto loc_8222F6A4;
loc_8222F694:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F6A0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F6A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222F6AC;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,2592(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2592);
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// bne cr6,0x8222f6c4
	if (!ctx.cr6.eq) goto loc_8222F6C4;
	// rlwinm r9,r10,0,27,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
loc_8222F6C4:
	// stw r9,2592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2592, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222F6DC"))) PPC_WEAK_FUNC(sub_8222F6DC);
PPC_FUNC_IMPL(__imp__sub_8222F6DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222F6E0"))) PPC_WEAK_FUNC(sub_8222F6E0);
PPC_FUNC_IMPL(__imp__sub_8222F6E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222F6E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222f734
	if (!ctx.cr6.eq) goto loc_8222F734;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f744
	if (!ctx.cr6.eq) goto loc_8222F744;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F72C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F730;
	sub_822B8740(ctx, base);
	// b 0x8222f744
	goto loc_8222F744;
loc_8222F734:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F740;
	sub_822B8740(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_8222F744:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8222F74C;
	sub_822BC378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,1
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// blt cr6,0x8222f930
	if (ctx.cr6.lt) goto loc_8222F930;
	// cmpwi cr6,r4,5
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 5, ctx.xer);
	// bgt cr6,0x8222f930
	if (ctx.cr6.gt) goto loc_8222F930;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r30,r4,-1
	ctx.r30.s64 = ctx.r4.s64 + -1;
	// bl 0x822bc9b8
	ctx.lr = 0x8222F76C;
	sub_822BC9B8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r11,16324
	ctx.r4.s64 = ctx.r11.s64 + 16324;
	// bl 0x822eb6c0
	ctx.lr = 0x8222F77C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222f7d0
	if (!ctx.cr6.eq) goto loc_8222F7D0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc9b8
	ctx.lr = 0x8222F78C;
	sub_822BC9B8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82163b00
	ctx.lr = 0x8222F798;
	sub_82163B00(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x8222F7A4;
	sub_8224D760(ctx, base);
	// addi r11,r30,653
	ctx.r11.s64 = ctx.r30.s64 + 653;
	// addi r10,r30,658
	ctx.r10.s64 = ctx.r30.s64 + 658;
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,1
	ctx.r7.s64 = 1;
	// stwx r7,r9,r6
	PPC_STORE_U32(ctx.r9.u32 + ctx.r6.u32, ctx.r7.u32);
	// lwz r5,316(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stwx r28,r8,r5
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F7D0:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,6240
	ctx.r4.s64 = ctx.r11.s64 + 6240;
	// bl 0x822eb6c0
	ctx.lr = 0x8222F7E0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222f884
	if (!ctx.cr6.eq) goto loc_8222F884;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc9b8
	ctx.lr = 0x8222F7F0;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82160b00
	ctx.lr = 0x8222F7F8;
	sub_82160B00(ctx, base);
	// addi r11,r30,653
	ctx.r11.s64 = ctx.r30.s64 + 653;
	// addi r10,r30,658
	ctx.r10.s64 = ctx.r30.s64 + 658;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r10,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,4
	ctx.r7.s64 = 4;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// stwx r7,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r7.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r4,r5,27380
	ctx.r4.s64 = ctx.r5.s64 + 27380;
	// stwx r6,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r6.u32);
	// bl 0x822eb6c0
	ctx.lr = 0x8222F830;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222f84c
	if (!ctx.cr6.eq) goto loc_8222F84C;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r10,1
	ctx.r10.s64 = 1;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F84C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,27372
	ctx.r4.s64 = ctx.r11.s64 + 27372;
	// bl 0x822eb6c0
	ctx.lr = 0x8222F85C;
	sub_822EB6C0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222f878
	if (!ctx.cr6.eq) goto loc_8222F878;
	// li r10,2
	ctx.r10.s64 = 2;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F878:
	// stwx r28,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F884:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,6216
	ctx.r4.s64 = ctx.r11.s64 + 6216;
	// bl 0x822eb6c0
	ctx.lr = 0x8222F894;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222f8b8
	if (!ctx.cr6.eq) goto loc_8222F8B8;
	// addi r11,r30,653
	ctx.r11.s64 = ctx.r30.s64 + 653;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r9,2
	ctx.r9.s64 = 2;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r8,r10
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F8B8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-1736
	ctx.r4.s64 = ctx.r11.s64 + -1736;
	// bl 0x822eb6c0
	ctx.lr = 0x8222F8C8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222f8ec
	if (!ctx.cr6.eq) goto loc_8222F8EC;
	// addi r11,r30,653
	ctx.r11.s64 = ctx.r30.s64 + 653;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r9,3
	ctx.r9.s64 = 3;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r8,r10
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F8EC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
	// bl 0x822eb6c0
	ctx.lr = 0x8222F8FC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8222f91c
	if (!ctx.cr6.eq) goto loc_8222F91C;
	// addi r11,r30,653
	ctx.r11.s64 = ctx.r30.s64 + 653;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F91C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27304
	ctx.r3.s64 = ctx.r11.s64 + 27304;
	// bl 0x822b85a0
	ctx.lr = 0x8222F928;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8222F930:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r3,r11,27260
	ctx.r3.s64 = ctx.r11.s64 + 27260;
	// bl 0x822eba78
	ctx.lr = 0x8222F940;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8222F944;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222F94C"))) PPC_WEAK_FUNC(sub_8222F94C);
PPC_FUNC_IMPL(__imp__sub_8222F94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222F950"))) PPC_WEAK_FUNC(sub_8222F950);
PPC_FUNC_IMPL(__imp__sub_8222F950) {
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
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222f9ac
	if (!ctx.cr6.eq) goto loc_8222F9AC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222f9bc
	if (!ctx.cr6.eq) goto loc_8222F9BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222F9A4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222F9A8;
	sub_822B8740(ctx, base);
	// b 0x8222f9bc
	goto loc_8222F9BC;
loc_8222F9AC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222F9B8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222F9BC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2332);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8222f9e8
	if (ctx.cr6.eq) goto loc_8222F9E8;
	// lis r10,-32046
	ctx.r10.s64 = -2100166656;
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,11308(r10)
	PPC_STORE_U32(ctx.r10.u32 + 11308, ctx.r11.u32);
	// stw r30,17484(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17484, ctx.r30.u32);
	// b 0x8222fa04
	goto loc_8222FA04;
loc_8222F9E8:
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r8,r10,128
	ctx.r8.u64 = ctx.r10.u64 | 128;
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// lwz r3,-22576(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -22576);
	// bl 0x822e49a8
	ctx.lr = 0x8222FA04;
	sub_822E49A8(ctx, base);
loc_8222FA04:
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

__attribute__((alias("__imp__sub_8222FA1C"))) PPC_WEAK_FUNC(sub_8222FA1C);
PPC_FUNC_IMPL(__imp__sub_8222FA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222FA20"))) PPC_WEAK_FUNC(sub_8222FA20);
PPC_FUNC_IMPL(__imp__sub_8222FA20) {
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
	// lhz r30,132(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x8222fa7c
	if (!ctx.cr6.eq) goto loc_8222FA7C;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8222fa8c
	if (!ctx.cr6.eq) goto loc_8222FA8C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FA74;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FA78;
	sub_822B8740(ctx, base);
	// b 0x8222fa8c
	goto loc_8222FA8C;
loc_8222FA7C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FA88;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222FA8C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,25,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r7,r8,0,8,8
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x800000;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x8222fadc
	if (ctx.cr6.eq) goto loc_8222FADC;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r9,r10,0,9,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r7,240(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 240);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8222fadc
	if (!ctx.cr6.eq) goto loc_8222FADC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r4,r11,-26208
	ctx.r4.s64 = ctx.r11.s64 + -26208;
	// bl 0x822c1f50
	ctx.lr = 0x8222FADC;
	sub_822C1F50(ctx, base);
loc_8222FADC:
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-22576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22576);
	// bl 0x822e49a8
	ctx.lr = 0x8222FAEC;
	sub_822E49A8(ctx, base);
	// lis r10,-32046
	ctx.r10.s64 = -2100166656;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,11308(r10)
	PPC_STORE_U32(ctx.r10.u32 + 11308, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8222FB10"))) PPC_WEAK_FUNC(sub_8222FB10);
PPC_FUNC_IMPL(__imp__sub_8222FB10) {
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
	// bne cr6,0x8222fb64
	if (!ctx.cr6.eq) goto loc_8222FB64;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222fb74
	if (!ctx.cr6.eq) goto loc_8222FB74;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FB5C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FB60;
	sub_822B8740(ctx, base);
	// b 0x8222fb74
	goto loc_8222FB74;
loc_8222FB64:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FB70;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222FB74:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// oris r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 262144;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222FB98"))) PPC_WEAK_FUNC(sub_8222FB98);
PPC_FUNC_IMPL(__imp__sub_8222FB98) {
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
	// bne cr6,0x8222fbec
	if (!ctx.cr6.eq) goto loc_8222FBEC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222fbfc
	if (!ctx.cr6.eq) goto loc_8222FBFC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FBE4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FBE8;
	sub_822B8740(ctx, base);
	// b 0x8222fbfc
	goto loc_8222FBFC;
loc_8222FBEC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FBF8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222FBFC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,14,12
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222FC20"))) PPC_WEAK_FUNC(sub_8222FC20);
PPC_FUNC_IMPL(__imp__sub_8222FC20) {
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
	// bne cr6,0x8222fc74
	if (!ctx.cr6.eq) goto loc_8222FC74;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222fc84
	if (!ctx.cr6.eq) goto loc_8222FC84;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FC6C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FC70;
	sub_822B8740(ctx, base);
	// b 0x8222fc84
	goto loc_8222FC84;
loc_8222FC74:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FC80;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222FC84:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// oris r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 1048576;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222FCA8"))) PPC_WEAK_FUNC(sub_8222FCA8);
PPC_FUNC_IMPL(__imp__sub_8222FCA8) {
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
	// bne cr6,0x8222fcfc
	if (!ctx.cr6.eq) goto loc_8222FCFC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222fd0c
	if (!ctx.cr6.eq) goto loc_8222FD0C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FCF4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FCF8;
	sub_822B8740(ctx, base);
	// b 0x8222fd0c
	goto loc_8222FD0C;
loc_8222FCFC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FD08;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222FD0C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,12,10
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222FD30"))) PPC_WEAK_FUNC(sub_8222FD30);
PPC_FUNC_IMPL(__imp__sub_8222FD30) {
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
	// bne cr6,0x8222fd84
	if (!ctx.cr6.eq) goto loc_8222FD84;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222fd94
	if (!ctx.cr6.eq) goto loc_8222FD94;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FD7C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FD80;
	sub_822B8740(ctx, base);
	// b 0x8222fd94
	goto loc_8222FD94;
loc_8222FD84:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FD90;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222FD94:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// oris r9,r10,8
	ctx.r9.u64 = ctx.r10.u64 | 524288;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82161bc8
	ctx.lr = 0x8222FDAC;
	sub_82161BC8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8222fde0
	if (ctx.cr6.eq) goto loc_8222FDE0;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lwz r4,244(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x8214bcd8
	ctx.lr = 0x8222FDC8;
	sub_8214BCD8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,316(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82167440
	ctx.lr = 0x8222FDD4;
	sub_82167440(ctx, base);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,152(r9)
	PPC_STORE_U32(ctx.r9.u32 + 152, ctx.r10.u32);
loc_8222FDE0:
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

__attribute__((alias("__imp__sub_8222FDF4"))) PPC_WEAK_FUNC(sub_8222FDF4);
PPC_FUNC_IMPL(__imp__sub_8222FDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8222FDF8"))) PPC_WEAK_FUNC(sub_8222FDF8);
PPC_FUNC_IMPL(__imp__sub_8222FDF8) {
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
	// bne cr6,0x8222fe4c
	if (!ctx.cr6.eq) goto loc_8222FE4C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222fe5c
	if (!ctx.cr6.eq) goto loc_8222FE5C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FE44;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FE48;
	sub_822B8740(ctx, base);
	// b 0x8222fe5c
	goto loc_8222FE5C;
loc_8222FE4C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FE58;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8222FE5C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,13,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFF7FFFF;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8222FE80"))) PPC_WEAK_FUNC(sub_8222FE80);
PPC_FUNC_IMPL(__imp__sub_8222FE80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222FE88;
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
	// bne cr6,0x8222fed0
	if (!ctx.cr6.eq) goto loc_8222FED0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222fee0
	if (!ctx.cr6.eq) goto loc_8222FEE0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FEC8;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FECC;
	sub_822B8740(ctx, base);
	// b 0x8222fee0
	goto loc_8222FEE0;
loc_8222FED0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FEDC;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222FEE0:
	// bl 0x82160a70
	ctx.lr = 0x8222FEE4;
	sub_82160A70(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b8460
	ctx.lr = 0x8222FEEC;
	sub_822B8460(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// li r30,2
	ctx.r30.s64 = 2;
	// cmplwi cr6,r28,1
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 1, ctx.xer);
	// ble cr6,0x8222ff40
	if (!ctx.cr6.gt) goto loc_8222FF40;
loc_8222FEFC:
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r10,316(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// and r6,r7,r30
	ctx.r6.u64 = ctx.r7.u64 & ctx.r30.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8222ff30
	if (ctx.cr6.eq) goto loc_8222FF30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222FF24;
	sub_82160A18(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x822b8230
	ctx.lr = 0x8222FF2C;
	sub_822B8230(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x8222FF30;
	sub_822B84D8(ctx, base);
loc_8222FF30:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// rotlwi r30,r30,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// cmplw cr6,r31,r28
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x8222fefc
	if (ctx.cr6.lt) goto loc_8222FEFC;
loc_8222FF40:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8222FF48"))) PPC_WEAK_FUNC(sub_8222FF48);
PPC_FUNC_IMPL(__imp__sub_8222FF48) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8222FF50;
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
	// bne cr6,0x8222ff98
	if (!ctx.cr6.eq) goto loc_8222FF98;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8222ffa8
	if (!ctx.cr6.eq) goto loc_8222FFA8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8222FF90;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8222FF94;
	sub_822B8740(ctx, base);
	// b 0x8222ffa8
	goto loc_8222FFA8;
loc_8222FF98:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8222FFA4;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8222FFA8:
	// bl 0x82160a70
	ctx.lr = 0x8222FFAC;
	sub_82160A70(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b8460
	ctx.lr = 0x8222FFB4;
	sub_822B8460(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// li r30,2
	ctx.r30.s64 = 2;
	// cmplwi cr6,r28,1
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 1, ctx.xer);
	// ble cr6,0x82230024
	if (!ctx.cr6.gt) goto loc_82230024;
loc_8222FFC4:
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r10,316(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// and r6,r7,r30
	ctx.r6.u64 = ctx.r7.u64 & ctx.r30.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82230014
	if (ctx.cr6.eq) goto loc_82230014;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8222FFEC;
	sub_82160A18(ctx, base);
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82230008
	if (ctx.cr6.eq) goto loc_82230008;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82230008
	if (ctx.cr6.eq) goto loc_82230008;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x82230014
	if (!ctx.cr6.eq) goto loc_82230014;
loc_82230008:
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x822b8230
	ctx.lr = 0x82230010;
	sub_822B8230(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x82230014;
	sub_822B84D8(ctx, base);
loc_82230014:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// rotlwi r30,r30,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// cmplw cr6,r31,r28
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x8222ffc4
	if (ctx.cr6.lt) goto loc_8222FFC4;
loc_82230024:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223002C"))) PPC_WEAK_FUNC(sub_8223002C);
PPC_FUNC_IMPL(__imp__sub_8223002C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82230030"))) PPC_WEAK_FUNC(sub_82230030);
PPC_FUNC_IMPL(__imp__sub_82230030) {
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
	// bne cr6,0x82230084
	if (!ctx.cr6.eq) goto loc_82230084;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82230094
	if (!ctx.cr6.eq) goto loc_82230094;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8223007C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82230080;
	sub_822B8740(ctx, base);
	// b 0x82230094
	goto loc_82230094;
loc_82230084:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82230090;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82230094:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_822300B8"))) PPC_WEAK_FUNC(sub_822300B8);
PPC_FUNC_IMPL(__imp__sub_822300B8) {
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
	// bne cr6,0x8223010c
	if (!ctx.cr6.eq) goto loc_8223010C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8223011c
	if (!ctx.cr6.eq) goto loc_8223011C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x82230104;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82230108;
	sub_822B8740(ctx, base);
	// b 0x8223011c
	goto loc_8223011C;
loc_8223010C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82230118;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8223011C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r9,r10,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82230140"))) PPC_WEAK_FUNC(sub_82230140);
PPC_FUNC_IMPL(__imp__sub_82230140) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82230148;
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
	// bne cr6,0x82230190
	if (!ctx.cr6.eq) goto loc_82230190;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822301a0
	if (!ctx.cr6.eq) goto loc_822301A0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x82230188;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8223018C;
	sub_822B8740(ctx, base);
	// b 0x822301a0
	goto loc_822301A0;
loc_82230190:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8223019C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822301A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822301A8;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x822301B0;
	sub_8227E5B0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8224d760
	ctx.lr = 0x822301BC;
	sub_8224D760(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822301C4;
	sub_822BC9B8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r11,4740
	ctx.r4.s64 = ctx.r11.s64 + 4740;
	// bl 0x822eb6c0
	ctx.lr = 0x822301D4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822301e4
	if (!ctx.cr6.eq) goto loc_822301E4;
	// li r10,7
	ctx.r10.s64 = 7;
	// b 0x82230240
	goto loc_82230240;
loc_822301E4:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,4800
	ctx.r4.s64 = ctx.r11.s64 + 4800;
	// bl 0x822eb6c0
	ctx.lr = 0x822301F4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230204
	if (!ctx.cr6.eq) goto loc_82230204;
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x82230240
	goto loc_82230240;
loc_82230204:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,27456
	ctx.r4.s64 = ctx.r11.s64 + 27456;
	// bl 0x822eb6c0
	ctx.lr = 0x82230214;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230224
	if (!ctx.cr6.eq) goto loc_82230224;
	// li r10,29
	ctx.r10.s64 = 29;
	// b 0x82230240
	goto loc_82230240;
loc_82230224:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,27444
	ctx.r4.s64 = ctx.r11.s64 + 27444;
	// bl 0x822eb6c0
	ctx.lr = 0x82230234;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230268
	if (!ctx.cr6.eq) goto loc_82230268;
	// li r10,28
	ctx.r10.s64 = 28;
loc_82230240:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// ori r8,r9,16384
	ctx.r8.u64 = ctx.r9.u64 | 16384;
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// lwz r7,316(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r29,2600(r7)
	PPC_STORE_U32(ctx.r7.u32 + 2600, ctx.r29.u32);
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r10,2604(r6)
	PPC_STORE_U32(ctx.r6.u32 + 2604, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82230268:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,27388
	ctx.r3.s64 = ctx.r11.s64 + 27388;
	// bl 0x822eba78
	ctx.lr = 0x82230278;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8223027C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82230284"))) PPC_WEAK_FUNC(sub_82230284);
PPC_FUNC_IMPL(__imp__sub_82230284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82230288"))) PPC_WEAK_FUNC(sub_82230288);
PPC_FUNC_IMPL(__imp__sub_82230288) {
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
	// bne cr6,0x822302dc
	if (!ctx.cr6.eq) goto loc_822302DC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822302ec
	if (!ctx.cr6.eq) goto loc_822302EC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x822302D4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x822302D8;
	sub_822B8740(ctx, base);
	// b 0x822302ec
	goto loc_822302EC;
loc_822302DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822302E8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822302EC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// ori r9,r10,32768
	ctx.r9.u64 = ctx.r10.u64 | 32768;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82230310"))) PPC_WEAK_FUNC(sub_82230310);
PPC_FUNC_IMPL(__imp__sub_82230310) {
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
	// bne cr6,0x82230364
	if (!ctx.cr6.eq) goto loc_82230364;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82230374
	if (!ctx.cr6.eq) goto loc_82230374;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x8223035C;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82230360;
	sub_822B8740(ctx, base);
	// b 0x82230374
	goto loc_82230374;
loc_82230364:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82230370;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82230374:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,17,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82230398"))) PPC_WEAK_FUNC(sub_82230398);
PPC_FUNC_IMPL(__imp__sub_82230398) {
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
	// bne cr6,0x822303ec
	if (!ctx.cr6.eq) goto loc_822303EC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822303fc
	if (!ctx.cr6.eq) goto loc_822303FC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x822303E4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x822303E8;
	sub_822B8740(ctx, base);
	// b 0x822303fc
	goto loc_822303FC;
loc_822303EC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822303F8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822303FC:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82230428
	if (ctx.cr6.eq) goto loc_82230428;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,16,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82230428
	if (!ctx.cr6.eq) goto loc_82230428;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r11.u8);
loc_82230428:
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

