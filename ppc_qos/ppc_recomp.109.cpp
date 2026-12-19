#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_825440A8"))) PPC_WEAK_FUNC(sub_825440A8);
PPC_FUNC_IMPL(__imp__sub_825440A8) {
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
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// bl 0x825412c0
	ctx.lr = 0x825440C8;
	sub_825412C0(ctx, base);
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r7,3
	cr6.compare<uint32_t>(ctx.r7.u32, 3, ctx.xer);
	// blt cr6,0x8254410c
	if (cr6.lt) goto loc_8254410C;
	// beq cr6,0x825440f8
	if (cr6.eq) goto loc_825440F8;
	// cmplwi cr6,r7,5
	cr6.compare<uint32_t>(ctx.r7.u32, 5, ctx.xer);
	// bge cr6,0x8254411c
	if (!cr6.lt) goto loc_8254411C;
	// li r7,4
	ctx.r7.s64 = 4;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82542dd8
	ctx.lr = 0x825440F4;
	sub_82542DD8(ctx, base);
	// b 0x8254411c
	goto loc_8254411C;
loc_825440F8:
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825423d0
	ctx.lr = 0x82544108;
	sub_825423D0(ctx, base);
	// b 0x8254411c
	goto loc_8254411C;
loc_8254410C:
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82543c18
	ctx.lr = 0x8254411C;
	sub_82543C18(ctx, base);
loc_8254411C:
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

__attribute__((alias("__imp__sub_82544134"))) PPC_WEAK_FUNC(sub_82544134);
PPC_FUNC_IMPL(__imp__sub_82544134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82544138"))) PPC_WEAK_FUNC(sub_82544138);
PPC_FUNC_IMPL(__imp__sub_82544138) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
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
	// bl 0x825a89ec
	ctx.lr = 0x82544140;
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r10,-4
	ctx.r10.s64 = -4;
	// li r28,0
	r28.s64 = 0;
	// li r9,-3
	ctx.r9.s64 = -3;
	// stw r10,108(r31)
	PPC_STORE_U32(r31.u32 + 108, ctx.r10.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r8,-2
	ctx.r8.s64 = -2;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stb r28,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, r28.u8);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stw r9,112(r31)
	PPC_STORE_U32(r31.u32 + 112, ctx.r9.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stw r8,116(r31)
	PPC_STORE_U32(r31.u32 + 116, ctx.r8.u32);
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stw r10,120(r31)
	PPC_STORE_U32(r31.u32 + 120, ctx.r10.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stb r28,133(r1)
	PPC_STORE_U8(ctx.r1.u32 + 133, r28.u8);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stb r28,134(r1)
	PPC_STORE_U8(ctx.r1.u32 + 134, r28.u8);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stb r28,135(r1)
	PPC_STORE_U8(ctx.r1.u32 + 135, r28.u8);
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stb r28,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, r28.u8);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r28,137(r1)
	PPC_STORE_U8(ctx.r1.u32 + 137, r28.u8);
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x82541128
	ctx.lr = 0x825441C8;
	sub_82541128(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82540e90
	ctx.lr = 0x825441D0;
	sub_82540E90(ctx, base);
	// lbz r11,64(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 64);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82544444
	if (cr0.eq) goto loc_82544444;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// blt cr6,0x825447c8
	if (cr6.lt) goto loc_825447C8;
	// addi r11,r10,-1
	r11.s64 = ctx.r10.s64 + -1;
	// lwz r8,56(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// rlwinm r7,r11,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r5,r10,28,4,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mulli r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 * 12;
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// lwzx r4,r5,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// add r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 + ctx.r9.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825412c0
	ctx.lr = 0x82544230;
	sub_825412C0(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r6,r5,12
	ctx.r6.s64 = ctx.r5.s64 + 12;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x825412c0
	ctx.lr = 0x82544268;
	sub_825412C0(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwz r29,88(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// ble cr6,0x8254431c
	if (!cr6.gt) goto loc_8254431C;
	// li r11,1
	r11.s64 = 1;
loc_8254427C:
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// addi r30,r11,1
	r30.s64 = r11.s64 + 1;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82544294
	if (cr6.lt) goto loc_82544294;
	// subf r9,r10,r30
	ctx.r9.s64 = r30.s64 - ctx.r10.s64;
loc_82544294:
	// lwz r8,44(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x825442a8
	if (cr6.lt) goto loc_825442A8;
	// subf r10,r8,r11
	ctx.r10.s64 = r11.s64 - ctx.r8.s64;
loc_825442A8:
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// lwz r7,56(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r8,r8,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFC;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// rlwinm r27,r9,28,4,29
	r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwinm r26,r10,28,4,29
	r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// lwzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// clrlwi r25,r10,26
	r25.u64 = ctx.r10.u32 & 0x3F;
	// lwzx r10,r27,r6
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + ctx.r6.u32);
	// mulli r4,r11,12
	ctx.r4.s64 = r11.s64 * 12;
	// lwzx r5,r26,r5
	ctx.r5.u64 = PPC_LOAD_U32(r26.u32 + ctx.r5.u32);
	// mulli r11,r9,12
	r11.s64 = ctx.r9.s64 * 12;
	// mulli r9,r25,12
	ctx.r9.s64 = r25.s64 * 12;
	// add r4,r3,r4
	ctx.r4.u64 = ctx.r3.u64 + ctx.r4.u64;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// add r5,r5,r9
	ctx.r5.u64 = ctx.r5.u64 + ctx.r9.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825440a8
	ctx.lr = 0x82544308;
	sub_825440A8(ctx, base);
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// addi r10,r30,-1
	ctx.r10.s64 = r30.s64 + -1;
	// mr r11,r30
	r11.u64 = r30.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8254427c
	if (cr6.lt) goto loc_8254427C;
loc_8254431C:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// bge cr6,0x825447c8
	if (!cr6.lt) goto loc_825447C8;
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// rlwinm r9,r29,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r29,26
	r11.u64 = r29.u32 & 0x3F;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-4
	cr6.compare<int32_t>(ctx.r10.s32, -4, ctx.xer);
	// bne cr6,0x82544354
	if (!cr6.eq) goto loc_82544354;
	// lwz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82544354:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-3
	cr6.compare<int32_t>(ctx.r10.s32, -3, ctx.xer);
	// bne cr6,0x82544368
	if (!cr6.eq) goto loc_82544368;
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82544368:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-2
	cr6.compare<int32_t>(ctx.r10.s32, -2, ctx.xer);
	// bne cr6,0x8254437c
	if (!cr6.eq) goto loc_8254437C;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_8254437C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x82544390
	if (!cr6.eq) goto loc_82544390;
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 120);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82544390:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,-4
	cr6.compare<int32_t>(ctx.r10.s32, -4, ctx.xer);
	// bne cr6,0x825443a4
	if (!cr6.eq) goto loc_825443A4;
	// lwz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_825443A4:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,-3
	cr6.compare<int32_t>(ctx.r10.s32, -3, ctx.xer);
	// bne cr6,0x825443b8
	if (!cr6.eq) goto loc_825443B8;
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_825443B8:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,-2
	cr6.compare<int32_t>(ctx.r10.s32, -2, ctx.xer);
	// bne cr6,0x825443cc
	if (!cr6.eq) goto loc_825443CC;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_825443CC:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x825443e0
	if (!cr6.eq) goto loc_825443E0;
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 120);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_825443E0:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r10,-4
	cr6.compare<int32_t>(ctx.r10.s32, -4, ctx.xer);
	// bne cr6,0x825443f4
	if (!cr6.eq) goto loc_825443F4;
	// lwz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
loc_825443F4:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r10,-3
	cr6.compare<int32_t>(ctx.r10.s32, -3, ctx.xer);
	// bne cr6,0x82544408
	if (!cr6.eq) goto loc_82544408;
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
loc_82544408:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r10,-2
	cr6.compare<int32_t>(ctx.r10.s32, -2, ctx.xer);
	// bne cr6,0x8254441c
	if (!cr6.eq) goto loc_8254441C;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
loc_8254441C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x82544430
	if (!cr6.eq) goto loc_82544430;
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 120);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
loc_82544430:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r28,6
	cr6.compare<uint32_t>(r28.u32, 6, ctx.xer);
	// blt cr6,0x8254431c
	if (cr6.lt) goto loc_8254431C;
	// b 0x825447c8
	goto loc_825447C8;
loc_82544444:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// blt cr6,0x825447c8
	if (cr6.lt) goto loc_825447C8;
	// lfs f0,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	f0.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 + ctx.f13.f64));
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bne cr6,0x825444c4
	if (!cr6.eq) goto loc_825444C4;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fdivs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f10.f64));
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fadds f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 + f0.f64));
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fnmsubs f12,f12,f0,f11
	ctx.f12.f64 = double(float(-(ctx.f12.f64 * f0.f64 - ctx.f11.f64)));
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f12,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f10,8(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// fnmsubs f13,f13,f0,f9
	ctx.f13.f64 = double(float(-(ctx.f13.f64 * f0.f64 - ctx.f9.f64)));
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
loc_825444C4:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x8254454c
	if (!cr6.eq) goto loc_8254454C;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// addi r11,r10,-2
	r11.s64 = ctx.r10.s64 + -2;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r7,r10,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// clrlwi r6,r10,26
	ctx.r6.u64 = ctx.r10.u32 & 0x3F;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// mulli r9,r6,12
	ctx.r9.s64 = ctx.r6.s64 * 12;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r8,r9
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lfs f10,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f11.f64));
	// fmadds f13,f13,f0,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f12.f64));
	// stfsx f13,r8,r9
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, temp.u32);
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fdivs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// fmadds f13,f13,f0,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f10.f64));
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
loc_8254454C:
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// lfs f1,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// blt cr6,0x82544584
	if (cr6.lt) goto loc_82544584;
	// bne cr6,0x82544594
	if (!cr6.eq) goto loc_82544594;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82541fa0
	ctx.lr = 0x82544580;
	sub_82541FA0(ctx, base);
	// b 0x82544594
	goto loc_82544594;
loc_82544584:
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82541af8
	ctx.lr = 0x82544594;
	sub_82541AF8(ctx, base);
loc_82544594:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// ble cr6,0x825446e8
	if (!cr6.gt) goto loc_825446E8;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r5,r4,12
	ctx.r5.s64 = ctx.r4.s64 + 12;
	// bl 0x82541030
	ctx.lr = 0x825445BC;
	sub_82541030(ctx, base);
	// addi r6,r4,24
	ctx.r6.s64 = ctx.r4.s64 + 24;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// bl 0x825412c0
	ctx.lr = 0x825445CC;
	sub_825412C0(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// li r30,1
	r30.s64 = 1;
	// addi r29,r11,-2
	r29.s64 = r11.s64 + -2;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// ble cr6,0x82544648
	if (!cr6.gt) goto loc_82544648;
	// li r28,2
	r28.s64 = 2;
loc_825445E4:
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// rlwinm r7,r30,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r9,r28,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// clrlwi r4,r28,26
	ctx.r4.u64 = r28.u32 & 0x3F;
	// clrlwi r3,r30,26
	ctx.r3.u64 = r30.u32 & 0x3F;
	// lwzx r5,r8,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// mulli r6,r11,12
	ctx.r6.s64 = r11.s64 * 12;
	// lwzx r11,r7,r10
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwzx r9,r9,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mulli r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 * 12;
	// mulli r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 * 12;
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// add r5,r9,r4
	ctx.r5.u64 = ctx.r9.u64 + ctx.r4.u64;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825440a8
	ctx.lr = 0x82544638;
	sub_825440A8(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, ctx.xer);
	// blt cr6,0x825445e4
	if (cr6.lt) goto loc_825445E4;
loc_82544648:
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// lwz r7,56(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// rlwinm r10,r29,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// clrlwi r6,r29,26
	ctx.r6.u64 = r29.u32 & 0x3F;
	// mulli r9,r11,12
	ctx.r9.s64 = r11.s64 * 12;
	// lwzx r11,r10,r7
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// lwzx r10,r8,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// mulli r8,r6,12
	ctx.r8.s64 = ctx.r6.s64 * 12;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// addi r9,r30,1
	ctx.r9.s64 = r30.s64 + 1;
	// rlwinm r6,r30,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r4,r9,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// lfs f0,-9096(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9096);
	f0.f64 = double(temp.f32);
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// lfs f11,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fmsubs f13,f12,f0,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * f0.f64 - ctx.f13.f64));
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// clrlwi r10,r30,26
	ctx.r10.u64 = r30.u32 & 0x3F;
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f0,f11,f0,f10
	f0.f64 = double(float(ctx.f11.f64 * f0.f64 - ctx.f10.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// mulli r5,r9,12
	ctx.r5.s64 = ctx.r9.s64 * 12;
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lwzx r11,r6,r7
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lwzx r9,r4,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// add r5,r9,r5
	ctx.r5.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825440a8
	ctx.lr = 0x825446E8;
	sub_825440A8(ctx, base);
loc_825446E8:
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r10,-2
	r11.s64 = ctx.r10.s64 + -2;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r6,r11,26
	ctx.r6.u64 = r11.u32 & 0x3F;
	// rlwinm r4,r10,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r30,r11,28,4,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r5,r6,12
	ctx.r5.s64 = ctx.r6.s64 * 12;
	// lwzx r6,r8,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r8,r4,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r9.u32);
	// lwzx r9,r30,r9
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + ctx.r9.u32);
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lfs f1,8(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// add r5,r8,r10
	ctx.r5.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + r11.u64;
	// bl 0x82543988
	ctx.lr = 0x82544744;
	sub_82543988(ctx, base);
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r10,-2
	r11.s64 = ctx.r10.s64 + -2;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r7,r11,26
	ctx.r7.u64 = r11.u32 & 0x3F;
	// rlwinm r5,r11,28,4,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r3,r11,26
	ctx.r3.u64 = r11.u32 & 0x3F;
	// clrlwi r11,r10,26
	r11.u64 = ctx.r10.u32 & 0x3F;
	// rlwinm r4,r10,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r10,r11,12
	ctx.r10.s64 = r11.s64 * 12;
	// mulli r6,r7,12
	ctx.r6.s64 = ctx.r7.s64 * 12;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lwzx r7,r8,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	// lwzx r8,r5,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + r11.u32);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, ctx.xer);
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lwzx r11,r4,r11
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + r11.u32);
	// mulli r7,r3,12
	ctx.r7.s64 = ctx.r3.s64 * 12;
	// lfs f1,8(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// blt cr6,0x825447b8
	if (cr6.lt) goto loc_825447B8;
	// bne cr6,0x825447c8
	if (!cr6.eq) goto loc_825447C8;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82541fa0
	ctx.lr = 0x825447B4;
	sub_82541FA0(ctx, base);
	// b 0x825447c8
	goto loc_825447C8;
loc_825447B8:
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82541af8
	ctx.lr = 0x825447C8;
	sub_82541AF8(ctx, base);
loc_825447C8:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825447D0"))) PPC_WEAK_FUNC(sub_825447D0);
PPC_FUNC_IMPL(__imp__sub_825447D0) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x825447D8;
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// li r26,0
	r26.s64 = 0;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// addi r31,r27,44
	r31.s64 = r27.s64 + 44;
	// stw r26,44(r27)
	PPC_STORE_U32(r27.u32 + 44, r26.u32);
	// mr r25,r26
	r25.u64 = r26.u64;
	// stb r26,64(r27)
	PPC_STORE_U8(r27.u32 + 64, r26.u8);
	// stw r26,68(r27)
	PPC_STORE_U32(r27.u32 + 68, r26.u32);
	// stw r26,88(r27)
	PPC_STORE_U32(r27.u32 + 88, r26.u32);
	// lwz r11,28(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82544b04
	if (!cr6.gt) goto loc_82544B04;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r28,-32246
	r28.s64 = -2113273856;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
loc_82544820:
	// lwz r10,40(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 40);
	// rlwinm r9,r25,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r25,26
	r11.u64 = r25.u32 & 0x3F;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// mulli r11,r11,24
	r11.s64 = r11.s64 * 24;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// blt cr6,0x8254484c
	if (cr6.lt) goto loc_8254484C;
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(r11.s32, r23.s32, ctx.xer);
	// bne cr6,0x82544af4
	if (!cr6.eq) goto loc_82544AF4;
loc_8254484C:
	// lwz r7,4(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82544af4
	if (cr6.eq) goto loc_82544AF4;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825448d8
	if (cr6.eq) goto loc_825448D8;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r11,r9,-1
	r11.s64 = ctx.r9.s64 + -1;
	// lwz r6,8(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lfs f0,1848(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 1848);
	f0.f64 = double(temp.f32);
	// lwz r5,56(r27)
	ctx.r5.u64 = PPC_LOAD_U32(r27.u32 + 56);
	// rlwinm r4,r11,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r3,r6,26,6,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r6,r6,3,21,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0x7F8;
	// lwz r29,20(r10)
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// lwzx r10,r4,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r5,r3,r29
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + r29.u32);
	// ldx r6,r5,r6
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r5.u32 + ctx.r6.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fmadds f13,f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f12.f64));
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x825448d8
	if (cr6.gt) goto loc_825448D8;
	// li r8,1
	ctx.r8.s64 = 1;
loc_825448D8:
	// clrlwi. r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825449d8
	if (cr0.eq) goto loc_825449D8;
	// li r29,1
	r29.s64 = 1;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, ctx.xer);
	// ble cr6,0x82544af4
	if (!cr6.gt) goto loc_82544AF4;
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
loc_825448F0:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r8,r10,26,6,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r10,r10,3,21,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x7F8;
	// lwz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// ble cr6,0x825449b8
	if (!cr6.gt) goto loc_825449B8;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// lfs f0,1848(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 1848);
	f0.f64 = double(temp.f32);
	// rlwinm r8,r10,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r7,r11,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// clrlwi r6,r10,26
	ctx.r6.u64 = ctx.r10.u32 & 0x3F;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r10,r7,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// mulli r9,r6,12
	ctx.r9.s64 = ctx.r6.s64 * 12;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r8,r9
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lfs f11,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f13,f12,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x8254499c
	if (cr6.gt) goto loc_8254499C;
	// mr r11,r26
	r11.u64 = r26.u64;
loc_8254499C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825449b8
	if (!cr0.eq) goto loc_825449B8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825449b8
	if (cr6.eq) goto loc_825449B8;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_825449B8:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d0f50
	ctx.lr = 0x825449C4;
	sub_824D0F50(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// blt cr6,0x825448f0
	if (cr6.lt) goto loc_825448F0;
	// b 0x82544af4
	goto loc_82544AF4;
loc_825449D8:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825449fc
	if (cr6.eq) goto loc_825449FC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d0fb0
	ctx.lr = 0x825449EC;
	sub_824D0FB0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82544138
	ctx.lr = 0x825449F4;
	sub_82544138(ctx, base);
	// stw r26,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r26.u32);
	// stb r26,20(r31)
	PPC_STORE_U8(r31.u32 + 20, r26.u8);
loc_825449FC:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// mr r29,r26
	r29.u64 = r26.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82544af4
	if (!cr6.gt) goto loc_82544AF4;
	// stfs f31,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
loc_82544A10:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r7,r10,26,6,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r9,r10,3,21,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x7F8;
	// lwz r10,20(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// ble cr6,0x82544ad8
	if (!cr6.gt) goto loc_82544AD8;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// lfs f0,1848(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 1848);
	f0.f64 = double(temp.f32);
	// rlwinm r7,r10,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r6,r11,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// clrlwi r5,r11,26
	ctx.r5.u64 = r11.u32 & 0x3F;
	// mulli r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 * 12;
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// lwzx r11,r6,r8
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// mulli r8,r5,12
	ctx.r8.s64 = ctx.r5.s64 * 12;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f12,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f13,f12,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82544abc
	if (cr6.gt) goto loc_82544ABC;
	// mr r11,r26
	r11.u64 = r26.u64;
loc_82544ABC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82544ad8
	if (!cr0.eq) goto loc_82544AD8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82544ad8
	if (cr6.eq) goto loc_82544AD8;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_82544AD8:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d0f50
	ctx.lr = 0x82544AE4;
	sub_824D0F50(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// blt cr6,0x82544a10
	if (cr6.lt) goto loc_82544A10;
loc_82544AF4:
	// lwz r11,28(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 28);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, ctx.xer);
	// blt cr6,0x82544820
	if (cr6.lt) goto loc_82544820;
loc_82544B04:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// ble cr6,0x82544b24
	if (!cr6.gt) goto loc_82544B24;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d0fb0
	ctx.lr = 0x82544B1C;
	sub_824D0FB0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82544138
	ctx.lr = 0x82544B24;
	sub_82544138(ctx, base);
loc_82544B24:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82544B30"))) PPC_WEAK_FUNC(sub_82544B30);
PPC_FUNC_IMPL(__imp__sub_82544B30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,76(r3)
	PPC_STORE_U32(ctx.r3.u32 + 76, r11.u32);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82544B48"))) PPC_WEAK_FUNC(sub_82544B48);
PPC_FUNC_IMPL(__imp__sub_82544B48) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82544be8
	if (!cr6.gt) goto loc_82544BE8;
loc_82544B60:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r9,r5,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r11,r5,3,23,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0x1F8;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, ctx.xer);
	// ble cr6,0x82544bd8
	if (!cr6.gt) goto loc_82544BD8;
	// lwz r11,0(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// add r10,r11,r8
	ctx.r10.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r31,r11,28,4,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r6,r11,2,24,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// rlwinm r30,r10,28,4,29
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r7,r10,2,24,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFC;
	// lwzx r11,r31,r4
	r11.u64 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// lwzx r10,r30,r4
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + ctx.r4.u32);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lhz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// lhz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, ctx.xer);
	// bne cr6,0x82544bd8
	if (!cr6.eq) goto loc_82544BD8;
	// lhz r10,2(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// lhz r11,2(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82544bd8
	if (!cr6.eq) goto loc_82544BD8;
	// addi r11,r8,-1
	r11.s64 = ctx.r8.s64 + -1;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r11.u32);
loc_82544BD8:
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, ctx.xer);
	// blt cr6,0x82544b60
	if (cr6.lt) goto loc_82544B60;
loc_82544BE8:
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82544BF4"))) PPC_WEAK_FUNC(sub_82544BF4);
PPC_FUNC_IMPL(__imp__sub_82544BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82544BF8"))) PPC_WEAK_FUNC(sub_82544BF8);
PPC_FUNC_IMPL(__imp__sub_82544BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82544C00;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,32767
	ctx.r10.s64 = 32767;
	// li r11,-32767
	r11.s64 = -32767;
	// sth r10,100(r3)
	PPC_STORE_U16(ctx.r3.u32 + 100, ctx.r10.u16);
	// mr r30,r10
	r30.u64 = ctx.r10.u64;
	// sth r10,102(r3)
	PPC_STORE_U16(ctx.r3.u32 + 102, ctx.r10.u16);
	// mr r26,r11
	r26.u64 = r11.u64;
	// sth r11,104(r3)
	PPC_STORE_U16(ctx.r3.u32 + 104, r11.u16);
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
	// sth r11,106(r3)
	PPC_STORE_U16(ctx.r3.u32 + 106, r11.u16);
	// mr r27,r11
	r27.u64 = r11.u64;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// ble cr6,0x82544d88
	if (!cr6.gt) goto loc_82544D88;
	// lwz r25,16(r3)
	r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_82544C3C:
	// rlwinm r11,r28,28,4,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r10,r28,3,23,28
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0x1F8;
	// lwzx r11,r11,r25
	r11.u64 = PPC_LOAD_U32(r11.u32 + r25.u32);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// ble cr6,0x82544d78
	if (!cr6.gt) goto loc_82544D78;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r31,0
	r31.s64 = 0;
	// lwz r4,36(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r10,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r10,r10,2,24,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFC;
	// lwzx r8,r8,r4
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// stw r10,-80(r1)
	PPC_STORE_U32(ctx.r1.u32 + -80, ctx.r10.u32);
	// beq cr6,0x82544d14
	if (cr6.eq) goto loc_82544D14;
loc_82544C88:
	// rlwinm r10,r9,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r9,2,24,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFC;
	// extsh r6,r30
	ctx.r6.s64 = r30.s16;
	// lwzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x82544cb0
	if (!cr6.lt) goto loc_82544CB0;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
loc_82544CB0:
	// lhz r5,2(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// extsh r24,r29
	r24.s64 = r29.s16;
	// extsh r6,r5
	ctx.r6.s64 = ctx.r5.s16;
	// cmpw cr6,r6,r24
	cr6.compare<int32_t>(ctx.r6.s32, r24.s32, ctx.xer);
	// bge cr6,0x82544cc8
	if (!cr6.lt) goto loc_82544CC8;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
loc_82544CC8:
	// extsh r24,r26
	r24.s64 = r26.s16;
	// cmpw cr6,r7,r24
	cr6.compare<int32_t>(ctx.r7.s32, r24.s32, ctx.xer);
	// ble cr6,0x82544cd8
	if (!cr6.gt) goto loc_82544CD8;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
loc_82544CD8:
	// extsh r8,r27
	ctx.r8.s64 = r27.s16;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x82544ce8
	if (!cr6.gt) goto loc_82544CE8;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
loc_82544CE8:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lha r8,-80(r1)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + -80));
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lha r5,-78(r1)
	ctx.r5.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + -78));
	// mullw r8,r8,r6
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r6.s32);
	// stw r10,-80(r1)
	PPC_STORE_U32(ctx.r1.u32 + -80, ctx.r10.u32);
	// mullw r10,r5,r7
	ctx.r10.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r31,r10,r31
	r31.u64 = ctx.r10.u64 + r31.u64;
	// bne 0x82544c88
	if (!cr0.eq) goto loc_82544C88;
loc_82544D14:
	// lha r11,100(r3)
	r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 100));
	// extsh r10,r30
	ctx.r10.s64 = r30.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// blt cr6,0x82544d54
	if (cr6.lt) goto loc_82544D54;
	// lha r11,102(r3)
	r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 102));
	// extsh r10,r29
	ctx.r10.s64 = r29.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// blt cr6,0x82544d54
	if (cr6.lt) goto loc_82544D54;
	// lha r11,104(r3)
	r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 104));
	// extsh r10,r26
	ctx.r10.s64 = r26.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bgt cr6,0x82544d54
	if (cr6.gt) goto loc_82544D54;
	// lha r11,106(r3)
	r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 106));
	// extsh r10,r27
	ctx.r10.s64 = r27.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// ble cr6,0x82544d78
	if (!cr6.gt) goto loc_82544D78;
loc_82544D54:
	// sth r30,100(r3)
	PPC_STORE_U16(ctx.r3.u32 + 100, r30.u16);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// sth r29,102(r3)
	PPC_STORE_U16(ctx.r3.u32 + 102, r29.u16);
	// li r11,2
	r11.s64 = 2;
	// sth r26,104(r3)
	PPC_STORE_U16(ctx.r3.u32 + 104, r26.u16);
	// sth r27,106(r3)
	PPC_STORE_U16(ctx.r3.u32 + 106, r27.u16);
	// bgt cr6,0x82544d74
	if (cr6.gt) goto loc_82544D74;
	// li r11,1
	r11.s64 = 1;
loc_82544D74:
	// stw r11,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, r11.u32);
loc_82544D78:
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, ctx.xer);
	// blt cr6,0x82544c3c
	if (cr6.lt) goto loc_82544C3C;
loc_82544D88:
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82544D8C"))) PPC_WEAK_FUNC(sub_82544D8C);
PPC_FUNC_IMPL(__imp__sub_82544D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82544D90"))) PPC_WEAK_FUNC(sub_82544D90);
PPC_FUNC_IMPL(__imp__sub_82544D90) {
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
	ctx.lr = 0x82544D98;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// blt cr6,0x82544e00
	if (cr6.lt) goto loc_82544E00;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82454ff0
	ctx.lr = 0x82544DC0;
	sub_82454FF0(ctx, base);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82544dec
	if (cr6.eq) goto loc_82544DEC;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8c70
	ctx.lr = 0x82544DDC;
	sub_825A8C70(ctx, base);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82544dec
	if (cr6.eq) goto loc_82544DEC;
	// bl 0x82455030
	ctx.lr = 0x82544DEC;
	sub_82455030(ctx, base);
loc_82544DEC:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// stw r30,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r30.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
loc_82544E00:
	// li r3,512
	ctx.r3.s64 = 512;
	// bl 0x82454ff0
	ctx.lr = 0x82544E08;
	sub_82454FF0(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82544E28"))) PPC_WEAK_FUNC(sub_82544E28);
PPC_FUNC_IMPL(__imp__sub_82544E28) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r30,r11,26,6,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFF;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82544e5c
	if (cr6.lt) goto loc_82544E5C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82544d90
	ctx.lr = 0x82544E5C;
	sub_82544D90(ctx, base);
loc_82544E5C:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r10,3,23,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x1F8;
	// lwzx r11,r9,r11
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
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

__attribute__((alias("__imp__sub_82544E8C"))) PPC_WEAK_FUNC(sub_82544E8C);
PPC_FUNC_IMPL(__imp__sub_82544E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82544E90"))) PPC_WEAK_FUNC(sub_82544E90);
PPC_FUNC_IMPL(__imp__sub_82544E90) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82544E98;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, ctx.xer);
	// bne cr6,0x82544eb4
	if (!cr6.eq) goto loc_82544EB4;
	// lhz r11,100(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 100);
	// b 0x82544eb8
	goto loc_82544EB8;
loc_82544EB4:
	// lhz r11,102(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 102);
loc_82544EB8:
	// extsh r25,r11
	r25.s64 = r11.s16;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, ctx.xer);
	// bne cr6,0x82544ed0
	if (!cr6.eq) goto loc_82544ED0;
	// lha r11,104(r31)
	r11.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 104));
	// lha r10,100(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 100));
	// b 0x82544ed8
	goto loc_82544ED8;
loc_82544ED0:
	// lha r11,106(r31)
	r11.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 106));
	// lha r10,102(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 102));
loc_82544ED8:
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// addi r3,r31,44
	ctx.r3.s64 = r31.s64 + 44;
	// addi r30,r11,1
	r30.s64 = r11.s64 + 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82539a70
	ctx.lr = 0x82544EF0;
	sub_82539A70(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r5,r30,0
	ctx.r5.u64 = __builtin_rotateleft32(r30.u32, 0);
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// bl 0x825a8b10
	ctx.lr = 0x82544F04;
	sub_825A8B10(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254515c
	if (!cr6.gt) goto loc_8254515C;
loc_82544F14:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r9,r26,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r11,r26,3,23,28
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 3) & 0x1F8;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// ble cr6,0x8254514c
	if (!cr6.gt) goto loc_8254514C;
	// lwz r11,52(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r27,0
	r27.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254514c
	if (!cr6.gt) goto loc_8254514C;
loc_82544F50:
	// addi r11,r27,2
	r11.s64 = r27.s64 + 2;
	// lwz r9,4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, ctx.xer);
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// lwz r7,36(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// divwu r6,r11,r9
	ctx.r6.u32 = PPCDivide(r11.u32, ctx.r9.u32);
	// divwu r5,r8,r9
	ctx.r5.u32 = PPCDivide(ctx.r8.u32, ctx.r9.u32);
	// mullw r6,r6,r9
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// twllei r9,0
	// twllei r9,0
	// mullw r9,r5,r9
	ctx.r9.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// subf r9,r6,r11
	ctx.r9.s64 = r11.s64 - ctx.r6.s64;
	// add r11,r8,r10
	r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r6,r11,2,24,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// add r11,r10,r27
	r11.u64 = ctx.r10.u64 + r27.u64;
	// rlwinm r10,r9,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r5,r11,28,4,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// rlwinm r9,r9,2,24,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFC;
	// rlwinm r11,r11,2,24,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// lwzx r7,r5,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// lwzx r8,r8,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r11,r7,r11
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// lhz r30,88(r1)
	r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lhz r29,84(r1)
	r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne cr6,0x82544ff8
	if (!cr6.eq) goto loc_82544FF8;
	// lha r8,86(r1)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 86));
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// neg r8,r8
	ctx.r8.s64 = -ctx.r8.s64;
	// lhz r11,80(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// extsh r4,r8
	ctx.r4.s64 = ctx.r8.s16;
	// b 0x82545008
	goto loc_82545008;
loc_82544FF8:
	// lhz r11,82(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r10,90(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r9,86(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
loc_82545008:
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// extsh r3,r11
	ctx.r3.s64 = r11.s16;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpw cr6,r3,r7
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82545030
	if (cr6.lt) goto loc_82545030;
	// extsh r11,r9
	r11.s64 = ctx.r9.s16;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x8254503c
	if (!cr6.lt) goto loc_8254503C;
	// cmpw cr6,r3,r7
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x825450c4
	if (cr6.gt) goto loc_825450C4;
loc_82545030:
	// extsh r11,r9
	r11.s64 = ctx.r9.s16;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x825450c4
	if (cr6.gt) goto loc_825450C4;
loc_8254503C:
	// extsh r8,r30
	ctx.r8.s64 = r30.s16;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// subf r11,r25,r7
	r11.s64 = ctx.r7.s64 - r25.s64;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// bgt cr6,0x8254508c
	if (cr6.gt) goto loc_8254508C;
	// extsh r10,r29
	ctx.r10.s64 = r29.s16;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x82545084
	if (cr6.gt) goto loc_82545084;
	// lwz r9,108(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lbzx r23,r11,r10
	r23.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// or r9,r9,r23
	ctx.r9.u64 = ctx.r9.u64 | r23.u64;
	// stbx r9,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, ctx.r9.u8);
loc_82545084:
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x825450c4
	if (cr6.lt) goto loc_825450C4;
loc_8254508C:
	// extsh r10,r29
	ctx.r10.s64 = r29.s16;
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825450c4
	if (cr6.lt) goto loc_825450C4;
	// lwz r9,108(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stbx r9,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, ctx.r9.u8);
loc_825450C4:
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8254513c
	if (!cr0.eq) goto loc_8254513C;
	// cmpw cr6,r3,r7
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x8254513c
	if (!cr6.eq) goto loc_8254513C;
	// extsh r9,r30
	ctx.r9.s64 = r30.s16;
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
	// subf r11,r25,r7
	r11.s64 = ctx.r7.s64 - r25.s64;
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x82545110
	if (!cr6.lt) goto loc_82545110;
	// lwz r7,108(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// lbzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// or r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stbx r7,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, ctx.r7.u8);
loc_82545110:
	// ble cr6,0x8254513c
	if (!cr6.gt) goto loc_8254513C;
	// lwz r9,108(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stbx r9,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, ctx.r9.u8);
loc_8254513C:
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, ctx.xer);
	// blt cr6,0x82544f50
	if (cr6.lt) goto loc_82544F50;
loc_8254514C:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, ctx.xer);
	// blt cr6,0x82544f14
	if (cr6.lt) goto loc_82544F14;
loc_8254515C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82545164"))) PPC_WEAK_FUNC(sub_82545164);
PPC_FUNC_IMPL(__imp__sub_82545164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82545168"))) PPC_WEAK_FUNC(sub_82545168);
PPC_FUNC_IMPL(__imp__sub_82545168) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82544e28
	ctx.lr = 0x82545188;
	sub_82544E28(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_825451BC"))) PPC_WEAK_FUNC(sub_825451BC);
PPC_FUNC_IMPL(__imp__sub_825451BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825451C0"))) PPC_WEAK_FUNC(sub_825451C0);
PPC_FUNC_IMPL(__imp__sub_825451C0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x824a8050
	ctx.lr = 0x825451E0;
	sub_824A8050(ctx, base);
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, r11.u16);
	// lhz r11,2(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, r11.u16);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_82545214"))) PPC_WEAK_FUNC(sub_82545214);
PPC_FUNC_IMPL(__imp__sub_82545214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82545218"))) PPC_WEAK_FUNC(sub_82545218);
PPC_FUNC_IMPL(__imp__sub_82545218) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// sth r5,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r5.u16);
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// sth r8,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r8.u16);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// addi r31,r11,24
	r31.s64 = r11.s64 + 24;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// bl 0x82545168
	ctx.lr = 0x82545258;
	sub_82545168(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825451c0
	ctx.lr = 0x82545264;
	sub_825451C0(ctx, base);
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

__attribute__((alias("__imp__sub_82545278"))) PPC_WEAK_FUNC(sub_82545278);
PPC_FUNC_IMPL(__imp__sub_82545278) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// extsh r10,r4
	ctx.r10.s64 = ctx.r4.s16;
	// extsh r8,r5
	ctx.r8.s64 = ctx.r5.s16;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// sth r8,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r8.u16);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r9,36(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r7,r11,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r11,r11,2,24,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lwzx r9,r7,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lha r9,0(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(r11.u32 + 0));
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x825452d8
	if (!cr6.eq) goto loc_825452D8;
	// lha r11,2(r11)
	r11.s64 = int16_t(PPC_LOAD_U16(r11.u32 + 2));
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x8254530c
	if (cr6.eq) goto loc_8254530C;
loc_825452D8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825451c0
	ctx.lr = 0x825452E0;
	sub_825451C0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r10,r11,3,23,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x1F8;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwzx r11,r9,r11
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_8254530C:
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

__attribute__((alias("__imp__sub_82545320"))) PPC_WEAK_FUNC(sub_82545320);
PPC_FUNC_IMPL(__imp__sub_82545320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82545328;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r30,r28,56
	r30.s64 = r28.s64 + 56;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,120(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 120);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,56(r28)
	PPC_STORE_U32(r28.u32 + 56, ctx.r10.u32);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// neg r11,r11
	r11.s64 = -r11.s64;
	// mr r20,r6
	r20.u64 = ctx.r6.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// extsh r11,r11
	r11.s64 = r11.s16;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, r11.u16);
	// bl 0x825451c0
	ctx.lr = 0x82545374;
	sub_825451C0(ctx, base);
	// lwz r11,120(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 120);
	// li r8,-32767
	ctx.r8.s64 = -32767;
	// add r10,r11,r31
	ctx.r10.u64 = r11.u64 + r31.u64;
	// add r9,r11,r31
	ctx.r9.u64 = r11.u64 + r31.u64;
	// add r7,r10,r23
	ctx.r7.u64 = ctx.r10.u64 + r23.u64;
	// add r6,r9,r26
	ctx.r6.u64 = ctx.r9.u64 + r26.u64;
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// rotlwi r9,r6,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// divw r7,r7,r31
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, r31.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// divw r6,r6,r31
	ctx.r6.s32 = PPCDivide(ctx.r6.s32, r31.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// andc r10,r31,r10
	ctx.r10.u64 = r31.u64 & ~ctx.r10.u64;
	// mullw r7,r7,r31
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(r31.s32);
	// andc r9,r31,r9
	ctx.r9.u64 = r31.u64 & ~ctx.r9.u64;
	// mullw r6,r6,r31
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(r31.s32);
	// twllei r31,0
	// twllei r31,0
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(r21.s32, 1, ctx.xer);
	// twlgei r10,-1
	// subf r25,r11,r7
	r25.s64 = ctx.r7.s64 - r11.s64;
	// twlgei r9,-1
	// subf r24,r11,r6
	r24.s64 = ctx.r6.s64 - r11.s64;
	// bne cr6,0x825453dc
	if (!cr6.eq) goto loc_825453DC;
	// lhz r11,100(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 100);
	// b 0x825453e0
	goto loc_825453E0;
loc_825453DC:
	// lhz r11,102(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 102);
loc_825453E0:
	// lwz r10,44(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 44);
	// extsh r19,r11
	r19.s64 = r11.s16;
	// addi r27,r31,1
	r27.s64 = r31.s64 + 1;
	// li r22,0
	r22.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82545634
	if (!cr6.gt) goto loc_82545634;
	// mr r29,r19
	r29.u64 = r19.u64;
loc_825453FC:
	// lwz r11,52(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 52);
	// cmpw cr6,r29,r20
	cr6.compare<int32_t>(r29.s32, r20.s32, ctx.xer);
	// lbzx r11,r11,r22
	r11.u64 = PPC_LOAD_U8(r11.u32 + r22.u32);
	// ble cr6,0x82545594
	if (!cr6.gt) goto loc_82545594;
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(r21.s32, 1, ctx.xer);
	// beq cr6,0x82545594
	if (cr6.eq) goto loc_82545594;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82545620
	if (cr0.eq) goto loc_82545620;
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// beq cr6,0x8254550c
	if (cr6.eq) goto loc_8254550C;
	// cmpw cr6,r29,r26
	cr6.compare<int32_t>(r29.s32, r26.s32, ctx.xer);
	// blt cr6,0x82545490
	if (cr6.lt) goto loc_82545490;
	// add r10,r27,r26
	ctx.r10.u64 = r27.u64 + r26.u64;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(r29.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82545490
	if (!cr6.lt) goto loc_82545490;
	// add r11,r27,r8
	r11.u64 = r27.u64 + ctx.r8.u64;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// ble cr6,0x82545474
	if (!cr6.gt) goto loc_82545474;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r11,r11,2,24,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lha r11,2(r11)
	r11.s64 = int16_t(PPC_LOAD_U16(r11.u32 + 2));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(r11.s32, r24.s32, ctx.xer);
	// blt cr6,0x82545488
	if (cr6.lt) goto loc_82545488;
loc_82545474:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82545488
	if (cr6.eq) goto loc_82545488;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
loc_82545488:
	// sth r24,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, r24.u16);
	// b 0x825454f4
	goto loc_825454F4;
loc_82545490:
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(r29.s32, r23.s32, ctx.xer);
	// blt cr6,0x8254550c
	if (cr6.lt) goto loc_8254550C;
	// add r10,r27,r23
	ctx.r10.u64 = r27.u64 + r23.u64;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(r29.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8254550c
	if (!cr6.lt) goto loc_8254550C;
	// add r11,r27,r8
	r11.u64 = r27.u64 + ctx.r8.u64;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// ble cr6,0x825454dc
	if (!cr6.gt) goto loc_825454DC;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r11,r11,2,24,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lha r11,2(r11)
	r11.s64 = int16_t(PPC_LOAD_U16(r11.u32 + 2));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(r11.s32, r25.s32, ctx.xer);
	// blt cr6,0x825454f0
	if (cr6.lt) goto loc_825454F0;
loc_825454DC:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825454f0
	if (cr6.eq) goto loc_825454F0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
loc_825454F0:
	// sth r25,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, r25.u16);
loc_825454F4:
	// sth r29,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r29.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825451c0
	ctx.lr = 0x82545504;
	sub_825451C0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
loc_8254550C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82545620
	if (!cr0.eq) goto loc_82545620;
	// lwz r11,120(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 120);
	// add r9,r27,r8
	ctx.r9.u64 = r27.u64 + ctx.r8.u64;
	// twllei r31,0
	// add r10,r29,r11
	ctx.r10.u64 = r29.u64 + r11.u64;
	// cmpw cr6,r29,r9
	cr6.compare<int32_t>(r29.s32, ctx.r9.s32, ctx.xer);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r9,r9,r31
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, r31.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r31.s32);
	// andc r8,r31,r10
	ctx.r8.u64 = r31.u64 & ~ctx.r10.u64;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - r11.s64;
	// twlgei r8,-1
	// ble cr6,0x82545578
	if (!cr6.gt) goto loc_82545578;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r8,12(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r7,r11,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r9,r11,2,24,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lwzx r11,r7,r8
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lha r11,2(r11)
	r11.s64 = int16_t(PPC_LOAD_U16(r11.u32 + 2));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8254558c
	if (cr6.lt) goto loc_8254558C;
loc_82545578:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254558c
	if (cr6.eq) goto loc_8254558C;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
loc_8254558C:
	// sth r10,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r10.u16);
	// b 0x8254560c
	goto loc_8254560C;
loc_82545594:
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82545620
	if (cr0.eq) goto loc_82545620;
	// add r11,r27,r8
	r11.u64 = r27.u64 + ctx.r8.u64;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// ble cr6,0x82545620
	if (!cr6.gt) goto loc_82545620;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// srawi r9,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	ctx.r9.s64 = r31.s32 >> 1;
	// lwz r7,12(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// twllei r31,0
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r10,120(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 120);
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r6,r11,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// add r8,r9,r29
	ctx.r8.u64 = ctx.r9.u64 + r29.u64;
	// rlwinm r9,r11,2,24,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lwzx r11,r6,r7
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rotlwi r11,r8,1
	r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r8,r8,r31
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, r31.s32);
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// mullw r11,r8,r31
	r11.s64 = int64_t(ctx.r8.s32) * int64_t(r31.s32);
	// lha r9,2(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 2));
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// andc r10,r31,r7
	ctx.r10.u64 = r31.u64 & ~ctx.r7.u64;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, ctx.xer);
	// twlgei r10,-1
	// beq cr6,0x8254561c
	if (cr6.eq) goto loc_8254561C;
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, r11.u16);
loc_8254560C:
	// sth r29,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r29.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825451c0
	ctx.lr = 0x8254561C;
	sub_825451C0(ctx, base);
loc_8254561C:
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
loc_82545620:
	// lwz r11,44(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 44);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(r22.u32, r11.u32, ctx.xer);
	// blt cr6,0x825453fc
	if (cr6.lt) goto loc_825453FC;
loc_82545634:
	// lwz r11,120(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 120);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// extsh r11,r11
	r11.s64 = r11.s16;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, r11.u16);
	// bl 0x825451c0
	ctx.lr = 0x82545654;
	sub_825451C0(ctx, base);
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(r21.s32, 1, ctx.xer);
	// addi r31,r28,76
	r31.s64 = r28.s64 + 76;
	// beq cr6,0x82545664
	if (cr6.eq) goto loc_82545664;
	// addi r31,r28,88
	r31.s64 = r28.s64 + 88;
loc_82545664:
	// lwz r29,44(r28)
	r29.u64 = PPC_LOAD_U32(r28.u32 + 44);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82473818
	ctx.lr = 0x82545678;
	sub_82473818(ctx, base);
	// stw r29,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r29.u32);
	// lwz r11,68(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 68);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r10,44(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 44);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// ble cr6,0x82545748
	if (!cr6.gt) goto loc_82545748;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r19
	ctx.r10.u64 = r19.u64;
loc_825456B0:
	// lha r11,80(r1)
	r11.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 80));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// blt cr6,0x825456e8
	if (cr6.lt) goto loc_825456E8;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, ctx.xer);
	// bge cr6,0x825456e8
	if (!cr6.lt) goto loc_825456E8;
	// lwz r11,68(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 68);
	// rlwinm r7,r6,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r4,r6,2,24,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFC;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// lwzx r11,r7,r11
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// lwzx r5,r11,r4
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
loc_825456E8:
	// lha r7,84(r1)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 84));
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lha r11,86(r1)
	r11.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 86));
	// subf r27,r7,r10
	r27.s64 = ctx.r10.s64 - ctx.r7.s64;
	// lha r4,82(r1)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 82));
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subf r4,r11,r4
	ctx.r4.s64 = ctx.r4.s64 - r11.s64;
	// lha r3,80(r1)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 80));
	// mullw r4,r4,r27
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(r27.s32);
	// lwz r29,8(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// subf r3,r7,r3
	ctx.r3.s64 = ctx.r3.s64 - ctx.r7.s64;
	// rotlwi r7,r4,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// divw r4,r4,r3
	ctx.r4.s32 = PPCDivide(ctx.r4.s32, ctx.r3.s32);
	// addi r27,r7,-1
	r27.s64 = ctx.r7.s64 + -1;
	// subf r7,r19,r4
	ctx.r7.s64 = ctx.r4.s64 - r19.s64;
	// andc r4,r3,r27
	ctx.r4.u64 = ctx.r3.u64 & ~r27.u64;
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
	// twllei r3,0
	// sthx r11,r9,r29
	PPC_STORE_U16(ctx.r9.u32 + r29.u32, r11.u16);
	// twlgei r4,-1
	// lwz r11,44(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 44);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, ctx.xer);
	// blt cr6,0x825456b0
	if (cr6.lt) goto loc_825456B0;
loc_82545748:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_82545750"))) PPC_WEAK_FUNC(sub_82545750);
PPC_FUNC_IMPL(__imp__sub_82545750) {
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
	ctx.lr = 0x82545758;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq cr6,0x82545798
	if (cr6.eq) goto loc_82545798;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// twllei r28,0
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 1);
	// divw r11,r11,r28
	r11.s32 = PPCDivide(r11.s32, r28.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// andc r10,r28,r10
	ctx.r10.u64 = r28.u64 & ~ctx.r10.u64;
	// twlgei r10,-1
	// b 0x8254579c
	goto loc_8254579C;
loc_82545798:
	// li r11,1
	r11.s64 = 1;
loc_8254579C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// stw r11,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r11.u32);
	// beq cr6,0x825457c8
	if (cr6.eq) goto loc_825457C8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// twllei r30,0
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 1);
	// divw r11,r11,r30
	r11.s32 = PPCDivide(r11.s32, r30.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// andc r10,r30,r10
	ctx.r10.u64 = r30.u64 & ~ctx.r10.u64;
	// twlgei r10,-1
	// b 0x825457cc
	goto loc_825457CC;
loc_825457C8:
	// li r11,1
	r11.s64 = 1;
loc_825457CC:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// twllei r11,0
	// stw r11,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r11.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r9,r9,r11
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// stw r9,120(r31)
	PPC_STORE_U32(r31.u32 + 120, ctx.r9.u32);
	// andc r11,r11,r10
	r11.u64 = r11.u64 & ~ctx.r10.u64;
	// twlgei r11,-1
	// bne cr6,0x82545804
	if (!cr6.eq) goto loc_82545804;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq cr6,0x825458b0
	if (cr6.eq) goto loc_825458B0;
loc_82545804:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82544b48
	ctx.lr = 0x8254580C;
	sub_82544B48(ctx, base);
	// bl 0x82544bf8
	ctx.lr = 0x82545810;
	sub_82544BF8(ctx, base);
	// li r29,3
	r29.s64 = 3;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x82545860
	if (cr6.eq) goto loc_82545860;
	// lha r11,106(r31)
	r11.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 106));
	// lha r10,102(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 102));
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x82545860
	if (!cr6.gt) goto loc_82545860;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82544e90
	ctx.lr = 0x82545834;
	sub_82544E90(ctx, base);
	// lha r11,102(r31)
	r11.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 102));
	// lha r10,106(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 106));
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - r11.s64;
	// lwz r5,116(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// divw r10,r10,r29
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, r29.s32);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82545320
	ctx.lr = 0x82545860;
	sub_82545320(ctx, base);
loc_82545860:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq cr6,0x825458b0
	if (cr6.eq) goto loc_825458B0;
	// lha r11,106(r31)
	r11.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 106));
	// lha r10,102(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 102));
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x825458b0
	if (!cr6.gt) goto loc_825458B0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82544e90
	ctx.lr = 0x82545884;
	sub_82544E90(ctx, base);
	// lha r11,100(r31)
	r11.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 100));
	// lha r10,104(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 104));
	// li r8,0
	ctx.r8.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - r11.s64;
	// lwz r5,112(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// li r7,0
	ctx.r7.s64 = 0;
	// divw r10,r10,r29
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, r29.s32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82545320
	ctx.lr = 0x825458B0;
	sub_82545320(ctx, base);
loc_825458B0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825458B8"))) PPC_WEAK_FUNC(sub_825458B8);
PPC_FUNC_IMPL(__imp__sub_825458B8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f11,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f11
	f0.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f10,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// lfs f12,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bne cr6,0x825458e8
	if (!cr6.eq) goto loc_825458E8;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// beq cr6,0x8254590c
	if (cr6.eq) goto loc_8254590C;
loc_825458E8:
	// lfs f12,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f9,f0,f0
	ctx.f9.f64 = double(float(f0.f64 * f0.f64));
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f11,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fmadds f10,f13,f13,f9
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f9.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmadds f0,f11,f13,f0
	f0.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + f0.f64));
	// fdivs f12,f0,f10
	ctx.f12.f64 = double(float(f0.f64 / ctx.f10.f64));
loc_8254590C:
	// fmr f1,f12
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f12.f64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82545914"))) PPC_WEAK_FUNC(sub_82545914);
PPC_FUNC_IMPL(__imp__sub_82545914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82545918"))) PPC_WEAK_FUNC(sub_82545918);
PPC_FUNC_IMPL(__imp__sub_82545918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r9,r4,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r5,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r4,26
	r11.u64 = ctx.r4.u32 & 0x3F;
	// clrlwi r7,r5,26
	ctx.r7.u64 = ctx.r5.u32 & 0x3F;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwz r6,12(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwzx r10,r9,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// lwzx r8,r8,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// mulli r9,r7,12
	ctx.r9.s64 = ctx.r7.s64 * 12;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82545960
	if (cr6.eq) goto loc_82545960;
	// subfc r11,r8,r9
	xer.ca = ctx.r9.u32 >= ctx.r8.u32;
	r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// b 0x8254596c
	goto loc_8254596C;
loc_82545960:
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.s64 = r11.s64 - ctx.r10.s64;
loc_8254596C:
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82545978"))) PPC_WEAK_FUNC(sub_82545978);
PPC_FUNC_IMPL(__imp__sub_82545978) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82545980;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm r7,r10,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r30,4(r5)
	r30.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r3,r9,28,4,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r31,12(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// rlwinm r28,r6,28,4,29
	r28.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r27,r30,28,4,29
	r27.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r29,r9,26
	r29.u64 = ctx.r9.u32 & 0x3F;
	// mulli r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 * 12;
	// lwzx r7,r7,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + r31.u32);
	// lwzx r9,r3,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + r31.u32);
	// lwzx r3,r28,r31
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + r31.u32);
	// lwzx r31,r27,r31
	r31.u64 = PPC_LOAD_U32(r27.u32 + r31.u32);
	// clrlwi r30,r30,26
	r30.u64 = r30.u32 & 0x3F;
	// clrlwi r6,r6,26
	ctx.r6.u64 = ctx.r6.u32 & 0x3F;
	// mulli r10,r29,12
	ctx.r10.s64 = r29.s64 * 12;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// mulli r8,r30,12
	ctx.r8.s64 = r30.s64 * 12;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r9,8(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// mulli r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 * 12;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// add r8,r31,r8
	ctx.r8.u64 = r31.u64 + ctx.r8.u64;
	// add r6,r3,r6
	ctx.r6.u64 = ctx.r3.u64 + ctx.r6.u64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// lwz r7,8(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r8,8(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// bne cr6,0x82545a48
	if (!cr6.eq) goto loc_82545A48;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x82545a48
	if (!cr6.eq) goto loc_82545A48;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r9,8(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// rlwinm r11,r10,28,4,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r6,r9,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// mulli r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 * 12;
	// lwzx r11,r11,r7
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// lwzx r9,r6,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
loc_82545A48:
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x82545a54
	if (cr6.lt) goto loc_82545A54;
	// li r11,0
	r11.s64 = 0;
loc_82545A54:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82545A5C"))) PPC_WEAK_FUNC(sub_82545A5C);
PPC_FUNC_IMPL(__imp__sub_82545A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82545A60"))) PPC_WEAK_FUNC(sub_82545A60);
PPC_FUNC_IMPL(__imp__sub_82545A60) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82545A68;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8a9c
	ctx.lr = 0x82545A70;
	// rlwinm r5,r6,28,4,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// rlwinm r4,r7,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r31,52(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// rlwinm r6,r6,2,24,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFC;
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// rlwinm r7,r7,2,24,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFC;
	// lwzx r5,r5,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	// addi r11,r11,1864
	r11.s64 = r11.s64 + 1864;
	// lwzx r10,r4,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r10.u32);
	// addi r30,r11,4
	r30.s64 = r11.s64 + 4;
	// addi r29,r11,4
	r29.s64 = r11.s64 + 4;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// lwzx r28,r10,r7
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// rlwinm r6,r4,2,28,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xC;
	// rlwinm r27,r4,2,28,29
	r27.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xC;
	// rlwinm r5,r4,30,26,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3F;
	// mulli r10,r5,15
	ctx.r10.s64 = ctx.r5.s64 * 15;
	// lwzx r7,r6,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + r11.u32);
	// lwzx r5,r27,r30
	ctx.r5.u64 = PPC_LOAD_U32(r27.u32 + r30.u32);
	// rlwinm r6,r4,30,26,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3F;
	// rlwinm r30,r4,26,6,29
	r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 26) & 0x3FFFFFC;
	// mulli r6,r6,15
	ctx.r6.s64 = ctx.r6.s64 * 15;
	// rlwinm r4,r4,26,6,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 26) & 0x3FFFFFC;
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lwzx r7,r30,r31
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// rlwinm r5,r28,2,28,29
	ctx.r5.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xC;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r4,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + r31.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r28,30,26,31
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 30) & 0x3F;
	// rlwinm r27,r28,26,6,29
	r27.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 26) & 0x3FFFFFC;
	// lwzx r11,r5,r11
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + r11.u32);
	// lwzx r5,r6,r4
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	// lwzx r7,r10,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// mulli r10,r30,15
	ctx.r10.s64 = r30.s64 * 15;
	// lwzx r30,r27,r31
	r30.u64 = PPC_LOAD_U32(r27.u32 + r31.u32);
	// rlwinm r4,r5,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r5,26
	ctx.r10.u64 = ctx.r5.u32 & 0x3F;
	// rlwinm r6,r7,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 * 12;
	// lwzx r4,r4,r3
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// lwzx r6,r6,r3
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r3.u32);
	// lwzx r10,r4,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// clrlwi r7,r7,26
	ctx.r7.u64 = ctx.r7.u32 & 0x3F;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r7,r7,12
	ctx.r7.s64 = ctx.r7.s64 * 12;
	// stw r10,-128(r1)
	PPC_STORE_U32(ctx.r1.u32 + -128, ctx.r10.u32);
	// lwzx r11,r11,r30
	r11.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// lwzx r27,r6,r7
	r27.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// rlwinm r10,r11,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// stw r27,-160(r1)
	PPC_STORE_U32(ctx.r1.u32 + -160, r27.u32);
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// lwz r6,4(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lwzx r30,r10,r11
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// add r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 + ctx.r5.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r6,-156(r1)
	PPC_STORE_U32(ctx.r1.u32 + -156, ctx.r6.u32);
	// rlwinm r10,r28,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xC;
	// stw r7,-152(r1)
	PPC_STORE_U32(ctx.r1.u32 + -152, ctx.r7.u32);
	// rlwinm r6,r28,30,26,31
	ctx.r6.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 30) & 0x3F;
	// lfs f8,-128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -128);
	ctx.f8.f64 = double(temp.f32);
	// rlwinm r4,r28,26,6,29
	ctx.r4.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 26) & 0x3FFFFFC;
	// stw r30,-144(r1)
	PPC_STORE_U32(ctx.r1.u32 + -144, r30.u32);
	// lwz r30,4(r5)
	r30.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r28,4(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r5,8(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwzx r7,r10,r29
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// stw r30,-124(r1)
	PPC_STORE_U32(ctx.r1.u32 + -124, r30.u32);
	// lfs f13,-160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -160);
	ctx.f13.f64 = double(temp.f32);
	// stw r28,-140(r1)
	PPC_STORE_U32(ctx.r1.u32 + -140, r28.u32);
	// stw r5,-120(r1)
	PPC_STORE_U32(ctx.r1.u32 + -120, ctx.r5.u32);
	// stw r11,-136(r1)
	PPC_STORE_U32(ctx.r1.u32 + -136, r11.u32);
	// mulli r11,r6,15
	r11.s64 = ctx.r6.s64 * 15;
	// lwzx r10,r4,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + r31.u32);
	// fsubs f0,f8,f13
	f0.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// lfs f7,-156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -156);
	ctx.f7.f64 = double(temp.f32);
	// lfs f28,-124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -124);
	f28.f64 = double(temp.f32);
	// fsubs f9,f13,f8
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f6,f28,f7
	ctx.f6.f64 = double(float(f28.f64 - ctx.f7.f64));
	// lfs f11,-144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -144);
	ctx.f11.f64 = double(temp.f32);
	// lfs f3,-140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -140);
	ctx.f3.f64 = double(temp.f32);
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(f0.f64 * f0.f64));
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lfs f0,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lfs f5,1860(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 1860);
	ctx.f5.f64 = double(temp.f32);
	// rlwinm r10,r11,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// fmadds f12,f6,f6,f12
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f12.f64));
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// fsqrts f10,f12
	ctx.f10.f64 = double(float(sqrt(ctx.f12.f64)));
	// stw r7,-128(r1)
	PPC_STORE_U32(ctx.r1.u32 + -128, ctx.r7.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r10,-124(r1)
	PPC_STORE_U32(ctx.r1.u32 + -124, ctx.r10.u32);
	// stw r11,-120(r1)
	PPC_STORE_U32(ctx.r1.u32 + -120, r11.u32);
	// lfs f12,-128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,-124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -124);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f31,f12,f11
	f31.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fdivs f30,f0,f10
	f30.f64 = double(float(f0.f64 / ctx.f10.f64));
	// fsubs f27,f4,f3
	f27.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// fsubs f26,f11,f12
	f26.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f31,f31,f31
	f31.f64 = double(float(f31.f64 * f31.f64));
	// fmuls f9,f9,f30
	ctx.f9.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fmuls f6,f30,f6
	ctx.f6.f64 = double(float(f30.f64 * ctx.f6.f64));
	// fmadds f31,f27,f27,f31
	f31.f64 = double(float(f27.f64 * f27.f64 + f31.f64));
	// fmuls f29,f9,f1
	f29.f64 = double(float(ctx.f9.f64 * ctx.f1.f64));
	// fmuls f6,f6,f1
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fsqrts f9,f31
	ctx.f9.f64 = double(float(sqrt(f31.f64)));
	// fdivs f31,f0,f9
	f31.f64 = double(float(f0.f64 / ctx.f9.f64));
	// fadds f25,f9,f10
	f25.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fadds f30,f29,f28
	f30.f64 = double(float(f29.f64 + f28.f64));
	// fadds f0,f29,f7
	f0.f64 = double(float(f29.f64 + ctx.f7.f64));
	// fadds f29,f6,f8
	f29.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// fadds f13,f13,f6
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f6.f64));
	// fmuls f27,f31,f27
	f27.f64 = double(float(f31.f64 * f27.f64));
	// fmuls f31,f26,f31
	f31.f64 = double(float(f26.f64 * f31.f64));
	// fmuls f26,f25,f5
	f26.f64 = double(float(f25.f64 * ctx.f5.f64));
	// fsubs f7,f30,f0
	ctx.f7.f64 = double(float(f30.f64 - f0.f64));
	// fsubs f6,f29,f13
	ctx.f6.f64 = double(float(f29.f64 - ctx.f13.f64));
	// fmuls f27,f27,f1
	f27.f64 = double(float(f27.f64 * ctx.f1.f64));
	// fmuls f1,f31,f1
	ctx.f1.f64 = double(float(f31.f64 * ctx.f1.f64));
	// fadds f5,f12,f27
	ctx.f5.f64 = double(float(ctx.f12.f64 + f27.f64));
	// fadds f11,f11,f27
	ctx.f11.f64 = double(float(ctx.f11.f64 + f27.f64));
	// fadds f12,f1,f3
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// fadds f4,f1,f4
	ctx.f4.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fsubs f3,f5,f11
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f11.f64));
	// fsubs f1,f4,f12
	ctx.f1.f64 = double(float(ctx.f4.f64 - ctx.f12.f64));
	// fmuls f31,f3,f7
	f31.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// fmsubs f31,f1,f6,f31
	f31.f64 = double(float(ctx.f1.f64 * ctx.f6.f64 - f31.f64));
	// fabs f27,f31
	f27.u64 = f31.u64 & ~0x8000000000000000;
	// fcmpu cr6,f27,f26
	cr6.compare(f27.f64, f26.f64);
	// bge cr6,0x82545cf0
	if (!cr6.lt) goto loc_82545CF0;
	// fadds f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 + f29.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fadds f7,f0,f30
	ctx.f7.f64 = double(float(f0.f64 + f30.f64));
	// li r11,0
	r11.s64 = 0;
	// lfs f0,-8480(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8480);
	f0.f64 = double(temp.f32);
	// fadds f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// fadds f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f12.f64));
	// fadds f13,f13,f5
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// fadds f7,f7,f4
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f4.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f0,f7,f0
	f0.f64 = double(float(ctx.f7.f64 * f0.f64));
	// b 0x82545d10
	goto loc_82545D10;
loc_82545CF0:
	// fsubs f5,f13,f11
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// li r11,1
	r11.s64 = 1;
	// fsubs f4,f0,f12
	ctx.f4.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fmuls f5,f5,f1
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmsubs f5,f4,f3,f5
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f3.f64 - ctx.f5.f64));
	// fdivs f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 / f31.f64));
	// fmadds f13,f6,f5,f13
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f5.f64 + ctx.f13.f64));
	// fmadds f0,f7,f5,f0
	f0.f64 = double(float(ctx.f7.f64 * ctx.f5.f64 + f0.f64));
loc_82545D10:
	// stfs f13,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stfs f0,0(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fcmpu cr6,f10,f9
	cr6.compare(ctx.f10.f64, ctx.f9.f64);
	// beq 0x82545d80
	if (cr0.eq) goto loc_82545D80;
	// lfs f0,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// fsubs f13,f8,f0
	ctx.f13.f64 = double(float(ctx.f8.f64 - f0.f64));
	// lfs f12,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f28,f12
	ctx.f12.f64 = double(float(f28.f64 - ctx.f12.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f13,f12,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// bge cr6,0x82545d48
	if (!cr6.lt) goto loc_82545D48;
	// fmr f10,f9
	ctx.f10.f64 = ctx.f9.f64;
loc_82545D48:
	// fcmpu cr6,f2,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f2.f64, ctx.f10.f64);
	// ble cr6,0x82545d54
	if (!cr6.gt) goto loc_82545D54;
	// fmr f2,f10
	ctx.f2.f64 = ctx.f10.f64;
loc_82545D54:
	// fcmpu cr6,f13,f2
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f2.f64);
	// ble cr6,0x82545d98
	if (!cr6.gt) goto loc_82545D98;
	// fsubs f0,f0,f8
	f0.f64 = double(float(f0.f64 - ctx.f8.f64));
	// fdivs f13,f2,f13
	ctx.f13.f64 = double(float(ctx.f2.f64 / ctx.f13.f64));
	// fmadds f0,f0,f13,f8
	f0.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f8.f64));
	// stfs f0,0(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f0,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f28
	f0.f64 = double(float(f0.f64 - f28.f64));
	// fmadds f0,f0,f13,f28
	f0.f64 = double(float(f0.f64 * ctx.f13.f64 + f28.f64));
	// stfs f0,0(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// b 0x82545d98
	goto loc_82545D98;
loc_82545D80:
	// ble cr6,0x82545d90
	if (!cr6.gt) goto loc_82545D90;
	// stfs f29,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// stfs f30,0(r9)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// b 0x82545d98
	goto loc_82545D98;
loc_82545D90:
	// stfs f11,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
loc_82545D98:
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8ae8
	ctx.lr = 0x82545DA0;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82545DA4"))) PPC_WEAK_FUNC(sub_82545DA4);
PPC_FUNC_IMPL(__imp__sub_82545DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82545DA8"))) PPC_WEAK_FUNC(sub_82545DA8);
PPC_FUNC_IMPL(__imp__sub_82545DA8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aa4
	ctx.lr = 0x82545DB8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f9,4(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// addi r11,r11,1864
	r11.s64 = r11.s64 + 1864;
	// lfs f10,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r6,r11,4
	ctx.r6.s64 = r11.s64 + 4;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// lfd f0,1888(r8)
	f0.u64 = PPC_LOAD_U64(ctx.r8.u32 + 1888);
	// lwzx r11,r10,r6
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r5
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r5.u32);
	// lwzx r8,r10,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// rlwinm r10,r11,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// rlwinm r6,r8,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r9,r6,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// clrlwi r8,r8,26
	ctx.r8.u64 = ctx.r8.u32 & 0x3F;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// mulli r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 * 12;
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f6,f13,f9
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fsubs f11,f12,f10
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfs f8,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// lfs f7,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f5,f7,f12
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmsubs f13,f5,f6,f13
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f6.f64 - ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82545f30
	if (cr6.lt) goto loc_82545F30;
	// lfs f0,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f2,f12,f7
	ctx.f2.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// lfs f13,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f30,f0,f9
	f30.f64 = double(float(f0.f64 - ctx.f9.f64));
	// fsubs f29,f13,f10
	f29.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 - f0.f64));
	// lis r11,-32246
	r11.s64 = -2113273856;
	// fsubs f5,f7,f12
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fsubs f28,f11,f8
	f28.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fsubs f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f3,f8,f11
	ctx.f3.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// lfs f31,1860(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 1860);
	f31.f64 = double(temp.f32);
	// lfs f1,-8480(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8480);
	ctx.f1.f64 = double(temp.f32);
	// fabs f27,f2
	f27.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// fabs f2,f30
	ctx.f2.u64 = f30.u64 & ~0x8000000000000000;
	// fabs f30,f29
	f30.u64 = f29.u64 & ~0x8000000000000000;
	// fmuls f29,f5,f6
	f29.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fabs f28,f28
	f28.u64 = f28.u64 & ~0x8000000000000000;
	// fadds f30,f30,f2
	f30.f64 = double(float(f30.f64 + ctx.f2.f64));
	// fmsubs f2,f3,f4,f29
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f4.f64 - f29.f64));
	// fadds f30,f30,f27
	f30.f64 = double(float(f30.f64 + f27.f64));
	// fabs f29,f2
	f29.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// fadds f30,f30,f28
	f30.f64 = double(float(f30.f64 + f28.f64));
	// fmuls f31,f30,f31
	f31.f64 = double(float(f30.f64 * f31.f64));
	// fcmpu cr6,f29,f31
	cr6.compare(f29.f64, f31.f64);
	// bge cr6,0x82545ef0
	if (!cr6.lt) goto loc_82545EF0;
	// fadds f10,f13,f10
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// li r11,0
	r11.s64 = 0;
	// fadds f9,f0,f9
	ctx.f9.f64 = double(float(f0.f64 + ctx.f9.f64));
	// fadds f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// fadds f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fadds f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fadds f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// fmuls f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmuls f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// b 0x82545f10
	goto loc_82545F10;
loc_82545EF0:
	// fsubs f12,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// li r11,1
	r11.s64 = 1;
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fmuls f12,f12,f3
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// fmsubs f12,f11,f5,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f5.f64 - ctx.f12.f64));
	// fdivs f11,f12,f2
	ctx.f11.f64 = double(float(ctx.f12.f64 / ctx.f2.f64));
	// fmadds f12,f4,f11,f13
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f11.f64 + ctx.f13.f64));
	// fmadds f11,f6,f11,f0
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f11.f64 + f0.f64));
loc_82545F10:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82545f30
	if (cr0.eq) goto loc_82545F30;
	// fsubs f0,f0,f11
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fmadds f0,f0,f1,f11
	f0.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f11.f64));
	// stfs f0,4(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fmadds f0,f13,f1,f12
	f0.f64 = double(float(ctx.f13.f64 * ctx.f1.f64 + ctx.f12.f64));
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
loc_82545F30:
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8af0
	ctx.lr = 0x82545F38;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82545F44"))) PPC_WEAK_FUNC(sub_82545F44);
PPC_FUNC_IMPL(__imp__sub_82545F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82545F48"))) PPC_WEAK_FUNC(sub_82545F48);
PPC_FUNC_IMPL(__imp__sub_82545F48) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r4,1
	r11.s64 = ctx.r4.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82545f9c
	if (!cr6.lt) goto loc_82545F9C;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
loc_82545F64:
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r7,r11,2,24,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// rlwinm r6,r10,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r5,r10,2,24,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r9,r6,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// stwx r8,r9,r5
	PPC_STORE_U32(ctx.r9.u32 + ctx.r5.u32, ctx.r8.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82545f64
	if (cr6.lt) goto loc_82545F64;
loc_82545F9C:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82545FAC"))) PPC_WEAK_FUNC(sub_82545FAC);
PPC_FUNC_IMPL(__imp__sub_82545FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82545FB0"))) PPC_WEAK_FUNC(sub_82545FB0);
PPC_FUNC_IMPL(__imp__sub_82545FB0) {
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
	ctx.lr = 0x82545FB8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// blt cr6,0x82546020
	if (cr6.lt) goto loc_82546020;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82454ff0
	ctx.lr = 0x82545FE0;
	sub_82454FF0(ctx, base);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8254600c
	if (cr6.eq) goto loc_8254600C;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8c70
	ctx.lr = 0x82545FFC;
	sub_825A8C70(ctx, base);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254600c
	if (cr6.eq) goto loc_8254600C;
	// bl 0x82455030
	ctx.lr = 0x8254600C;
	sub_82455030(ctx, base);
loc_8254600C:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// stw r30,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r30.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
loc_82546020:
	// li r3,3840
	ctx.r3.s64 = 3840;
	// bl 0x82454ff0
	ctx.lr = 0x82546028;
	sub_82454FF0(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82546048"))) PPC_WEAK_FUNC(sub_82546048);
PPC_FUNC_IMPL(__imp__sub_82546048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82546050;
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// std r4,520(r1)
	PPC_STORE_U64(ctx.r1.u32 + 520, ctx.r4.u64);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// bne cr6,0x8254606c
	if (!cr6.eq) goto loc_8254606C;
	// lwz r23,0(r28)
	r23.u64 = PPC_LOAD_U32(r28.u32 + 0);
loc_8254606C:
	// cmpwi cr6,r23,2
	cr6.compare<int32_t>(r23.s32, 2, ctx.xer);
	// blt cr6,0x82546298
	if (cr6.lt) goto loc_82546298;
	// addi r22,r1,80
	r22.s64 = ctx.r1.s64 + 80;
	// li r25,0
	r25.s64 = 0;
loc_8254607C:
	// subf r11,r25,r23
	r11.s64 = r23.s64 - r25.s64;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// ble cr6,0x82546218
	if (!cr6.gt) goto loc_82546218;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// rlwinm r31,r25,2,0,29
	r31.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// addi r26,r25,1
	r26.s64 = r25.s64 + 1;
	// add r10,r11,r25
	ctx.r10.u64 = r11.u64 + r25.u64;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// addi r27,r23,-1
	r27.s64 = r23.s64 + -1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r26,2,0,29
	r30.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r29,r27,2,0,29
	r29.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r31,r11
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + r11.u32);
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stwx r8,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, ctx.r8.u32);
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// lwzx r5,r30,r11
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// lwzx r4,r29,r11
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + r11.u32);
	// bl 0x82545918
	ctx.lr = 0x825460D4;
	sub_82545918(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825460f0
	if (cr0.eq) goto loc_825460F0;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// lwzx r9,r11,r29
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// stwx r10,r11,r29
	PPC_STORE_U32(r11.u32 + r29.u32, ctx.r10.u32);
	// stwx r9,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r9.u32);
loc_825460F0:
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// lwzx r5,r11,r30
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// bl 0x82545918
	ctx.lr = 0x82546104;
	sub_82545918(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82546120
	if (cr0.eq) goto loc_82546120;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// lwzx r9,r11,r31
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// stwx r10,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
	// stwx r9,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r9.u32);
loc_82546120:
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// lwzx r5,r11,r31
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// lwzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// bl 0x82545918
	ctx.lr = 0x82546134;
	sub_82545918(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82546150
	if (cr0.eq) goto loc_82546150;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// lwzx r9,r11,r29
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// stwx r10,r11,r29
	PPC_STORE_U32(r11.u32 + r29.u32, ctx.r10.u32);
	// stwx r9,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r9.u32);
loc_82546150:
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// lwzx r24,r11,r31
	r24.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
loc_8254615C:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x82545918
	ctx.lr = 0x82546174;
	sub_82545918(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8254615c
	if (!cr0.eq) goto loc_8254615C;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
	// lwzx r29,r11,r31
	r29.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
loc_82546188:
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// addi r27,r27,-1
	r27.s64 = r27.s64 + -1;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x82545918
	ctx.lr = 0x825461A0;
	sub_82545918(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82546188
	if (!cr0.eq) goto loc_82546188;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(r26.s32, r27.s32, ctx.xer);
	// bgt cr6,0x825461d0
	if (cr6.gt) goto loc_825461D0;
	// rlwinm r29,r27,2,0,29
	r29.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r26,2,0,29
	r30.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// lwzx r9,r11,r30
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// stwx r10,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
	// stwx r9,r11,r29
	PPC_STORE_U32(r11.u32 + r29.u32, ctx.r9.u32);
	// b 0x82546150
	goto loc_82546150;
loc_825461D0:
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r9,r25,r27
	ctx.r9.s64 = r27.s64 - r25.s64;
	// subf r8,r26,r23
	ctx.r8.s64 = r23.s64 - r26.s64;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// lwzx r8,r11,r31
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stwx r9,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r9.u32);
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r8.u32);
	// ble cr6,0x82546204
	if (!cr6.gt) goto loc_82546204;
	// stw r25,0(r22)
	PPC_STORE_U32(r22.u32 + 0, r25.u32);
	// mr r25,r26
	r25.u64 = r26.u64;
	// stw r27,4(r22)
	PPC_STORE_U32(r22.u32 + 4, r27.u32);
	// b 0x82546210
	goto loc_82546210;
loc_82546204:
	// stw r23,4(r22)
	PPC_STORE_U32(r22.u32 + 4, r23.u32);
	// mr r23,r27
	r23.u64 = r27.u64;
	// stw r26,0(r22)
	PPC_STORE_U32(r22.u32 + 0, r26.u32);
loc_82546210:
	// addi r22,r22,8
	r22.s64 = r22.s64 + 8;
	// b 0x8254607c
	goto loc_8254607C;
loc_82546218:
	// addi r29,r25,1
	r29.s64 = r25.s64 + 1;
	// mr r31,r25
	r31.u64 = r25.u64;
	// b 0x82546274
	goto loc_82546274;
loc_82546224:
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// cmpw cr6,r31,r25
	cr6.compare<int32_t>(r31.s32, r25.s32, ctx.xer);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// beq cr6,0x8254626c
	if (cr6.eq) goto loc_8254626C;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_82546248:
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// rlwinm r30,r31,2,0,29
	r30.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x82545918
	ctx.lr = 0x82546264;
	sub_82545918(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82546224
	if (!cr0.eq) goto loc_82546224;
loc_8254626C:
	// mr r31,r29
	r31.u64 = r29.u64;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_82546274:
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(r29.s32, r23.s32, ctx.xer);
	// blt cr6,0x82546248
	if (cr6.lt) goto loc_82546248;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(r22.u32, r11.u32, ctx.xer);
	// ble cr6,0x82546298
	if (!cr6.gt) goto loc_82546298;
	// addi r22,r22,-8
	r22.s64 = r22.s64 + -8;
	// lwz r25,0(r22)
	r25.u64 = PPC_LOAD_U32(r22.u32 + 0);
	// lwz r23,4(r22)
	r23.u64 = PPC_LOAD_U32(r22.u32 + 4);
	// b 0x8254607c
	goto loc_8254607C;
loc_82546298:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_825462A0"))) PPC_WEAK_FUNC(sub_825462A0);
PPC_FUNC_IMPL(__imp__sub_825462A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blelr 
	if (!cr0.gt) return;
loc_825462B0:
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r6,r11,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r5,r10,28,4,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r7,r11,2,24,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// rlwinm r8,r10,2,24,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r6,r6,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwzx r9,r5,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// lwzx r5,r6,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// lwzx r4,r9,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwx r5,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r5.u32);
	// stwx r4,r6,r7
	PPC_STORE_U32(ctx.r6.u32 + ctx.r7.u32, ctx.r4.u32);
	// blt cr6,0x825462b0
	if (cr6.lt) goto loc_825462B0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825462F0"))) PPC_WEAK_FUNC(sub_825462F0);
PPC_FUNC_IMPL(__imp__sub_825462F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x8254638c
	if (!cr6.gt) goto loc_8254638C;
	// lwz r10,36(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r6,0(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r31,12(r10)
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
loc_8254631C:
	// srawi r9,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 1;
	// add r7,r9,r3
	ctx.r7.u64 = ctx.r9.u64 + ctx.r3.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r5
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r5.u32);
	// rlwinm r10,r11,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x82546354
	if (cr6.eq) goto loc_82546354;
	// subfc r11,r6,r10
	xer.ca = ctx.r10.u32 >= ctx.r6.u32;
	r11.s64 = ctx.r10.s64 - ctx.r6.s64;
	// b 0x82546360
	goto loc_82546360;
loc_82546354:
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.s64 = r11.s64 - ctx.r10.s64;
loc_82546360:
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82546380
	if (cr0.eq) goto loc_82546380;
	// subf r11,r9,r8
	r11.s64 = ctx.r8.s64 - ctx.r9.s64;
	// addi r3,r7,1
	ctx.r3.s64 = ctx.r7.s64 + 1;
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// b 0x82546384
	goto loc_82546384;
loc_82546380:
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_82546384:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bgt cr6,0x8254631c
	if (cr6.gt) goto loc_8254631C;
loc_8254638C:
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82546394"))) PPC_WEAK_FUNC(sub_82546394);
PPC_FUNC_IMPL(__imp__sub_82546394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82546398"))) PPC_WEAK_FUNC(sub_82546398);
PPC_FUNC_IMPL(__imp__sub_82546398) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// bl 0x825a89fc
	ctx.lr = 0x825463A0;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a98
	ctx.lr = 0x825463A8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f12,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f31,f13,f12
	f31.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fsubs f4,f11,f13
	ctx.f4.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f3,f12,f11
	ctx.f3.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f9
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fsubs f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fsubs f5,f9,f8
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// lfd f27,-24312(r10)
	f27.u64 = PPC_LOAD_U64(ctx.r10.u32 + -24312);
	// fmuls f30,f31,f31
	f30.f64 = double(float(f31.f64 * f31.f64));
	// fmuls f29,f4,f4
	f29.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fmuls f28,f3,f3
	f28.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fmadds f30,f7,f7,f30
	f30.f64 = double(float(ctx.f7.f64 * ctx.f7.f64 + f30.f64));
	// fmadds f29,f6,f6,f29
	f29.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + f29.f64));
	// fmadds f26,f5,f5,f28
	f26.f64 = double(float(ctx.f5.f64 * ctx.f5.f64 + f28.f64));
	// fsqrts f28,f30
	f28.f64 = double(float(sqrt(f30.f64)));
	// fsqrts f30,f29
	f30.f64 = double(float(sqrt(f29.f64)));
	// fsqrts f29,f26
	f29.f64 = double(float(sqrt(f26.f64)));
	// fadds f26,f29,f30
	f26.f64 = double(float(f29.f64 + f30.f64));
	// fadds f26,f26,f28
	f26.f64 = double(float(f26.f64 + f28.f64));
	// fmuls f0,f26,f0
	f0.f64 = double(float(f26.f64 * f0.f64));
	// fsubs f26,f0,f28
	f26.f64 = double(float(f0.f64 - f28.f64));
	// fsubs f25,f0,f29
	f25.f64 = double(float(f0.f64 - f29.f64));
	// fsubs f24,f0,f30
	f24.f64 = double(float(f0.f64 - f30.f64));
	// fdivs f0,f26,f0
	f0.f64 = double(float(f26.f64 / f0.f64));
	// fmuls f0,f0,f25
	f0.f64 = double(float(f0.f64 * f25.f64));
	// fmuls f0,f0,f24
	f0.f64 = double(float(f0.f64 * f24.f64));
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x82546540
	if (!cr6.lt) goto loc_82546540;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825458b8
	ctx.lr = 0x82546458;
	sub_825458B8(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lfs f30,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// ble cr6,0x825464b0
	if (!cr6.gt) goto loc_825464B0;
	// fcmpu cr6,f1,f30
	cr6.compare(ctx.f1.f64, f30.f64);
	// bge cr6,0x825464b0
	if (!cr6.lt) goto loc_825464B0;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// stw r10,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// stw r10,8(r30)
	PPC_STORE_U32(r30.u32 + 8, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82546708
	goto loc_82546708;
loc_825464B0:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825458b8
	ctx.lr = 0x825464C0;
	sub_825458B8(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// ble cr6,0x82546508
	if (!cr6.gt) goto loc_82546508;
	// fcmpu cr6,f1,f30
	cr6.compare(ctx.f1.f64, f30.f64);
	// bge cr6,0x82546508
	if (!cr6.lt) goto loc_82546508;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r10,4(r29)
	PPC_STORE_U32(r29.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r10,8(r29)
	PPC_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// stw r11,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r11.u32);
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// stw r11,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r11.u32);
	// b 0x82546708
	goto loc_82546708;
loc_82546508:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r10,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r11,8(r29)
	PPC_STORE_U32(r29.u32 + 8, r11.u32);
	// b 0x82546708
	goto loc_82546708;
loc_82546540:
	// fneg f0,f0
	ctx.fpscr.disableFlushMode();
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82546554
	if (!cr6.lt) goto loc_82546554;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82546554:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fdivs f27,f0,f28
	f27.f64 = double(float(f0.f64 / f28.f64));
	// lfs f28,-8480(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8480);
	f28.f64 = double(temp.f32);
	// fdivs f29,f0,f29
	f29.f64 = double(float(f0.f64 / f29.f64));
	// fdivs f0,f0,f30
	f0.f64 = double(float(f0.f64 / f30.f64));
	// fmuls f7,f27,f7
	ctx.f7.f64 = double(float(f27.f64 * ctx.f7.f64));
	// fmuls f3,f29,f3
	ctx.f3.f64 = double(float(f29.f64 * ctx.f3.f64));
	// fmuls f6,f0,f6
	ctx.f6.f64 = double(float(f0.f64 * ctx.f6.f64));
	// fmuls f0,f0,f4
	f0.f64 = double(float(f0.f64 * ctx.f4.f64));
	// fmuls f4,f27,f31
	ctx.f4.f64 = double(float(f27.f64 * f31.f64));
	// fmuls f5,f29,f5
	ctx.f5.f64 = double(float(f29.f64 * ctx.f5.f64));
	// fmuls f7,f7,f1
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f3,f3,f1
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// fmuls f29,f6,f1
	f29.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f25,f0,f1
	f25.f64 = double(float(f0.f64 * ctx.f1.f64));
	// fmuls f27,f4,f1
	f27.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// fmuls f1,f5,f1
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fadds f0,f12,f7
	f0.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fadds f5,f13,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// fsubs f31,f9,f3
	f31.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// fsubs f7,f8,f3
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f3.f64));
	// fadds f3,f13,f29
	ctx.f3.f64 = double(float(ctx.f13.f64 + f29.f64));
	// fsubs f26,f8,f25
	f26.f64 = double(float(ctx.f8.f64 - f25.f64));
	// fsubs f4,f10,f27
	ctx.f4.f64 = double(float(ctx.f10.f64 - f27.f64));
	// fadds f6,f11,f1
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f1.f64));
	// fadds f30,f12,f1
	f30.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// fsubs f9,f9,f27
	ctx.f9.f64 = double(float(ctx.f9.f64 - f27.f64));
	// fadds f27,f11,f29
	f27.f64 = double(float(ctx.f11.f64 + f29.f64));
	// fsubs f13,f5,f0
	ctx.f13.f64 = double(float(ctx.f5.f64 - f0.f64));
	// fsubs f10,f10,f25
	ctx.f10.f64 = double(float(ctx.f10.f64 - f25.f64));
	// fsubs f8,f31,f7
	ctx.f8.f64 = double(float(f31.f64 - ctx.f7.f64));
	// fsubs f1,f30,f6
	ctx.f1.f64 = double(float(f30.f64 - ctx.f6.f64));
	// fsubs f12,f4,f9
	ctx.f12.f64 = double(float(ctx.f4.f64 - ctx.f9.f64));
	// fmuls f11,f13,f8
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fmsubs f11,f12,f1,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 - ctx.f11.f64));
	// fabs f29,f11
	f29.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f29,f2
	cr6.compare(f29.f64, ctx.f2.f64);
	// bge cr6,0x8254661c
	if (!cr6.lt) goto loc_8254661C;
	// fadds f11,f30,f6
	ctx.f11.f64 = double(float(f30.f64 + ctx.f6.f64));
	// fadds f29,f31,f7
	f29.f64 = double(float(f31.f64 + ctx.f7.f64));
	// fadds f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f5.f64));
	// fadds f29,f29,f4
	f29.f64 = double(float(f29.f64 + ctx.f4.f64));
	// fadds f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 + f0.f64));
	// fadds f29,f29,f9
	f29.f64 = double(float(f29.f64 + ctx.f9.f64));
	// fmuls f11,f11,f28
	ctx.f11.f64 = double(float(ctx.f11.f64 * f28.f64));
	// stfs f11,0(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f11,f29,f28
	ctx.f11.f64 = double(float(f29.f64 * f28.f64));
	// b 0x8254663c
	goto loc_8254663C;
loc_8254661C:
	// fsubs f29,f6,f0
	ctx.fpscr.disableFlushMode();
	f29.f64 = double(float(ctx.f6.f64 - f0.f64));
	// fsubs f25,f7,f9
	f25.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// fmuls f29,f29,f12
	f29.f64 = double(float(f29.f64 * ctx.f12.f64));
	// fmsubs f29,f25,f13,f29
	f29.f64 = double(float(f25.f64 * ctx.f13.f64 - f29.f64));
	// fdivs f11,f29,f11
	ctx.f11.f64 = double(float(f29.f64 / ctx.f11.f64));
	// fmadds f29,f1,f11,f6
	f29.f64 = double(float(ctx.f1.f64 * ctx.f11.f64 + ctx.f6.f64));
	// stfs f29,0(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmadds f11,f8,f11,f7
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 + ctx.f7.f64));
loc_8254663C:
	// stfs f11,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fsubs f11,f27,f3
	ctx.f11.f64 = double(float(f27.f64 - ctx.f3.f64));
	// fsubs f29,f26,f10
	f29.f64 = double(float(f26.f64 - ctx.f10.f64));
	// fmuls f25,f11,f12
	f25.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmsubs f25,f29,f13,f25
	f25.f64 = double(float(f29.f64 * ctx.f13.f64 - f25.f64));
	// fabs f24,f25
	f24.u64 = f25.u64 & ~0x8000000000000000;
	// fcmpu cr6,f24,f2
	cr6.compare(f24.f64, ctx.f2.f64);
	// bge cr6,0x82546684
	if (!cr6.lt) goto loc_82546684;
	// fadds f13,f27,f3
	ctx.f13.f64 = double(float(f27.f64 + ctx.f3.f64));
	// fadds f12,f26,f10
	ctx.f12.f64 = double(float(f26.f64 + ctx.f10.f64));
	// fadds f13,f13,f5
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// fadds f12,f12,f4
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f4.f64));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fadds f13,f12,f9
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// fmuls f0,f0,f28
	f0.f64 = double(float(f0.f64 * f28.f64));
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// fmuls f0,f13,f28
	f0.f64 = double(float(ctx.f13.f64 * f28.f64));
	// b 0x825466a4
	goto loc_825466A4;
loc_82546684:
	// fsubs f5,f0,f3
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(f0.f64 - ctx.f3.f64));
	// fsubs f4,f9,f10
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fmuls f5,f5,f29
	ctx.f5.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fmsubs f5,f4,f11,f5
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f11.f64 - ctx.f5.f64));
	// fdivs f5,f5,f25
	ctx.f5.f64 = double(float(ctx.f5.f64 / f25.f64));
	// fmadds f0,f13,f5,f0
	f0.f64 = double(float(ctx.f13.f64 * ctx.f5.f64 + f0.f64));
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// fmadds f0,f12,f5,f9
	f0.f64 = double(float(ctx.f12.f64 * ctx.f5.f64 + ctx.f9.f64));
loc_825466A4:
	// stfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// fmuls f0,f29,f1
	f0.f64 = double(float(f29.f64 * ctx.f1.f64));
	// fmsubs f0,f11,f8,f0
	f0.f64 = double(float(ctx.f11.f64 * ctx.f8.f64 - f0.f64));
	// fabs f13,f0
	ctx.f13.u64 = f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f2
	cr6.compare(ctx.f13.f64, ctx.f2.f64);
	// bge cr6,0x825466e4
	if (!cr6.lt) goto loc_825466E4;
	// fadds f0,f30,f6
	f0.f64 = double(float(f30.f64 + ctx.f6.f64));
	// fadds f13,f31,f7
	ctx.f13.f64 = double(float(f31.f64 + ctx.f7.f64));
	// fadds f0,f0,f27
	f0.f64 = double(float(f0.f64 + f27.f64));
	// fadds f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 + f26.f64));
	// fadds f0,f0,f3
	f0.f64 = double(float(f0.f64 + ctx.f3.f64));
	// fadds f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// fmuls f0,f0,f28
	f0.f64 = double(float(f0.f64 * f28.f64));
	// stfs f0,0(r29)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// fmuls f0,f13,f28
	f0.f64 = double(float(ctx.f13.f64 * f28.f64));
	// b 0x82546704
	goto loc_82546704;
loc_825466E4:
	// fsubs f13,f3,f6
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f6.f64));
	// fsubs f12,f10,f7
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fmuls f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fmsubs f13,f12,f1,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 - ctx.f13.f64));
	// fdivs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 / f0.f64));
	// fmadds f13,f11,f0,f3
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64 + ctx.f3.f64));
	// stfs f13,0(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// fmadds f0,f29,f0,f10
	f0.f64 = double(float(f29.f64 * f0.f64 + ctx.f10.f64));
loc_82546704:
	// stfs f0,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + 4, temp.u32);
loc_82546708:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae4
	ctx.lr = 0x82546714;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82546718"))) PPC_WEAK_FUNC(sub_82546718);
PPC_FUNC_IMPL(__imp__sub_82546718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82546720;
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// stw r4,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r4.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, ctx.xer);
	// bne cr6,0x8254673c
	if (!cr6.eq) goto loc_8254673C;
	// lwz r21,0(r31)
	r21.u64 = PPC_LOAD_U32(r31.u32 + 0);
loc_8254673C:
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(r21.s32, 2, ctx.xer);
	// blt cr6,0x82546b5c
	if (cr6.lt) goto loc_82546B5C;
	// addi r20,r1,80
	r20.s64 = ctx.r1.s64 + 80;
	// li r22,0
	r22.s64 = 0;
loc_8254674C:
	// subf r11,r22,r21
	r11.s64 = r21.s64 - r22.s64;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// ble cr6,0x82546a54
	if (!cr6.gt) goto loc_82546A54;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// clrlwi r10,r22,26
	ctx.r10.u64 = r22.u32 & 0x3F;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// rlwinm r29,r22,28,4,29
	r29.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 28) & 0xFFFFFFC;
	// add r11,r11,r22
	r11.u64 = r11.u64 + r22.u64;
	// mulli r28,r10,12
	r28.s64 = ctx.r10.s64 * 12;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r10,r11,26
	ctx.r10.u64 = r11.u32 & 0x3F;
	// lwzx r11,r29,r9
	r11.u64 = PPC_LOAD_U32(r29.u32 + ctx.r9.u32);
	// addi r25,r22,1
	r25.s64 = r22.s64 + 1;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// clrlwi r9,r25,26
	ctx.r9.u64 = r25.u32 & 0x3F;
	// addi r30,r21,-1
	r30.s64 = r21.s64 + -1;
	// mulli r26,r9,12
	r26.s64 = ctx.r9.s64 * 12;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// rlwinm r27,r25,28,4,29
	r27.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r24,r30,28,4,29
	r24.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// stw r8,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// clrlwi r6,r30,26
	ctx.r6.u64 = r30.u32 & 0x3F;
	// stw r5,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
	// mulli r23,r6,12
	r23.s64 = ctx.r6.s64 * 12;
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r3,r1,540
	ctx.r3.s64 = ctx.r1.s64 + 540;
	// lwzx r11,r10,r27
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// add r5,r11,r26
	ctx.r5.u64 = r11.u64 + r26.u64;
	// lwzx r10,r24,r10
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + ctx.r10.u32);
	// add r4,r10,r23
	ctx.r4.u64 = ctx.r10.u64 + r23.u64;
	// bl 0x82545978
	ctx.lr = 0x825467FC;
	sub_82545978(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82546848
	if (cr0.eq) goto loc_82546848;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// lwzx r11,r11,r24
	r11.u64 = PPC_LOAD_U32(r11.u32 + r24.u32);
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + r26.u64;
	// add r11,r11,r23
	r11.u64 = r11.u64 + r23.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r9.u32);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r7,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r6,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r6.u32);
loc_82546848:
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r3,r1,540
	ctx.r3.s64 = ctx.r1.s64 + 540;
	// lwzx r11,r10,r27
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// lwzx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// add r5,r11,r26
	ctx.r5.u64 = r11.u64 + r26.u64;
	// add r4,r10,r28
	ctx.r4.u64 = ctx.r10.u64 + r28.u64;
	// bl 0x82545978
	ctx.lr = 0x82546864;
	sub_82545978(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825468b0
	if (cr0.eq) goto loc_825468B0;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r11,r10,r27
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// lwzx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r6,8(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// stw r6,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r6.u32);
loc_825468B0:
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r3,r1,540
	ctx.r3.s64 = ctx.r1.s64 + 540;
	// lwzx r11,r10,r29
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// lwzx r10,r10,r24
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r24.u32);
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// add r4,r10,r23
	ctx.r4.u64 = ctx.r10.u64 + r23.u64;
	// bl 0x82545978
	ctx.lr = 0x825468CC;
	sub_82545978(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82546918
	if (cr0.eq) goto loc_82546918;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r11,r10,r29
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// lwzx r10,r10,r24
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r24.u32);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// add r10,r10,r23
	ctx.r10.u64 = ctx.r10.u64 + r23.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r6,8(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
loc_82546910:
	// stw r6,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r6.u32);
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
loc_82546918:
	// lwz r27,12(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r11,r27,r29
	r11.u64 = PPC_LOAD_U32(r27.u32 + r29.u32);
	// add r26,r11,r28
	r26.u64 = r11.u64 + r28.u64;
loc_82546924:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// rlwinm r10,r25,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r25,26
	r11.u64 = r25.u32 & 0x3F;
	// addi r3,r1,540
	ctx.r3.s64 = ctx.r1.s64 + 540;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r10,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82545978
	ctx.lr = 0x82546948;
	sub_82545978(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82546924
	if (!cr0.eq) goto loc_82546924;
	// lwz r27,12(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r11,r27,r29
	r11.u64 = PPC_LOAD_U32(r27.u32 + r29.u32);
	// add r26,r11,r28
	r26.u64 = r11.u64 + r28.u64;
loc_8254695C:
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// rlwinm r10,r30,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r30,26
	r11.u64 = r30.u32 & 0x3F;
	// addi r3,r1,540
	ctx.r3.s64 = ctx.r1.s64 + 540;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r10,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82545978
	ctx.lr = 0x82546980;
	sub_82545978(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8254695c
	if (!cr0.eq) goto loc_8254695C;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r10,r30,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r30,26
	r11.u64 = r30.u32 & 0x3F;
	// cmpw cr6,r25,r30
	cr6.compare<int32_t>(r25.s32, r30.s32, ctx.xer);
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// bgt cr6,0x825469e8
	if (cr6.gt) goto loc_825469E8;
	// rlwinm r8,r25,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 28) & 0xFFFFFFC;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// clrlwi r8,r25,26
	ctx.r8.u64 = r25.u32 & 0x3F;
	// mulli r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 * 12;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r6,8(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r8,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// b 0x82546910
	goto loc_82546910;
loc_825469E8:
	// lwzx r9,r9,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + r29.u32);
	// subf r8,r22,r30
	ctx.r8.s64 = r30.s64 - r22.s64;
	// subf r6,r25,r21
	ctx.r6.s64 = r21.s64 - r25.s64;
	// add r10,r9,r28
	ctx.r10.u64 = ctx.r9.u64 + r28.u64;
	// cmpw cr6,r8,r6
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r6.s32, ctx.xer);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwzx r7,r9,r28
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + r28.u32);
	// lwz r6,4(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r5,8(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stwx r8,r9,r28
	PPC_STORE_U32(ctx.r9.u32 + r28.u32, ctx.r8.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r7,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stw r6,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stw r5,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// ble cr6,0x82546a40
	if (!cr6.gt) goto loc_82546A40;
	// stw r22,0(r20)
	PPC_STORE_U32(r20.u32 + 0, r22.u32);
	// mr r22,r25
	r22.u64 = r25.u64;
	// stw r30,4(r20)
	PPC_STORE_U32(r20.u32 + 4, r30.u32);
	// b 0x82546a4c
	goto loc_82546A4C;
loc_82546A40:
	// stw r21,4(r20)
	PPC_STORE_U32(r20.u32 + 4, r21.u32);
	// mr r21,r30
	r21.u64 = r30.u64;
	// stw r25,0(r20)
	PPC_STORE_U32(r20.u32 + 0, r25.u32);
loc_82546A4C:
	// addi r20,r20,8
	r20.s64 = r20.s64 + 8;
	// b 0x8254674c
	goto loc_8254674C;
loc_82546A54:
	// addi r26,r22,1
	r26.s64 = r22.s64 + 1;
	// mr r30,r22
	r30.u64 = r22.u64;
	// b 0x82546b38
	goto loc_82546B38;
loc_82546A60:
	// addi r29,r30,1
	r29.s64 = r30.s64 + 1;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r28,r30,28,4,29
	r28.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r9,r29,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r30,26
	r11.u64 = r30.u32 & 0x3F;
	// clrlwi r8,r29,26
	ctx.r8.u64 = r29.u32 & 0x3F;
	// mulli r27,r11,12
	r27.s64 = r11.s64 * 12;
	// lwzx r11,r10,r28
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r28.u32);
	// lwzx r9,r9,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mulli r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 * 12;
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// b 0x82546b20
	goto loc_82546B20;
loc_82546A94:
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// clrlwi r11,r29,26
	r11.u64 = r29.u32 & 0x3F;
	// rlwinm r8,r29,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r9,r11,12
	ctx.r9.s64 = r11.s64 * 12;
	// lwzx r11,r10,r28
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r28.u32);
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r30,r22
	cr6.compare<int32_t>(r30.s32, r22.s32, ctx.xer);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r6,8(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// stw r6,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r6.u32);
	// beq cr6,0x82546b30
	if (cr6.eq) goto loc_82546B30;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r29,r29,-1
	r29.s64 = r29.s64 + -1;
	// rlwinm r28,r30,28,4,29
	r28.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r10,r29,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r9,r30,26
	ctx.r9.u64 = r30.u32 & 0x3F;
	// clrlwi r8,r29,26
	ctx.r8.u64 = r29.u32 & 0x3F;
	// mulli r27,r9,12
	r27.s64 = ctx.r9.s64 * 12;
	// lwzx r9,r11,r28
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r28.u32);
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// mulli r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 * 12;
	// add r5,r9,r27
	ctx.r5.u64 = ctx.r9.u64 + r27.u64;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
loc_82546B20:
	// addi r3,r1,540
	ctx.r3.s64 = ctx.r1.s64 + 540;
	// bl 0x82545978
	ctx.lr = 0x82546B28;
	sub_82545978(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82546a94
	if (!cr0.eq) goto loc_82546A94;
loc_82546B30:
	// mr r30,r26
	r30.u64 = r26.u64;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
loc_82546B38:
	// cmpw cr6,r26,r21
	cr6.compare<int32_t>(r26.s32, r21.s32, ctx.xer);
	// blt cr6,0x82546a60
	if (cr6.lt) goto loc_82546A60;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// cmplw cr6,r20,r11
	cr6.compare<uint32_t>(r20.u32, r11.u32, ctx.xer);
	// ble cr6,0x82546b5c
	if (!cr6.gt) goto loc_82546B5C;
	// addi r20,r20,-8
	r20.s64 = r20.s64 + -8;
	// lwz r22,0(r20)
	r22.u64 = PPC_LOAD_U32(r20.u32 + 0);
	// lwz r21,4(r20)
	r21.u64 = PPC_LOAD_U32(r20.u32 + 4);
	// b 0x8254674c
	goto loc_8254674C;
loc_82546B5C:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_82546B64"))) PPC_WEAK_FUNC(sub_82546B64);
PPC_FUNC_IMPL(__imp__sub_82546B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82546B68"))) PPC_WEAK_FUNC(sub_82546B68);
PPC_FUNC_IMPL(__imp__sub_82546B68) {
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
	ctx.lr = 0x82546B70;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r9,r4,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r4,26
	r11.u64 = ctx.r4.u32 & 0x3F;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r10,r31,20
	ctx.r10.s64 = r31.s64 + 20;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r30,4(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r29,0(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// bl 0x825462f0
	ctx.lr = 0x82546BBC;
	sub_825462F0(ctx, base);
	// lwz r11,60(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bge cr6,0x82546c0c
	if (!cr6.lt) goto loc_82546C0C;
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,32(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mulli r10,r11,12
	ctx.r10.s64 = r11.s64 * 12;
	// lwzx r11,r8,r9
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bne cr6,0x82546c0c
	if (!cr6.eq) goto loc_82546C0C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, ctx.xer);
	// bne cr6,0x82546c0c
	if (!cr6.eq) goto loc_82546C0C;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// b 0x82546c10
	goto loc_82546C10;
loc_82546C0C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82546C10:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82546C18"))) PPC_WEAK_FUNC(sub_82546C18);
PPC_FUNC_IMPL(__imp__sub_82546C18) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r4,112
	ctx.r3.s64 = ctx.r4.s64 + 112;
	// lwz r11,112(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82546d60
	if (!cr6.gt) goto loc_82546D60;
loc_82546C44:
	// lwz r10,124(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 124);
	// rlwinm r9,r5,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r5,26
	r11.u64 = ctx.r5.u32 & 0x3F;
	// lwz r7,12(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r9,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r10,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r31,r10,26
	r31.u64 = ctx.r10.u32 & 0x3F;
	// clrlwi r30,r9,26
	r30.u64 = ctx.r9.u32 & 0x3F;
	// mulli r9,r31,12
	ctx.r9.s64 = r31.s64 * 12;
	// lwzx r6,r6,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// mulli r7,r30,12
	ctx.r7.s64 = r30.s64 * 12;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r8,r6,r7
	ctx.r8.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x82546cac
	if (!cr6.lt) goto loc_82546CAC;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
loc_82546CAC:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r8,12(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwinm r9,r10,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// clrlwi r10,r10,26
	ctx.r10.u64 = ctx.r10.u32 & 0x3F;
	// rlwinm r6,r7,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r7,r7,26
	ctx.r7.u64 = ctx.r7.u32 & 0x3F;
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwzx r9,r6,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// mulli r10,r7,12
	ctx.r10.s64 = ctx.r7.s64 * 12;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x82546d00
	if (!cr6.lt) goto loc_82546D00;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r9.u32);
loc_82546D00:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r8,12(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwinm r31,r9,28,4,29
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r7,r10,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r30,r9,26
	r30.u64 = ctx.r9.u32 & 0x3F;
	// clrlwi r6,r10,26
	ctx.r6.u64 = ctx.r10.u32 & 0x3F;
	// lwzx r9,r31,r8
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + ctx.r8.u32);
	// mulli r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 * 12;
	// lwzx r7,r7,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mulli r8,r30,12
	ctx.r8.s64 = r30.s64 * 12;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r8,8(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x82546d50
	if (!cr6.lt) goto loc_82546D50;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
loc_82546D50:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, ctx.xer);
	// blt cr6,0x82546c44
	if (cr6.lt) goto loc_82546C44;
loc_82546D60:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82546718
	ctx.lr = 0x82546D68;
	sub_82546718(ctx, base);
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

__attribute__((alias("__imp__sub_82546D80"))) PPC_WEAK_FUNC(sub_82546D80);
PPC_FUNC_IMPL(__imp__sub_82546D80) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r30,r11,26,6,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFF;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82546db4
	if (cr6.lt) goto loc_82546DB4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82545fb0
	ctx.lr = 0x82546DB4;
	sub_82545FB0(ctx, base);
loc_82546DB4:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// mulli r10,r9,60
	ctx.r10.s64 = ctx.r9.s64 * 60;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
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

__attribute__((alias("__imp__sub_82546DE8"))) PPC_WEAK_FUNC(sub_82546DE8);
PPC_FUNC_IMPL(__imp__sub_82546DE8) {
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
	ctx.lr = 0x82546DF0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r31,60
	r29.s64 = r31.s64 + 60;
	// addi r30,r31,20
	r30.s64 = r31.s64 + 20;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r28,20(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82522620
	ctx.lr = 0x82546E14;
	sub_82522620(ctx, base);
	// stw r28,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r28.u32);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82546e48
	if (!cr6.gt) goto loc_82546E48;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82546E2C:
	// lwz r9,68(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// stwx r11,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r11.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82546e2c
	if (cr6.lt) goto loc_82546E2C;
loc_82546E48:
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82546048
	ctx.lr = 0x82546E60;
	sub_82546048(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82546ecc
	if (!cr6.gt) goto loc_82546ECC;
loc_82546E70:
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// rlwinm r9,r30,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r30,26
	r11.u64 = r30.u32 & 0x3F;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mulli r11,r11,60
	r11.s64 = r11.s64 * 60;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
	// lwz r28,24(r29)
	r28.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82546b68
	ctx.lr = 0x82546E98;
	sub_82546B68(ctx, base);
	// stw r3,28(r29)
	PPC_STORE_U32(r29.u32 + 28, ctx.r3.u32);
	// addi r4,r28,1
	ctx.r4.s64 = r28.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82546b68
	ctx.lr = 0x82546EA8;
	sub_82546B68(ctx, base);
	// stw r3,32(r29)
	PPC_STORE_U32(r29.u32 + 32, ctx.r3.u32);
	// addi r4,r28,2
	ctx.r4.s64 = r28.s64 + 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82546b68
	ctx.lr = 0x82546EB8;
	sub_82546B68(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stw r3,36(r29)
	PPC_STORE_U32(r29.u32 + 36, ctx.r3.u32);
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// blt cr6,0x82546e70
	if (cr6.lt) goto loc_82546E70;
loc_82546ECC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82546ED4"))) PPC_WEAK_FUNC(sub_82546ED4);
PPC_FUNC_IMPL(__imp__sub_82546ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82546ED8"))) PPC_WEAK_FUNC(sub_82546ED8);
PPC_FUNC_IMPL(__imp__sub_82546ED8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82546d80
	ctx.lr = 0x82546EF8;
	sub_82546D80(ctx, base);
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82546F04;
	sub_825A8C70(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_82546F28"))) PPC_WEAK_FUNC(sub_82546F28);
PPC_FUNC_IMPL(__imp__sub_82546F28) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	r11.s64 = -1;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x824d0f50
	ctx.lr = 0x82546F54;
	sub_824D0F50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82546F64"))) PPC_WEAK_FUNC(sub_82546F64);
PPC_FUNC_IMPL(__imp__sub_82546F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82546F68"))) PPC_WEAK_FUNC(sub_82546F68);
PPC_FUNC_IMPL(__imp__sub_82546F68) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82546F70;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r7,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r7.u32);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r31,r10,20
	r31.s64 = ctx.r10.s64 + 20;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// li r11,-1
	r11.s64 = -1;
	// lwz r9,40(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// lwz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r30,r9,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r27.u32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r29,r10,40
	r29.s64 = ctx.r10.s64 + 40;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r26.u32);
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r28.u32);
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// stw r27,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r27.u32);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r26.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, r11.u32);
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r11.u32);
	// stb r9,150(r1)
	PPC_STORE_U8(ctx.r1.u32 + 150, ctx.r9.u8);
	// stb r9,149(r1)
	PPC_STORE_U8(ctx.r1.u32 + 149, ctx.r9.u8);
	// stb r9,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r9.u8);
	// bl 0x824d0f50
	ctx.lr = 0x82546FFC;
	sub_824D0F50(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// bl 0x824d0f50
	ctx.lr = 0x82547018;
	sub_824D0F50(ctx, base);
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// bl 0x824d0f50
	ctx.lr = 0x82547034;
	sub_824D0F50(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82546ed8
	ctx.lr = 0x82547040;
	sub_82546ED8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82547048"))) PPC_WEAK_FUNC(sub_82547048);
PPC_FUNC_IMPL(__imp__sub_82547048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89dc
	ctx.lr = 0x82547050;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r22,0
	r22.s64 = 0;
	// addi r31,r27,72
	r31.s64 = r27.s64 + 72;
	// lis r11,32767
	r11.s64 = 2147418112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r22,72(r27)
	PPC_STORE_U32(r27.u32 + 72, r22.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// ori r26,r11,65535
	r26.u64 = r11.u64 | 65535;
	// mr r23,r22
	r23.u64 = r22.u64;
	// mr r28,r22
	r28.u64 = r22.u64;
	// bl 0x824a8050
	ctx.lr = 0x82547080;
	sub_824A8050(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r10,72(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 72);
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// stw r11,72(r27)
	PPC_STORE_U32(r27.u32 + 72, r11.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// rlwinm r10,r30,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xC;
	// addi r25,r11,1864
	r25.s64 = r11.s64 + 1864;
	// rlwinm r11,r30,0,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r9,r25,8
	ctx.r9.s64 = r25.s64 + 8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r24,r30,30
	r24.u64 = r30.u32 & 0x3;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// or r29,r10,r11
	r29.u64 = ctx.r10.u64 | r11.u64;
	// bl 0x824a8050
	ctx.lr = 0x825470B8;
	sub_824A8050(ctx, base);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// lwz r11,72(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 72);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r30,r26
	cr6.compare<int32_t>(r30.s32, r26.s32, ctx.xer);
	// stw r11,72(r27)
	PPC_STORE_U32(r27.u32 + 72, r11.u32);
	// beq cr6,0x8254717c
	if (cr6.eq) goto loc_8254717C;
loc_825470D0:
	// cmpw cr6,r29,r26
	cr6.compare<int32_t>(r29.s32, r26.s32, ctx.xer);
	// beq cr6,0x8254717c
	if (cr6.eq) goto loc_8254717C;
	// srawi r11,r29,2
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x3) != 0);
	r11.s64 = r29.s32 >> 2;
	// lwz r9,52(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 52);
	// clrlwi r10,r29,30
	ctx.r10.u64 = r29.u32 & 0x3;
	// clrlwi r8,r11,26
	ctx.r8.u64 = r11.u32 & 0x3F;
	// rlwinm r7,r11,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r11,r8,15
	r11.s64 = ctx.r8.s64 * 15;
	// lwzx r9,r7,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r9
	r29.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(r29.s32, r30.s32, ctx.xer);
	// beq cr6,0x8254718c
	if (cr6.eq) goto loc_8254718C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// blt cr6,0x82547190
	if (cr6.lt) goto loc_82547190;
	// lwz r11,84(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 84);
	// rlwinm r10,r28,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r9,r28,2,24,29
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// mr r21,r29
	r21.u64 = r29.u64;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwzx r26,r11,r9
	r26.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// bl 0x824a8050
	ctx.lr = 0x82547138;
	sub_824A8050(ctx, base);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// rlwinm r10,r29,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xC;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r9,r25,8
	ctx.r9.s64 = r25.s64 + 8;
	// rlwinm r8,r29,0,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r11,r10,r9
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// or r29,r11,r8
	r29.u64 = r11.u64 | ctx.r8.u64;
	// bl 0x824a8050
	ctx.lr = 0x82547164;
	sub_824A8050(ctx, base);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r21,r26
	cr6.compare<int32_t>(r21.s32, r26.s32, ctx.xer);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bne cr6,0x825470d0
	if (!cr6.eq) goto loc_825470D0;
loc_8254717C:
	// stw r22,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r22.u32);
loc_82547180:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82547184:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	return;
loc_8254718C:
	// li r23,1
	r23.s64 = 1;
loc_82547190:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825462a0
	ctx.lr = 0x82547198;
	sub_825462A0(ctx, base);
	// clrlwi. r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82547180
	if (!cr0.eq) goto loc_82547180;
	// srawi r11,r30,2
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x3) != 0);
	r11.s64 = r30.s32 >> 2;
	// lwz r10,52(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 52);
	// clrlwi r9,r11,26
	ctx.r9.u64 = r11.u32 & 0x3F;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r11,r9,15
	r11.s64 = ctx.r9.s64 * 15;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r11
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// b 0x82547268
	goto loc_82547268;
loc_825471CC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r29,r30
	r29.u64 = r30.u64;
	// bl 0x824a8050
	ctx.lr = 0x825471D8;
	sub_824A8050(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// rlwinm r11,r30,2,28,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xC;
	// addi r10,r25,4
	ctx.r10.s64 = r25.s64 + 4;
	// rlwinm r9,r30,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// or r30,r11,r9
	r30.u64 = r11.u64 | ctx.r9.u64;
	// bl 0x824a8050
	ctx.lr = 0x82547204;
	sub_824A8050(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r29,r26
	cr6.compare<int32_t>(r29.s32, r26.s32, ctx.xer);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x8254717c
	if (cr6.eq) goto loc_8254717C;
	// cmpw cr6,r30,r26
	cr6.compare<int32_t>(r30.s32, r26.s32, ctx.xer);
	// beq cr6,0x8254717c
	if (cr6.eq) goto loc_8254717C;
	// srawi r11,r30,2
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x3) != 0);
	r11.s64 = r30.s32 >> 2;
	// lwz r9,52(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 52);
	// clrlwi r10,r30,30
	ctx.r10.u64 = r30.u32 & 0x3;
	// lwz r8,84(r27)
	ctx.r8.u64 = PPC_LOAD_U32(r27.u32 + 84);
	// clrlwi r7,r11,26
	ctx.r7.u64 = r11.u32 & 0x3F;
	// rlwinm r6,r11,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// mulli r11,r7,15
	r11.s64 = ctx.r7.s64 * 15;
	// lwzx r9,r6,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r28,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 28) & 0xFFFFFFC;
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
	// rlwinm r7,r28,2,24,29
	ctx.r7.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFC;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r30,r11,r9
	r30.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwzx r26,r10,r7
	r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
loc_82547268:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bge cr6,0x825471cc
	if (!cr6.lt) goto loc_825471CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82547184
	goto loc_82547184;
}

__attribute__((alias("__imp__sub_82547278"))) PPC_WEAK_FUNC(sub_82547278);
PPC_FUNC_IMPL(__imp__sub_82547278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x82547280;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8aa8
	ctx.lr = 0x82547288;
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// li r15,0
	r15.s64 = 0;
	// mr r16,r5
	r16.u64 = ctx.r5.u64;
	// addi r18,r31,112
	r18.s64 = r31.s64 + 112;
	// stw r16,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, r16.u32);
	// stw r15,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r15.u32);
	// bl 0x82546de8
	ctx.lr = 0x825472AC;
	sub_82546DE8(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f28,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f28.f64 = double(temp.f32);
	// fcmpu cr6,f31,f28
	cr6.compare(f31.f64, f28.f64);
	// bge cr6,0x82547c44
	if (!cr6.lt) goto loc_82547C44;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne cr6,0x825472d0
	if (!cr6.eq) goto loc_825472D0;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fmuls f31,f31,f0
	f31.f64 = double(float(f31.f64 * f0.f64));
loc_825472D0:
	// fabs f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = f31.u64 & ~0x8000000000000000;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r9,40(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r20,r15
	r20.u64 = r15.u64;
	// addi r22,r11,1864
	r22.s64 = r11.s64 + 1864;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// lfs f0,-8752(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8752);
	f0.f64 = double(temp.f32);
	// fmuls f29,f13,f0
	f29.f64 = double(float(ctx.f13.f64 * f0.f64));
	// ble cr6,0x82547990
	if (!cr6.gt) goto loc_82547990;
	// stw r15,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r15.u32);
	// li r19,-1
	r19.s64 = -1;
loc_82547300:
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// rlwinm r9,r20,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r20,26
	r11.u64 = r20.u32 & 0x3F;
	// li r21,0
	r21.s64 = 0;
	// mulli r11,r11,60
	r11.s64 = r11.s64 * 60;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r24,r10,r11
	r24.u64 = ctx.r10.u64 + r11.u64;
	// addi r17,r24,52
	r17.s64 = r24.s64 + 52;
loc_82547320:
	// lbzx r11,r17,r21
	r11.u64 = PPC_LOAD_U8(r17.u32 + r21.u32);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82547968
	if (!cr0.eq) goto loc_82547968;
	// add r4,r15,r21
	ctx.r4.u64 = r15.u64 + r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82547048
	ctx.lr = 0x82547338;
	sub_82547048(ctx, base);
	// lwz r7,72(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// addi r25,r31,72
	r25.s64 = r31.s64 + 72;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82547968
	if (cr6.eq) goto loc_82547968;
	// clrlwi. r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x825473bc
	if (cr0.eq) goto loc_825473BC;
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r9,12(r25)
	ctx.r9.u64 = PPC_LOAD_U32(r25.u32 + 12);
	// lwz r5,52(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r4,r11,2,24,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// lwzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// rlwinm r4,r10,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r3,r10,26
	ctx.r3.u64 = ctx.r10.u32 & 0x3F;
	// lwzx r8,r9,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// mulli r9,r11,60
	ctx.r9.s64 = r11.s64 * 60;
	// lwzx r10,r4,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// mulli r11,r3,60
	r11.s64 = ctx.r3.s64 * 60;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r11,56(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// lwz r10,56(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x82547968
	if (cr6.eq) goto loc_82547968;
loc_825473BC:
	// li r29,0
	r29.s64 = 0;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r27,r31,92
	r27.s64 = r31.s64 + 92;
	// stw r29,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r29.u32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// rlwinm r9,r10,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r8,r10,26
	ctx.r8.u64 = ctx.r10.u32 & 0x3F;
	// lwzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// mulli r11,r8,12
	r11.s64 = ctx.r8.s64 * 12;
	// add r23,r10,r11
	r23.u64 = ctx.r10.u64 + r11.u64;
	// bne cr6,0x825474c8
	if (!cr6.eq) goto loc_825474C8;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f29.f64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// fneg f1,f31
	ctx.f1.u64 = f31.u64 ^ 0x8000000000000000;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82545a60
	ctx.lr = 0x8254740C;
	sub_82545A60(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stw r19,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r19.u32);
	// stfs f0,144(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r30,0(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x824d0f50
	ctx.lr = 0x82547430;
	sub_824D0F50(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a8050
	ctx.lr = 0x82547438;
	sub_824A8050(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r11.u32);
	// addi r10,r22,4
	ctx.r10.s64 = r22.s64 + 4;
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// rlwinm r8,r11,26,6,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFC;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// rlwinm r8,r11,2,28,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xC;
	// rlwinm r11,r11,30,26,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3F;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// mulli r11,r11,15
	r11.s64 = r11.s64 * 15;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r11,10
	r11.s64 = r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, r30.u32);
	// lwz r10,12(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 12);
	// lwz r8,52(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r11,r11,2,24,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwinm r10,r9,30,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3F;
	// mulli r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 * 15;
	// clrlwi r11,r9,30
	r11.u64 = ctx.r9.u32 & 0x3;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r9,26,6,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x3FFFFFC;
	// addi r11,r11,10
	r11.s64 = r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// stwx r30,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, r30.u32);
loc_825474C8:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x82547968
	if (cr6.eq) goto loc_82547968;
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// cmpwi cr6,r16,1
	cr6.compare<int32_t>(r16.s32, 1, ctx.xer);
	// bne cr6,0x825476a8
	if (!cr6.eq) goto loc_825476A8;
	// mr r30,r29
	r30.u64 = r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254795c
	if (!cr6.gt) goto loc_8254795C;
	// stw r19,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, r19.u32);
loc_825474EC:
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// rlwinm r11,r30,28,4,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r30,2,24,29
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFC;
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// lwz r7,0(r25)
	ctx.r7.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// addi r29,r30,1
	r29.s64 = r30.s64 + 1;
	// cmplw cr6,r29,r7
	cr6.compare<uint32_t>(r29.u32, ctx.r7.u32, ctx.xer);
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwzx r11,r11,r8
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mulli r11,r11,60
	r11.s64 = r11.s64 * 60;
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// bge cr6,0x82547574
	if (!cr6.lt) goto loc_82547574;
	// lwz r7,56(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 56);
loc_82547530:
	// rlwinm r11,r29,28,4,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r29,2,24,29
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFC;
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwzx r11,r11,r8
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mulli r11,r11,60
	r11.s64 = r11.s64 * 60;
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lwz r11,56(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, r11.s32, ctx.xer);
	// bne cr6,0x82547574
	if (!cr6.eq) goto loc_82547574;
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// blt cr6,0x82547530
	if (cr6.lt) goto loc_82547530;
loc_82547574:
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f29.f64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// addi r7,r29,-1
	ctx.r7.s64 = r29.s64 + -1;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82545a60
	ctx.lr = 0x82547594;
	sub_82545A60(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f13,164(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lwz r26,0(r31)
	r26.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x824d0f50
	ctx.lr = 0x825475B4;
	sub_824D0F50(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a8050
	ctx.lr = 0x825475BC;
	sub_824A8050(ctx, base);
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r11.u32);
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, ctx.xer);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// bge cr6,0x82547694
	if (!cr6.lt) goto loc_82547694;
	// fneg f30,f31
	ctx.fpscr.disableFlushMode();
	f30.u64 = f31.u64 ^ 0x8000000000000000;
loc_825475F8:
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// rlwinm r10,r30,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r9,r30,2,24,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFC;
	// lwz r8,0(r24)
	ctx.r8.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r6,r22,4
	ctx.r6.s64 = r22.s64 + 4;
	// rlwinm r4,r8,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r14,52(r31)
	r14.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// clrlwi r8,r8,26
	ctx.r8.u64 = ctx.r8.u32 & 0x3F;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// mulli r11,r8,12
	r11.s64 = ctx.r8.s64 * 12;
	// lwzx r10,r4,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// lwzx r9,r3,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// rlwinm r8,r9,2,28,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r11,r8,r6
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// rlwinm r10,r11,26,6,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r9,r11,30,26,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3F;
	// clrlwi r28,r11,30
	r28.u64 = r11.u32 & 0x3;
	// mulli r11,r9,60
	r11.s64 = ctx.r9.s64 * 60;
	// lwzx r10,r10,r14
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r14.u32);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// bl 0x82545da8
	ctx.lr = 0x82547668;
	sub_82545DA8(ctx, base);
	// addi r10,r28,3
	ctx.r10.s64 = r28.s64 + 3;
	// add r11,r28,r5
	r11.u64 = r28.u64 + ctx.r5.u64;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,52
	ctx.r10.s64 = r11.s64 + 52;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, ctx.xer);
	// stwx r26,r9,r5
	PPC_STORE_U32(ctx.r9.u32 + ctx.r5.u32, r26.u32);
	// lbz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 52);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stb r10,52(r11)
	PPC_STORE_U8(r11.u32 + 52, ctx.r10.u8);
	// blt cr6,0x825475f8
	if (cr6.lt) goto loc_825475F8;
loc_82547694:
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// mr r30,r29
	r30.u64 = r29.u64;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// blt cr6,0x825474ec
	if (cr6.lt) goto loc_825474EC;
	// b 0x8254795c
	goto loc_8254795C;
loc_825476A8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254795c
	if (!cr6.gt) goto loc_8254795C;
loc_825476B0:
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// rlwinm r10,r29,28,4,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r9,r29,2,24,29
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFC;
	// lwz r8,52(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// addi r7,r22,4
	ctx.r7.s64 = r22.s64 + 4;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwzx r11,r11,r9
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// rlwinm r10,r11,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xC;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// lwzx r7,r10,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// mulli r11,r11,60
	r11.s64 = r11.s64 * 60;
	// lwzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r28,r7,30
	r28.u64 = ctx.r7.u32 & 0x3;
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r28,3
	r11.s64 = r28.s64 + 3;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r30
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r30.u32);
	// lwzx r10,r26,r30
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + r30.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bne cr6,0x8254780c
	if (!cr6.eq) goto loc_8254780C;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// rlwinm r7,r10,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// clrlwi r16,r10,26
	r16.u64 = ctx.r10.u32 & 0x3F;
	// lwz r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// rlwinm r4,r9,28,4,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lfs f2,1860(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 1860);
	ctx.f2.f64 = double(temp.f32);
	// mulli r11,r16,12
	r11.s64 = r16.s64 * 12;
	// lwzx r10,r7,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// rlwinm r3,r8,28,4,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r15,r8,26
	r15.u64 = ctx.r8.u32 & 0x3F;
	// lwzx r8,r4,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	// mulli r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 * 12;
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// lwzx r6,r3,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r6.u32);
	// lwzx r4,r8,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// mulli r7,r15,12
	ctx.r7.s64 = r15.s64 * 12;
	// stw r4,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r4.u32);
	// lwzx r4,r6,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r6,r7
	ctx.r9.u64 = ctx.r6.u64 + ctx.r7.u64;
	// stw r4,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r4.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r6,4(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r7,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// stw r6,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r6.u32);
	// stw r9,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r9.u32);
	// bl 0x82546398
	ctx.lr = 0x825477BC;
	sub_82546398(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(r30.u32 + 12, r11.u32);
	// beq 0x825477fc
	if (cr0.eq) goto loc_825477FC;
	// bl 0x824d0f50
	ctx.lr = 0x825477D8;
	sub_824D0F50(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// bl 0x824d0f50
	ctx.lr = 0x825477EC;
	sub_824D0F50(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82547800
	goto loc_82547800;
loc_825477FC:
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
loc_82547800:
	// stw r11,20(r30)
	PPC_STORE_U32(r30.u32 + 20, r11.u32);
	// bl 0x824d0f50
	ctx.lr = 0x82547808;
	sub_824D0F50(ctx, base);
	// lwz r16,420(r1)
	r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 420);
loc_8254780C:
	// add r11,r28,r30
	r11.u64 = r28.u64 + r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r10,r11,52
	ctx.r10.s64 = r11.s64 + 52;
	// lbz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 52);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stb r10,52(r11)
	PPC_STORE_U8(r11.u32 + 52, ctx.r10.u8);
	// bl 0x824a8050
	ctx.lr = 0x82547828;
	sub_824A8050(ctx, base);
	// lwzx r11,r26,r30
	r11.u64 = PPC_LOAD_U32(r26.u32 + r30.u32);
	// addi r29,r29,2
	r29.s64 = r29.s64 + 2;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r11.u32);
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// blt cr6,0x825476b0
	if (cr6.lt) goto loc_825476B0;
	// lwz r15,88(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// b 0x8254795c
	goto loc_8254795C;
loc_82547854:
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// fmr f13,f28
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f28.f64;
	// li r30,0
	r30.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825478d8
	if (cr6.eq) goto loc_825478D8;
	// lwz r7,104(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// lfs f12,0(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lfs f11,4(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
loc_8254787C:
	// rlwinm r9,r10,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r8,r10,2,24,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFC;
	// lwzx r9,r9,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// rlwinm r5,r9,28,4,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// mulli r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 * 12;
	// lwzx r9,r5,r6
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// fsubs f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lfs f10,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f10,f11,f10
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f0,f10,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + f0.f64));
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x825478cc
	if (!cr6.gt) goto loc_825478CC;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// mr r30,r10
	r30.u64 = ctx.r10.u64;
loc_825478CC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// blt cr6,0x8254787c
	if (cr6.lt) goto loc_8254787C;
loc_825478D8:
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// lwz r9,104(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// addi r8,r30,1
	ctx.r8.s64 = r30.s64 + 1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// divwu r7,r8,r11
	ctx.r7.u32 = PPCDivide(ctx.r8.u32, r11.u32);
	// divwu r6,r10,r11
	ctx.r6.u32 = PPCDivide(ctx.r10.u32, r11.u32);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(r11.s32);
	// twllei r11,0
	// twllei r11,0
	// mullw r11,r6,r11
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(r11.s32);
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// subf r10,r7,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r7.s64;
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r7,r30,28,4,29
	ctx.r7.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r6,r10,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFC;
	// rlwinm r11,r11,2,24,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// rlwinm r5,r30,2,24,29
	ctx.r5.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFC;
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// rlwinm r10,r10,2,24,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFC;
	// lwzx r7,r7,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwzx r9,r6,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// lwzx r11,r8,r11
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	// lwzx r8,r7,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stw r8,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r8.u32);
	// stw r10,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r10.u32);
	// bl 0x824d0f50
	ctx.lr = 0x82547950;
	sub_824D0F50(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82545f48
	ctx.lr = 0x8254795C;
	sub_82545F48(ctx, base);
loc_8254795C:
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bgt cr6,0x82547854
	if (cr6.gt) goto loc_82547854;
loc_82547968:
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// cmplwi cr6,r21,3
	cr6.compare<uint32_t>(r21.u32, 3, ctx.xer);
	// blt cr6,0x82547320
	if (cr6.lt) goto loc_82547320;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// addi r15,r15,4
	r15.s64 = r15.s64 + 4;
	// cmplw cr6,r20,r11
	cr6.compare<uint32_t>(r20.u32, r11.u32, ctx.xer);
	// stw r15,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r15.u32);
	// blt cr6,0x82547300
	if (cr6.lt) goto loc_82547300;
loc_82547990:
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82547c44
	if (!cr6.gt) goto loc_82547C44;
loc_825479A0:
	// lwz r11,52(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// rlwinm r9,r27,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r10,r27,26
	ctx.r10.u64 = r27.u32 & 0x3F;
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwzx r11,r9,r11
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add r26,r11,r10
	r26.u64 = r11.u64 + ctx.r10.u64;
	// lwz r10,12(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 12);
	// lwz r11,16(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 16);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x825479f4
	if (cr6.eq) goto loc_825479F4;
	// lwz r9,20(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 20);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x825479f4
	if (cr6.eq) goto loc_825479F4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825479f4
	if (cr6.eq) goto loc_825479F4;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// bl 0x824d0f50
	ctx.lr = 0x825479F4;
	sub_824D0F50(ctx, base);
loc_825479F4:
	// li r29,0
	r29.s64 = 0;
	// addi r24,r22,4
	r24.s64 = r22.s64 + 4;
	// addi r25,r26,28
	r25.s64 = r26.s64 + 28;
	// addi r23,r26,52
	r23.s64 = r26.s64 + 52;
loc_82547A04:
	// lwz r11,-16(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + -16);
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r8,r11,28,4,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// lwz r7,56(r26)
	ctx.r7.u64 = PPC_LOAD_U32(r26.u32 + 56);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// mulli r10,r11,12
	ctx.r10.s64 = r11.s64 * 12;
	// lwzx r11,r8,r9
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r7,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// lbzx r11,r23,r29
	r11.u64 = PPC_LOAD_U8(r23.u32 + r29.u32);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82547c20
	if (!cr0.eq) goto loc_82547C20;
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x82547af4
	if (!cr6.lt) goto loc_82547AF4;
	// lwz r11,0(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// lwz r30,12(r25)
	r30.u64 = PPC_LOAD_U32(r25.u32 + 12);
	// addi r11,r11,10
	r11.s64 = r11.s64 + 10;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r26
	r28.u64 = PPC_LOAD_U32(r11.u32 + r26.u32);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// blt cr6,0x82547c14
	if (cr6.lt) goto loc_82547C14;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// blt cr6,0x82547c14
	if (cr6.lt) goto loc_82547C14;
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// addi r10,r22,4
	ctx.r10.s64 = r22.s64 + 4;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// or r6,r11,r29
	ctx.r6.u64 = r11.u64 | r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r6,2,28,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xC;
	// rlwinm r9,r6,30,26,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3F;
	// rlwinm r5,r6,30,26,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3F;
	// mulli r8,r9,15
	ctx.r8.s64 = ctx.r9.s64 * 15;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// clrlwi r10,r6,30
	ctx.r10.u64 = ctx.r6.u32 & 0x3;
	// mulli r11,r5,15
	r11.s64 = ctx.r5.s64 * 15;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r10,r6,26,6,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r8,r6,26,6,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 26) & 0x3FFFFFC;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// lwzx r21,r9,r10
	r21.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r11,r11,r8
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r21.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// bl 0x824d0f50
	ctx.lr = 0x82547AD8;
	sub_824D0F50(ctx, base);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r21.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r28.u32);
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// bl 0x824d0f50
	ctx.lr = 0x82547AF0;
	sub_824D0F50(ctx, base);
	// b 0x82547c14
	goto loc_82547C14;
loc_82547AF4:
	// srawi r9,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r9.s64 = r11.s32 >> 2;
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// lwz r7,56(r26)
	ctx.r7.u64 = PPC_LOAD_U32(r26.u32 + 56);
	// rlwinm r6,r9,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFC;
	// clrlwi r9,r9,26
	ctx.r9.u64 = ctx.r9.u32 & 0x3F;
	// mulli r8,r9,60
	ctx.r8.s64 = ctx.r9.s64 * 60;
	// lwzx r9,r6,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// add r28,r9,r8
	r28.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lwz r9,56(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 56);
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x82547b28
	if (!cr6.eq) goto loc_82547B28;
	// cmpwi cr6,r16,2
	cr6.compare<int32_t>(r16.s32, 2, ctx.xer);
	// bne cr6,0x82547c14
	if (!cr6.eq) goto loc_82547C14;
loc_82547B28:
	// rlwinm r9,r27,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r11,2,28,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xC;
	// or r3,r9,r29
	ctx.r3.u64 = ctx.r9.u64 | r29.u64;
	// addi r9,r22,4
	ctx.r9.s64 = r22.s64 + 4;
	// rlwinm r7,r3,2,28,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xC;
	// addi r5,r22,4
	ctx.r5.s64 = r22.s64 + 4;
	// rlwinm r21,r3,30,26,31
	r21.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3F;
	// rlwinm r30,r11,30,26,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3F;
	// rlwinm r4,r3,30,26,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3F;
	// lwzx r6,r7,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// mulli r9,r21,15
	ctx.r9.s64 = r21.s64 * 15;
	// lwzx r7,r8,r5
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// clrlwi r8,r3,30
	ctx.r8.u64 = ctx.r3.u32 & 0x3;
	// mulli r4,r4,15
	ctx.r4.s64 = ctx.r4.s64 * 15;
	// mulli r5,r30,15
	ctx.r5.s64 = r30.s64 * 15;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 + ctx.r4.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// rlwinm r8,r11,26,6,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r5,r3,26,6,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r4,r3,26,6,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 26) & 0x3FFFFFC;
	// addi r7,r7,3
	ctx.r7.s64 = ctx.r7.s64 + 3;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// addi r6,r6,3
	ctx.r6.s64 = ctx.r6.s64 + 3;
	// lwzx r8,r8,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r5,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	// rlwinm r3,r9,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r4,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r10.u32);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r11,30,26,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3F;
	// clrlwi r30,r11,30
	r30.u64 = r11.u32 & 0x3;
	// lwzx r20,r7,r8
	r20.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mulli r9,r9,15
	ctx.r9.s64 = ctx.r9.s64 * 15;
	// lwzx r8,r3,r4
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	// lwzx r21,r6,r5
	r21.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// stw r20,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r20.u32);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r21.u32);
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + r30.u64;
	// rlwinm r11,r11,26,6,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFC;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwzx r19,r9,r11
	r19.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// bl 0x824d0f50
	ctx.lr = 0x82547BE8;
	sub_824D0F50(ctx, base);
	// stw r20,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r20.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r21.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r19,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r19.u32);
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// bl 0x824d0f50
	ctx.lr = 0x82547C00;
	sub_824D0F50(ctx, base);
	// add r11,r28,r30
	r11.u64 = r28.u64 + r30.u64;
	// addi r10,r11,52
	ctx.r10.s64 = r11.s64 + 52;
	// lbz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 52);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stb r10,52(r11)
	PPC_STORE_U8(r11.u32 + 52, ctx.r10.u8);
loc_82547C14:
	// lbzx r11,r23,r29
	r11.u64 = PPC_LOAD_U8(r23.u32 + r29.u32);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stbx r11,r23,r29
	PPC_STORE_U8(r23.u32 + r29.u32, r11.u8);
loc_82547C20:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r25,r25,4
	r25.s64 = r25.s64 + 4;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(r29.u32, 3, ctx.xer);
	// blt cr6,0x82547a04
	if (cr6.lt) goto loc_82547A04;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, ctx.xer);
	// blt cr6,0x825479a0
	if (cr6.lt) goto loc_825479A0;
loc_82547C44:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8af4
	ctx.lr = 0x82547C50;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_82547C54"))) PPC_WEAK_FUNC(sub_82547C54);
PPC_FUNC_IMPL(__imp__sub_82547C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82547C58"))) PPC_WEAK_FUNC(sub_82547C58);
PPC_FUNC_IMPL(__imp__sub_82547C58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82547C60;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,2068
	ctx.r10.s64 = ctx.r10.s64 + 2068;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r11.u32);
	// bl 0x82548108
	ctx.lr = 0x82547C94;
	sub_82548108(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82547ca4
	if (!cr0.eq) goto loc_82547CA4;
	// li r11,200
	r11.s64 = 200;
	// b 0x82547da0
	goto loc_82547DA0;
loc_82547CA4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82547d9c
	if (cr6.eq) goto loc_82547D9C;
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x82547CB8;
	sub_825B0CE0(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x82547d9c
	if (cr6.lt) goto loc_82547D9C;
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x82547CCC;
	sub_825B0CE0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r29,r3,1
	r29.s64 = ctx.r3.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82547CE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82547d74
	if (cr0.eq) goto loc_82547D74;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x825a96e8
	ctx.lr = 0x82547CFC;
	sub_825A96E8(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x825a8b10
	ctx.lr = 0x82547D0C;
	sub_825A8B10(ctx, base);
	// bl 0x82548108
	ctx.lr = 0x82547D10;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x82547D14;
	sub_82548580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82547d24
	if (!cr0.eq) goto loc_82547D24;
	// li r11,210
	r11.s64 = 210;
	// b 0x82547da0
	goto loc_82547DA0;
loc_82547D24:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254a9d8
	ctx.lr = 0x82547D2C;
	sub_8254A9D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82547d4c
	if (cr0.eq) goto loc_82547D4C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82547D48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82547d5c
	goto loc_82547D5C;
loc_82547D4C:
	// bl 0x82548108
	ctx.lr = 0x82547D50;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x82547D54;
	sub_82548580(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8254a8a8
	ctx.lr = 0x82547D5C;
	sub_8254A8A8(ctx, base);
loc_82547D5C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,2048
	ctx.r5.s64 = r11.s64 + 2048;
	// addi r4,r10,2020
	ctx.r4.s64 = ctx.r10.s64 + 2020;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82547d90
	goto loc_82547D90;
loc_82547D74:
	// li r11,101
	r11.s64 = 101;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r10,1980
	ctx.r5.s64 = ctx.r10.s64 + 1980;
	// addi r4,r11,2020
	ctx.r4.s64 = r11.s64 + 2020;
	// li r3,2
	ctx.r3.s64 = 2;
loc_82547D90:
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82547D98;
	sub_8254B4E8(ctx, base);
	// b 0x82547da4
	goto loc_82547DA4;
loc_82547D9C:
	// li r11,500
	r11.s64 = 500;
loc_82547DA0:
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
loc_82547DA4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82547DB0"))) PPC_WEAK_FUNC(sub_82547DB0);
PPC_FUNC_IMPL(__imp__sub_82547DB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82547DB8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r10,2068
	ctx.r10.s64 = ctx.r10.s64 + 2068;
	// addi r30,r11,2020
	r30.s64 = r11.s64 + 2020;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r5,r11,2136
	ctx.r5.s64 = r11.s64 + 2136;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82547DEC;
	sub_8254B4E8(ctx, base);
	// lwz r29,8(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x82547e1c
	if (cr6.eq) goto loc_82547E1C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,2116
	ctx.r5.s64 = r11.s64 + 2116;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82547E0C;
	sub_8254B4E8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254c410
	ctx.lr = 0x82547E18;
	sub_8254C410(ctx, base);
	// b 0x82547e5c
	goto loc_82547E5C;
loc_82547E1C:
	// bl 0x82548108
	ctx.lr = 0x82547E20;
	sub_82548108(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82547e5c
	if (cr0.eq) goto loc_82547E5C;
	// bl 0x82548108
	ctx.lr = 0x82547E2C;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x82547E30;
	sub_82548580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82547e5c
	if (cr0.eq) goto loc_82547E5C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,2080
	ctx.r5.s64 = r11.s64 + 2080;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82547E4C;
	sub_8254B4E8(ctx, base);
	// bl 0x82548108
	ctx.lr = 0x82547E50;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x82547E54;
	sub_82548580(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8254a950
	ctx.lr = 0x82547E5C;
	sub_8254A950(ctx, base);
loc_82547E5C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82547e80
	if (cr6.eq) goto loc_82547E80;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82547E78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
loc_82547E80:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82547E88"))) PPC_WEAK_FUNC(sub_82547E88);
PPC_FUNC_IMPL(__imp__sub_82547E88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82547ea4
	if (!cr6.eq) goto loc_82547EA4;
	// li r10,500
	ctx.r10.s64 = 500;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// blr 
	return;
loc_82547EA4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82547EAC"))) PPC_WEAK_FUNC(sub_82547EAC);
PPC_FUNC_IMPL(__imp__sub_82547EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82547EB0"))) PPC_WEAK_FUNC(sub_82547EB0);
PPC_FUNC_IMPL(__imp__sub_82547EB0) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82547ef4
	if (cr6.eq) goto loc_82547EF4;
	// addi r31,r3,20
	r31.s64 = ctx.r3.s64 + 20;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x82547EE4;
	sub_825A8B10(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82547EF4;
	sub_825A8C70(ctx, base);
loc_82547EF4:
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

__attribute__((alias("__imp__sub_82547F0C"))) PPC_WEAK_FUNC(sub_82547F0C);
PPC_FUNC_IMPL(__imp__sub_82547F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82547F10"))) PPC_WEAK_FUNC(sub_82547F10);
PPC_FUNC_IMPL(__imp__sub_82547F10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82547F18;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,20
	r30.s64 = ctx.r3.s64 + 20;
	// addi r31,r3,52
	r31.s64 = ctx.r3.s64 + 52;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82547F38;
	sub_825A8C70(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x82547f50
	if (cr6.eq) goto loc_82547F50;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82547F50;
	sub_825A8B10(ctx, base);
loc_82547F50:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82547F5C"))) PPC_WEAK_FUNC(sub_82547F5C);
PPC_FUNC_IMPL(__imp__sub_82547F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82547F60"))) PPC_WEAK_FUNC(sub_82547F60);
PPC_FUNC_IMPL(__imp__sub_82547F60) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82547F68;
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825480a8
	if (cr6.eq) goto loc_825480A8;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r6,5
	cr6.compare<uint32_t>(ctx.r6.u32, 5, ctx.xer);
	// bgt cr6,0x82547fec
	if (cr6.gt) goto loc_82547FEC;
	// beq cr6,0x82547fe0
	if (cr6.eq) goto loc_82547FE0;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, ctx.xer);
	// blt cr6,0x82548048
	if (cr6.lt) goto loc_82548048;
	// beq cr6,0x82547fd4
	if (cr6.eq) goto loc_82547FD4;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, ctx.xer);
	// blt cr6,0x82547fc8
	if (cr6.lt) goto loc_82547FC8;
	// beq cr6,0x82547fbc
	if (cr6.eq) goto loc_82547FBC;
	// cmplwi cr6,r6,5
	cr6.compare<uint32_t>(ctx.r6.u32, 5, ctx.xer);
	// blt cr6,0x82548034
	if (cr6.lt) goto loc_82548034;
loc_82547FB0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r11,2220
	ctx.r10.s64 = r11.s64 + 2220;
	// b 0x82548048
	goto loc_82548048;
loc_82547FBC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r11,2212
	ctx.r10.s64 = r11.s64 + 2212;
	// b 0x82548048
	goto loc_82548048;
loc_82547FC8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r11,2204
	ctx.r10.s64 = r11.s64 + 2204;
	// b 0x82548048
	goto loc_82548048;
loc_82547FD4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r11,2196
	ctx.r10.s64 = r11.s64 + 2196;
	// b 0x82548048
	goto loc_82548048;
loc_82547FE0:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r10,r11,27776
	ctx.r10.s64 = r11.s64 + 27776;
	// b 0x82548048
	goto loc_82548048;
loc_82547FEC:
	// cmplwi cr6,r6,6
	cr6.compare<uint32_t>(ctx.r6.u32, 6, ctx.xer);
	// beq cr6,0x82548040
	if (cr6.eq) goto loc_82548040;
	// cmplwi cr6,r6,7
	cr6.compare<uint32_t>(ctx.r6.u32, 7, ctx.xer);
	// beq cr6,0x82548040
	if (cr6.eq) goto loc_82548040;
	// cmplwi cr6,r6,20
	cr6.compare<uint32_t>(ctx.r6.u32, 20, ctx.xer);
	// ble cr6,0x82547fb0
	if (!cr6.gt) goto loc_82547FB0;
	// cmplwi cr6,r6,23
	cr6.compare<uint32_t>(ctx.r6.u32, 23, ctx.xer);
	// ble cr6,0x82548034
	if (!cr6.gt) goto loc_82548034;
	// cmplwi cr6,r6,2049
	cr6.compare<uint32_t>(ctx.r6.u32, 2049, ctx.xer);
	// beq cr6,0x82548028
	if (cr6.eq) goto loc_82548028;
	// cmplwi cr6,r6,4098
	cr6.compare<uint32_t>(ctx.r6.u32, 4098, ctx.xer);
	// bne cr6,0x82547fb0
	if (!cr6.eq) goto loc_82547FB0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r11,2188
	ctx.r10.s64 = r11.s64 + 2188;
	// b 0x82548048
	goto loc_82548048;
loc_82548028:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r10,r11,9552
	ctx.r10.s64 = r11.s64 + 9552;
	// b 0x82548048
	goto loc_82548048;
loc_82548034:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r11,2180
	ctx.r10.s64 = r11.s64 + 2180;
	// b 0x82548048
	goto loc_82548048;
loc_82548040:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r10,r11,2172
	ctx.r10.s64 = r11.s64 + 2172;
loc_82548048:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r6,r7,2160
	ctx.r6.s64 = ctx.r7.s64 + 2160;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r7,-21748(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + -21748);
	// bl 0x825a9648
	ctx.lr = 0x8254806C;
	sub_825A9648(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,26388
	ctx.r4.s64 = r11.s64 + 26388;
	// bl 0x8254e958
	ctx.lr = 0x8254807C;
	sub_8254E958(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825480a8
	if (cr0.eq) goto loc_825480A8;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254e9e0
	ctx.lr = 0x82548098;
	sub_8254E9E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254e9d0
	ctx.lr = 0x825480A0;
	sub_8254E9D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254e9c0
	ctx.lr = 0x825480A8;
	sub_8254E9C0(ctx, base);
loc_825480A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825480B4"))) PPC_WEAK_FUNC(sub_825480B4);
PPC_FUNC_IMPL(__imp__sub_825480B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825480B8"))) PPC_WEAK_FUNC(sub_825480B8);
PPC_FUNC_IMPL(__imp__sub_825480B8) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,2252
	ctx.r4.s64 = r11.s64 + 2252;
	// bl 0x8254ecf0
	ctx.lr = 0x825480D8;
	sub_8254ECF0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,14648
	ctx.r10.s64 = ctx.r10.s64 + 14648;
	// std r11,24(r31)
	PPC_STORE_U64(r31.u32 + 24, r11.u64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// std r11,32(r31)
	PPC_STORE_U64(r31.u32 + 32, r11.u64);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82548108"))) PPC_WEAK_FUNC(sub_82548108);
PPC_FUNC_IMPL(__imp__sub_82548108) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3744(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3744);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548114"))) PPC_WEAK_FUNC(sub_82548114);
PPC_FUNC_IMPL(__imp__sub_82548114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548118"))) PPC_WEAK_FUNC(sub_82548118);
PPC_FUNC_IMPL(__imp__sub_82548118) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82548120;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r11,-3744(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254813c
	if (!cr6.eq) goto loc_8254813C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825481a8
	goto loc_825481A8;
loc_8254813C:
	// bl 0x82550ea0
	ctx.lr = 0x82548140;
	sub_82550EA0(ctx, base);
	// bl 0x82550978
	ctx.lr = 0x82548144;
	sub_82550978(ctx, base);
	// bl 0x82552550
	ctx.lr = 0x82548148;
	sub_82552550(ctx, base);
	// bl 0x8254ebc8
	ctx.lr = 0x8254814C;
	sub_8254EBC8(ctx, base);
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,-3740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254817c
	if (cr6.eq) goto loc_8254817C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82548174;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-3740(r31)
	PPC_STORE_U32(r31.u32 + -3740, r11.u32);
loc_8254817C:
	// lwz r3,-3744(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825481a4
	if (cr6.eq) goto loc_825481A4;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254819C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-3744(r30)
	PPC_STORE_U32(r30.u32 + -3744, r11.u32);
loc_825481A4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_825481A8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825481B0"))) PPC_WEAK_FUNC(sub_825481B0);
PPC_FUNC_IMPL(__imp__sub_825481B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825481e4
	if (!cr6.eq) goto loc_825481E4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,202
	ctx.r4.s64 = 202;
	// addi r5,r11,2340
	ctx.r5.s64 = r11.s64 + 2340;
	// b 0x82548268
	goto loc_82548268;
loc_825481E4:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8254825c
	if (cr6.eq) goto loc_8254825C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ec68
	ctx.lr = 0x825481F8;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254825c
	if (cr0.eq) goto loc_8254825C;
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x825b0ce0
	ctx.lr = 0x8254820C;
	sub_825B0CE0(ctx, base);
	// cmplwi cr6,r3,64
	cr6.compare<uint32_t>(ctx.r3.u32, 64, ctx.xer);
	// bgt cr6,0x8254825c
	if (cr6.gt) goto loc_8254825C;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8254824c
	if (cr6.eq) goto loc_8254824C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ec68
	ctx.lr = 0x82548228;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254824c
	if (cr0.eq) goto loc_8254824C;
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x825b0ce0
	ctx.lr = 0x8254823C;
	sub_825B0CE0(ctx, base);
	// cmplwi cr6,r3,64
	cr6.compare<uint32_t>(ctx.r3.u32, 64, ctx.xer);
	// bgt cr6,0x8254824c
	if (cr6.gt) goto loc_8254824C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82548278
	goto loc_82548278;
loc_8254824C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,204
	ctx.r4.s64 = 204;
	// addi r5,r11,2304
	ctx.r5.s64 = r11.s64 + 2304;
	// b 0x82548268
	goto loc_82548268;
loc_8254825C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,203
	ctx.r4.s64 = 203;
	// addi r5,r11,2276
	ctx.r5.s64 = r11.s64 + 2276;
loc_82548268:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82548270;
	sub_8254ECB0(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82548278:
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

__attribute__((alias("__imp__sub_82548290"))) PPC_WEAK_FUNC(sub_82548290);
PPC_FUNC_IMPL(__imp__sub_82548290) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82548298;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x8254ec68
	ctx.lr = 0x825482A8;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825482d0
	if (!cr0.eq) goto loc_825482D0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825482C4;
	sub_8254ECB0(ctx, base);
loc_825482C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825482C8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825482D0:
	// addi r31,r30,396
	r31.s64 = r30.s64 + 396;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x825482DC;
	sub_8254EEC8(ctx, base);
	// b 0x82548308
	goto loc_82548308;
loc_825482E0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x825482E8;
	sub_8254EF00(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,56(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// bl 0x8254e8a0
	ctx.lr = 0x825482F8;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x82548318
	if (cr0.eq) goto loc_82548318;
	// bl 0x8254eed8
	ctx.lr = 0x82548308;
	sub_8254EED8(ctx, base);
loc_82548308:
	// lwz r11,404(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825482e0
	if (!cr6.eq) goto loc_825482E0;
	// b 0x825482c4
	goto loc_825482C4;
loc_82548318:
	// bl 0x8254ef00
	ctx.lr = 0x8254831C;
	sub_8254EF00(ctx, base);
	// b 0x825482c8
	goto loc_825482C8;
}

__attribute__((alias("__imp__sub_82548320"))) PPC_WEAK_FUNC(sub_82548320);
PPC_FUNC_IMPL(__imp__sub_82548320) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82548328;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x8254ec68
	ctx.lr = 0x8254833C;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82548360
	if (!cr0.eq) goto loc_82548360;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82548358;
	sub_8254ECB0(ctx, base);
	// li r3,300
	ctx.r3.s64 = 300;
	// b 0x8254843c
	goto loc_8254843C;
loc_82548360:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x8254ece0
	ctx.lr = 0x82548368;
	sub_8254ECE0(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82548388
	if (cr0.eq) goto loc_82548388;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254a658
	ctx.lr = 0x82548380;
	sub_8254A658(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8254838c
	goto loc_8254838C;
loc_82548388:
	// mr r31,r29
	r31.u64 = r29.u64;
loc_8254838C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825483c4
	if (!cr6.eq) goto loc_825483C4;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,2396
	ctx.r5.s64 = r11.s64 + 2396;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825483B4;
	sub_8254B4E8(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// li r3,101
	ctx.r3.s64 = 101;
	// stw r29,16(r11)
	PPC_STORE_U32(r11.u32 + 16, r29.u32);
	// b 0x8254843c
	goto loc_8254843C;
loc_825483C4:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x825483CC;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825483e4
	if (cr0.eq) goto loc_825483E4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82552c18
	ctx.lr = 0x825483DC;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x825483e8
	goto loc_825483E8;
loc_825483E4:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_825483E8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8254842c
	if (!cr6.eq) goto loc_8254842C;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82548408;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,2360
	ctx.r5.s64 = r11.s64 + 2360;
	// lwz r11,-3744(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3744);
	// stw r29,16(r11)
	PPC_STORE_U32(r11.u32 + 16, r29.u32);
	// lwz r3,-3744(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3744);
	// bl 0x8254ecb0
	ctx.lr = 0x82548428;
	sub_8254ECB0(ctx, base);
	// b 0x8254843c
	goto loc_8254843C;
loc_8254842C:
	// addi r3,r28,396
	ctx.r3.s64 = r28.s64 + 396;
	// bl 0x8254ee50
	ctx.lr = 0x82548434;
	sub_8254EE50(ctx, base);
	// stw r31,412(r28)
	PPC_STORE_U32(r28.u32 + 412, r31.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254843C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82548444"))) PPC_WEAK_FUNC(sub_82548444);
PPC_FUNC_IMPL(__imp__sub_82548444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548448"))) PPC_WEAK_FUNC(sub_82548448);
PPC_FUNC_IMPL(__imp__sub_82548448) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82548450;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825484ac
	if (cr6.eq) goto loc_825484AC;
	// lwz r11,412(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 412);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// bne cr6,0x82548478
	if (!cr6.eq) goto loc_82548478;
	// li r11,0
	r11.s64 = 0;
	// stw r11,412(r30)
	PPC_STORE_U32(r30.u32 + 412, r11.u32);
loc_82548478:
	// addi r31,r30,396
	r31.s64 = r30.s64 + 396;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82548484;
	sub_8254EEC8(ctx, base);
	// b 0x825484a0
	goto loc_825484A0;
loc_82548488:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82548490;
	sub_8254EF00(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq cr6,0x825484c8
	if (cr6.eq) goto loc_825484C8;
	// bl 0x8254eed8
	ctx.lr = 0x825484A0;
	sub_8254EED8(ctx, base);
loc_825484A0:
	// lwz r11,404(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82548488
	if (!cr6.eq) goto loc_82548488;
loc_825484AC:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825484C0;
	sub_8254ECB0(ctx, base);
loc_825484C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825484C8:
	// bl 0x8254ef00
	ctx.lr = 0x825484CC;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eea8
	ctx.lr = 0x825484D8;
	sub_8254EEA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8254ef20
	ctx.lr = 0x825484E8;
	sub_8254EF20(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82548500;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825484c0
	goto loc_825484C0;
}

__attribute__((alias("__imp__sub_82548508"))) PPC_WEAK_FUNC(sub_82548508);
PPC_FUNC_IMPL(__imp__sub_82548508) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,-3744(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82548520
	if (cr6.eq) goto loc_82548520;
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// blr 
	return;
loc_82548520:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548528"))) PPC_WEAK_FUNC(sub_82548528);
PPC_FUNC_IMPL(__imp__sub_82548528) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lhz r11,332(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 332);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548544"))) PPC_WEAK_FUNC(sub_82548544);
PPC_FUNC_IMPL(__imp__sub_82548544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548548"))) PPC_WEAK_FUNC(sub_82548548);
PPC_FUNC_IMPL(__imp__sub_82548548) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lhz r11,308(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 308);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548564"))) PPC_WEAK_FUNC(sub_82548564);
PPC_FUNC_IMPL(__imp__sub_82548564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548568"))) PPC_WEAK_FUNC(sub_82548568);
PPC_FUNC_IMPL(__imp__sub_82548568) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,248
	ctx.r3.s64 = ctx.r3.s64 + 248;
	// b 0x82552c88
	sub_82552C88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82548570"))) PPC_WEAK_FUNC(sub_82548570);
PPC_FUNC_IMPL(__imp__sub_82548570) {
	PPC_FUNC_PROLOGUE();
	// ld r3,352(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 352);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548578"))) PPC_WEAK_FUNC(sub_82548578);
PPC_FUNC_IMPL(__imp__sub_82548578) {
	PPC_FUNC_PROLOGUE();
	// ld r3,360(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 360);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548580"))) PPC_WEAK_FUNC(sub_82548580);
PPC_FUNC_IMPL(__imp__sub_82548580) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,412(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548588"))) PPC_WEAK_FUNC(sub_82548588);
PPC_FUNC_IMPL(__imp__sub_82548588) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// b 0x82552cc8
	sub_82552CC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82548590"))) PPC_WEAK_FUNC(sub_82548590);
PPC_FUNC_IMPL(__imp__sub_82548590) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82548598;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825485ec
	if (cr6.eq) goto loc_825485EC;
	// addi r31,r30,380
	r31.s64 = r30.s64 + 380;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x825485B8;
	sub_8254EEC8(ctx, base);
	// b 0x825485e0
	goto loc_825485E0;
loc_825485BC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x825485C4;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254e8a0
	ctx.lr = 0x825485D0;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x825485f8
	if (cr0.eq) goto loc_825485F8;
	// bl 0x8254eed8
	ctx.lr = 0x825485E0;
	sub_8254EED8(ctx, base);
loc_825485E0:
	// lwz r11,388(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 388);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825485bc
	if (!cr6.eq) goto loc_825485BC;
loc_825485EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825485F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825485F8:
	// bl 0x8254ef00
	ctx.lr = 0x825485FC;
	sub_8254EF00(ctx, base);
	// b 0x825485f0
	goto loc_825485F0;
}

__attribute__((alias("__imp__sub_82548600"))) PPC_WEAK_FUNC(sub_82548600);
PPC_FUNC_IMPL(__imp__sub_82548600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82548608;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x82548590
	ctx.lr = 0x82548618;
	sub_82548590(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82548628
	if (cr0.eq) goto loc_82548628;
loc_82548620:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254876c
	goto loc_8254876C;
loc_82548628:
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x82548634;
	sub_825B0CE0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r31,r3,1
	r31.s64 = ctx.r3.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254864C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x8254868c
	if (!cr0.eq) goto loc_8254868C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r11,2496
	ctx.r5.s64 = r11.s64 + 2496;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82548668;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254867C;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,16(r29)
	PPC_STORE_U32(r29.u32 + 16, r11.u32);
	// b 0x8254876c
	goto loc_8254876C;
loc_8254868C:
	// addi r6,r31,-1
	ctx.r6.s64 = r31.s64 + -1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b0870
	ctx.lr = 0x825486A0;
	sub_825B0870(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x825486A8;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825486c0
	if (cr0.eq) goto loc_825486C0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x825486B8;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x825486c4
	goto loc_825486C4;
loc_825486C0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_825486C4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82548700
	if (!cr6.eq) goto loc_82548700;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,2464
	ctx.r5.s64 = r11.s64 + 2464;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825486E0;
	sub_8254ECB0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,16(r29)
	PPC_STORE_U32(r29.u32 + 16, ctx.r10.u32);
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825486FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82548620
	goto loc_82548620;
loc_82548700:
	// addi r3,r29,380
	ctx.r3.s64 = r29.s64 + 380;
	// bl 0x8254ee50
	ctx.lr = 0x82548708;
	sub_8254EE50(ctx, base);
	// lwz r11,408(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82548768
	if (!cr6.gt) goto loc_82548768;
	// addi r31,r29,396
	r31.s64 = r29.s64 + 396;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82548720;
	sub_8254EEC8(ctx, base);
	// b 0x8254874c
	goto loc_8254874C;
loc_82548724:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254872C;
	sub_8254EF00(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,56(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// bl 0x8254e8a0
	ctx.lr = 0x8254873C;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x8254875c
	if (cr0.eq) goto loc_8254875C;
	// bl 0x8254eed8
	ctx.lr = 0x8254874C;
	sub_8254EED8(ctx, base);
loc_8254874C:
	// lwz r11,404(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82548724
	if (!cr6.eq) goto loc_82548724;
	// b 0x82548768
	goto loc_82548768;
loc_8254875C:
	// bl 0x8254ef00
	ctx.lr = 0x82548760;
	sub_8254EF00(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, r11.u32);
loc_82548768:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8254876C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82548774"))) PPC_WEAK_FUNC(sub_82548774);
PPC_FUNC_IMPL(__imp__sub_82548774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548778"))) PPC_WEAK_FUNC(sub_82548778);
PPC_FUNC_IMPL(__imp__sub_82548778) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82548780;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r31,r30,380
	r31.s64 = r30.s64 + 380;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82548798;
	sub_8254EEC8(ctx, base);
	// b 0x825487c0
	goto loc_825487C0;
loc_8254879C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x825487A4;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254e8a0
	ctx.lr = 0x825487B0;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x825487d8
	if (cr0.eq) goto loc_825487D8;
	// bl 0x8254eed8
	ctx.lr = 0x825487C0;
	sub_8254EED8(ctx, base);
loc_825487C0:
	// lwz r11,388(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 388);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254879c
	if (!cr6.eq) goto loc_8254879C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_825487D0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825487D8:
	// bl 0x8254ef00
	ctx.lr = 0x825487DC;
	sub_8254EF00(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825487EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,388(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 388);
	// bl 0x8254ef20
	ctx.lr = 0x825487FC;
	sub_8254EF20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825487d0
	goto loc_825487D0;
}

__attribute__((alias("__imp__sub_82548804"))) PPC_WEAK_FUNC(sub_82548804);
PPC_FUNC_IMPL(__imp__sub_82548804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548808"))) PPC_WEAK_FUNC(sub_82548808);
PPC_FUNC_IMPL(__imp__sub_82548808) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82548810;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31739
	r29.s64 = -2080047104;
	// lwz r11,-3744(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82548830
	if (!cr6.eq) goto loc_82548830;
	// li r3,200
	ctx.r3.s64 = 200;
loc_82548828:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82548830:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// addi r28,r10,2872
	r28.s64 = ctx.r10.s64 + 2872;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82552af0
	ctx.lr = 0x82548844;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254886c
	if (!cr0.eq) goto loc_8254886C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,2812
	ctx.r5.s64 = r11.s64 + 2812;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82548864;
	sub_8254B4E8(ctx, base);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x82548828
	goto loc_82548828;
loc_8254886C:
	// lwz r31,-3744(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + -3744);
	// lhz r11,308(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 308);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825488a8
	if (cr0.eq) goto loc_825488A8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,2748
	ctx.r5.s64 = r11.s64 + 2748;
	// bl 0x8254b4e8
	ctx.lr = 0x82548890;
	sub_8254B4E8(ctx, base);
	// li r30,104
	r30.s64 = 104;
loc_82548894:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x825488A0;
	sub_82552B70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82548828
	goto loc_82548828;
loc_825488A8:
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, ctx.xer);
	// beq cr6,0x825488dc
	if (cr6.eq) goto loc_825488DC;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, ctx.xer);
	// beq cr6,0x825488dc
	if (cr6.eq) goto loc_825488DC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r5,r11,2696
	ctx.r5.s64 = r11.s64 + 2696;
loc_825488CC:
	// bl 0x8254b4e8
	ctx.lr = 0x825488D0;
	sub_8254B4E8(ctx, base);
	// li r30,207
	r30.s64 = 207;
loc_825488D4:
	// lwz r31,-3744(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + -3744);
	// b 0x82548894
	goto loc_82548894;
loc_825488DC:
	// lwz r11,412(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 412);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82548904
	if (!cr6.eq) goto loc_82548904;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,2656
	ctx.r5.s64 = r11.s64 + 2656;
	// bl 0x8254b4e8
	ctx.lr = 0x825488FC;
	sub_8254B4E8(ctx, base);
	// li r30,210
	r30.s64 = 210;
	// b 0x82548894
	goto loc_82548894;
loc_82548904:
	// lwz r30,412(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 412);
	// lwz r6,16(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, ctx.xer);
	// beq cr6,0x82548924
	if (cr6.eq) goto loc_82548924;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,2608
	ctx.r5.s64 = r11.s64 + 2608;
	// b 0x825488cc
	goto loc_825488CC;
loc_82548924:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,2584
	ctx.r5.s64 = r11.s64 + 2584;
	// bl 0x8254b4e8
	ctx.lr = 0x82548934;
	sub_8254B4E8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ac18
	ctx.lr = 0x8254893C;
	sub_8254AC18(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x82548964
	if (cr0.eq) goto loc_82548964;
	// lwz r11,-3744(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3744);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r10,2524
	ctx.r5.s64 = ctx.r10.s64 + 2524;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82548960;
	sub_8254B4E8(ctx, base);
	// b 0x825488d4
	goto loc_825488D4;
loc_82548964:
	// lwz r31,-3744(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + -3744);
	// li r30,0
	r30.s64 = 0;
	// b 0x82548894
	goto loc_82548894;
}

__attribute__((alias("__imp__sub_82548970"))) PPC_WEAK_FUNC(sub_82548970);
PPC_FUNC_IMPL(__imp__sub_82548970) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// ld r11,-3680(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// bne cr6,0x825489b4
	if (!cr6.eq) goto loc_825489B4;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r4,213
	ctx.r4.s64 = 213;
	// addi r5,r10,3040
	ctx.r5.s64 = ctx.r10.s64 + 3040;
	// lwz r3,-3744(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3744);
loc_825489AC:
	// bl 0x8254ecb0
	ctx.lr = 0x825489B0;
	sub_8254ECB0(ctx, base);
	// b 0x82548a60
	goto loc_82548A60;
loc_825489B4:
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x8254ece0
	ctx.lr = 0x825489BC;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825489d0
	if (cr0.eq) goto loc_825489D0;
	// bl 0x82552d60
	ctx.lr = 0x825489C8;
	sub_82552D60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x825489d4
	goto loc_825489D4;
loc_825489D0:
	// li r31,0
	r31.s64 = 0;
loc_825489D4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82548a14
	if (!cr6.eq) goto loc_82548A14;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,2996
	ctx.r5.s64 = r11.s64 + 2996;
	// lwz r31,-3744(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825489F8;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// lwz r3,-3744(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// addi r5,r10,14192
	ctx.r5.s64 = ctx.r10.s64 + 14192;
	// b 0x825489ac
	goto loc_825489AC;
loc_82548A14:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552f70
	ctx.lr = 0x82548A20;
	sub_82552F70(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82548a40
	if (cr0.eq) goto loc_82548A40;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,2952
	ctx.r5.s64 = r11.s64 + 2952;
loc_82548A30:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82548A3C;
	sub_8254ECB0(ctx, base);
	// b 0x82548a60
	goto loc_82548A60;
loc_82548A40:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fd90
	ctx.lr = 0x82548A48;
	sub_8254FD90(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82548a5c
	if (cr0.eq) goto loc_82548A5C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,2908
	ctx.r5.s64 = r11.s64 + 2908;
	// b 0x82548a30
	goto loc_82548A30;
loc_82548A5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82548A60:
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

__attribute__((alias("__imp__sub_82548A78"))) PPC_WEAK_FUNC(sub_82548A78);
PPC_FUNC_IMPL(__imp__sub_82548A78) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// li r3,152
	ctx.r3.s64 = 152;
	// bl 0x8254ece0
	ctx.lr = 0x82548A98;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82548aac
	if (cr0.eq) goto loc_82548AAC;
	// bl 0x82553028
	ctx.lr = 0x82548AA4;
	sub_82553028(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82548ab0
	goto loc_82548AB0;
loc_82548AAC:
	// li r31,0
	r31.s64 = 0;
loc_82548AB0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82548af4
	if (!cr6.eq) goto loc_82548AF4;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,3148
	ctx.r5.s64 = r11.s64 + 3148;
	// lwz r31,-3744(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82548AD4;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,14192
	ctx.r5.s64 = ctx.r10.s64 + 14192;
	// lwz r3,-3744(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// bl 0x8254ecb0
	ctx.lr = 0x82548AF0;
	sub_8254ECB0(ctx, base);
	// b 0x82548b50
	goto loc_82548B50;
loc_82548AF4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r6,372(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 372);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,368(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 368);
	// bl 0x82553ad0
	ctx.lr = 0x82548B08;
	sub_82553AD0(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82548b28
	if (cr0.eq) goto loc_82548B28;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3104
	ctx.r5.s64 = r11.s64 + 3104;
loc_82548B18:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82548B24;
	sub_8254ECB0(ctx, base);
	// b 0x82548b50
	goto loc_82548B50;
loc_82548B28:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fd90
	ctx.lr = 0x82548B30;
	sub_8254FD90(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82548b44
	if (cr0.eq) goto loc_82548B44;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3060
	ctx.r5.s64 = r11.s64 + 3060;
	// b 0x82548b18
	goto loc_82548B18;
loc_82548B44:
	// li r11,8
	r11.s64 = 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
loc_82548B50:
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

__attribute__((alias("__imp__sub_82548B68"))) PPC_WEAK_FUNC(sub_82548B68);
PPC_FUNC_IMPL(__imp__sub_82548B68) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x8254ece0
	ctx.lr = 0x82548B88;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82548b9c
	if (cr0.eq) goto loc_82548B9C;
	// bl 0x82553b60
	ctx.lr = 0x82548B94;
	sub_82553B60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82548ba0
	goto loc_82548BA0;
loc_82548B9C:
	// li r31,0
	r31.s64 = 0;
loc_82548BA0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82548be4
	if (!cr6.eq) goto loc_82548BE4;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,3296
	ctx.r5.s64 = r11.s64 + 3296;
	// lwz r31,-3744(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82548BC4;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,14192
	ctx.r5.s64 = ctx.r10.s64 + 14192;
	// lwz r3,-3744(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// bl 0x8254ecb0
	ctx.lr = 0x82548BE0;
	sub_8254ECB0(ctx, base);
	// b 0x82548c30
	goto loc_82548C30;
loc_82548BE4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553d78
	ctx.lr = 0x82548BF0;
	sub_82553D78(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82548c10
	if (cr0.eq) goto loc_82548C10;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3244
	ctx.r5.s64 = r11.s64 + 3244;
loc_82548C00:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82548C0C;
	sub_8254ECB0(ctx, base);
	// b 0x82548c30
	goto loc_82548C30;
loc_82548C10:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fd90
	ctx.lr = 0x82548C18;
	sub_8254FD90(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82548c2c
	if (cr0.eq) goto loc_82548C2C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3192
	ctx.r5.s64 = r11.s64 + 3192;
	// b 0x82548c00
	goto loc_82548C00;
loc_82548C2C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82548C30:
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

__attribute__((alias("__imp__sub_82548C48"))) PPC_WEAK_FUNC(sub_82548C48);
PPC_FUNC_IMPL(__imp__sub_82548C48) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(r11.s32, 17, ctx.xer);
	// beq cr6,0x82548cb8
	if (cr6.eq) goto loc_82548CB8;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(r11.s32, 35, ctx.xer);
	// beq cr6,0x82548c9c
	if (cr6.eq) goto loc_82548C9C;
	// cmpwi cr6,r11,115
	cr6.compare<int32_t>(r11.s32, 115, ctx.xer);
	// bne cr6,0x82548ce8
	if (!cr6.eq) goto loc_82548CE8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,3416
	ctx.r5.s64 = r11.s64 + 3416;
	// bl 0x8254b4e8
	ctx.lr = 0x82548C94;
	sub_8254B4E8(ctx, base);
	// li r4,213
	ctx.r4.s64 = 213;
	// b 0x82548cd0
	goto loc_82548CD0;
loc_82548C9C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,3380
	ctx.r5.s64 = r11.s64 + 3380;
	// bl 0x8254b4e8
	ctx.lr = 0x82548CB0;
	sub_8254B4E8(ctx, base);
	// li r4,212
	ctx.r4.s64 = 212;
	// b 0x82548cd0
	goto loc_82548CD0;
loc_82548CB8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,3340
	ctx.r5.s64 = r11.s64 + 3340;
	// bl 0x8254b4e8
	ctx.lr = 0x82548CCC;
	sub_8254B4E8(ctx, base);
	// li r4,211
	ctx.r4.s64 = 211;
loc_82548CD0:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x82548CE0;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_82548CE8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553f58
	ctx.lr = 0x82548CF4;
	sub_82553F58(ctx, base);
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

__attribute__((alias("__imp__sub_82548D0C"))) PPC_WEAK_FUNC(sub_82548D0C);
PPC_FUNC_IMPL(__imp__sub_82548D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548D10"))) PPC_WEAK_FUNC(sub_82548D10);
PPC_FUNC_IMPL(__imp__sub_82548D10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x8254ece0
	ctx.lr = 0x82548D24;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82548d40
	if (cr0.eq) goto loc_82548D40;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,-21724(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + -21724);
	// bl 0x825540d8
	ctx.lr = 0x82548D3C;
	sub_825540D8(ctx, base);
	// b 0x82548d44
	goto loc_82548D44;
loc_82548D40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82548D44:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548D54"))) PPC_WEAK_FUNC(sub_82548D54);
PPC_FUNC_IMPL(__imp__sub_82548D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548D58"))) PPC_WEAK_FUNC(sub_82548D58);
PPC_FUNC_IMPL(__imp__sub_82548D58) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// bl 0x8254ece0
	ctx.lr = 0x82548D6C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82548d8c
	if (cr0.eq) goto loc_82548D8C;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// b 0x82548d90
	goto loc_82548D90;
loc_82548D8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82548D90:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548DA0"))) PPC_WEAK_FUNC(sub_82548DA0);
PPC_FUNC_IMPL(__imp__sub_82548DA0) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,-3744(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82548ddc
	if (cr6.eq) goto loc_82548DDC;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r10,3456
	ctx.r5.s64 = ctx.r10.s64 + 3456;
	// bl 0x8254b4e8
	ctx.lr = 0x82548DD4;
	sub_8254B4E8(ctx, base);
	// li r3,201
	ctx.r3.s64 = 201;
	// b 0x82548df0
	goto loc_82548DF0;
loc_82548DDC:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,-21684(r11)
	PPC_STORE_U32(r11.u32 + -21684, ctx.r10.u32);
	// stw r4,-21688(r9)
	PPC_STORE_U32(ctx.r9.u32 + -21688, ctx.r4.u32);
loc_82548DF0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82548E00"))) PPC_WEAK_FUNC(sub_82548E00);
PPC_FUNC_IMPL(__imp__sub_82548E00) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8254ec10
	ctx.lr = 0x82548E20;
	sub_8254EC10(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82548e30
	if (cr0.eq) goto loc_82548E30;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82548E30;
	sub_82552C40(ctx, base);
loc_82548E30:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_82548E4C"))) PPC_WEAK_FUNC(sub_82548E4C);
PPC_FUNC_IMPL(__imp__sub_82548E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82548E50"))) PPC_WEAK_FUNC(sub_82548E50);
PPC_FUNC_IMPL(__imp__sub_82548E50) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82548E58;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r30,r11,2792
	r30.s64 = r11.s64 + 2792;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82553dd8
	ctx.lr = 0x82548E74;
	sub_82553DD8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// addi r11,r11,3548
	r11.s64 = r11.s64 + 3548;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82552d08
	ctx.lr = 0x82548E88;
	sub_82552D08(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// bl 0x825529a8
	ctx.lr = 0x82548E94;
	sub_825529A8(ctx, base);
	// addi r3,r31,124
	ctx.r3.s64 = r31.s64 + 124;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x825529a8
	ctx.lr = 0x82548EA0;
	sub_825529A8(ctx, base);
	// addi r27,r31,248
	r27.s64 = r31.s64 + 248;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825480b8
	ctx.lr = 0x82548EAC;
	sub_825480B8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// addi r30,r11,2268
	r30.s64 = r11.s64 + 2268;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x82548EC0;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r28,r31,312
	r28.s64 = r31.s64 + 312;
	// addi r26,r11,14752
	r26.s64 = r11.s64 + 14752;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r26,288(r31)
	PPC_STORE_U32(r31.u32 + 288, r26.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x82548EDC;
	sub_8254ECF0(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// stw r26,312(r31)
	PPC_STORE_U32(r31.u32 + 312, r26.u32);
	// std r30,336(r31)
	PPC_STORE_U64(r31.u32 + 336, r30.u64);
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// std r30,344(r31)
	PPC_STORE_U64(r31.u32 + 344, r30.u64);
	// li r5,68
	ctx.r5.s64 = 68;
	// std r30,352(r31)
	PPC_STORE_U64(r31.u32 + 352, r30.u64);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,360(r31)
	PPC_STORE_U64(r31.u32 + 360, r30.u64);
	// stw r30,368(r31)
	PPC_STORE_U32(r31.u32 + 368, r30.u32);
	// stw r30,372(r31)
	PPC_STORE_U32(r31.u32 + 372, r30.u32);
	// stw r30,376(r31)
	PPC_STORE_U32(r31.u32 + 376, r30.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(r31.u32 + 380, r30.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(r31.u32 + 384, r30.u32);
	// stw r30,388(r31)
	PPC_STORE_U32(r31.u32 + 388, r30.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(r31.u32 + 392, r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(r31.u32 + 396, r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(r31.u32 + 400, r30.u32);
	// stw r30,404(r31)
	PPC_STORE_U32(r31.u32 + 404, r30.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(r31.u32 + 408, r30.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(r31.u32 + 412, r30.u32);
	// std r30,416(r31)
	PPC_STORE_U64(r31.u32 + 416, r30.u64);
	// stw r31,-3744(r11)
	PPC_STORE_U32(r11.u32 + -3744, r31.u32);
	// sth r30,308(r31)
	PPC_STORE_U16(r31.u32 + 308, r30.u16);
	// sth r30,332(r31)
	PPC_STORE_U16(r31.u32 + 332, r30.u16);
	// bl 0x825a8b10
	ctx.lr = 0x82548F48;
	sub_825A8B10(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,-21740(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + -21740);
	// bl 0x82554238
	ctx.lr = 0x82548F58;
	sub_82554238(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825481b0
	ctx.lr = 0x82548F64;
	sub_825481B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82548f74
	if (!cr0.eq) goto loc_82548F74;
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
	// b 0x82548fdc
	goto loc_82548FDC;
loc_82548F74:
	// lhz r11,8(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 8);
	// lhz r10,20(r28)
	ctx.r10.u64 = PPC_LOAD_U16(r28.u32 + 20);
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// sth r11,20(r28)
	PPC_STORE_U16(r28.u32 + 20, r11.u16);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// stw r11,368(r31)
	PPC_STORE_U32(r31.u32 + 368, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// stw r11,372(r31)
	PPC_STORE_U32(r31.u32 + 372, r11.u32);
	// lwz r11,20(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 20);
	// std r11,336(r31)
	PPC_STORE_U64(r31.u32 + 336, r11.u64);
	// lwz r11,20(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82548fbc
	if (!cr6.eq) goto loc_82548FBC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,3512
	ctx.r5.s64 = r11.s64 + 3512;
	// bl 0x8254b4e8
	ctx.lr = 0x82548FBC;
	sub_8254B4E8(ctx, base);
loc_82548FBC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254e7f8
	ctx.lr = 0x82548FC4;
	sub_8254E7F8(ctx, base);
	// std r30,272(r31)
	PPC_STORE_U64(r31.u32 + 272, r30.u64);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82552c60
	ctx.lr = 0x82548FD0;
	sub_82552C60(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// std r3,280(r31)
	PPC_STORE_U64(r31.u32 + 280, ctx.r3.u64);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_82548FDC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82548FE8"))) PPC_WEAK_FUNC(sub_82548FE8);
PPC_FUNC_IMPL(__imp__sub_82548FE8) {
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
	ctx.lr = 0x82548FF0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,3548
	r11.s64 = r11.s64 + 3548;
	// addi r29,r31,396
	r29.s64 = r31.s64 + 396;
	// stw r10,412(r31)
	PPC_STORE_U32(r31.u32 + 412, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82549018;
	sub_8254EEC8(ctx, base);
	// b 0x82549030
	goto loc_82549030;
loc_8254901C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82549024;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82548448
	ctx.lr = 0x82549030;
	sub_82548448(ctx, base);
loc_82549030:
	// lwz r11,404(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254901c
	if (!cr6.eq) goto loc_8254901C;
	// addi r30,r31,380
	r30.s64 = r31.s64 + 380;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82549048;
	sub_8254EEC8(ctx, base);
	// b 0x82549060
	goto loc_82549060;
loc_8254904C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82549054;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82548778
	ctx.lr = 0x82549060;
	sub_82548778(ctx, base);
loc_82549060:
	// lwz r11,388(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 388);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254904c
	if (!cr6.eq) goto loc_8254904C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254f038
	ctx.lr = 0x82549074;
	sub_8254F038(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f038
	ctx.lr = 0x8254907C;
	sub_8254F038(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r31,312
	ctx.r3.s64 = r31.s64 + 312;
	// addi r30,r11,14752
	r30.s64 = r11.s64 + 14752;
	// stw r30,312(r31)
	PPC_STORE_U32(r31.u32 + 312, r30.u32);
	// bl 0x8254ec10
	ctx.lr = 0x82549090;
	sub_8254EC10(ctx, base);
	// stw r30,288(r31)
	PPC_STORE_U32(r31.u32 + 288, r30.u32);
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// bl 0x8254ec10
	ctx.lr = 0x8254909C;
	sub_8254EC10(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = r31.s64 + 248;
	// bl 0x8254ec10
	ctx.lr = 0x825490A4;
	sub_8254EC10(ctx, base);
	// addi r3,r31,124
	ctx.r3.s64 = r31.s64 + 124;
	// bl 0x82552a38
	ctx.lr = 0x825490AC;
	sub_82552A38(ctx, base);
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// bl 0x82552a38
	ctx.lr = 0x825490B4;
	sub_82552A38(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// bl 0x8254ec10
	ctx.lr = 0x825490BC;
	sub_8254EC10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553e30
	ctx.lr = 0x825490C4;
	sub_82553E30(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825490CC"))) PPC_WEAK_FUNC(sub_825490CC);
PPC_FUNC_IMPL(__imp__sub_825490CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825490D0"))) PPC_WEAK_FUNC(sub_825490D0);
PPC_FUNC_IMPL(__imp__sub_825490D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x825490D8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82549104
	if (cr6.eq) goto loc_82549104;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,201
	ctx.r4.s64 = 201;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x82549100;
	sub_8254ECB0(ctx, base);
	// b 0x825492a0
	goto loc_825492A0;
loc_82549104:
	// bl 0x8254eab8
	ctx.lr = 0x82549108;
	sub_8254EAB8(ctx, base);
	// li r3,424
	ctx.r3.s64 = 424;
	// bl 0x8254ece0
	ctx.lr = 0x82549110;
	sub_8254ECE0(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254912c
	if (cr0.eq) goto loc_8254912C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82548e50
	ctx.lr = 0x82549124;
	sub_82548E50(ctx, base);
	// stw r3,-3744(r31)
	PPC_STORE_U32(r31.u32 + -3744, ctx.r3.u32);
	// b 0x82549130
	goto loc_82549130;
loc_8254912C:
	// stw r28,-3744(r31)
	PPC_STORE_U32(r31.u32 + -3744, r28.u32);
loc_82549130:
	// lwz r10,-3744(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r27,r11,3912
	r27.s64 = r11.s64 + 3912;
	// bne cr6,0x82549158
	if (!cr6.eq) goto loc_82549158;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,3872
	ctx.r5.s64 = r11.s64 + 3872;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// b 0x825491ac
	goto loc_825491AC;
loc_82549158:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552af0
	ctx.lr = 0x82549168;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254918c
	if (!cr0.eq) goto loc_8254918C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,3820
	ctx.r5.s64 = r11.s64 + 3820;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82549188;
	sub_8254B4E8(ctx, base);
	// b 0x825492a0
	goto loc_825492A0;
loc_8254918C:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825491b8
	if (!cr6.eq) goto loc_825491B8;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r10,3780
	ctx.r5.s64 = ctx.r10.s64 + 3780;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
loc_825491AC:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x825491B4;
	sub_8254B4E8(ctx, base);
	// b 0x82549290
	goto loc_82549290;
loc_825491B8:
	// bl 0x82548d10
	ctx.lr = 0x825491BC;
	sub_82548D10(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x825491d0
	if (!cr0.eq) goto loc_825491D0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3740
	ctx.r5.s64 = r11.s64 + 3740;
	// b 0x82549274
	goto loc_82549274;
loc_825491D0:
	// bl 0x82548d58
	ctx.lr = 0x825491D4;
	sub_82548D58(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne 0x825491e8
	if (!cr0.eq) goto loc_825491E8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3692
	ctx.r5.s64 = r11.s64 + 3692;
	// b 0x82549274
	goto loc_82549274;
loc_825491E8:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x825491F0;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82549208
	if (cr0.eq) goto loc_82549208;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82549200;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254920c
	goto loc_8254920C;
loc_82549208:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_8254920C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82549234
	if (!cr6.eq) goto loc_82549234;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,3636
	ctx.r5.s64 = ctx.r10.s64 + 3636;
	// stw r28,16(r11)
	PPC_STORE_U32(r11.u32 + 16, r28.u32);
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x8254ecb0
	ctx.lr = 0x82549230;
	sub_8254ECB0(ctx, base);
	// b 0x82549290
	goto loc_82549290;
loc_82549234:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ee50
	ctx.lr = 0x8254923C;
	sub_8254EE50(ctx, base);
	// bl 0x82550920
	ctx.lr = 0x82549240;
	sub_82550920(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82549254
	if (!cr0.eq) goto loc_82549254;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3600
	ctx.r5.s64 = r11.s64 + 3600;
	// b 0x82549274
	goto loc_82549274;
loc_82549254:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,312
	ctx.r3.s64 = r11.s64 + 312;
	// bl 0x825517f0
	ctx.lr = 0x82549264;
	sub_825517F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254928c
	if (!cr0.eq) goto loc_8254928C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3560
	ctx.r5.s64 = r11.s64 + 3560;
loc_82549274:
	// lwz r30,-3744(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82549284;
	sub_8254B4E8(ctx, base);
	// stw r28,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r28.u32);
	// b 0x82549290
	goto loc_82549290;
loc_8254928C:
	// bl 0x82552890
	ctx.lr = 0x82549290;
	sub_82552890(ctx, base);
loc_82549290:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x825492A0;
	sub_82552B70(ctx, base);
loc_825492A0:
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825492AC"))) PPC_WEAK_FUNC(sub_825492AC);
PPC_FUNC_IMPL(__imp__sub_825492AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825492B0"))) PPC_WEAK_FUNC(sub_825492B0);
PPC_FUNC_IMPL(__imp__sub_825492B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89ec
	ctx.lr = 0x825492B8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r31,-3744(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + -3744);
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne 0x825492d4
	if (!cr0.eq) goto loc_825492D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825493bc
	goto loc_825493BC;
loc_825492D4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r27,r31,72
	r27.s64 = r31.s64 + 72;
	// addi r26,r11,4028
	r26.s64 = r11.s64 + 4028;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82552a98
	ctx.lr = 0x825492EC;
	sub_82552A98(ctx, base);
	// addi r30,r31,248
	r30.s64 = r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82552c88
	ctx.lr = 0x825492F8;
	sub_82552C88(ctx, base);
	// ld r28,416(r31)
	r28.u64 = PPC_LOAD_U64(r31.u32 + 416);
	// lis r29,-31739
	r29.s64 = -2080047104;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// b 0x8254935c
	goto loc_8254935C;
loc_82549308:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8254a1c8
	ctx.lr = 0x82549310;
	sub_8254A1C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254936c
	if (!cr0.eq) goto loc_8254936C;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x82549394
	if (!cr6.eq) goto loc_82549394;
	// lhz r11,308(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 308);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82549394
	if (!cr0.eq) goto loc_82549394;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x824240d8
	ctx.lr = 0x82549338;
	sub_824240D8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82552c88
	ctx.lr = 0x82549340;
	sub_82552C88(ctx, base);
	// subf r6,r25,r3
	ctx.r6.s64 = ctx.r3.s64 - r25.s64;
	// cmpldi cr6,r28,0
	cr6.compare<uint64_t>(r28.u64, 0, ctx.xer);
	// ble cr6,0x82549354
	if (!cr6.gt) goto loc_82549354;
	// cmpld cr6,r6,r28
	cr6.compare<uint64_t>(ctx.r6.u64, r28.u64, ctx.xer);
	// bgt cr6,0x8254937c
	if (cr6.gt) goto loc_8254937C;
loc_82549354:
	// cmpldi cr6,r6,10000
	cr6.compare<uint64_t>(ctx.r6.u64, 10000, ctx.xer);
	// bgt cr6,0x8254937c
	if (cr6.gt) goto loc_8254937C;
loc_8254935C:
	// ld r11,-3680(r29)
	r11.u64 = PPC_LOAD_U64(r29.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// bne cr6,0x82549308
	if (!cr6.eq) goto loc_82549308;
	// b 0x825493a8
	goto loc_825493A8;
loc_8254936C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,3996
	ctx.r5.s64 = r11.s64 + 3996;
	// b 0x825493a0
	goto loc_825493A0;
loc_8254937C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,215
	ctx.r4.s64 = 215;
	// addi r5,r11,3968
	ctx.r5.s64 = r11.s64 + 3968;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82549390;
	sub_8254ECB0(ctx, base);
	// b 0x825493a8
	goto loc_825493A8;
loc_82549394:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,3944
	ctx.r5.s64 = r11.s64 + 3944;
loc_825493A0:
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825493A8;
	sub_8254B4E8(ctx, base);
loc_825493A8:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82552b70
	ctx.lr = 0x825493B4;
	sub_82552B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82548118
	ctx.lr = 0x825493BC;
	sub_82548118(ctx, base);
loc_825493BC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825493C4"))) PPC_WEAK_FUNC(sub_825493C4);
PPC_FUNC_IMPL(__imp__sub_825493C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825493C8"))) PPC_WEAK_FUNC(sub_825493C8);
PPC_FUNC_IMPL(__imp__sub_825493C8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825493D0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825493f4
	if (!cr6.eq) goto loc_825493F4;
loc_825493EC:
	// li r3,200
	ctx.r3.s64 = 200;
	// b 0x82549600
	goto loc_82549600;
loc_825493F4:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// addi r26,r10,4248
	r26.s64 = ctx.r10.s64 + 4248;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82552af0
	ctx.lr = 0x82549408;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82549430
	if (!cr0.eq) goto loc_82549430;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,4196
	ctx.r5.s64 = r11.s64 + 4196;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82549428;
	sub_8254B4E8(ctx, base);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x82549600
	goto loc_82549600;
loc_82549430:
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x82549464
	if (!cr6.eq) goto loc_82549464;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,200
	ctx.r4.s64 = 200;
	// addi r5,r11,4164
	ctx.r5.s64 = r11.s64 + 4164;
	// bl 0x8254ecb0
	ctx.lr = 0x82549450;
	sub_8254ECB0(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x82549460;
	sub_82552B70(ctx, base);
	// b 0x825493ec
	goto loc_825493EC;
loc_82549464:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x825514c8
	ctx.lr = 0x8254946C;
	sub_825514C8(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// addi r5,r10,4108
	ctx.r5.s64 = ctx.r10.s64 + 4108;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// li r3,4
	ctx.r3.s64 = 4;
	// lhz r11,308(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 308);
	// clrlwi r30,r11,31
	r30.u64 = r11.u32 & 0x1;
	// bl 0x8254b4e8
	ctx.lr = 0x82549494;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r27,r11,14192
	r27.s64 = r11.s64 + 14192;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// bne cr6,0x825494f0
	if (!cr6.eq) goto loc_825494F0;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r11,412(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825494c8
	if (cr6.eq) goto loc_825494C8;
	// bl 0x82548808
	ctx.lr = 0x825494C4;
	sub_82548808(ctx, base);
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
loc_825494C8:
	// bl 0x82548970
	ctx.lr = 0x825494CC;
	sub_82548970(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// stw r3,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r3.u32);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825494f0
	if (cr6.eq) goto loc_825494F0;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// bl 0x8254ecb0
	ctx.lr = 0x825494F0;
	sub_8254ECB0(ctx, base);
loc_825494F0:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82549504
	if (cr6.eq) goto loc_82549504;
	// bl 0x825509e8
	ctx.lr = 0x82549504;
	sub_825509E8(ctx, base);
loc_82549504:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3656(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82549518
	if (cr6.eq) goto loc_82549518;
	// bl 0x82551fa8
	ctx.lr = 0x82549518;
	sub_82551FA8(ctx, base);
loc_82549518:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x82549550
	if (cr6.eq) goto loc_82549550;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x82549530;
	sub_82552B70(ctx, base);
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x82548118
	ctx.lr = 0x82549538;
	sub_82548118(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.s64 = 0 - ctx.r3.s64;
	// li r12,-214
	r12.s64 = -214;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r12
	r11.u64 = r11.u64 & r12.u64;
	// addi r3,r11,214
	ctx.r3.s64 = r11.s64 + 214;
	// b 0x82549600
	goto loc_82549600;
loc_82549550:
	// clrldi r10,r28,32
	ctx.r10.u64 = r28.u64 & 0xFFFFFFFF;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// std r10,416(r11)
	PPC_STORE_U64(r11.u32 + 416, ctx.r10.u64);
	// beq cr6,0x8254956c
	if (cr6.eq) goto loc_8254956C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825492b0
	ctx.lr = 0x82549568;
	sub_825492B0(ctx, base);
	// b 0x825495fc
	goto loc_825495FC;
loc_8254956C:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x8254ece0
	ctx.lr = 0x82549574;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82549584
	if (cr0.eq) goto loc_82549584;
	// bl 0x825542e0
	ctx.lr = 0x82549580;
	sub_825542E0(ctx, base);
	// b 0x82549588
	goto loc_82549588;
loc_82549584:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82549588:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r11,-3740
	r11.s64 = r11.s64 + -3740;
	// stw r3,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// bne cr6,0x825495dc
	if (!cr6.eq) goto loc_825495DC;
	// lwz r30,-3744(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,4060
	ctx.r5.s64 = r11.s64 + 4060;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825495B4;
	sub_8254B4E8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825495C4;
	sub_8254ECB0(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x825495D4;
	sub_82552B70(ctx, base);
	// li r3,101
	ctx.r3.s64 = 101;
	// b 0x82549600
	goto loc_82549600;
loc_825495DC:
	// lis r11,-32171
	r11.s64 = -2108358656;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-27984
	ctx.r4.s64 = r11.s64 + -27984;
	// bl 0x82554378
	ctx.lr = 0x825495EC;
	sub_82554378(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x825495FC;
	sub_82552B70(ctx, base);
loc_825495FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82549600:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82549608"))) PPC_WEAK_FUNC(sub_82549608);
PPC_FUNC_IMPL(__imp__sub_82549608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x82549610;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82549634
	if (!cr6.eq) goto loc_82549634;
	// li r3,200
	ctx.r3.s64 = 200;
loc_8254962C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82549634:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// addi r29,r10,4384
	r29.s64 = ctx.r10.s64 + 4384;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82552af0
	ctx.lr = 0x82549648;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82549670
	if (!cr0.eq) goto loc_82549670;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,4332
	ctx.r5.s64 = r11.s64 + 4332;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82549668;
	sub_8254B4E8(ctx, base);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x8254962c
	goto loc_8254962C;
loc_82549670:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x8254ec68
	ctx.lr = 0x8254967C;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825496bc
	if (!cr0.eq) goto loc_825496BC;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r9,14192
	ctx.r5.s64 = ctx.r9.s64 + 14192;
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x8254ecb0
	ctx.lr = 0x825496A4;
	sub_8254ECB0(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x825496B4;
	sub_82552B70(ctx, base);
	// li r3,300
	ctx.r3.s64 = 300;
	// b 0x8254962c
	goto loc_8254962C;
loc_825496BC:
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r11,392(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82549710
	if (!cr6.gt) goto loc_82549710;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82548590
	ctx.lr = 0x825496D4;
	sub_82548590(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bne 0x82549710
	if (!cr0.eq) goto loc_82549710;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,4300
	ctx.r5.s64 = r11.s64 + 4300;
	// li r4,300
	ctx.r4.s64 = 300;
	// bl 0x8254ecb0
	ctx.lr = 0x825496F4;
	sub_8254ECB0(ctx, base);
	// li r30,300
	r30.s64 = 300;
loc_825496F8:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x82549708;
	sub_82552B70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x8254962c
	goto loc_8254962C;
loc_82549710:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82548290
	ctx.lr = 0x82549718;
	sub_82548290(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82549740
	if (cr0.eq) goto loc_82549740;
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, ctx.xer);
	// beq cr6,0x82549740
	if (cr6.eq) goto loc_82549740;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// stw r3,412(r11)
	PPC_STORE_U32(r11.u32 + 412, ctx.r3.u32);
	// bl 0x8254acf0
	ctx.lr = 0x82549738;
	sub_8254ACF0(ctx, base);
loc_82549738:
	// li r30,0
	r30.s64 = 0;
	// b 0x825496f8
	goto loc_825496F8;
loc_82549740:
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,392(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.s64 = 0 - r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x82548320
	ctx.lr = 0x82549764;
	sub_82548320(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82549784
	if (cr0.eq) goto loc_82549784;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r10,4276
	ctx.r5.s64 = ctx.r10.s64 + 4276;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82549784;
	sub_8254B4E8(ctx, base);
loc_82549784:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, ctx.xer);
	// bne cr6,0x8254979c
	if (!cr6.eq) goto loc_8254979C;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
loc_8254979C:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// ld r11,-3680(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// bne cr6,0x82549738
	if (!cr6.eq) goto loc_82549738;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, ctx.xer);
	// bne cr6,0x82549738
	if (!cr6.eq) goto loc_82549738;
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// b 0x82549738
	goto loc_82549738;
}

__attribute__((alias("__imp__sub_825497C8"))) PPC_WEAK_FUNC(sub_825497C8);
PPC_FUNC_IMPL(__imp__sub_825497C8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82549820
	if (cr6.eq) goto loc_82549820;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// addi r30,r10,4472
	r30.s64 = ctx.r10.s64 + 4472;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552af0
	ctx.lr = 0x82549800;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254983c
	if (!cr0.eq) goto loc_8254983C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,4412
	ctx.r5.s64 = r11.s64 + 4412;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82549820;
	sub_8254B4E8(ctx, base);
loc_82549820:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82549824:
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
loc_8254983C:
	// bl 0x8254e660
	ctx.lr = 0x82549840;
	sub_8254E660(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82549854
	if (!cr6.eq) goto loc_82549854;
	// bl 0x8254e660
	ctx.lr = 0x82549850;
	sub_8254E660(ctx, base);
	// bl 0x8254eb20
	ctx.lr = 0x82549854;
	sub_8254EB20(ctx, base);
loc_82549854:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// ld r11,-3680(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x825498a4
	if (cr6.eq) goto loc_825498A4;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x82548970
	ctx.lr = 0x8254986C;
	sub_82548970(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq 0x82549898
	if (cr0.eq) goto loc_82549898;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x82549884;
	sub_8254ECB0(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x82549894;
	sub_82552B70(ctx, base);
	// b 0x82549820
	goto loc_82549820;
loc_82549898:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// li r10,11
	ctx.r10.s64 = 11;
	// b 0x825498e0
	goto loc_825498E0;
loc_825498A4:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825498b8
	if (cr6.eq) goto loc_825498B8;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// b 0x825498bc
	goto loc_825498BC;
loc_825498B8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_825498BC:
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, ctx.xer);
	// beq cr6,0x825498dc
	if (cr6.eq) goto loc_825498DC;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// ble cr6,0x825498d4
	if (!cr6.gt) goto loc_825498D4;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, ctx.xer);
	// ble cr6,0x825498e8
	if (!cr6.gt) goto loc_825498E8;
loc_825498D4:
	// li r10,10
	ctx.r10.s64 = 10;
	// b 0x825498e0
	goto loc_825498E0;
loc_825498DC:
	// li r10,8
	ctx.r10.s64 = 8;
loc_825498E0:
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
loc_825498E8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x825498F4;
	sub_82552B70(ctx, base);
	// bl 0x8254e660
	ctx.lr = 0x825498F8;
	sub_8254E660(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82549820
	if (cr0.eq) goto loc_82549820;
	// bl 0x8254e660
	ctx.lr = 0x82549904;
	sub_8254E660(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82549824
	goto loc_82549824;
}

__attribute__((alias("__imp__sub_8254990C"))) PPC_WEAK_FUNC(sub_8254990C);
PPC_FUNC_IMPL(__imp__sub_8254990C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82549910"))) PPC_WEAK_FUNC(sub_82549910);
PPC_FUNC_IMPL(__imp__sub_82549910) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82549918;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254993c
	if (!cr6.eq) goto loc_8254993C;
	// li r3,200
	ctx.r3.s64 = 200;
loc_82549934:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8254993C:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// addi r29,r10,4564
	r29.s64 = ctx.r10.s64 + 4564;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82552af0
	ctx.lr = 0x82549950;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82549978
	if (!cr0.eq) goto loc_82549978;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,4508
	ctx.r5.s64 = r11.s64 + 4508;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82549970;
	sub_8254B4E8(ctx, base);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x82549934
	goto loc_82549934;
loc_82549978:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x8254ec68
	ctx.lr = 0x82549984;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825499bc
	if (!cr0.eq) goto loc_825499BC;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// li r4,206
	ctx.r4.s64 = 206;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x825499A0;
	sub_8254ECB0(ctx, base);
	// li r30,206
	r30.s64 = 206;
loc_825499A4:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x825499B4;
	sub_82552B70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82549934
	goto loc_82549934;
loc_825499BC:
	// bl 0x8254e660
	ctx.lr = 0x825499C0;
	sub_8254E660(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254e6c0
	ctx.lr = 0x825499C8;
	sub_8254E6C0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// ld r11,-3680(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x82549a14
	if (cr6.eq) goto loc_82549A14;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x82548970
	ctx.lr = 0x825499E0;
	sub_82548970(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x82549a00
	if (cr0.eq) goto loc_82549A00;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x825499FC;
	sub_8254ECB0(ctx, base);
	// b 0x825499a4
	goto loc_825499A4;
loc_82549A00:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r30,0
	r30.s64 = 0;
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// b 0x825499a4
	goto loc_825499A4;
loc_82549A14:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82549a2c
	if (cr6.eq) goto loc_82549A2C;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// b 0x82549a30
	goto loc_82549A30;
loc_82549A2C:
	// li r11,0
	r11.s64 = 0;
loc_82549A30:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// beq cr6,0x82549a50
	if (cr6.eq) goto loc_82549A50;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// ble cr6,0x82549a48
	if (!cr6.gt) goto loc_82549A48;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// ble cr6,0x82549a5c
	if (!cr6.gt) goto loc_82549A5C;
loc_82549A48:
	// li r10,10
	ctx.r10.s64 = 10;
	// b 0x82549a54
	goto loc_82549A54;
loc_82549A50:
	// li r10,8
	ctx.r10.s64 = 8;
loc_82549A54:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
loc_82549A5C:
	// li r30,0
	r30.s64 = 0;
	// b 0x825499a4
	goto loc_825499A4;
}

__attribute__((alias("__imp__sub_82549A64"))) PPC_WEAK_FUNC(sub_82549A64);
PPC_FUNC_IMPL(__imp__sub_82549A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82549A68"))) PPC_WEAK_FUNC(sub_82549A68);
PPC_FUNC_IMPL(__imp__sub_82549A68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82549A70;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r10,-21680(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -21680);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82549ac4
	if (!cr6.eq) goto loc_82549AC4;
	// li r5,68
	ctx.r5.s64 = 68;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,176
	ctx.r3.s64 = r29.s64 + 176;
	// bl 0x825a8b10
	ctx.lr = 0x82549A9C;
	sub_825A8B10(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,4636
	ctx.r5.s64 = ctx.r10.s64 + 4636;
	// lwz r11,-3744(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3744);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82549AB8;
	sub_8254B4E8(ctx, base);
loc_82549AB8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82549ABC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a44
	return;
loc_82549AC4:
	// lwz r11,-21680(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21680);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82549AD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r29,176
	r31.s64 = r29.s64 + 176;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	r11.u64 = r31.u64;
	// addi r9,r31,68
	ctx.r9.s64 = r31.s64 + 68;
loc_82549AE4:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x82549b04
	if (!cr0.eq) goto loc_82549B04;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x82549ae4
	if (!cr6.eq) goto loc_82549AE4;
loc_82549B04:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x82549ab8
	if (cr0.eq) goto loc_82549AB8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r30,r29,124
	r30.s64 = r29.s64 + 124;
	// addi r27,r11,4596
	r27.s64 = r11.s64 + 4596;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82552a98
	ctx.lr = 0x82549B24;
	sub_82552A98(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82549B34;
	sub_825A8C70(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82552b70
	ctx.lr = 0x82549B40;
	sub_82552B70(ctx, base);
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82549ab8
	if (cr0.eq) goto loc_82549AB8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82548b68
	ctx.lr = 0x82549B50;
	sub_82548B68(ctx, base);
	// b 0x82549abc
	goto loc_82549ABC;
}

__attribute__((alias("__imp__sub_82549B54"))) PPC_WEAK_FUNC(sub_82549B54);
PPC_FUNC_IMPL(__imp__sub_82549B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82549B58"))) PPC_WEAK_FUNC(sub_82549B58);
PPC_FUNC_IMPL(__imp__sub_82549B58) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82549B60;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// ld r11,-3680(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x82549b98
	if (cr6.eq) goto loc_82549B98;
	// bl 0x82548970
	ctx.lr = 0x82549B7C;
	sub_82548970(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq 0x82549b98
	if (cr0.eq) goto loc_82549B98;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x82549B94;
	sub_8254ECB0(ctx, base);
	// b 0x82549cb4
	goto loc_82549CB4;
loc_82549B98:
	// li r28,1
	r28.s64 = 1;
	// bl 0x8254e660
	ctx.lr = 0x82549BA0;
	sub_8254E660(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r30,-31739
	r30.s64 = -2080047104;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82549bd8
	if (cr6.eq) goto loc_82549BD8;
	// bl 0x8254e660
	ctx.lr = 0x82549BB4;
	sub_8254E660(ctx, base);
	// lwz r11,-3744(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r9,4812
	ctx.r5.s64 = ctx.r9.s64 + 4812;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8254b4e8
	ctx.lr = 0x82549BD4;
	sub_8254B4E8(ctx, base);
	// li r28,2
	r28.s64 = 2;
loc_82549BD8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-3744(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// bl 0x82549a68
	ctx.lr = 0x82549BE4;
	sub_82549A68(ctx, base);
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x8254ece0
	ctx.lr = 0x82549BEC;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82549c00
	if (cr0.eq) goto loc_82549C00;
	// bl 0x82554438
	ctx.lr = 0x82549BF8;
	sub_82554438(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82549c04
	goto loc_82549C04;
loc_82549C00:
	// li r31,0
	r31.s64 = 0;
loc_82549C04:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82549c4c
	if (!cr6.eq) goto loc_82549C4C;
	// lwz r31,-3744(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,4768
	ctx.r5.s64 = r11.s64 + 4768;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82549C24;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82549C38;
	sub_8254ECB0(ctx, base);
	// lwz r11,-3744(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3744);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,101
	ctx.r3.s64 = 101;
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// b 0x82549cb4
	goto loc_82549CB4;
loc_82549C4C:
	// bl 0x8254e660
	ctx.lr = 0x82549C50;
	sub_8254E660(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r6,372(r29)
	ctx.r6.u64 = PPC_LOAD_U32(r29.u32 + 372);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r5,368(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 368);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x82554a48
	ctx.lr = 0x82549C74;
	sub_82554A48(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82549c94
	if (cr0.eq) goto loc_82549C94;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,4724
	ctx.r5.s64 = r11.s64 + 4724;
loc_82549C84:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82549C90;
	sub_8254ECB0(ctx, base);
	// b 0x82549cb4
	goto loc_82549CB4;
loc_82549C94:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fd90
	ctx.lr = 0x82549C9C;
	sub_8254FD90(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82549cb0
	if (cr0.eq) goto loc_82549CB0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,4680
	ctx.r5.s64 = r11.s64 + 4680;
	// b 0x82549c84
	goto loc_82549C84;
loc_82549CB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82549CB4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82549CBC"))) PPC_WEAK_FUNC(sub_82549CBC);
PPC_FUNC_IMPL(__imp__sub_82549CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82549CC0"))) PPC_WEAK_FUNC(sub_82549CC0);
PPC_FUNC_IMPL(__imp__sub_82549CC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82549CC8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(r11.s32, 17, ctx.xer);
	// bne cr6,0x82549fa0
	if (!cr6.eq) goto loc_82549FA0;
	// lwz r11,148(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 148);
	// lis r26,-31739
	r26.s64 = -2080047104;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82549d1c
	if (cr6.eq) goto loc_82549D1C;
	// lhz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 332);
	// addi r11,r31,312
	r11.s64 = r31.s64 + 312;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// ori r11,r10,4
	r11.u64 = ctx.r10.u64 | 4;
	// li r3,4
	ctx.r3.s64 = 4;
	// sth r11,332(r31)
	PPC_STORE_U16(r31.u32 + 332, r11.u16);
	// addi r5,r9,5060
	ctx.r5.s64 = ctx.r9.s64 + 5060;
	// lwz r11,-3744(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + -3744);
	// lbz r6,144(r30)
	ctx.r6.u64 = PPC_LOAD_U8(r30.u32 + 144);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82549D1C;
	sub_8254B4E8(ctx, base);
loc_82549D1C:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8254ece0
	ctx.lr = 0x82549D24;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r27,0
	r27.s64 = 0;
	// beq 0x82549d48
	if (cr0.eq) goto loc_82549D48;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// stw r27,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r27.u32);
	// stw r27,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r27.u32);
	// stw r27,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r27.u32);
	// b 0x82549d4c
	goto loc_82549D4C;
loc_82549D48:
	// mr r29,r27
	r29.u64 = r27.u64;
loc_82549D4C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x82549d94
	if (!cr6.eq) goto loc_82549D94;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553f58
	ctx.lr = 0x82549D60;
	sub_82553F58(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,3692
	ctx.r5.s64 = r11.s64 + 3692;
loc_82549D68:
	// lwz r31,-3744(r26)
	r31.u64 = PPC_LOAD_U32(r26.u32 + -3744);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82549D78;
	sub_8254B4E8(ctx, base);
	// stw r27,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r27.u32);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,101
	ctx.r4.s64 = 101;
	// lwz r3,-3744(r26)
	ctx.r3.u64 = PPC_LOAD_U32(r26.u32 + -3744);
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x82549D90;
	sub_8254ECB0(ctx, base);
	// b 0x8254a04c
	goto loc_8254A04C;
loc_82549D94:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82553970
	ctx.lr = 0x82549DA0;
	sub_82553970(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8254ece0
	ctx.lr = 0x82549DA8;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82549dc8
	if (cr0.eq) goto loc_82549DC8;
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r27,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r27.u32);
	// stw r27,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r27.u32);
	// stw r27,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r27.u32);
	// b 0x82549dcc
	goto loc_82549DCC;
loc_82549DC8:
	// mr r28,r27
	r28.u64 = r27.u64;
loc_82549DCC:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x82549dec
	if (!cr6.eq) goto loc_82549DEC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553f58
	ctx.lr = 0x82549DE0;
	sub_82553F58(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,5016
	ctx.r5.s64 = r11.s64 + 5016;
	// b 0x82549d68
	goto loc_82549D68;
loc_82549DEC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82553a20
	ctx.lr = 0x82549DF8;
	sub_82553A20(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82554ae0
	ctx.lr = 0x82549E00;
	sub_82554AE0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82549E08;
	sub_8254EEC8(ctx, base);
	// b 0x82549e34
	goto loc_82549E34;
loc_82549E0C:
	// bl 0x8254ef00
	ctx.lr = 0x82549E10;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82549e2c
	if (cr0.eq) goto loc_82549E2C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82549E2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82549E2C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82549E34;
	sub_8254EED8(ctx, base);
loc_82549E34:
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82549e0c
	if (!cr6.eq) goto loc_82549E0C;
	// bl 0x8254eff0
	ctx.lr = 0x82549E48;
	sub_8254EFF0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254f038
	ctx.lr = 0x82549E50;
	sub_8254F038(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82552c40
	ctx.lr = 0x82549E58;
	sub_82552C40(ctx, base);
	// lwz r9,132(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// lis r11,0
	r11.s64 = 0;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// ori r11,r11,60000
	r11.u64 = r11.u64 | 60000;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82549e84
	if (cr6.eq) goto loc_82549E84;
	// lbz r8,128(r30)
	ctx.r8.u64 = PPC_LOAD_U8(r30.u32 + 128);
	// lwz r9,-3656(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3656);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(r11.s32);
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// std r8,104(r9)
	PPC_STORE_U64(ctx.r9.u32 + 104, ctx.r8.u64);
loc_82549E84:
	// lwz r9,140(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 140);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82549ea8
	if (cr6.eq) goto loc_82549EA8;
	// lbz r9,136(r30)
	ctx.r9.u64 = PPC_LOAD_U8(r30.u32 + 136);
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// lwz r11,-3656(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3656);
	// mullw r10,r9,r8
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,120(r11)
	PPC_STORE_U64(r11.u32 + 120, ctx.r10.u64);
loc_82549EA8:
	// ld r11,112(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + 112);
	// addi r29,r31,248
	r29.s64 = r31.s64 + 248;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// std r11,272(r31)
	PPC_STORE_U64(r31.u32 + 272, r11.u64);
	// bl 0x82552c60
	ctx.lr = 0x82549EBC;
	sub_82552C60(ctx, base);
	// std r3,280(r31)
	PPC_STORE_U64(r31.u32 + 280, ctx.r3.u64);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82552c88
	ctx.lr = 0x82549EC8;
	sub_82552C88(ctx, base);
	// std r3,344(r31)
	PPC_STORE_U64(r31.u32 + 344, ctx.r3.u64);
	// std r3,352(r31)
	PPC_STORE_U64(r31.u32 + 352, ctx.r3.u64);
	// lwz r11,124(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82549f04
	if (cr6.eq) goto loc_82549F04;
	// lhz r11,122(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 122);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,4
	ctx.r3.s64 = 4;
	// mulli r11,r11,1000
	r11.s64 = r11.s64 * 1000;
	// extsw r6,r11
	ctx.r6.s64 = r11.s32;
	// addi r5,r10,4968
	ctx.r5.s64 = ctx.r10.s64 + 4968;
	// std r6,336(r31)
	PPC_STORE_U64(r31.u32 + 336, ctx.r6.u64);
	// lwz r11,-3744(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + -3744);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82549F04;
	sub_8254B4E8(ctx, base);
loc_82549F04:
	// addi r11,r31,288
	r11.s64 = r31.s64 + 288;
	// lhz r10,120(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 120);
	// lhz r11,308(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 308);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// sth r11,308(r31)
	PPC_STORE_U16(r31.u32 + 308, r11.u16);
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82549f44
	if (cr0.eq) goto loc_82549F44;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,4928
	ctx.r5.s64 = r11.s64 + 4928;
	// bl 0x8254b4e8
	ctx.lr = 0x82549F38;
	sub_8254B4E8(ctx, base);
	// li r11,6
	r11.s64 = 6;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x8254a04c
	goto loc_8254A04C;
loc_82549F44:
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82549f54
	if (cr0.eq) goto loc_82549F54;
	// lwz r11,-3744(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + -3744);
	// std r27,336(r11)
	PPC_STORE_U64(r11.u32 + 336, r27.u64);
loc_82549F54:
	// lhz r11,308(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 308);
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82549f84
	if (cr0.eq) goto loc_82549F84;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,4888
	ctx.r5.s64 = r11.s64 + 4888;
	// bl 0x8254b4e8
	ctx.lr = 0x82549F74;
	sub_8254B4E8(ctx, base);
	// bl 0x82552540
	ctx.lr = 0x82549F78;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82552640
	ctx.lr = 0x82549F80;
	sub_82552640(ctx, base);
	// b 0x82549f94
	goto loc_82549F94;
loc_82549F84:
	// bl 0x82552540
	ctx.lr = 0x82549F88;
	sub_82552540(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82552608
	ctx.lr = 0x82549F94;
	sub_82552608(ctx, base);
loc_82549F94:
	// li r11,10
	r11.s64 = 10;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x8254a040
	goto loc_8254A040;
loc_82549FA0:
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(r11.s32, 35, ctx.xer);
	// bne cr6,0x8254a004
	if (!cr6.eq) goto loc_8254A004;
	// ld r11,80(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + 80);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// li r8,13
	ctx.r8.s64 = 13;
	// std r11,-3672(r10)
	PPC_STORE_U64(ctx.r10.u32 + -3672, r11.u64);
	// ld r11,88(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + 88);
	// std r11,-3680(r9)
	PPC_STORE_U64(ctx.r9.u32 + -3680, r11.u64);
	// stw r8,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r8.u32);
	// bl 0x8254e660
	ctx.lr = 0x82549FCC;
	sub_8254E660(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82549fe4
	if (cr6.eq) goto loc_82549FE4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,4876
	ctx.r6.s64 = r11.s64 + 4876;
	// b 0x82549fec
	goto loc_82549FEC;
loc_82549FE4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,4860
	ctx.r6.s64 = r11.s64 + 4860;
loc_82549FEC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,4836
	ctx.r5.s64 = r11.s64 + 4836;
	// bl 0x8254b4e8
	ctx.lr = 0x8254A000;
	sub_8254B4E8(ctx, base);
	// b 0x8254a040
	goto loc_8254A040;
loc_8254A004:
	// cmpwi cr6,r11,115
	cr6.compare<int32_t>(r11.s32, 115, ctx.xer);
	// bne cr6,0x8254a040
	if (!cr6.eq) goto loc_8254A040;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// li r11,0
	r11.s64 = 0;
	// std r11,-3680(r10)
	PPC_STORE_U64(ctx.r10.u32 + -3680, r11.u64);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// bne cr6,0x8254a02c
	if (!cr6.eq) goto loc_8254A02C;
	// bl 0x825497c8
	ctx.lr = 0x8254A028;
	sub_825497C8(ctx, base);
	// b 0x8254a040
	goto loc_8254A040;
loc_8254A02C:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, ctx.xer);
	// bne cr6,0x8254a040
	if (!cr6.eq) goto loc_8254A040;
	// bl 0x8254e660
	ctx.lr = 0x8254A038;
	sub_8254E660(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82549910
	ctx.lr = 0x8254A040;
	sub_82549910(ctx, base);
loc_8254A040:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553f58
	ctx.lr = 0x8254A04C;
	sub_82553F58(ctx, base);
loc_8254A04C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8254A054"))) PPC_WEAK_FUNC(sub_8254A054);
PPC_FUNC_IMPL(__imp__sub_8254A054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254A058"))) PPC_WEAK_FUNC(sub_8254A058);
PPC_FUNC_IMPL(__imp__sub_8254A058) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82548fe8
	ctx.lr = 0x8254A078;
	sub_82548FE8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8254a088
	if (cr0.eq) goto loc_8254A088;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8254A088;
	sub_82552C40(ctx, base);
loc_8254A088:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_8254A0A4"))) PPC_WEAK_FUNC(sub_8254A0A4);
PPC_FUNC_IMPL(__imp__sub_8254A0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254A0A8"))) PPC_WEAK_FUNC(sub_8254A0A8);
PPC_FUNC_IMPL(__imp__sub_8254A0A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8254A0D4:
	// std r9,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x8254a0d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8254A0D4;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// beq cr6,0x8254a14c
	if (cr6.eq) goto loc_8254A14C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// beq cr6,0x8254a138
	if (cr6.eq) goto loc_8254A138;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// beq cr6,0x8254a14c
	if (cr6.eq) goto loc_8254A14C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// beq cr6,0x8254a114
	if (cr6.eq) goto loc_8254A114;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(r11.s32, 14, ctx.xer);
	// bne cr6,0x8254a1ac
	if (!cr6.eq) goto loc_8254A1AC;
	// li r11,2
	r11.s64 = 2;
	// b 0x8254a1a8
	goto loc_8254A1A8;
loc_8254A114:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82549b58
	ctx.lr = 0x8254A11C;
	sub_82549B58(ctx, base);
	// li r11,9
	r11.s64 = 9;
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// beq 0x8254a1ac
	if (cr0.eq) goto loc_8254A1AC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,5128
	ctx.r6.s64 = r11.s64 + 5128;
	// b 0x8254a16c
	goto loc_8254A16C;
loc_8254A138:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825493c8
	ctx.lr = 0x8254A144;
	sub_825493C8(ctx, base);
	// li r3,200
	ctx.r3.s64 = 200;
	// b 0x8254a1b0
	goto loc_8254A1B0;
loc_8254A14C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82548a78
	ctx.lr = 0x8254A154;
	sub_82548A78(ctx, base);
	// li r11,7
	r11.s64 = 7;
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// beq 0x8254a1ac
	if (cr0.eq) goto loc_8254A1AC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,5096
	ctx.r6.s64 = r11.s64 + 5096;
loc_8254A16C:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9648
	ctx.lr = 0x8254A180;
	sub_825A9648(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A194;
	sub_8254ECB0(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254A1A4;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
loc_8254A1A8:
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_8254A1AC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8254A1B0:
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

__attribute__((alias("__imp__sub_8254A1C8"))) PPC_WEAK_FUNC(sub_8254A1C8);
PPC_FUNC_IMPL(__imp__sub_8254A1C8) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8254A1D0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254a1f0
	if (!cr6.eq) goto loc_8254A1F0;
	// li r3,200
	ctx.r3.s64 = 200;
	// b 0x8254a4a8
	goto loc_8254A4A8;
loc_8254A1F0:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// addi r23,r10,5296
	r23.s64 = ctx.r10.s64 + 5296;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82552af0
	ctx.lr = 0x8254A204;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254a22c
	if (!cr0.eq) goto loc_8254A22C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,5248
	ctx.r5.s64 = r11.s64 + 5248;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254A224;
	sub_8254B4E8(ctx, base);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x8254a4a8
	goto loc_8254A4A8;
loc_8254A22C:
	// li r27,0
	r27.s64 = 0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bge cr6,0x8254a23c
	if (!cr6.lt) goto loc_8254A23C;
	// mr r28,r27
	r28.u64 = r27.u64;
loc_8254A23C:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// stw r27,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r27.u32);
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a268
	if (!cr6.eq) goto loc_8254A268;
	// addi r3,r3,72
	ctx.r3.s64 = ctx.r3.s64 + 72;
loc_8254A258:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82552b70
	ctx.lr = 0x8254A260;
	sub_82552B70(ctx, base);
loc_8254A260:
	// li r3,207
	ctx.r3.s64 = 207;
	// b 0x8254a4a8
	goto loc_8254A4A8;
loc_8254A268:
	// bl 0x8254a0a8
	ctx.lr = 0x8254A26C;
	sub_8254A0A8(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254a288
	if (cr0.eq) goto loc_8254A288;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a260
	if (cr6.eq) goto loc_8254A260;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// b 0x8254a258
	goto loc_8254A258;
loc_8254A288:
	// addi r3,r11,248
	ctx.r3.s64 = r11.s64 + 248;
	// bl 0x82552c88
	ctx.lr = 0x8254A290;
	sub_82552C88(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// std r3,360(r11)
	PPC_STORE_U64(r11.u32 + 360, ctx.r3.u64);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// addi r10,r11,288
	ctx.r10.s64 = r11.s64 + 288;
	// ld r9,360(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 360);
	// ld r8,352(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 352);
	// lhz r10,308(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 308);
	// andi. r10,r10,64511
	ctx.r10.u64 = ctx.r10.u64 & 64511;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// subf r29,r8,r9
	r29.s64 = ctx.r9.s64 - ctx.r8.s64;
	// sth r10,308(r11)
	PPC_STORE_U16(r11.u32 + 308, ctx.r10.u16);
	// cmpldi cr6,r29,1000
	cr6.compare<uint64_t>(r29.u64, 1000, ctx.xer);
	// ble cr6,0x8254a2f0
	if (!cr6.gt) goto loc_8254A2F0;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r5,r10,5224
	ctx.r5.s64 = ctx.r10.s64 + 5224;
	// addi r10,r11,288
	ctx.r10.s64 = r11.s64 + 288;
	// lhz r10,308(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 308);
	// ori r10,r10,1024
	ctx.r10.u64 = ctx.r10.u64 | 1024;
	// sth r10,308(r11)
	PPC_STORE_U16(r11.u32 + 308, ctx.r10.u16);
	// lwz r30,-3744(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254A2EC;
	sub_8254B4E8(ctx, base);
	// b 0x8254a2f4
	goto loc_8254A2F4;
loc_8254A2F0:
	// lwz r30,-3744(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + -3744);
loc_8254A2F4:
	// mr r24,r27
	r24.u64 = r27.u64;
	// li r26,1
	r26.s64 = 1;
	// li r25,1
	r25.s64 = 1;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x8254a340
	if (!cr6.eq) goto loc_8254A340;
	// cmpldi cr6,r29,1
	cr6.compare<uint64_t>(r29.u64, 1, ctx.xer);
	// bgt cr6,0x8254a340
	if (cr6.gt) goto loc_8254A340;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,5180
	ctx.r5.s64 = r11.s64 + 5180;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x8254b4e8
	ctx.lr = 0x8254A328;
	sub_8254B4E8(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x8254A338;
	sub_82552B70(ctx, base);
	// li r3,209
	ctx.r3.s64 = 209;
	// b 0x8254a4a8
	goto loc_8254A4A8;
loc_8254A340:
	// lis r29,-31739
	r29.s64 = -2080047104;
	// lwz r3,-3656(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// bl 0x82552000
	ctx.lr = 0x8254A34C;
	sub_82552000(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r30,r11,14192
	r30.s64 = r11.s64 + 14192;
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lwz r29,4(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8254a378
	if (cr6.eq) goto loc_8254A378;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r26,r27
	r26.u64 = r27.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A378;
	sub_8254ECB0(ctx, base);
loc_8254A378:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r10,412(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254a3d0
	if (cr6.eq) goto loc_8254A3D0;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8254a47c
	if (!cr6.eq) goto loc_8254A47C;
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A3A8;
	sub_8254ECB0(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r25,r27
	r25.u64 = r27.u64;
	// stw r27,412(r11)
	PPC_STORE_U32(r11.u32 + 412, r27.u32);
	// ld r11,-3680(r10)
	r11.u64 = PPC_LOAD_U64(ctx.r10.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bne cr6,0x8254a470
	if (!cr6.eq) goto loc_8254A470;
	// stw r27,16(r11)
	PPC_STORE_U32(r11.u32 + 16, r27.u32);
loc_8254A3CC:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
loc_8254A3D0:
	// ld r10,336(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 336);
	// cmpldi cr6,r10,0
	cr6.compare<uint64_t>(ctx.r10.u64, 0, ctx.xer);
	// ble cr6,0x8254a440
	if (!cr6.gt) goto loc_8254A440;
	// addi r3,r11,248
	ctx.r3.s64 = r11.s64 + 248;
	// bl 0x82552c88
	ctx.lr = 0x8254A3E4;
	sub_82552C88(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// ld r10,344(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 344);
	// ld r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 336);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// cmpld cr6,r10,r9
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r9.u64, ctx.xer);
	// ble cr6,0x8254a440
	if (!cr6.gt) goto loc_8254A440;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// beq cr6,0x8254a440
	if (cr6.eq) goto loc_8254A440;
	// bl 0x82548808
	ctx.lr = 0x8254A40C;
	sub_82548808(ctx, base);
	// lwz r30,-3744(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254a42c
	if (!cr0.eq) goto loc_8254A42C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,7
	ctx.r3.s64 = 7;
	// addi r5,r11,5152
	ctx.r5.s64 = r11.s64 + 5152;
	// bl 0x8254b4e8
	ctx.lr = 0x8254A42C;
	sub_8254B4E8(ctx, base);
loc_8254A42C:
	// addi r3,r30,248
	ctx.r3.s64 = r30.s64 + 248;
	// bl 0x82552c88
	ctx.lr = 0x8254A434;
	sub_82552C88(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// std r3,344(r11)
	PPC_STORE_U64(r11.u32 + 344, ctx.r3.u64);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
loc_8254A440:
	// ld r10,360(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 360);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// std r10,352(r11)
	PPC_STORE_U64(r11.u32 + 352, ctx.r10.u64);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// std r27,360(r11)
	PPC_STORE_U64(r11.u32 + 360, r27.u64);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x8254A460;
	sub_82552B70(ctx, base);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// bne cr6,0x8254a498
	if (!cr6.eq) goto loc_8254A498;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x8254a4a8
	goto loc_8254A4A8;
loc_8254A470:
	// li r10,13
	ctx.r10.s64 = 13;
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// b 0x8254a3cc
	goto loc_8254A3CC;
loc_8254A47C:
	// bl 0x8254ad98
	ctx.lr = 0x8254A480;
	sub_8254AD98(ctx, base);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, ctx.xer);
	// bne 0x8254a3cc
	if (!cr0.eq) goto loc_8254A3CC;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lwz r10,412(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 412);
	// lwz r24,4(r10)
	r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8254a3d0
	goto loc_8254A3D0;
loc_8254A498:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// beq cr6,0x8254a4a8
	if (cr6.eq) goto loc_8254A4A8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254A4A8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8254A4B0"))) PPC_WEAK_FUNC(sub_8254A4B0);
PPC_FUNC_IMPL(__imp__sub_8254A4B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-3744(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3744);
	// b 0x82549a68
	sub_82549A68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8254A4C0"))) PPC_WEAK_FUNC(sub_8254A4C0);
PPC_FUNC_IMPL(__imp__sub_8254A4C0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254A4C8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a648
	if (cr6.eq) goto loc_8254A648;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// addi r29,r10,5480
	r29.s64 = ctx.r10.s64 + 5480;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82552af0
	ctx.lr = 0x8254A4F4;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254a51c
	if (!cr0.eq) goto loc_8254A51C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,5428
	ctx.r5.s64 = r11.s64 + 5428;
	// addi r4,r10,2792
	ctx.r4.s64 = ctx.r10.s64 + 2792;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254A514;
	sub_8254B4E8(ctx, base);
	// li r3,105
	ctx.r3.s64 = 105;
	// b 0x8254a64c
	goto loc_8254A64C;
loc_8254A51C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x8254ec68
	ctx.lr = 0x8254A528;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bne 0x8254a560
	if (!cr0.eq) goto loc_8254A560;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A544;
	sub_8254ECB0(ctx, base);
	// li r30,300
	r30.s64 = 300;
loc_8254A548:
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x8254A558;
	sub_82552B70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x8254a64c
	goto loc_8254A64C;
loc_8254A560:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82549a68
	ctx.lr = 0x8254A568;
	sub_82549A68(ctx, base);
	// bl 0x82548808
	ctx.lr = 0x8254A56C;
	sub_82548808(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x82548290
	ctx.lr = 0x8254A578;
	sub_82548290(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x8254a610
	if (cr0.eq) goto loc_8254A610;
	// lwz r11,112(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 112);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a59c
	if (!cr6.eq) goto loc_8254A59C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r11,5388
	ctx.r5.s64 = r11.s64 + 5388;
	// b 0x8254a61c
	goto loc_8254A61C;
loc_8254A59C:
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a5dc
	if (!cr6.eq) goto loc_8254A5DC;
	// lwz r30,-3744(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,5344
	ctx.r5.s64 = r11.s64 + 5344;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254A5C0;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,303
	ctx.r4.s64 = 303;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A5D4;
	sub_8254ECB0(ctx, base);
	// li r30,207
	r30.s64 = 207;
	// b 0x8254a548
	goto loc_8254A548;
loc_8254A5DC:
	// li r11,17
	r11.s64 = 17;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// bl 0x8254ad98
	ctx.lr = 0x8254A5EC;
	sub_8254AD98(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x82552cf0
	ctx.lr = 0x8254A5F8;
	sub_82552CF0(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x8254A608;
	sub_82552B70(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// b 0x8254a64c
	goto loc_8254A64C;
loc_8254A610:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,210
	ctx.r4.s64 = 210;
	// addi r5,r11,5324
	ctx.r5.s64 = r11.s64 + 5324;
loc_8254A61C:
	// lwz r3,-3744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// bl 0x8254ecb0
	ctx.lr = 0x8254A624;
	sub_8254ECB0(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,72
	ctx.r3.s64 = r11.s64 + 72;
	// bl 0x82552b70
	ctx.lr = 0x8254A634;
	sub_82552B70(ctx, base);
	// lwz r11,-3744(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254a648
	if (cr6.eq) goto loc_8254A648;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// b 0x8254a64c
	goto loc_8254A64C;
loc_8254A648:
	// li r3,200
	ctx.r3.s64 = 200;
loc_8254A64C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254A654"))) PPC_WEAK_FUNC(sub_8254A654);
PPC_FUNC_IMPL(__imp__sub_8254A654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254A658"))) PPC_WEAK_FUNC(sub_8254A658);
PPC_FUNC_IMPL(__imp__sub_8254A658) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254A660;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r11,5568
	ctx.r4.s64 = r11.s64 + 5568;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82553dd8
	ctx.lr = 0x8254A67C;
	sub_82553DD8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,5556
	r11.s64 = r11.s64 + 5556;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r30.u32);
	// stw r30,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r30,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r30.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r30.u32);
	// stw r28,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r28.u32);
	// bl 0x8254ec68
	ctx.lr = 0x8254A6E4;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254a708
	if (!cr0.eq) goto loc_8254A708;
	// li r4,300
	ctx.r4.s64 = 300;
loc_8254A6F0:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A700;
	sub_8254ECB0(ctx, base);
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
	// b 0x8254a778
	goto loc_8254A778;
loc_8254A708:
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8254A714;
	sub_825B0CE0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r28,r3,1
	r28.s64 = ctx.r3.s64 + 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254A72C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,56(r31)
	PPC_STORE_U32(r31.u32 + 56, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254a754
	if (!cr0.eq) goto loc_8254A754;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,5524
	ctx.r5.s64 = r11.s64 + 5524;
	// bl 0x8254b4e8
	ctx.lr = 0x8254A74C;
	sub_8254B4E8(ctx, base);
	// li r4,101
	ctx.r4.s64 = 101;
	// b 0x8254a6f0
	goto loc_8254A6F0;
loc_8254A754:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a96e8
	ctx.lr = 0x8254A760;
	sub_825A96E8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,5508
	ctx.r5.s64 = r11.s64 + 5508;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254A778;
	sub_8254B4E8(ctx, base);
loc_8254A778:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254A784"))) PPC_WEAK_FUNC(sub_8254A784);
PPC_FUNC_IMPL(__imp__sub_8254A784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254A788"))) PPC_WEAK_FUNC(sub_8254A788);
PPC_FUNC_IMPL(__imp__sub_8254A788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r31,60
	r30.s64 = r31.s64 + 60;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254A7AC;
	sub_8254EEC8(ctx, base);
	// b 0x8254a7d8
	goto loc_8254A7D8;
loc_8254A7B0:
	// bl 0x8254ef00
	ctx.lr = 0x8254A7B4;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254a7d0
	if (cr0.eq) goto loc_8254A7D0;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254A7D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254A7D0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254A7D8;
	sub_8254EED8(ctx, base);
loc_8254A7D8:
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a7b0
	if (!cr6.eq) goto loc_8254A7B0;
	// bl 0x8254eff0
	ctx.lr = 0x8254A7EC;
	sub_8254EFF0(ctx, base);
	// addi r30,r31,76
	r30.s64 = r31.s64 + 76;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254A7F8;
	sub_8254EEC8(ctx, base);
	// b 0x8254a824
	goto loc_8254A824;
loc_8254A7FC:
	// bl 0x8254ef00
	ctx.lr = 0x8254A800;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254a81c
	if (cr0.eq) goto loc_8254A81C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254A81C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254A81C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254A824;
	sub_8254EED8(ctx, base);
loc_8254A824:
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a7fc
	if (!cr6.eq) goto loc_8254A7FC;
	// bl 0x8254eff0
	ctx.lr = 0x8254A838;
	sub_8254EFF0(ctx, base);
	// addi r30,r31,92
	r30.s64 = r31.s64 + 92;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254A844;
	sub_8254EEC8(ctx, base);
	// b 0x8254a870
	goto loc_8254A870;
loc_8254A848:
	// bl 0x8254ef00
	ctx.lr = 0x8254A84C;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254a868
	if (cr0.eq) goto loc_8254A868;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254A868;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254A868:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254A870;
	sub_8254EED8(ctx, base);
loc_8254A870:
	// lwz r11,100(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a848
	if (!cr6.eq) goto loc_8254A848;
	// bl 0x8254eff0
	ctx.lr = 0x8254A884;
	sub_8254EFF0(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// bl 0x8254eff0
	ctx.lr = 0x8254A88C;
	sub_8254EFF0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_8254A8A8"))) PPC_WEAK_FUNC(sub_8254A8A8);
PPC_FUNC_IMPL(__imp__sub_8254A8A8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8254a8e4
	if (!cr6.eq) goto loc_8254A8E4;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
loc_8254A8D8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A8E0;
	sub_8254ECB0(ctx, base);
	// b 0x8254a934
	goto loc_8254A934;
loc_8254A8E4:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8254A8EC;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254a904
	if (cr0.eq) goto loc_8254A904;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82552c18
	ctx.lr = 0x8254A8FC;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254a908
	goto loc_8254A908;
loc_8254A904:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8254A908:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8254a928
	if (!cr6.eq) goto loc_8254A928;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,5588
	ctx.r5.s64 = ctx.r10.s64 + 5588;
	// b 0x8254a8d8
	goto loc_8254A8D8;
loc_8254A928:
	// addi r3,r30,40
	ctx.r3.s64 = r30.s64 + 40;
	// bl 0x8254ee50
	ctx.lr = 0x8254A930;
	sub_8254EE50(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254A934:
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

__attribute__((alias("__imp__sub_8254A94C"))) PPC_WEAK_FUNC(sub_8254A94C);
PPC_FUNC_IMPL(__imp__sub_8254A94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254A950"))) PPC_WEAK_FUNC(sub_8254A950);
PPC_FUNC_IMPL(__imp__sub_8254A950) {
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
	ctx.lr = 0x8254A958;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8254a980
	if (!cr6.eq) goto loc_8254A980;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254A97C;
	sub_8254ECB0(ctx, base);
	// b 0x8254a9b8
	goto loc_8254A9B8;
loc_8254A980:
	// addi r31,r30,40
	r31.s64 = r30.s64 + 40;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254A98C;
	sub_8254EEC8(ctx, base);
	// b 0x8254a9a8
	goto loc_8254A9A8;
loc_8254A990:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254A998;
	sub_8254EF00(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq cr6,0x8254a9c0
	if (cr6.eq) goto loc_8254A9C0;
	// bl 0x8254eed8
	ctx.lr = 0x8254A9A8;
	sub_8254EED8(ctx, base);
loc_8254A9A8:
	// lwz r11,48(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254a990
	if (!cr6.eq) goto loc_8254A990;
	// li r3,500
	ctx.r3.s64 = 500;
loc_8254A9B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8254A9C0:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,48(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// bl 0x8254ef20
	ctx.lr = 0x8254A9CC;
	sub_8254EF20(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254a9b8
	goto loc_8254A9B8;
}

__attribute__((alias("__imp__sub_8254A9D4"))) PPC_WEAK_FUNC(sub_8254A9D4);
PPC_FUNC_IMPL(__imp__sub_8254A9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254A9D8"))) PPC_WEAK_FUNC(sub_8254A9D8);
PPC_FUNC_IMPL(__imp__sub_8254A9D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254A9E0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x8254ec68
	ctx.lr = 0x8254A9F0;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254aa18
	if (!cr0.eq) goto loc_8254AA18;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254AA0C;
	sub_8254ECB0(ctx, base);
loc_8254AA0C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254AA10:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8254AA18:
	// addi r31,r30,60
	r31.s64 = r30.s64 + 60;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AA24;
	sub_8254EEC8(ctx, base);
	// b 0x8254aa50
	goto loc_8254AA50;
loc_8254AA28:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AA30;
	sub_8254EF00(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// bl 0x8254e8a0
	ctx.lr = 0x8254AA40;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x8254aa60
	if (cr0.eq) goto loc_8254AA60;
	// bl 0x8254eed8
	ctx.lr = 0x8254AA50;
	sub_8254EED8(ctx, base);
loc_8254AA50:
	// lwz r11,68(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254aa28
	if (!cr6.eq) goto loc_8254AA28;
	// b 0x8254aa0c
	goto loc_8254AA0C;
loc_8254AA60:
	// bl 0x8254ef00
	ctx.lr = 0x8254AA64;
	sub_8254EF00(ctx, base);
	// b 0x8254aa10
	goto loc_8254AA10;
}

__attribute__((alias("__imp__sub_8254AA68"))) PPC_WEAK_FUNC(sub_8254AA68);
PPC_FUNC_IMPL(__imp__sub_8254AA68) {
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
	ctx.lr = 0x8254AA70;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r31,r30,76
	r31.s64 = r30.s64 + 76;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AA88;
	sub_8254EEC8(ctx, base);
	// b 0x8254aaa8
	goto loc_8254AAA8;
loc_8254AA8C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AA94;
	sub_8254EF00(ctx, base);
	// lwz r11,60(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// beq cr6,0x8254aac0
	if (cr6.eq) goto loc_8254AAC0;
	// bl 0x8254eed8
	ctx.lr = 0x8254AAA8;
	sub_8254EED8(ctx, base);
loc_8254AAA8:
	// lwz r11,84(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254aa8c
	if (!cr6.eq) goto loc_8254AA8C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254AAB8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8254AAC0:
	// bl 0x8254ef00
	ctx.lr = 0x8254AAC4;
	sub_8254EF00(ctx, base);
	// b 0x8254aab8
	goto loc_8254AAB8;
}

__attribute__((alias("__imp__sub_8254AAC8"))) PPC_WEAK_FUNC(sub_8254AAC8);
PPC_FUNC_IMPL(__imp__sub_8254AAC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8254AAD0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r31,r30,60
	r31.s64 = r30.s64 + 60;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AAE8;
	sub_8254EEC8(ctx, base);
	// b 0x8254ab10
	goto loc_8254AB10;
loc_8254AAEC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AAF4;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254AB08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254AB10;
	sub_8254EED8(ctx, base);
loc_8254AB10:
	// lwz r11,68(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254aaec
	if (!cr6.eq) goto loc_8254AAEC;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254AB28"))) PPC_WEAK_FUNC(sub_8254AB28);
PPC_FUNC_IMPL(__imp__sub_8254AB28) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,108(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254abfc
	if (!cr6.eq) goto loc_8254ABFC;
	// bl 0x82548108
	ctx.lr = 0x8254AB50;
	sub_82548108(ctx, base);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x8254ab78
	if (!cr6.eq) goto loc_8254AB78;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,5680
	ctx.r5.s64 = r11.s64 + 5680;
	// bl 0x8254b4e8
	ctx.lr = 0x8254AB70;
	sub_8254B4E8(ctx, base);
	// li r3,301
	ctx.r3.s64 = 301;
	// b 0x8254ac00
	goto loc_8254AC00;
loc_8254AB78:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x8254ece0
	ctx.lr = 0x8254AB80;
	sub_8254ECE0(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254ab94
	if (cr0.eq) goto loc_8254AB94;
	// bl 0x82554f78
	ctx.lr = 0x8254AB90;
	sub_82554F78(ctx, base);
	// b 0x8254ab98
	goto loc_8254AB98;
loc_8254AB94:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8254AB98:
	// stw r3,108(r31)
	PPC_STORE_U32(r31.u32 + 108, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8254abd4
	if (!cr6.eq) goto loc_8254ABD4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,5628
	ctx.r5.s64 = r11.s64 + 5628;
	// bl 0x8254b4e8
	ctx.lr = 0x8254ABB8;
	sub_8254B4E8(ctx, base);
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
	// li r4,101
	ctx.r4.s64 = 101;
loc_8254ABC0:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254ABD0;
	sub_8254ECB0(ctx, base);
	// b 0x8254ac00
	goto loc_8254AC00;
loc_8254ABD4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82554fe0
	ctx.lr = 0x8254ABDC;
	sub_82554FE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254abfc
	if (cr0.eq) goto loc_8254ABFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,108(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// bl 0x82553f58
	ctx.lr = 0x8254ABF0;
	sub_82553F58(ctx, base);
	// stw r30,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r30.u32);
	// li r4,301
	ctx.r4.s64 = 301;
	// b 0x8254abc0
	goto loc_8254ABC0;
loc_8254ABFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254AC00:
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

__attribute__((alias("__imp__sub_8254AC18"))) PPC_WEAK_FUNC(sub_8254AC18);
PPC_FUNC_IMPL(__imp__sub_8254AC18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,108(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254ac48
	if (!cr6.eq) goto loc_8254AC48;
	// bl 0x8254ab28
	ctx.lr = 0x8254AC40;
	sub_8254AB28(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254acd8
	if (!cr0.eq) goto loc_8254ACD8;
loc_8254AC48:
	// addi r30,r31,76
	r30.s64 = r31.s64 + 76;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AC54;
	sub_8254EEC8(ctx, base);
	// b 0x8254ac6c
	goto loc_8254AC6C;
loc_8254AC58:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AC60;
	sub_8254EF00(ctx, base);
	// bl 0x8254e4c0
	ctx.lr = 0x8254AC64;
	sub_8254E4C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254AC6C;
	sub_8254EED8(ctx, base);
loc_8254AC6C:
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254ac58
	if (!cr6.eq) goto loc_8254AC58;
	// addi r30,r31,60
	r30.s64 = r31.s64 + 60;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AC84;
	sub_8254EEC8(ctx, base);
	// b 0x8254aca8
	goto loc_8254ACA8;
loc_8254AC88:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AC90;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254ACA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254ACA8;
	sub_8254EED8(ctx, base);
loc_8254ACA8:
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254ac88
	if (!cr6.eq) goto loc_8254AC88;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// bl 0x825555d8
	ctx.lr = 0x8254ACBC;
	sub_825555D8(ctx, base);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// bl 0x8254fd90
	ctx.lr = 0x8254ACC4;
	sub_8254FD90(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// bl 0x8254ab28
	ctx.lr = 0x8254ACD4;
	sub_8254AB28(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254ACD8:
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

__attribute__((alias("__imp__sub_8254ACF0"))) PPC_WEAK_FUNC(sub_8254ACF0);
PPC_FUNC_IMPL(__imp__sub_8254ACF0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82553fe0
	ctx.lr = 0x8254AD0C;
	sub_82553FE0(ctx, base);
	// addi r30,r31,60
	r30.s64 = r31.s64 + 60;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AD18;
	sub_8254EEC8(ctx, base);
	// b 0x8254ad3c
	goto loc_8254AD3C;
loc_8254AD1C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AD24;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254AD34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254AD3C;
	sub_8254EED8(ctx, base);
loc_8254AD3C:
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254ad1c
	if (!cr6.eq) goto loc_8254AD1C;
	// addi r30,r31,76
	r30.s64 = r31.s64 + 76;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AD54;
	sub_8254EEC8(ctx, base);
	// b 0x8254ad6c
	goto loc_8254AD6C;
loc_8254AD58:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AD60;
	sub_8254EF00(ctx, base);
	// bl 0x8254dde8
	ctx.lr = 0x8254AD64;
	sub_8254DDE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254AD6C;
	sub_8254EED8(ctx, base);
loc_8254AD6C:
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254ad58
	if (!cr6.eq) goto loc_8254AD58;
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_8254AD94"))) PPC_WEAK_FUNC(sub_8254AD94);
PPC_FUNC_IMPL(__imp__sub_8254AD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254AD98"))) PPC_WEAK_FUNC(sub_8254AD98);
PPC_FUNC_IMPL(__imp__sub_8254AD98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8254ADA0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ld r11,-3680(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x8254ae38
	if (cr6.eq) goto loc_8254AE38;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8254ae38
	if (cr6.eq) goto loc_8254AE38;
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// stw r28,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r28.u32);
	// beq cr6,0x8254aefc
	if (cr6.eq) goto loc_8254AEFC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x8254aeb8
	if (cr6.eq) goto loc_8254AEB8;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(r11.s32, 17, ctx.xer);
	// bne cr6,0x8254aef4
	if (!cr6.eq) goto loc_8254AEF4;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x8254ece0
	ctx.lr = 0x8254ADEC;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254ae00
	if (cr0.eq) goto loc_8254AE00;
	// bl 0x825570b0
	ctx.lr = 0x8254ADF8;
	sub_825570B0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8254ae04
	goto loc_8254AE04;
loc_8254AE00:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_8254AE04:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254ae44
	if (!cr6.eq) goto loc_8254AE44;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,5956
	ctx.r5.s64 = r11.s64 + 5956;
loc_8254AE14:
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254AE20;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
loc_8254AE2C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8254AE30:
	// bl 0x8254ecb0
	ctx.lr = 0x8254AE34;
	sub_8254ECB0(ctx, base);
loc_8254AE34:
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
loc_8254AE38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254AE3C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_8254AE44:
	// bl 0x82548108
	ctx.lr = 0x8254AE48;
	sub_82548108(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r5,56(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// lwz r7,64(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r6,60(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// bl 0x825574c0
	ctx.lr = 0x8254AE6C;
	sub_825574C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x8254ae88
	if (cr0.eq) goto loc_8254AE88;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,303
	ctx.r4.s64 = 303;
	// addi r5,r11,5916
	ctx.r5.s64 = r11.s64 + 5916;
	// b 0x8254ae30
	goto loc_8254AE30;
loc_8254AE88:
	// bl 0x8254a788
	ctx.lr = 0x8254AE8C;
	sub_8254A788(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254fd90
	ctx.lr = 0x8254AE94;
	sub_8254FD90(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254aeac
	if (cr0.eq) goto loc_8254AEAC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,303
	ctx.r4.s64 = 303;
	// addi r5,r11,5876
	ctx.r5.s64 = r11.s64 + 5876;
	// b 0x8254ae2c
	goto loc_8254AE2C;
loc_8254AEAC:
	// li r11,16
	r11.s64 = 16;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x8254aef4
	goto loc_8254AEF4;
loc_8254AEB8:
	// addi r30,r31,60
	r30.s64 = r31.s64 + 60;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254AEC4;
	sub_8254EEC8(ctx, base);
	// b 0x8254aee8
	goto loc_8254AEE8;
loc_8254AEC8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254AED0;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254AEE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254AEE8;
	sub_8254EED8(ctx, base);
loc_8254AEE8:
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254aec8
	if (!cr6.eq) goto loc_8254AEC8;
loc_8254AEF4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254ae3c
	goto loc_8254AE3C;
loc_8254AEFC:
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x8254ece0
	ctx.lr = 0x8254AF04;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254af18
	if (cr0.eq) goto loc_8254AF18;
	// bl 0x82555a98
	ctx.lr = 0x8254AF10;
	sub_82555A98(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x8254af1c
	goto loc_8254AF1C;
loc_8254AF18:
	// mr r29,r28
	r29.u64 = r28.u64;
loc_8254AF1C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8254af30
	if (!cr6.eq) goto loc_8254AF30;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,5836
	ctx.r5.s64 = r11.s64 + 5836;
	// b 0x8254ae14
	goto loc_8254AE14;
loc_8254AF30:
	// bl 0x82548108
	ctx.lr = 0x8254AF34;
	sub_82548108(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x8254af54
	if (!cr0.eq) goto loc_8254AF54;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,200
	ctx.r4.s64 = 200;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254AF50;
	sub_8254ECB0(ctx, base);
	// b 0x8254ae38
	goto loc_8254AE38;
loc_8254AF54:
	// lwz r11,68(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r7,64(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// clrlwi r8,r11,16
	ctx.r8.u64 = r11.u32 & 0xFFFF;
	// lwz r6,60(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 60);
	// lwz r5,56(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// bl 0x82556a30
	ctx.lr = 0x8254AF74;
	sub_82556A30(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x8254af94
	if (cr0.eq) goto loc_8254AF94;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,5792
	ctx.r5.s64 = r11.s64 + 5792;
	// bl 0x8254b4e8
	ctx.lr = 0x8254AF90;
	sub_8254B4E8(ctx, base);
	// b 0x8254ae34
	goto loc_8254AE34;
loc_8254AF94:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254fd90
	ctx.lr = 0x8254AF9C;
	sub_8254FD90(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x8254afbc
	if (cr0.eq) goto loc_8254AFBC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r5,r11,5748
	ctx.r5.s64 = r11.s64 + 5748;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254AFB8;
	sub_8254ECB0(ctx, base);
	// b 0x8254ae34
	goto loc_8254AE34;
loc_8254AFBC:
	// li r11,15
	r11.s64 = 15;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// b 0x8254ae3c
	goto loc_8254AE3C;
}

__attribute__((alias("__imp__sub_8254AFD0"))) PPC_WEAK_FUNC(sub_8254AFD0);
PPC_FUNC_IMPL(__imp__sub_8254AFD0) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// cmpwi cr6,r11,51
	cr6.compare<int32_t>(r11.s32, 51, ctx.xer);
	// bne cr6,0x8254b018
	if (!cr6.eq) goto loc_8254B018;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,56(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// li r4,302
	ctx.r4.s64 = 302;
	// addi r5,r11,6060
	ctx.r5.s64 = r11.s64 + 6060;
	// bl 0x8254ecb0
	ctx.lr = 0x8254B00C;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x8254b050
	goto loc_8254B050;
loc_8254B018:
	// cmpwi cr6,r11,67
	cr6.compare<int32_t>(r11.s32, 67, ctx.xer);
	// bne cr6,0x8254b030
	if (!cr6.eq) goto loc_8254B030;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,303
	ctx.r4.s64 = 303;
	// addi r5,r11,6036
	ctx.r5.s64 = r11.s64 + 6036;
	// b 0x8254b044
	goto loc_8254B044;
loc_8254B030:
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// bne cr6,0x8254b050
	if (!cr6.eq) goto loc_8254B050;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,409
	ctx.r4.s64 = 409;
	// addi r5,r11,5996
	ctx.r5.s64 = r11.s64 + 5996;
loc_8254B044:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r6,56(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// bl 0x8254ecb0
	ctx.lr = 0x8254B050;
	sub_8254ECB0(ctx, base);
loc_8254B050:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553f58
	ctx.lr = 0x8254B05C;
	sub_82553F58(ctx, base);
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

__attribute__((alias("__imp__sub_8254B074"))) PPC_WEAK_FUNC(sub_8254B074);
PPC_FUNC_IMPL(__imp__sub_8254B074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B078"))) PPC_WEAK_FUNC(sub_8254B078);
PPC_FUNC_IMPL(__imp__sub_8254B078) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8254B080;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 20);
	// cmpwi cr6,r11,51
	cr6.compare<int32_t>(r11.s32, 51, ctx.xer);
	// bne cr6,0x8254b1f4
	if (!cr6.eq) goto loc_8254B1F4;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r31,60
	ctx.r4.s64 = r31.s64 + 60;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82556918
	ctx.lr = 0x8254B0A8;
	sub_82556918(ctx, base);
	// addi r4,r31,92
	ctx.r4.s64 = r31.s64 + 92;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82556868
	ctx.lr = 0x8254B0B4;
	sub_82556868(ctx, base);
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x8254ece0
	ctx.lr = 0x8254B0BC;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r29,0
	r29.s64 = 0;
	// beq 0x8254b10c
	if (cr0.eq) goto loc_8254B10C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r29.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r29.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r29,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, r29.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// sth r29,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, r29.u16);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8254d988
	ctx.lr = 0x8254B104;
	sub_8254D988(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8254b110
	goto loc_8254B110;
loc_8254B10C:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_8254B110:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254b134
	if (!cr6.eq) goto loc_8254B134;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,6160
	ctx.r5.s64 = r11.s64 + 6160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254B12C;
	sub_8254ECB0(ctx, base);
	// stw r29,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r29.u32);
	// b 0x8254b248
	goto loc_8254B248;
loc_8254B134:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8254B13C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254b154
	if (cr0.eq) goto loc_8254B154;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x8254B14C;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254b158
	goto loc_8254B158;
loc_8254B154:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_8254B158:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8254b194
	if (!cr6.eq) goto loc_8254B194;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,6124
	ctx.r5.s64 = r11.s64 + 6124;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254B174;
	sub_8254ECB0(ctx, base);
	// stw r29,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r29.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254B190;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8254b248
	goto loc_8254B248;
loc_8254B194:
	// addi r30,r31,76
	r30.s64 = r31.s64 + 76;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ee50
	ctx.lr = 0x8254B1A0;
	sub_8254EE50(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825567b8
	ctx.lr = 0x8254B1AC;
	sub_825567B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ab28
	ctx.lr = 0x8254B1B4;
	sub_8254AB28(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// bl 0x82548108
	ctx.lr = 0x8254B1C0;
	sub_82548108(ctx, base);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(r11.s32, 13, ctx.xer);
	// beq cr6,0x8254b1dc
	if (cr6.eq) goto loc_8254B1DC;
	// bl 0x82548108
	ctx.lr = 0x8254B1D0;
	sub_82548108(ctx, base);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, ctx.xer);
	// bne cr6,0x8254b1e8
	if (!cr6.eq) goto loc_8254B1E8;
loc_8254B1DC:
	// bl 0x82548108
	ctx.lr = 0x8254B1E0;
	sub_82548108(ctx, base);
	// li r11,14
	r11.s64 = 14;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r11.u32);
loc_8254B1E8:
	// bl 0x82548108
	ctx.lr = 0x8254B1EC;
	sub_82548108(ctx, base);
	// bl 0x8254a4b0
	ctx.lr = 0x8254B1F0;
	sub_8254A4B0(ctx, base);
	// b 0x8254b224
	goto loc_8254B224;
loc_8254B1F4:
	// cmpwi cr6,r11,67
	cr6.compare<int32_t>(r11.s32, 67, ctx.xer);
	// bne cr6,0x8254b208
	if (!cr6.eq) goto loc_8254B208;
	// li r11,4
	r11.s64 = 4;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x8254b224
	goto loc_8254B224;
loc_8254B208:
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// bne cr6,0x8254b224
	if (!cr6.eq) goto loc_8254B224;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,6084
	ctx.r5.s64 = r11.s64 + 6084;
	// bl 0x8254b4e8
	ctx.lr = 0x8254B224;
	sub_8254B4E8(ctx, base);
loc_8254B224:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553f58
	ctx.lr = 0x8254B230;
	sub_82553F58(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x8254b248
	if (!cr6.eq) goto loc_8254B248;
	// bl 0x82548108
	ctx.lr = 0x8254B240;
	sub_82548108(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82548448
	ctx.lr = 0x8254B248;
	sub_82548448(ctx, base);
loc_8254B248:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254B250"))) PPC_WEAK_FUNC(sub_8254B250);
PPC_FUNC_IMPL(__imp__sub_8254B250) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,5556
	r11.s64 = r11.s64 + 5556;
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r5,r10,6192
	ctx.r5.s64 = ctx.r10.s64 + 6192;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r6,56(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// bl 0x8254b4e8
	ctx.lr = 0x8254B28C;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254a788
	ctx.lr = 0x8254B294;
	sub_8254A788(ctx, base);
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254b2b8
	if (cr6.eq) goto loc_8254B2B8;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254B2B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
loc_8254B2B8:
	// stw r30,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r30.u32);
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// bl 0x8254f038
	ctx.lr = 0x8254B2C4;
	sub_8254F038(ctx, base);
	// addi r3,r31,76
	ctx.r3.s64 = r31.s64 + 76;
	// bl 0x8254f038
	ctx.lr = 0x8254B2CC;
	sub_8254F038(ctx, base);
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// bl 0x8254f038
	ctx.lr = 0x8254B2D4;
	sub_8254F038(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// bl 0x8254f038
	ctx.lr = 0x8254B2DC;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553e30
	ctx.lr = 0x8254B2E4;
	sub_82553E30(ctx, base);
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

__attribute__((alias("__imp__sub_8254B2FC"))) PPC_WEAK_FUNC(sub_8254B2FC);
PPC_FUNC_IMPL(__imp__sub_8254B2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B300"))) PPC_WEAK_FUNC(sub_8254B300);
PPC_FUNC_IMPL(__imp__sub_8254B300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254B308;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8254ec68
	ctx.lr = 0x8254B320;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254b340
	if (!cr0.eq) goto loc_8254B340;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,300
	ctx.r4.s64 = 300;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
loc_8254B334:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254B33C;
	sub_8254ECB0(ctx, base);
	// b 0x8254b3d4
	goto loc_8254B3D4;
loc_8254B340:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x8254b358
	if (!cr6.eq) goto loc_8254B358;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,400
	ctx.r4.s64 = 400;
	// addi r5,r11,6212
	ctx.r5.s64 = r11.s64 + 6212;
	// b 0x8254b334
	goto loc_8254B334;
loc_8254B358:
	// addi r31,r30,40
	r31.s64 = r30.s64 + 40;
	// b 0x8254b3b4
	goto loc_8254B3B4;
loc_8254B360:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254B368;
	sub_8254EF00(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x8254e8a0
	ctx.lr = 0x8254B378;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne 0x8254b3c0
	if (!cr0.eq) goto loc_8254B3C0;
	// lwz r29,0(r28)
	r29.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// bl 0x8254ef00
	ctx.lr = 0x8254B38C;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,28(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 28);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254B3A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254B3A8;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254a950
	ctx.lr = 0x8254B3B4;
	sub_8254A950(ctx, base);
loc_8254B3B4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254B3BC;
	sub_8254EEC8(ctx, base);
	// b 0x8254b3c4
	goto loc_8254B3C4;
loc_8254B3C0:
	// bl 0x8254eed8
	ctx.lr = 0x8254B3C4;
	sub_8254EED8(ctx, base);
loc_8254B3C4:
	// lwz r11,48(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254b360
	if (!cr6.eq) goto loc_8254B360;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254B3D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8254B3DC"))) PPC_WEAK_FUNC(sub_8254B3DC);
PPC_FUNC_IMPL(__imp__sub_8254B3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B3E0"))) PPC_WEAK_FUNC(sub_8254B3E0);
PPC_FUNC_IMPL(__imp__sub_8254B3E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254B3E8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8254b404
	if (!cr6.eq) goto loc_8254B404;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254b48c
	goto loc_8254B48C;
loc_8254B404:
	// addi r27,r30,76
	r27.s64 = r30.s64 + 76;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254B410;
	sub_8254EEC8(ctx, base);
	// lwz r11,84(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8254b488
	if (cr6.eq) goto loc_8254B488;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r28,r11,6232
	r28.s64 = r11.s64 + 6232;
loc_8254B424:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254B42C;
	sub_8254EF00(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x8254b474
	if (cr0.eq) goto loc_8254B474;
	// lwz r7,60(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8254b474
	if (cr6.eq) goto loc_8254B474;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// bne cr6,0x8254b474
	if (!cr6.eq) goto loc_8254B474;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254B468;
	sub_8254B4E8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,60(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// bl 0x8254aac8
	ctx.lr = 0x8254B474;
	sub_8254AAC8(ctx, base);
loc_8254B474:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254B47C;
	sub_8254EED8(ctx, base);
	// lwz r11,84(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254b424
	if (!cr6.eq) goto loc_8254B424;
loc_8254B488:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8254B48C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8254B494"))) PPC_WEAK_FUNC(sub_8254B494);
PPC_FUNC_IMPL(__imp__sub_8254B494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B498"))) PPC_WEAK_FUNC(sub_8254B498);
PPC_FUNC_IMPL(__imp__sub_8254B498) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8254b250
	ctx.lr = 0x8254B4B8;
	sub_8254B250(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8254b4c8
	if (cr0.eq) goto loc_8254B4C8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8254B4C8;
	sub_82552C40(ctx, base);
loc_8254B4C8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_8254B4E4"))) PPC_WEAK_FUNC(sub_8254B4E4);
PPC_FUNC_IMPL(__imp__sub_8254B4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B4E8"))) PPC_WEAK_FUNC(sub_8254B4E8);
PPC_FUNC_IMPL(__imp__sub_8254B4E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254B4EC"))) PPC_WEAK_FUNC(sub_8254B4EC);
PPC_FUNC_IMPL(__imp__sub_8254B4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B4F0"))) PPC_WEAK_FUNC(sub_8254B4F0);
PPC_FUNC_IMPL(__imp__sub_8254B4F0) {
	PPC_FUNC_PROLOGUE();
	// lis r4,8342
	ctx.r4.s64 = 546701312;
	// b 0x822e9e30
	sub_822E9E30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8254B4F8"))) PPC_WEAK_FUNC(sub_8254B4F8);
PPC_FUNC_IMPL(__imp__sub_8254B4F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r4,8342
	ctx.r4.s64 = 546701312;
	// b 0x822e97d8
	sub_822E97D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8254B508"))) PPC_WEAK_FUNC(sub_8254B508);
PPC_FUNC_IMPL(__imp__sub_8254B508) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254B50C"))) PPC_WEAK_FUNC(sub_8254B50C);
PPC_FUNC_IMPL(__imp__sub_8254B50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B510"))) PPC_WEAK_FUNC(sub_8254B510);
PPC_FUNC_IMPL(__imp__sub_8254B510) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// extsb r11,r3
	r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x8254b534
	if (cr6.lt) goto loc_8254B534;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x8254b534
	if (cr6.gt) goto loc_8254B534;
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,208
	r11.s64 = r11.s64 + 208;
loc_8254B52C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
loc_8254B534:
	// cmpwi cr6,r11,65
	cr6.compare<int32_t>(r11.s32, 65, ctx.xer);
	// blt cr6,0x8254b550
	if (cr6.lt) goto loc_8254B550;
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(r11.s32, 70, ctx.xer);
	// bgt cr6,0x8254b550
	if (cr6.gt) goto loc_8254B550;
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,201
	r11.s64 = r11.s64 + 201;
	// b 0x8254b52c
	goto loc_8254B52C;
loc_8254B550:
	// cmpwi cr6,r11,97
	cr6.compare<int32_t>(r11.s32, 97, ctx.xer);
	// blt cr6,0x8254b56c
	if (cr6.lt) goto loc_8254B56C;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(r11.s32, 102, ctx.xer);
	// bgt cr6,0x8254b56c
	if (cr6.gt) goto loc_8254B56C;
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,169
	r11.s64 = r11.s64 + 169;
	// b 0x8254b52c
	goto loc_8254B52C;
loc_8254B56C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254B574"))) PPC_WEAK_FUNC(sub_8254B574);
PPC_FUNC_IMPL(__imp__sub_8254B574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B578"))) PPC_WEAK_FUNC(sub_8254B578);
PPC_FUNC_IMPL(__imp__sub_8254B578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8254B580;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	r28.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r28
	r30.u64 = r28.u64;
	// li r29,1
	r29.s64 = 1;
loc_8254B594:
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825c1498
	ctx.lr = 0x8254B5A8;
	sub_825C1498(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254b604
	if (!cr0.eq) goto loc_8254B604;
	// mulli r8,r30,17
	ctx.r8.s64 = r30.s64 * 17;
	// stbx r29,r8,r31
	PPC_STORE_U8(ctx.r8.u32 + r31.u32, r29.u8);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
loc_8254B5BC:
	// addi r11,r1,81
	r11.s64 = ctx.r1.s64 + 81;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// lbz r3,-1(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + -1);
	// bl 0x8254b510
	ctx.lr = 0x8254B5CC;
	sub_8254B510(ctx, base);
	// extsb r11,r3
	r11.s64 = ctx.r3.s8;
	// lbz r3,0(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x8254b510
	ctx.lr = 0x8254B5DC;
	sub_8254B510(ctx, base);
	// srawi r11,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	r11.s64 = ctx.r10.s32 >> 1;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, ctx.xer);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stb r9,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r9.u8);
	// blt cr6,0x8254b5bc
	if (cr6.lt) goto loc_8254B5BC;
	// b 0x8254b644
	goto loc_8254B644;
loc_8254B604:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82425270
	ctx.lr = 0x8254B60C;
	sub_82425270(ctx, base);
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,1245
	cr6.compare<uint32_t>(r11.u32, 1245, ctx.xer);
	// bne cr6,0x8254b638
	if (!cr6.eq) goto loc_8254B638;
	// mulli r11,r30,17
	r11.s64 = r30.s64 * 17;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// stb r29,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r29.u8);
	// bl 0x825a8b10
	ctx.lr = 0x8254B634;
	sub_825A8B10(ctx, base);
	// b 0x8254b644
	goto loc_8254B644;
loc_8254B638:
	// cmplwi cr6,r11,1168
	cr6.compare<uint32_t>(r11.u32, 1168, ctx.xer);
	// mulli r11,r30,17
	r11.s64 = r30.s64 * 17;
	// stbx r28,r11,r31
	PPC_STORE_U8(r11.u32 + r31.u32, r28.u8);
loc_8254B644:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(r30.u32, 4, ctx.xer);
	// blt cr6,0x8254b594
	if (cr6.lt) goto loc_8254B594;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254B65C"))) PPC_WEAK_FUNC(sub_8254B65C);
PPC_FUNC_IMPL(__imp__sub_8254B65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B660"))) PPC_WEAK_FUNC(sub_8254B660);
PPC_FUNC_IMPL(__imp__sub_8254B660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8254B668;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r11,6396
	ctx.r4.s64 = r11.s64 + 6396;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x8254B68C;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stw r27,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r27.u32);
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,6356
	r11.s64 = r11.s64 + 6356;
	// stw r30,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r30.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r26,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r26.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// stb r30,68(r31)
	PPC_STORE_U8(r31.u32 + 68, r30.u8);
	// stb r30,69(r31)
	PPC_STORE_U8(r31.u32 + 69, r30.u8);
	// stw r28,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r28.u32);
	// sth r30,76(r31)
	PPC_STORE_U16(r31.u32 + 76, r30.u16);
	// stw r30,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r30,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r30.u32);
	// bl 0x8254ec68
	ctx.lr = 0x8254B6F8;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254b718
	if (!cr0.eq) goto loc_8254B718;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,400
	ctx.r4.s64 = 400;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254B714;
	sub_8254ECB0(ctx, base);
	// b 0x8254b79c
	goto loc_8254B79C;
loc_8254B718:
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8254B724;
	sub_825B0CE0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r28,r3,1
	r28.s64 = ctx.r3.s64 + 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254B73C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254b784
	if (cr0.eq) goto loc_8254B784;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a96e8
	ctx.lr = 0x8254B754;
	sub_825A96E8(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// bne cr6,0x8254b768
	if (!cr6.eq) goto loc_8254B768;
	// bl 0x82548108
	ctx.lr = 0x8254B760;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8254B764;
	sub_82548580(ctx, base);
	// stw r3,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r3.u32);
loc_8254B768:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,6340
	ctx.r5.s64 = r11.s64 + 6340;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254B780;
	sub_8254B4E8(ctx, base);
	// b 0x8254b79c
	goto loc_8254B79C;
loc_8254B784:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,6296
	ctx.r5.s64 = r11.s64 + 6296;
	// bl 0x8254b4e8
	ctx.lr = 0x8254B798;
	sub_8254B4E8(ctx, base);
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
loc_8254B79C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8254B7A8"))) PPC_WEAK_FUNC(sub_8254B7A8);
PPC_FUNC_IMPL(__imp__sub_8254B7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8254B7B0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,6356
	r11.s64 = r11.s64 + 6356;
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r5,r10,6416
	ctx.r5.s64 = ctx.r10.s64 + 6416;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x8254b4e8
	ctx.lr = 0x8254B7DC;
	sub_8254B4E8(ctx, base);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lis r30,-32156
	r30.s64 = -2107375616;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254b800
	if (cr6.eq) goto loc_8254B800;
	// lwz r11,-21688(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254B7FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r28.u32);
loc_8254B800:
	// addi r29,r31,80
	r29.s64 = r31.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254B80C;
	sub_8254EEC8(ctx, base);
	// b 0x8254b828
	goto loc_8254B828;
loc_8254B810:
	// bl 0x8254ef00
	ctx.lr = 0x8254B814;
	sub_8254EF00(ctx, base);
	// lwz r11,-21688(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254B820;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254B828;
	sub_8254EED8(ctx, base);
loc_8254B828:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254b810
	if (!cr6.eq) goto loc_8254B810;
	// bl 0x8254eff0
	ctx.lr = 0x8254B83C;
	sub_8254EFF0(ctx, base);
	// addi r30,r31,28
	r30.s64 = r31.s64 + 28;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254B848;
	sub_8254EEC8(ctx, base);
	// b 0x8254b85c
	goto loc_8254B85C;
loc_8254B84C:
	// bl 0x8254ef00
	ctx.lr = 0x8254B850;
	sub_8254EF00(ctx, base);
	// stw r28,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r28.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254B85C;
	sub_8254EED8(ctx, base);
loc_8254B85C:
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254b84c
	if (!cr6.eq) goto loc_8254B84C;
	// bl 0x8254eff0
	ctx.lr = 0x8254B870;
	sub_8254EFF0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254f038
	ctx.lr = 0x8254B878;
	sub_8254F038(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f038
	ctx.lr = 0x8254B880;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x8254B888;
	sub_8254EC10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254B890"))) PPC_WEAK_FUNC(sub_8254B890);
PPC_FUNC_IMPL(__imp__sub_8254B890) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82548108
	ctx.lr = 0x8254B8B0;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8254B8B4;
	sub_82548580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254b8d4
	if (cr0.eq) goto loc_8254B8D4;
	// lwz r31,20(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x82548108
	ctx.lr = 0x8254B8C4;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8254B8C8;
	sub_82548580(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8254b300
	ctx.lr = 0x8254B8D4;
	sub_8254B300(ctx, base);
loc_8254B8D4:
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

__attribute__((alias("__imp__sub_8254B8EC"))) PPC_WEAK_FUNC(sub_8254B8EC);
PPC_FUNC_IMPL(__imp__sub_8254B8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B8F0"))) PPC_WEAK_FUNC(sub_8254B8F0);
PPC_FUNC_IMPL(__imp__sub_8254B8F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254B8F8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8254b928
	if (!cr6.eq) goto loc_8254B928;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,600
	ctx.r4.s64 = 600;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254B91C;
	sub_8254ECB0(ctx, base);
loc_8254B91C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254B920:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8254B928:
	// addi r31,r30,80
	r31.s64 = r30.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254B934;
	sub_8254EEC8(ctx, base);
	// b 0x8254b954
	goto loc_8254B954;
loc_8254B938:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254B940;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// beq cr6,0x8254b964
	if (cr6.eq) goto loc_8254B964;
	// bl 0x8254eed8
	ctx.lr = 0x8254B954;
	sub_8254EED8(ctx, base);
loc_8254B954:
	// lwz r11,88(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254b938
	if (!cr6.eq) goto loc_8254B938;
	// b 0x8254b91c
	goto loc_8254B91C;
loc_8254B964:
	// bl 0x8254ef00
	ctx.lr = 0x8254B968;
	sub_8254EF00(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254B978;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,88(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 88);
	// bl 0x8254ef20
	ctx.lr = 0x8254B988;
	sub_8254EF20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,24(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// bl 0x8254aa68
	ctx.lr = 0x8254B994;
	sub_8254AA68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254b9bc
	if (cr0.eq) goto loc_8254B9BC;
	// lwz r11,104(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bge cr6,0x8254b9b0
	if (!cr6.lt) goto loc_8254B9B0;
	// li r11,0
	r11.s64 = 0;
	// b 0x8254b9b8
	goto loc_8254B9B8;
loc_8254B9B0:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, r11.u32);
loc_8254B9B8:
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, r11.u32);
loc_8254B9BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254b920
	goto loc_8254B920;
}

__attribute__((alias("__imp__sub_8254B9C4"))) PPC_WEAK_FUNC(sub_8254B9C4);
PPC_FUNC_IMPL(__imp__sub_8254B9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254B9C8"))) PPC_WEAK_FUNC(sub_8254B9C8);
PPC_FUNC_IMPL(__imp__sub_8254B9C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254B9D0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254b9f8
	if (!cr6.eq) goto loc_8254B9F8;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,600
	ctx.r4.s64 = 600;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254B9F4;
	sub_8254ECB0(ctx, base);
	// b 0x8254ba98
	goto loc_8254BA98;
loc_8254B9F8:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254BA0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x8254ba2c
	if (!cr0.eq) goto loc_8254BA2C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,6524
	ctx.r5.s64 = r11.s64 + 6524;
	// bl 0x8254b4e8
	ctx.lr = 0x8254BA28;
	sub_8254B4E8(ctx, base);
	// b 0x8254ba98
	goto loc_8254BA98;
loc_8254BA2C:
	// stw r30,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r30.u32);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8254BA38;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254ba50
	if (cr0.eq) goto loc_8254BA50;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82552c18
	ctx.lr = 0x8254BA48;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254ba54
	goto loc_8254BA54;
loc_8254BA50:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8254BA54:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8254ba6c
	if (cr6.eq) goto loc_8254BA6C;
	// addi r3,r29,80
	ctx.r3.s64 = r29.s64 + 80;
	// bl 0x8254ee50
	ctx.lr = 0x8254BA64;
	sub_8254EE50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254ba9c
	goto loc_8254BA9C;
loc_8254BA6C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,6440
	ctx.r5.s64 = r11.s64 + 6440;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8254BA84;
	sub_8254B4E8(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254BA98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254BA98:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254BA9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254BAA4"))) PPC_WEAK_FUNC(sub_8254BAA4);
PPC_FUNC_IMPL(__imp__sub_8254BAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254BAA8"))) PPC_WEAK_FUNC(sub_8254BAA8);
PPC_FUNC_IMPL(__imp__sub_8254BAA8) {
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
	ctx.lr = 0x8254BAB0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,92(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bgt cr6,0x8254bae8
	if (cr6.gt) goto loc_8254BAE8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// li r4,403
	ctx.r4.s64 = 403;
	// addi r5,r11,6584
	ctx.r5.s64 = r11.s64 + 6584;
	// bl 0x8254ecb0
	ctx.lr = 0x8254BAD8;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// b 0x8254bc08
	goto loc_8254BC08;
loc_8254BAE8:
	// lwz r11,48(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// li r27,1
	r27.s64 = 1;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254bb04
	if (cr6.eq) goto loc_8254BB04;
	// lwz r29,60(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// b 0x8254bb20
	goto loc_8254BB20;
loc_8254BB04:
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254bb18
	if (cr6.eq) goto loc_8254BB18;
	// lwz r11,60(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// b 0x8254bb1c
	goto loc_8254BB1C;
loc_8254BB18:
	// li r11,0
	r11.s64 = 0;
loc_8254BB1C:
	// mr r29,r11
	r29.u64 = r11.u64;
loc_8254BB20:
	// addi r31,r30,80
	r31.s64 = r30.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254BB2C;
	sub_8254EEC8(ctx, base);
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254bb88
	if (!cr6.eq) goto loc_8254BB88;
	// lwz r11,48(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254bb88
	if (!cr6.eq) goto loc_8254BB88;
	// lwz r11,92(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254bbe8
	if (!cr6.gt) goto loc_8254BBE8;
	// b 0x8254bbdc
	goto loc_8254BBDC;
loc_8254BB54:
	// clrlwi r11,r27,16
	r11.u64 = r27.u32 & 0xFFFF;
	// lhz r10,76(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 76);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r27,r9,16
	r27.u64 = ctx.r9.u32 & 0xFFFF;
	// bge cr6,0x8254bbc8
	if (!cr6.lt) goto loc_8254BBC8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254BB74;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// beq cr6,0x8254bb98
	if (cr6.eq) goto loc_8254BB98;
	// bl 0x8254eed8
	ctx.lr = 0x8254BB88;
	sub_8254EED8(ctx, base);
loc_8254BB88:
	// lwz r11,88(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254bb54
	if (!cr6.eq) goto loc_8254BB54;
	// b 0x8254bbc8
	goto loc_8254BBC8;
loc_8254BB98:
	// lwz r11,88(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 88);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254bbb0
	if (cr6.eq) goto loc_8254BBB0;
	// bl 0x8254eed8
	ctx.lr = 0x8254BBAC;
	sub_8254EED8(ctx, base);
	// b 0x8254bbb4
	goto loc_8254BBB4;
loc_8254BBB0:
	// bl 0x8254eec8
	ctx.lr = 0x8254BBB4;
	sub_8254EEC8(ctx, base);
loc_8254BBB4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254BBBC;
	sub_8254EF00(ctx, base);
	// lwz r28,0(r3)
	r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x8254bbe8
	if (!cr6.eq) goto loc_8254BBE8;
loc_8254BBC8:
	// lwz r11,92(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254bbe8
	if (!cr6.gt) goto loc_8254BBE8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254BBDC;
	sub_8254EEC8(ctx, base);
loc_8254BBDC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254BBE4;
	sub_8254EF00(ctx, base);
	// lwz r28,0(r3)
	r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_8254BBE8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,6556
	ctx.r5.s64 = r11.s64 + 6556;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254BC04;
	sub_8254B4E8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_8254BC08:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8254BC10"))) PPC_WEAK_FUNC(sub_8254BC10);
PPC_FUNC_IMPL(__imp__sub_8254BC10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254bc58
	if (!cr6.eq) goto loc_8254BC58;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254bc58
	if (cr6.eq) goto loc_8254BC58;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8254aa68
	ctx.lr = 0x8254BC44;
	sub_8254AA68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254bc58
	if (cr0.eq) goto loc_8254BC58;
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x8254e048
	ctx.lr = 0x8254BC54;
	sub_8254E048(ctx, base);
	// stw r3,64(r31)
	PPC_STORE_U32(r31.u32 + 64, ctx.r3.u32);
loc_8254BC58:
	// bl 0x82548108
	ctx.lr = 0x8254BC5C;
	sub_82548108(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82548528
	ctx.lr = 0x8254BC64;
	sub_82548528(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254bc78
	if (!cr0.eq) goto loc_8254BC78;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254bc98
	if (!cr6.gt) goto loc_8254BC98;
loc_8254BC78:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254bc98
	if (!cr6.eq) goto loc_8254BC98;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254bc98
	if (!cr6.eq) goto loc_8254BC98;
	// li r11,18
	r11.s64 = 18;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_8254BC98:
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

__attribute__((alias("__imp__sub_8254BCB0"))) PPC_WEAK_FUNC(sub_8254BCB0);
PPC_FUNC_IMPL(__imp__sub_8254BCB0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254BCB8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254bdb0
	if (cr6.eq) goto loc_8254BDB0;
	// lwz r11,16(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, ctx.xer);
	// beq cr6,0x8254bda8
	if (cr6.eq) goto loc_8254BDA8;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, ctx.xer);
	// beq cr6,0x8254bd40
	if (cr6.eq) goto loc_8254BD40;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(r11.s32, 22, ctx.xer);
	// beq cr6,0x8254bd04
	if (cr6.eq) goto loc_8254BD04;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,72(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,6664
	ctx.r5.s64 = r11.s64 + 6664;
	// bl 0x8254b4e8
	ctx.lr = 0x8254BD00;
	sub_8254B4E8(ctx, base);
	// b 0x8254bda8
	goto loc_8254BDA8;
loc_8254BD04:
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// li r4,404
	ctx.r4.s64 = 404;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bne cr6,0x8254bd34
	if (!cr6.eq) goto loc_8254BD34;
	// bl 0x8254ecb0
	ctx.lr = 0x8254BD24;
	sub_8254ECB0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,22
	r11.s64 = 22;
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// b 0x8254bda4
	goto loc_8254BDA4;
loc_8254BD34:
	// bl 0x8254ecb0
	ctx.lr = 0x8254BD38;
	sub_8254ECB0(ctx, base);
	// li r11,23
	r11.s64 = 23;
	// b 0x8254bda4
	goto loc_8254BDA4;
loc_8254BD40:
	// bl 0x82552540
	ctx.lr = 0x8254BD44;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825527b0
	ctx.lr = 0x8254BD4C;
	sub_825527B0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x8254bda0
	if (!cr6.eq) goto loc_8254BDA0;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwz r30,116(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 116);
	// ld r29,80(r11)
	r29.u64 = PPC_LOAD_U64(r11.u32 + 80);
	// lwz r28,72(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 72);
	// lwz r27,64(r11)
	r27.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// bl 0x82552540
	ctx.lr = 0x8254BD6C;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// bl 0x825526d0
	ctx.lr = 0x8254BD84;
	sub_825526D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254bda0
	if (!cr0.eq) goto loc_8254BDA0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,6632
	ctx.r5.s64 = r11.s64 + 6632;
	// bl 0x8254b4e8
	ctx.lr = 0x8254BDA0;
	sub_8254B4E8(ctx, base);
loc_8254BDA0:
	// li r11,20
	r11.s64 = 20;
loc_8254BDA4:
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_8254BDA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254bdcc
	goto loc_8254BDCC;
loc_8254BDB0:
	// li r11,1
	r11.s64 = 1;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// li r4,403
	ctx.r4.s64 = 403;
	// addi r5,r10,6608
	ctx.r5.s64 = ctx.r10.s64 + 6608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254BDCC;
	sub_8254ECB0(ctx, base);
loc_8254BDCC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8254BDD4"))) PPC_WEAK_FUNC(sub_8254BDD4);
PPC_FUNC_IMPL(__imp__sub_8254BDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254BDD8"))) PPC_WEAK_FUNC(sub_8254BDD8);
PPC_FUNC_IMPL(__imp__sub_8254BDD8) {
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
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254be00
	if (cr6.eq) goto loc_8254BE00;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8254dba8
	ctx.lr = 0x8254BE00;
	sub_8254DBA8(ctx, base);
loc_8254BE00:
	// li r11,2
	r11.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8254BE20"))) PPC_WEAK_FUNC(sub_8254BE20);
PPC_FUNC_IMPL(__imp__sub_8254BE20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254be54
	if (cr6.eq) goto loc_8254BE54;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x8254be54
	if (!cr6.eq) goto loc_8254BE54;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254be68
	if (!cr6.eq) goto loc_8254BE68;
loc_8254BE54:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254aa68
	ctx.lr = 0x8254BE60;
	sub_8254AA68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254be7c
	if (cr0.eq) goto loc_8254BE7C;
loc_8254BE68:
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x8254e048
	ctx.lr = 0x8254BE70;
	sub_8254E048(ctx, base);
	// stw r3,64(r31)
	PPC_STORE_U32(r31.u32 + 64, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254be80
	goto loc_8254BE80;
loc_8254BE7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254BE80:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8254BE94"))) PPC_WEAK_FUNC(sub_8254BE94);
PPC_FUNC_IMPL(__imp__sub_8254BE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254BE98"))) PPC_WEAK_FUNC(sub_8254BE98);
PPC_FUNC_IMPL(__imp__sub_8254BE98) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x8254bed4
	if (cr6.eq) goto loc_8254BED4;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// blt cr6,0x8254bed4
	if (cr6.lt) goto loc_8254BED4;
loc_8254BEC8:
	// li r11,18
	r11.s64 = 18;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254bf38
	goto loc_8254BF38;
loc_8254BED4:
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254BEE0;
	sub_8254EEC8(ctx, base);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8254bf10
	if (cr6.eq) goto loc_8254BF10;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254bf10
	if (cr6.eq) goto loc_8254BF10;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r30,60(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// bl 0x8254ef00
	ctx.lr = 0x8254BF04;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x8254bec8
	if (!cr6.eq) goto loc_8254BEC8;
loc_8254BF10:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r8,92(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r7,56(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// addi r5,r11,6704
	ctx.r5.s64 = r11.s64 + 6704;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254BF30;
	sub_8254B4E8(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// li r3,405
	ctx.r3.s64 = 405;
loc_8254BF38:
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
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

__attribute__((alias("__imp__sub_8254BF54"))) PPC_WEAK_FUNC(sub_8254BF54);
PPC_FUNC_IMPL(__imp__sub_8254BF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254BF58"))) PPC_WEAK_FUNC(sub_8254BF58);
PPC_FUNC_IMPL(__imp__sub_8254BF58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254BF60;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x8254c108
	if (cr6.eq) goto loc_8254C108;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c108
	if (cr6.eq) goto loc_8254C108;
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254c108
	if (cr6.eq) goto loc_8254C108;
	// lhz r10,216(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 216);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x8254c108
	if (cr0.eq) goto loc_8254C108;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// li r29,0
	r29.s64 = 0;
	// lwz r30,56(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bne cr6,0x8254bfec
	if (!cr6.eq) goto loc_8254BFEC;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// ble cr6,0x8254bfec
	if (!cr6.gt) goto loc_8254BFEC;
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// lwz r9,76(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x8254bfec
	if (!cr6.gt) goto loc_8254BFEC;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r8,64(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r7,72(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// addi r5,r10,6856
	ctx.r5.s64 = ctx.r10.s64 + 6856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254BFE8;
	sub_8254B4E8(ctx, base);
	// li r29,1
	r29.s64 = 1;
loc_8254BFEC:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x8254c010
	if (cr6.eq) goto loc_8254C010;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, ctx.xer);
	// beq cr6,0x8254c010
	if (cr6.eq) goto loc_8254C010;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, ctx.xer);
	// beq cr6,0x8254c010
	if (cr6.eq) goto loc_8254C010;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(r11.s32, 21, ctx.xer);
	// bne cr6,0x8254c0f0
	if (!cr6.eq) goto loc_8254C0F0;
loc_8254C010:
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bgt cr6,0x8254c028
	if (cr6.gt) goto loc_8254C028;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, ctx.xer);
	// bne cr6,0x8254c0f0
	if (!cr6.eq) goto loc_8254C0F0;
loc_8254C028:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8254c0f0
	if (cr6.eq) goto loc_8254C0F0;
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c0f0
	if (cr6.eq) goto loc_8254C0F0;
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// ble cr6,0x8254c0f0
	if (!cr6.gt) goto loc_8254C0F0;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c05c
	if (cr6.eq) goto loc_8254C05C;
	// lwz r6,64(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// b 0x8254c060
	goto loc_8254C060;
loc_8254C05C:
	// li r6,0
	ctx.r6.s64 = 0;
loc_8254C060:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,6
	ctx.r3.s64 = 6;
	// addi r5,r11,6812
	ctx.r5.s64 = r11.s64 + 6812;
	// bl 0x8254b4e8
	ctx.lr = 0x8254C074;
	sub_8254B4E8(ctx, base);
	// lwz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254b3e0
	ctx.lr = 0x8254C080;
	sub_8254B3E0(ctx, base);
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254c0e0
	if (cr6.eq) goto loc_8254C0E0;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,60(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// lwz r11,8(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254C0A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254c0e0
	if (cr0.eq) goto loc_8254C0E0;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c0c0
	if (cr6.eq) goto loc_8254C0C0;
	// lwz r8,64(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// b 0x8254c0c4
	goto loc_8254C0C4;
loc_8254C0C0:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8254C0C4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r7,72(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r5,r11,6752
	ctx.r5.s64 = r11.s64 + 6752;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254C0E0;
	sub_8254B4E8(ctx, base);
loc_8254C0E0:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x8254c0f0
	if (!cr6.eq) goto loc_8254C0F0;
	// li r29,1
	r29.s64 = 1;
loc_8254C0F0:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x8254c100
	if (cr6.eq) goto loc_8254C100;
	// li r11,23
	r11.s64 = 23;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_8254C100:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x8254c10c
	goto loc_8254C10C;
loc_8254C108:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C10C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254C114"))) PPC_WEAK_FUNC(sub_8254C114);
PPC_FUNC_IMPL(__imp__sub_8254C114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C118"))) PPC_WEAK_FUNC(sub_8254C118);
PPC_FUNC_IMPL(__imp__sub_8254C118) {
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
	ctx.lr = 0x8254C120;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r28,0
	r28.s64 = 0;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x8254c160
	if (!cr6.eq) goto loc_8254C160;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,6
	ctx.r3.s64 = 6;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,6980
	ctx.r5.s64 = r11.s64 + 6980;
	// bl 0x8254b4e8
	ctx.lr = 0x8254C154;
	sub_8254B4E8(ctx, base);
loc_8254C154:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C158:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_8254C160:
	// addi r29,r31,80
	r29.s64 = r31.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254C16C;
	sub_8254EEC8(ctx, base);
	// b 0x8254c1c4
	goto loc_8254C1C4;
loc_8254C170:
	// clrlwi r11,r28,16
	r11.u64 = r28.u32 & 0xFFFF;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r28,r9,16
	r28.u64 = ctx.r9.u32 & 0xFFFF;
	// bge cr6,0x8254c154
	if (!cr6.lt) goto loc_8254C154;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c19c
	if (cr6.eq) goto loc_8254C19C;
	// lwz r11,60(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// b 0x8254c1a0
	goto loc_8254C1A0;
loc_8254C19C:
	// li r11,0
	r11.s64 = 0;
loc_8254C1A0:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x8254c1d4
	if (cr6.eq) goto loc_8254C1D4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C1B0;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x8254c1ec
	if (cr6.eq) goto loc_8254C1EC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254C1C4;
	sub_8254EED8(ctx, base);
loc_8254C1C4:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254c170
	if (!cr6.eq) goto loc_8254C170;
	// b 0x8254c154
	goto loc_8254C154;
loc_8254C1D4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,6
	ctx.r3.s64 = 6;
	// addi r5,r11,6952
	ctx.r5.s64 = r11.s64 + 6952;
	// bl 0x8254b4e8
	ctx.lr = 0x8254C1E8;
	sub_8254B4E8(ctx, base);
	// b 0x8254c154
	goto loc_8254C154;
loc_8254C1EC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254b8f0
	ctx.lr = 0x8254C1F8;
	sub_8254B8F0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lwz r8,72(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// addi r5,r11,6916
	ctx.r5.s64 = r11.s64 + 6916;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,6
	ctx.r3.s64 = 6;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254C218;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254c158
	goto loc_8254C158;
}

__attribute__((alias("__imp__sub_8254C220"))) PPC_WEAK_FUNC(sub_8254C220);
PPC_FUNC_IMPL(__imp__sub_8254C220) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254c244
	if (!cr6.eq) goto loc_8254C244;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r6,20(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// li r4,407
	ctx.r4.s64 = 407;
	// addi r5,r10,7028
	ctx.r5.s64 = ctx.r10.s64 + 7028;
	// b 0x8254ecb0
	sub_8254ECB0(ctx, base);
	return;
loc_8254C244:
	// stw r4,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r4.u32);
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// beq cr6,0x8254c270
	if (cr6.eq) goto loc_8254C270;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, ctx.xer);
	// beq cr6,0x8254c268
	if (cr6.eq) goto loc_8254C268;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,407
	ctx.r3.s64 = 407;
	// stw r10,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r10.u32);
	// blr 
	return;
loc_8254C268:
	// addi r10,r11,128
	ctx.r10.s64 = r11.s64 + 128;
	// b 0x8254c274
	goto loc_8254C274;
loc_8254C270:
	// addi r10,r11,32
	ctx.r10.s64 = r11.s64 + 32;
loc_8254C274:
	// stw r10,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r10.u32);
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 88);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,88(r11)
	PPC_STORE_U16(r11.u32 + 88, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254C294"))) PPC_WEAK_FUNC(sub_8254C294);
PPC_FUNC_IMPL(__imp__sub_8254C294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C298"))) PPC_WEAK_FUNC(sub_8254C298);
PPC_FUNC_IMPL(__imp__sub_8254C298) {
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
	ctx.lr = 0x8254C2A0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8254c2d0
	if (!cr6.eq) goto loc_8254C2D0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254C2C4;
	sub_8254ECB0(ctx, base);
loc_8254C2C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C2C8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8254C2D0:
	// addi r31,r30,28
	r31.s64 = r30.s64 + 28;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254C2DC;
	sub_8254EEC8(ctx, base);
	// b 0x8254c2f8
	goto loc_8254C2F8;
loc_8254C2E0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C2E8;
	sub_8254EF00(ctx, base);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(r29.u32, ctx.r3.u32, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq cr6,0x8254c308
	if (cr6.eq) goto loc_8254C308;
	// bl 0x8254eed8
	ctx.lr = 0x8254C2F8;
	sub_8254EED8(ctx, base);
loc_8254C2F8:
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254c2e0
	if (!cr6.eq) goto loc_8254C2E0;
	// b 0x8254c2c4
	goto loc_8254C2C4;
loc_8254C308:
	// bl 0x8254ef00
	ctx.lr = 0x8254C30C;
	sub_8254EF00(ctx, base);
	// b 0x8254c2c8
	goto loc_8254C2C8;
}

__attribute__((alias("__imp__sub_8254C310"))) PPC_WEAK_FUNC(sub_8254C310);
PPC_FUNC_IMPL(__imp__sub_8254C310) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254c348
	if (!cr6.eq) goto loc_8254C348;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254C344;
	sub_8254ECB0(ctx, base);
	// b 0x8254c3f8
	goto loc_8254C3F8;
loc_8254C348:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254c298
	ctx.lr = 0x8254C350;
	sub_8254C298(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254c374
	if (cr0.eq) goto loc_8254C374;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,501
	ctx.r4.s64 = 501;
	// addi r5,r11,7232
	ctx.r5.s64 = r11.s64 + 7232;
loc_8254C364:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r6,4(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x8254ecb0
	ctx.lr = 0x8254C370;
	sub_8254ECB0(ctx, base);
	// b 0x8254c3f8
	goto loc_8254C3F8;
loc_8254C374:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8254C37C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254c394
	if (cr0.eq) goto loc_8254C394;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x8254C38C;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254c398
	goto loc_8254C398;
loc_8254C394:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8254C398:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8254c3b8
	if (!cr6.eq) goto loc_8254C3B8;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,7136
	ctx.r5.s64 = ctx.r10.s64 + 7136;
	// b 0x8254c364
	goto loc_8254C364;
loc_8254C3B8:
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// bl 0x8254ee50
	ctx.lr = 0x8254C3C0;
	sub_8254EE50(ctx, base);
	// stw r31,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r31.u32);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8254c3f4
	if (cr6.eq) goto loc_8254C3F4;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x8254c3f4
	if (cr6.eq) goto loc_8254C3F4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r10,18
	ctx.r10.s64 = 18;
	// addi r5,r11,7064
	ctx.r5.s64 = r11.s64 + 7064;
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x8254C3F4;
	sub_8254B4E8(ctx, base);
loc_8254C3F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C3F8:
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

__attribute__((alias("__imp__sub_8254C410"))) PPC_WEAK_FUNC(sub_8254C410);
PPC_FUNC_IMPL(__imp__sub_8254C410) {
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
	ctx.lr = 0x8254C418;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254c444
	if (!cr6.eq) goto loc_8254C444;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,7244
	ctx.r5.s64 = r11.s64 + 7244;
	// li r4,500
	ctx.r4.s64 = 500;
	// bl 0x8254ecb0
	ctx.lr = 0x8254C440;
	sub_8254ECB0(ctx, base);
	// b 0x8254c4e4
	goto loc_8254C4E4;
loc_8254C444:
	// addi r29,r31,28
	r29.s64 = r31.s64 + 28;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254C450;
	sub_8254EEC8(ctx, base);
	// b 0x8254c46c
	goto loc_8254C46C;
loc_8254C454:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C45C;
	sub_8254EF00(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8254c47c
	if (cr6.eq) goto loc_8254C47C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254C46C;
	sub_8254EED8(ctx, base);
loc_8254C46C:
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254c454
	if (!cr6.eq) goto loc_8254C454;
	// b 0x8254c4e0
	goto loc_8254C4E0;
loc_8254C47C:
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8254c4ac
	if (cr6.eq) goto loc_8254C4AC;
	// lwz r11,104(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 104);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bge cr6,0x8254c4a0
	if (!cr6.lt) goto loc_8254C4A0;
	// mr r11,r30
	r11.u64 = r30.u64;
	// b 0x8254c4a8
	goto loc_8254C4A8;
loc_8254C4A0:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 104, r11.u32);
loc_8254C4A8:
	// stw r11,104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 104, r11.u32);
loc_8254C4AC:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ef20
	ctx.lr = 0x8254C4BC;
	sub_8254EF20(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bgt cr6,0x8254c4e0
	if (cr6.gt) goto loc_8254C4E0;
	// li r11,1
	r11.s64 = 1;
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
loc_8254C4E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C4E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254C4EC"))) PPC_WEAK_FUNC(sub_8254C4EC);
PPC_FUNC_IMPL(__imp__sub_8254C4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C4F0"))) PPC_WEAK_FUNC(sub_8254C4F0);
PPC_FUNC_IMPL(__imp__sub_8254C4F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8254C4F8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x8254c528
	if (!cr6.eq) goto loc_8254C528;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,7260
	ctx.r5.s64 = r11.s64 + 7260;
	// li r4,400
	ctx.r4.s64 = 400;
	// bl 0x8254ecb0
	ctx.lr = 0x8254C520;
	sub_8254ECB0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254c57c
	goto loc_8254C57C;
loc_8254C528:
	// addi r31,r30,28
	r31.s64 = r30.s64 + 28;
	// li r29,1
	r29.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254C538;
	sub_8254EEC8(ctx, base);
	// b 0x8254c56c
	goto loc_8254C56C;
loc_8254C53C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C544;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254C558;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254c564
	if (!cr0.eq) goto loc_8254C564;
	// li r29,0
	r29.s64 = 0;
loc_8254C564:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254C56C;
	sub_8254EED8(ctx, base);
loc_8254C56C:
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254c53c
	if (!cr6.eq) goto loc_8254C53C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_8254C57C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254C584"))) PPC_WEAK_FUNC(sub_8254C584);
PPC_FUNC_IMPL(__imp__sub_8254C584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C588"))) PPC_WEAK_FUNC(sub_8254C588);
PPC_FUNC_IMPL(__imp__sub_8254C588) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89ec
	ctx.lr = 0x8254C590;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r31,r30,28
	r31.s64 = r30.s64 + 28;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// li r25,1
	r25.s64 = 1;
	// bl 0x8254eec8
	ctx.lr = 0x8254C5B8;
	sub_8254EEC8(ctx, base);
	// b 0x8254c5f8
	goto loc_8254C5F8;
loc_8254C5BC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C5C4;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254C5E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254c5f0
	if (!cr0.eq) goto loc_8254C5F0;
	// li r25,0
	r25.s64 = 0;
loc_8254C5F0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254C5F8;
	sub_8254EED8(ctx, base);
loc_8254C5F8:
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254c5bc
	if (!cr6.eq) goto loc_8254C5BC;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8254C610"))) PPC_WEAK_FUNC(sub_8254C610);
PPC_FUNC_IMPL(__imp__sub_8254C610) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89f8
	ctx.lr = 0x8254C618;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lfs f13,28(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,1788(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 1788);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8254c648
	if (!cr6.lt) goto loc_8254C648;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,28(r28)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + 28, temp.u32);
loc_8254C648:
	// lwz r30,8(r4)
	r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82547f10
	ctx.lr = 0x8254C658;
	sub_82547F10(ctx, base);
	// lwz r11,44(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 44);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c670
	if (cr6.eq) goto loc_8254C670;
	// lfs f31,100(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 100);
	f31.f64 = double(temp.f32);
	// b 0x8254c674
	goto loc_8254C674;
loc_8254C670:
	// lfs f31,96(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 96);
	f31.f64 = double(temp.f32);
loc_8254C674:
	// li r11,3
	r11.s64 = 3;
	// stw r11,84(r30)
	PPC_STORE_U32(r30.u32 + 84, r11.u32);
	// lbz r11,24(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254c6dc
	if (cr0.eq) goto loc_8254C6DC;
	// lfs f0,28(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 28);
	f0.f64 = double(temp.f32);
	// lfs f13,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x8254c6dc
	if (cr6.gt) goto loc_8254C6DC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lfs f0,7280(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7280);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x8254c6dc
	if (!cr6.gt) goto loc_8254C6DC;
	// li r11,1
	r11.s64 = 1;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r11,84(r30)
	PPC_STORE_U32(r30.u32 + 84, r11.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254C6C0;
	sub_825A8C70(ctx, base);
	// lfs f0,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x8254c6dc
	if (cr6.gt) goto loc_8254C6DC;
	// li r11,2
	r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,84(r30)
	PPC_STORE_U32(r30.u32 + 84, r11.u32);
	// b 0x8254c6e0
	goto loc_8254C6E0;
loc_8254C6DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C6E0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254C6EC"))) PPC_WEAK_FUNC(sub_8254C6EC);
PPC_FUNC_IMPL(__imp__sub_8254C6EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C6F0"))) PPC_WEAK_FUNC(sub_8254C6F0);
PPC_FUNC_IMPL(__imp__sub_8254C6F0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8254C6F8;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c71c
	if (cr6.eq) goto loc_8254C71C;
	// lhz r27,94(r11)
	r27.u64 = PPC_LOAD_U16(r11.u32 + 94);
	// b 0x8254c720
	goto loc_8254C720;
loc_8254C71C:
	// lhz r27,100(r30)
	r27.u64 = PPC_LOAD_U16(r30.u32 + 100);
loc_8254C720:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c730
	if (cr6.eq) goto loc_8254C730;
	// lfs f31,96(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 96);
	f31.f64 = double(temp.f32);
	// b 0x8254c734
	goto loc_8254C734;
loc_8254C730:
	// lfs f31,104(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 104);
	f31.f64 = double(temp.f32);
loc_8254C734:
	// lwz r29,8(r4)
	r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82547f10
	ctx.lr = 0x8254C744;
	sub_82547F10(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// stw r11,84(r29)
	PPC_STORE_U32(r29.u32 + 84, r11.u32);
	// beq 0x8254c814
	if (cr0.eq) goto loc_8254C814;
	// lbz r11,8(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254c814
	if (cr0.eq) goto loc_8254C814;
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c774
	if (cr6.eq) goto loc_8254C774;
	// lwz r7,64(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// b 0x8254c778
	goto loc_8254C778;
loc_8254C774:
	// li r7,0
	ctx.r7.s64 = 0;
loc_8254C778:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// li r3,7
	ctx.r3.s64 = 7;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,7284
	ctx.r5.s64 = r11.s64 + 7284;
	// bl 0x8254b4e8
	ctx.lr = 0x8254C790;
	sub_8254B4E8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,84(r29)
	PPC_STORE_U32(r29.u32 + 84, r11.u32);
	// lfs f0,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r11,16(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 16);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x8254c814
	if (cr6.lt) goto loc_8254C814;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254C7E8;
	sub_825A8C70(ctx, base);
	// lfs f0,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x8254c814
	if (cr6.lt) goto loc_8254C814;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// clrlwi r10,r27,16
	ctx.r10.u64 = r27.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8254c814
	if (cr6.lt) goto loc_8254C814;
	// li r11,2
	r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,84(r29)
	PPC_STORE_U32(r29.u32 + 84, r11.u32);
	// b 0x8254c818
	goto loc_8254C818;
loc_8254C814:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C818:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8254C824"))) PPC_WEAK_FUNC(sub_8254C824);
PPC_FUNC_IMPL(__imp__sub_8254C824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C828"))) PPC_WEAK_FUNC(sub_8254C828);
PPC_FUNC_IMPL(__imp__sub_8254C828) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8254C830;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,8(r4)
	r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82547f10
	ctx.lr = 0x8254C84C;
	sub_82547F10(ctx, base);
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254c864
	if (cr6.eq) goto loc_8254C864;
	// lhz r30,94(r11)
	r30.u64 = PPC_LOAD_U16(r11.u32 + 94);
	// b 0x8254c868
	goto loc_8254C868;
loc_8254C864:
	// lhz r30,96(r30)
	r30.u64 = PPC_LOAD_U16(r30.u32 + 96);
loc_8254C868:
	// li r11,3
	r11.s64 = 3;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// stw r11,84(r29)
	PPC_STORE_U32(r29.u32 + 84, r11.u32);
	// beq cr6,0x8254c8cc
	if (cr6.eq) goto loc_8254C8CC;
	// lbz r11,8(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254c8cc
	if (cr0.eq) goto loc_8254C8CC;
	// li r11,1
	r11.s64 = 1;
	// stw r11,84(r29)
	PPC_STORE_U32(r29.u32 + 84, r11.u32);
	// lwz r11,16(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 16);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// ble cr6,0x8254c8cc
	if (!cr6.gt) goto loc_8254C8CC;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254C8AC;
	sub_825A8C70(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// clrlwi r11,r30,16
	r11.u64 = r30.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// blt cr6,0x8254c8cc
	if (cr6.lt) goto loc_8254C8CC;
	// li r11,2
	r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,84(r29)
	PPC_STORE_U32(r29.u32 + 84, r11.u32);
	// b 0x8254c8d0
	goto loc_8254C8D0;
loc_8254C8CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254C8D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254C8D8"))) PPC_WEAK_FUNC(sub_8254C8D8);
PPC_FUNC_IMPL(__imp__sub_8254C8D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254C8E0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r27,0
	r27.s64 = 0;
	// lbz r11,68(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254c978
	if (cr0.eq) goto loc_8254C978;
	// addi r28,r31,80
	r28.s64 = r31.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254C904;
	sub_8254EEC8(ctx, base);
	// b 0x8254c96c
	goto loc_8254C96C;
loc_8254C908:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C910;
	sub_8254EF00(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x8254aa68
	ctx.lr = 0x8254C920;
	sub_8254AA68(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x8254c964
	if (cr0.eq) goto loc_8254C964;
	// addi r30,r29,40
	r30.s64 = r29.s64 + 40;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254C934;
	sub_8254EEC8(ctx, base);
	// b 0x8254c958
	goto loc_8254C958;
loc_8254C938:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C940;
	sub_8254EF00(ctx, base);
	// std r27,208(r3)
	PPC_STORE_U64(ctx.r3.u32 + 208, r27.u64);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254C94C;
	sub_8254EF00(ctx, base);
	// std r27,112(r3)
	PPC_STORE_U64(ctx.r3.u32 + 112, r27.u64);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254C958;
	sub_8254EED8(ctx, base);
loc_8254C958:
	// lwz r11,48(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254c938
	if (!cr6.eq) goto loc_8254C938;
loc_8254C964:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254C96C;
	sub_8254EED8(ctx, base);
loc_8254C96C:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254c908
	if (!cr6.eq) goto loc_8254C908;
loc_8254C978:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,7324
	ctx.r5.s64 = r11.s64 + 7324;
	// bl 0x8254b4e8
	ctx.lr = 0x8254C990;
	sub_8254B4E8(ctx, base);
	// stb r27,68(r31)
	PPC_STORE_U8(r31.u32 + 68, r27.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8254C99C"))) PPC_WEAK_FUNC(sub_8254C99C);
PPC_FUNC_IMPL(__imp__sub_8254C99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C9A0"))) PPC_WEAK_FUNC(sub_8254C9A0);
PPC_FUNC_IMPL(__imp__sub_8254C9A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8254b7a8
	ctx.lr = 0x8254C9C0;
	sub_8254B7A8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8254c9d0
	if (cr0.eq) goto loc_8254C9D0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8254C9D0;
	sub_82552C40(ctx, base);
loc_8254C9D0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_8254C9EC"))) PPC_WEAK_FUNC(sub_8254C9EC);
PPC_FUNC_IMPL(__imp__sub_8254C9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254C9F0"))) PPC_WEAK_FUNC(sub_8254C9F0);
PPC_FUNC_IMPL(__imp__sub_8254C9F0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254b890
	sub_8254B890(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8254C9F8"))) PPC_WEAK_FUNC(sub_8254C9F8);
PPC_FUNC_IMPL(__imp__sub_8254C9F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82548108
	ctx.lr = 0x8254CA14;
	sub_82548108(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82548548
	ctx.lr = 0x8254CA1C;
	sub_82548548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x8254ca50
	if (cr0.eq) goto loc_8254CA50;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8254be20
	ctx.lr = 0x8254CA30;
	sub_8254BE20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,7516
	ctx.r5.s64 = r11.s64 + 7516;
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x8254CA4C;
	sub_8254B4E8(ctx, base);
	// b 0x8254cbc8
	goto loc_8254CBC8;
loc_8254CA50:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254CA60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x8254caac
	if (!cr0.eq) goto loc_8254CAAC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254be20
	ctx.lr = 0x8254CA74;
	sub_8254BE20(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r10,7464
	ctx.r5.s64 = ctx.r10.s64 + 7464;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254CA94;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,403
	ctx.r4.s64 = 403;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254CAA8;
	sub_8254ECB0(ctx, base);
	// b 0x8254cbcc
	goto loc_8254CBCC;
loc_8254CAAC:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254cad0
	if (!cr6.eq) goto loc_8254CAD0;
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254cad0
	if (!cr6.eq) goto loc_8254CAD0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254be20
	ctx.lr = 0x8254CAD0;
	sub_8254BE20(ctx, base);
loc_8254CAD0:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254cae8
	if (cr6.eq) goto loc_8254CAE8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254aa68
	ctx.lr = 0x8254CAE4;
	sub_8254AA68(ctx, base);
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
loc_8254CAE8:
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254cb1c
	if (!cr6.eq) goto loc_8254CB1C;
	// li r11,2
	r11.s64 = 2;
	// lwz r7,20(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r10,7428
	ctx.r5.s64 = ctx.r10.s64 + 7428;
	// li r4,403
	ctx.r4.s64 = 403;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254CB18;
	sub_8254ECB0(ctx, base);
	// b 0x8254cbcc
	goto loc_8254CBCC;
loc_8254CB1C:
	// lwz r30,64(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// bl 0x82552540
	ctx.lr = 0x8254CB24;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82552658
	ctx.lr = 0x8254CB30;
	sub_82552658(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254cb78
	if (cr0.eq) goto loc_8254CB78;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,7400
	ctx.r5.s64 = r11.s64 + 7400;
	// bl 0x8254b4e8
	ctx.lr = 0x8254CB4C;
	sub_8254B4E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254e350
	ctx.lr = 0x8254CB58;
	sub_8254E350(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254cb78
	if (cr0.eq) goto loc_8254CB78;
	// li r11,20
	r11.s64 = 20;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254c4f0
	ctx.lr = 0x8254CB74;
	sub_8254C4F0(ctx, base);
	// b 0x8254cbc8
	goto loc_8254CBC8;
loc_8254CB78:
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,60(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// bl 0x8254c4f0
	ctx.lr = 0x8254CB88;
	sub_8254C4F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254cbb8
	if (!cr0.eq) goto loc_8254CBB8;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r7,20(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r5,r10,7340
	ctx.r5.s64 = ctx.r10.s64 + 7340;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r6,108(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 108);
	// bl 0x8254b4e8
	ctx.lr = 0x8254CBB0;
	sub_8254B4E8(ctx, base);
	// li r11,20
	r11.s64 = 20;
	// b 0x8254cbc4
	goto loc_8254CBC4;
loc_8254CBB8:
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254dc30
	ctx.lr = 0x8254CBC0;
	sub_8254DC30(ctx, base);
	// li r11,19
	r11.s64 = 19;
loc_8254CBC4:
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_8254CBC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254CBCC:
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

__attribute__((alias("__imp__sub_8254CBE4"))) PPC_WEAK_FUNC(sub_8254CBE4);
PPC_FUNC_IMPL(__imp__sub_8254CBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254CBE8"))) PPC_WEAK_FUNC(sub_8254CBE8);
PPC_FUNC_IMPL(__imp__sub_8254CBE8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254CBF0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,1
	r29.s64 = 1;
	// addi r30,r31,28
	r30.s64 = r31.s64 + 28;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stb r29,69(r31)
	PPC_STORE_U8(r31.u32 + 69, r29.u8);
	// bl 0x8254eec8
	ctx.lr = 0x8254CC0C;
	sub_8254EEC8(ctx, base);
	// b 0x8254cc24
	goto loc_8254CC24;
loc_8254CC10:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254CC18;
	sub_8254EF00(ctx, base);
	// stw r29,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r29.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254CC24;
	sub_8254EED8(ctx, base);
loc_8254CC24:
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254cc10
	if (!cr6.eq) goto loc_8254CC10;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// beq cr6,0x8254cc44
	if (cr6.eq) goto loc_8254CC44;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// bne cr6,0x8254cc80
	if (!cr6.eq) goto loc_8254CC80;
loc_8254CC44:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254CC4C;
	sub_8254EEC8(ctx, base);
	// b 0x8254cc74
	goto loc_8254CC74;
loc_8254CC50:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254CC58;
	sub_8254EF00(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82547f10
	ctx.lr = 0x8254CC60;
	sub_82547F10(ctx, base);
	// lbz r11,8(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x8254cde8
	if (!cr0.eq) goto loc_8254CDE8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254CC74;
	sub_8254EED8(ctx, base);
loc_8254CC74:
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254cc50
	if (!cr6.eq) goto loc_8254CC50;
loc_8254CC80:
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// li r30,0
	r30.s64 = 0;
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254cca8
	if (cr6.eq) goto loc_8254CCA8;
	// lwz r11,116(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254ccc0
	if (!cr6.eq) goto loc_8254CCC0;
loc_8254CCA8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,7688
	ctx.r5.s64 = r11.s64 + 7688;
	// bl 0x8254b4e8
	ctx.lr = 0x8254CCC0;
	sub_8254B4E8(ctx, base);
loc_8254CCC0:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r11,56(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254ccd4
	if (cr6.eq) goto loc_8254CCD4;
	// stw r30,28(r11)
	PPC_STORE_U32(r11.u32 + 28, r30.u32);
loc_8254CCD4:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r7,60(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// lwz r6,68(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// lwz r5,72(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 72);
	// lwz r4,116(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 116);
	// bl 0x8254c588
	ctx.lr = 0x8254CCF0;
	sub_8254C588(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254cd54
	if (!cr0.eq) goto loc_8254CD54;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,404
	ctx.r4.s64 = 404;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254CD0C;
	sub_8254ECB0(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254cd20
	if (cr6.eq) goto loc_8254CD20;
	// lwz r7,108(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 108);
	// b 0x8254cd28
	goto loc_8254CD28;
loc_8254CD20:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r7,r11,3884
	ctx.r7.s64 = r11.s64 + 3884;
loc_8254CD28:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,7608
	ctx.r5.s64 = r11.s64 + 7608;
	// bl 0x8254b4e8
	ctx.lr = 0x8254CD40;
	sub_8254B4E8(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x8254cde8
	goto loc_8254CDE8;
loc_8254CD54:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254cd6c
	if (cr6.eq) goto loc_8254CD6C;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254cd80
	if (!cr6.eq) goto loc_8254CD80;
loc_8254CD6C:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254aa68
	ctx.lr = 0x8254CD78;
	sub_8254AA68(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254cd8c
	if (cr0.eq) goto loc_8254CD8C;
loc_8254CD80:
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x8254e048
	ctx.lr = 0x8254CD88;
	sub_8254E048(ctx, base);
	// stw r3,64(r31)
	PPC_STORE_U32(r31.u32 + 64, ctx.r3.u32);
loc_8254CD8C:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254c220
	ctx.lr = 0x8254CD98;
	sub_8254C220(ctx, base);
	// bl 0x82548108
	ctx.lr = 0x8254CD9C;
	sub_82548108(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82548528
	ctx.lr = 0x8254CDA4;
	sub_82548528(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r11,21
	r11.s64 = 21;
	// beq 0x8254cdb4
	if (cr0.eq) goto loc_8254CDB4;
	// li r11,2
	r11.s64 = 2;
loc_8254CDB4:
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254cdcc
	if (cr6.eq) goto loc_8254CDCC;
	// lwz r7,64(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// b 0x8254cdd0
	goto loc_8254CDD0;
loc_8254CDCC:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
loc_8254CDD0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,7564
	ctx.r5.s64 = r11.s64 + 7564;
	// bl 0x8254b4e8
	ctx.lr = 0x8254CDE8;
	sub_8254B4E8(ctx, base);
loc_8254CDE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254CDF4"))) PPC_WEAK_FUNC(sub_8254CDF4);
PPC_FUNC_IMPL(__imp__sub_8254CDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254CDF8"))) PPC_WEAK_FUNC(sub_8254CDF8);
PPC_FUNC_IMPL(__imp__sub_8254CDF8) {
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
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x8254c220
	ctx.lr = 0x8254CE0C;
	sub_8254C220(ctx, base);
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

__attribute__((alias("__imp__sub_8254CE20"))) PPC_WEAK_FUNC(sub_8254CE20);
PPC_FUNC_IMPL(__imp__sub_8254CE20) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8254CE28;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254ce50
	if (!cr6.eq) goto loc_8254CE50;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,407
	ctx.r4.s64 = 407;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254CE4C;
	sub_8254ECB0(ctx, base);
	// b 0x8254d1dc
	goto loc_8254D1DC;
loc_8254CE50:
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d1d8
	if (cr6.eq) goto loc_8254D1D8;
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d1d8
	if (cr6.eq) goto loc_8254D1D8;
	// bl 0x82548108
	ctx.lr = 0x8254CE6C;
	sub_82548108(ctx, base);
	// bl 0x82548578
	ctx.lr = 0x8254CE70;
	sub_82548578(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82548108
	ctx.lr = 0x8254CE78;
	sub_82548108(ctx, base);
	// li r4,1024
	ctx.r4.s64 = 1024;
	// bl 0x82548548
	ctx.lr = 0x8254CE80;
	sub_82548548(ctx, base);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r27,0
	r27.s64 = 0;
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// beq 0x8254cefc
	if (cr0.eq) goto loc_8254CEFC;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r27,24(r11)
	PPC_STORE_U32(r11.u32 + 24, r27.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,32(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 32, temp.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// stfs f0,40(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 40, temp.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// sth r27,36(r11)
	PPC_STORE_U16(r11.u32 + 36, r27.u16);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// sth r27,28(r11)
	PPC_STORE_U16(r11.u32 + 28, r27.u16);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// sth r27,44(r11)
	PPC_STORE_U16(r11.u32 + 44, r27.u16);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// stw r27,48(r11)
	PPC_STORE_U32(r11.u32 + 48, r27.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// std r27,80(r11)
	PPC_STORE_U64(r11.u32 + 80, r27.u64);
	// b 0x8254d1dc
	goto loc_8254D1DC;
loc_8254CEFC:
	// lfs f13,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// mr r29,r27
	r29.u64 = r27.u64;
	// lfs f0,20(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 20);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f0,32(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 32, temp.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r9,16(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r10,24(r11)
	PPC_STORE_U32(r11.u32 + 24, ctx.r10.u32);
	// lfs f0,28(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 28);
	f0.f64 = double(temp.f32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lfs f13,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f0,40(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 40, temp.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,36(r11)
	PPC_STORE_U16(r11.u32 + 36, ctx.r10.u16);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 28);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,28(r11)
	PPC_STORE_U16(r11.u32 + 28, ctx.r10.u16);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 44);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,44(r11)
	PPC_STORE_U16(r11.u32 + 44, ctx.r10.u16);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// ld r11,64(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + 64);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// bne cr6,0x8254cf9c
	if (!cr6.eq) goto loc_8254CF9C;
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// std r28,64(r11)
	PPC_STORE_U64(r11.u32 + 64, r28.u64);
loc_8254CF9C:
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// ld r11,80(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + 80);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x8254cfbc
	if (cr6.eq) goto loc_8254CFBC;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// rotlwi r10,r28,0
	ctx.r10.u64 = __builtin_rotateleft32(r28.u32, 0);
	// subf r29,r11,r10
	r29.s64 = ctx.r10.s64 - r11.s64;
loc_8254CFBC:
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// stw r10,48(r11)
	PPC_STORE_U32(r11.u32 + 48, ctx.r10.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 52);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// stw r10,52(r11)
	PPC_STORE_U32(r11.u32 + 52, ctx.r10.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// stw r10,56(r11)
	PPC_STORE_U32(r11.u32 + 56, ctx.r10.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x8254d038
	if (!cr6.eq) goto loc_8254D038;
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// lwz r11,56(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d038
	if (cr6.eq) goto loc_8254D038;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + r29.u64;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// stw r9,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r9.u32);
	// stw r10,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r10.u32);
loc_8254D038:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,7844
	ctx.r5.s64 = r11.s64 + 7844;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x8254b4e8
	ctx.lr = 0x8254D050;
	sub_8254B4E8(ctx, base);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// std r28,80(r11)
	PPC_STORE_U64(r11.u32 + 80, r28.u64);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// std r28,72(r11)
	PPC_STORE_U64(r11.u32 + 72, r28.u64);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r11,28(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 28);
	// cmplwi cr6,r11,40000
	cr6.compare<uint32_t>(r11.u32, 40000, ctx.xer);
	// bgt cr6,0x8254d09c
	if (cr6.gt) goto loc_8254D09C;
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// cmplwi cr6,r10,40000
	cr6.compare<uint32_t>(ctx.r10.u32, 40000, ctx.xer);
	// bgt cr6,0x8254d09c
	if (cr6.gt) goto loc_8254D09C;
	// lhz r11,44(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 44);
	// cmplwi cr6,r11,40000
	cr6.compare<uint32_t>(r11.u32, 40000, ctx.xer);
	// ble cr6,0x8254d0bc
	if (!cr6.gt) goto loc_8254D0BC;
loc_8254D09C:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254d0bc
	if (cr6.eq) goto loc_8254D0BC;
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x8254df60
	ctx.lr = 0x8254D0B0;
	sub_8254DF60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,60(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// bl 0x8254c220
	ctx.lr = 0x8254D0BC;
	sub_8254C220(ctx, base);
loc_8254D0BC:
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x8254d1d0
	if (cr0.eq) goto loc_8254D1D0;
	// lhz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 44);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x8254d1d0
	if (cr0.eq) goto loc_8254D1D0;
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x8254d0f4
	if (!cr6.eq) goto loc_8254D0F4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,7836
	ctx.r6.s64 = r11.s64 + 7836;
	// b 0x8254d110
	goto loc_8254D110;
loc_8254D0F4:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x8254d108
	if (!cr6.eq) goto loc_8254D108;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,7828
	ctx.r6.s64 = r11.s64 + 7828;
	// b 0x8254d110
	goto loc_8254D110;
loc_8254D108:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// addi r6,r11,-9788
	ctx.r6.s64 = r11.s64 + -9788;
loc_8254D110:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d124
	if (cr6.eq) goto loc_8254D124;
	// lwz r9,64(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// b 0x8254d128
	goto loc_8254D128;
loc_8254D124:
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
loc_8254D128:
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r8,72(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// li r3,6
	ctx.r3.s64 = 6;
	// lwz r7,20(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r5,r10,7728
	ctx.r5.s64 = ctx.r10.s64 + 7728;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r29.u32);
	// lwz r11,224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 224);
	// lhz r31,44(r11)
	r31.u64 = PPC_LOAD_U16(r11.u32 + 44);
	// lfs f13,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// lhz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// lfs f0,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f0.f64 = double(temp.f32);
	// extsw r31,r31
	r31.s64 = r31.s32;
	// lwz r30,48(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lhz r29,88(r11)
	r29.u64 = PPC_LOAD_U16(r11.u32 + 88);
	// std r31,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, r31.u64);
	// std r10,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r10.u64);
	// lfd f11,152(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 152);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lhz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 28);
	// lfd f12,144(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// lwz r31,24(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lwz r28,56(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// lwz r11,52(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 52);
	// twllei r10,0
	// divwu r10,r31,r10
	ctx.r10.u32 = PPCDivide(r31.u32, ctx.r10.u32);
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r28.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f2,f13,f12
	ctx.f2.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// stfd f2,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f2.u64);
	// frsp f13,f11
	ctx.f13.f64 = double(float(ctx.f11.f64));
	// fdivs f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 / ctx.f13.f64));
	// stfd f1,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.f1.u64);
	// ld r10,72(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 72);
	// bl 0x8254b4e8
	ctx.lr = 0x8254D1D0;
	sub_8254B4E8(ctx, base);
loc_8254D1D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254d1dc
	goto loc_8254D1DC;
loc_8254D1D8:
	// li r3,407
	ctx.r3.s64 = 407;
loc_8254D1DC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8254D1E4"))) PPC_WEAK_FUNC(sub_8254D1E4);
PPC_FUNC_IMPL(__imp__sub_8254D1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254D1E8"))) PPC_WEAK_FUNC(sub_8254D1E8);
PPC_FUNC_IMPL(__imp__sub_8254D1E8) {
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
	// clrlwi r6,r4,16
	ctx.r6.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, ctx.xer);
	// ble cr6,0x8254d29c
	if (!cr6.gt) goto loc_8254D29C;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// ble cr6,0x8254d29c
	if (!cr6.gt) goto loc_8254D29C;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lhz r9,-3732(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + -3732);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8254d294
	if (cr6.eq) goto loc_8254D294;
	// mullw r7,r11,r6
	ctx.r7.s64 = int64_t(r11.s32) * int64_t(ctx.r6.s32);
	// sth r4,-3732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3732, ctx.r4.u16);
	// clrldi r10,r7,32
	ctx.r10.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// mullw r9,r11,r11
	ctx.r9.s64 = int64_t(r11.s32) * int64_t(r11.s32);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// mullw r11,r6,r6
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r6.s32);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// fsqrts f11,f0
	ctx.f11.f64 = double(float(sqrt(f0.f64)));
	// lfd f0,-23376(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -23376);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lfs f13,7904(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7904);
	ctx.f13.f64 = double(temp.f32);
	// fmul f0,f11,f0
	f0.f64 = ctx.f11.f64 * f0.f64;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fsqrts f12,f12
	ctx.f12.f64 = double(float(sqrt(ctx.f12.f64)));
	// fctidz f0,f0
	f0.s64 = (f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fdivs f1,f13,f12
	ctx.f1.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// stfs f1,-3736(r8)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r8.u32 + -3736, temp.u32);
	// stw r11,-21660(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21660, r11.u32);
	// b 0x8254d2b8
	goto loc_8254D2B8;
loc_8254D294:
	// lfs f1,-3736(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3736);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8254d2b8
	goto loc_8254D2B8;
loc_8254D29C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// clrlwi r7,r5,16
	ctx.r7.u64 = ctx.r5.u32 & 0xFFFF;
	// addi r5,r11,7864
	ctx.r5.s64 = r11.s64 + 7864;
	// li r4,410
	ctx.r4.s64 = 410;
	// bl 0x8254ecb0
	ctx.lr = 0x8254D2B0;
	sub_8254ECB0(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
loc_8254D2B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254D2C8"))) PPC_WEAK_FUNC(sub_8254D2C8);
PPC_FUNC_IMPL(__imp__sub_8254D2C8) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8254D2D0;
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d2f8
	if (cr6.eq) goto loc_8254D2F8;
	// lhz r27,94(r11)
	r27.u64 = PPC_LOAD_U16(r11.u32 + 94);
	// b 0x8254d2fc
	goto loc_8254D2FC;
loc_8254D2F8:
	// lhz r27,96(r30)
	r27.u64 = PPC_LOAD_U16(r30.u32 + 96);
loc_8254D2FC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d30c
	if (cr6.eq) goto loc_8254D30C;
	// lfs f30,96(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 96);
	f30.f64 = double(temp.f32);
	// b 0x8254d310
	goto loc_8254D310;
loc_8254D30C:
	// lfs f30,100(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 100);
	f30.f64 = double(temp.f32);
loc_8254D310:
	// lwz r28,8(r4)
	r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x8254d338
	if (!cr6.eq) goto loc_8254D338;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,8176
	ctx.r5.s64 = r11.s64 + 8176;
loc_8254D328:
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254D334;
	sub_8254B4E8(ctx, base);
	// b 0x8254d640
	goto loc_8254D640;
loc_8254D338:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82547f10
	ctx.lr = 0x8254D344;
	sub_82547F10(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x8254d35c
	if (!cr0.eq) goto loc_8254D35C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,8136
	ctx.r5.s64 = r11.s64 + 8136;
	// b 0x8254d328
	goto loc_8254D328;
loc_8254D35C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lhz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U16(r31.u32 + 12);
	// lhz r4,10(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 10);
	// bl 0x8254d1e8
	ctx.lr = 0x8254D36C;
	sub_8254D1E8(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// stw r11,84(r28)
	PPC_STORE_U32(r28.u32 + 84, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// blt cr6,0x8254d3d8
	if (cr6.lt) goto loc_8254D3D8;
	// bne cr6,0x8254d3f4
	if (!cr6.eq) goto loc_8254D3F4;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8254d624
	if (cr6.eq) goto loc_8254D624;
	// lha r11,10(r31)
	r11.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 10));
	// lha r10,12(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 12));
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, ctx.xer);
	// bgt cr6,0x8254d624
	if (cr6.gt) goto loc_8254D624;
	// clrldi r11,r6,32
	r11.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// fsqrts f13,f0
	ctx.f13.f64 = double(float(sqrt(f0.f64)));
	// lfd f0,-23376(r10)
	f0.u64 = PPC_LOAD_U64(ctx.r10.u32 + -23376);
	// fmul f0,f13,f0
	f0.f64 = ctx.f13.f64 * f0.f64;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fctidz f0,f0
	f0.s64 = (f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&f0.f64));
	// li r12,16
	r12.s64 = 16;
	// stfiwx f0,r31,r12
	PPC_STORE_U32(r31.u32 + r12.u32, f0.u32);
	// b 0x8254d3f4
	goto loc_8254D3F4;
loc_8254D3D8:
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8254d624
	if (cr6.eq) goto loc_8254D624;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21660(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21660);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, ctx.xer);
	// bgt cr6,0x8254d624
	if (cr6.gt) goto loc_8254D624;
loc_8254D3F4:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// lfs f31,9840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9840);
	f31.f64 = double(temp.f32);
	// blt cr6,0x8254d4c0
	if (cr6.lt) goto loc_8254D4C0;
	// beq cr6,0x8254d46c
	if (cr6.eq) goto loc_8254D46C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bge cr6,0x8254d4dc
	if (!cr6.lt) goto loc_8254D4DC;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8254d44c
	if (cr6.lt) goto loc_8254D44C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2420(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2420);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x8254d44c
	if (cr6.gt) goto loc_8254D44C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lfs f0,8132(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8132);
	f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f1,20(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// b 0x8254d490
	goto loc_8254D490;
loc_8254D44C:
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,410
	ctx.r4.s64 = 410;
	// addi r5,r11,8100
	ctx.r5.s64 = r11.s64 + 8100;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254D468;
	sub_8254ECB0(ctx, base);
	// b 0x8254d640
	goto loc_8254D640;
loc_8254D46C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8254d4a0
	if (cr6.lt) goto loc_8254D4A0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lfs f0,8096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8096);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x8254d4a0
	if (cr6.gt) goto loc_8254D4A0;
loc_8254D490:
	// bl 0x825a9280
	ctx.lr = 0x8254D494;
	sub_825A9280(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,20(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// b 0x8254d4dc
	goto loc_8254D4DC;
loc_8254D4A0:
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,410
	ctx.r4.s64 = 410;
	// addi r5,r11,8060
	ctx.r5.s64 = r11.s64 + 8060;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254D4BC;
	sub_8254ECB0(ctx, base);
	// b 0x8254d640
	goto loc_8254D640;
loc_8254D4C0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,8056(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8056);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8254d604
	if (cr6.lt) goto loc_8254D604;
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// bgt cr6,0x8254d604
	if (cr6.gt) goto loc_8254D604;
loc_8254D4DC:
	// lfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stfd f1,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f1.u64);
	// li r3,6
	ctx.r3.s64 = 6;
	// addi r5,r11,8020
	ctx.r5.s64 = r11.s64 + 8020;
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// bl 0x8254b4e8
	ctx.lr = 0x8254D508;
	sub_8254B4E8(ctx, base);
	// lbz r11,8(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254d640
	if (cr0.eq) goto loc_8254D640;
	// li r11,1
	r11.s64 = 1;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// stw r11,84(r28)
	PPC_STORE_U32(r28.u32 + 84, r11.u32);
	// li r29,0
	r29.s64 = 0;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,-3736(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3736);
	f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctidz f0,f0
	f0.s64 = (f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&f0.f64));
	// li r12,16
	r12.s64 = 16;
	// stfiwx f0,r31,r12
	PPC_STORE_U32(r31.u32 + r12.u32, f0.u32);
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d560
	if (cr6.eq) goto loc_8254D560;
	// lwz r7,64(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// b 0x8254d564
	goto loc_8254D564;
loc_8254D560:
	// li r7,0
	ctx.r7.s64 = 0;
loc_8254D564:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// li r3,7
	ctx.r3.s64 = 7;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,7284
	ctx.r5.s64 = r11.s64 + 7284;
	// bl 0x8254b4e8
	ctx.lr = 0x8254D57C;
	sub_8254B4E8(ctx, base);
	// lfs f0,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// blt cr6,0x8254d5ac
	if (cr6.lt) goto loc_8254D5AC;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// clrlwi r10,r27,16
	ctx.r10.u64 = r27.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8254d5ac
	if (cr6.lt) goto loc_8254D5AC;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x8254d5ac
	if (!cr6.lt) goto loc_8254D5AC;
	// li r11,2
	r11.s64 = 2;
	// li r29,1
	r29.s64 = 1;
	// stw r11,84(r28)
	PPC_STORE_U32(r28.u32 + 84, r11.u32);
loc_8254D5AC:
	// lwz r10,16(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 16);
	// lfs f13,20(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lfs f0,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	f0.f64 = double(temp.f32);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f11,88(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// frsp f12,f11
	ctx.f12.f64 = double(float(ctx.f11.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x8254d640
	if (cr6.lt) goto loc_8254D640;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254D5FC;
	sub_825A8C70(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x8254d644
	goto loc_8254D644;
loc_8254D604:
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,410
	ctx.r4.s64 = 410;
	// addi r5,r11,7980
	ctx.r5.s64 = r11.s64 + 7980;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// bl 0x8254ecb0
	ctx.lr = 0x8254D620;
	sub_8254ECB0(ctx, base);
	// b 0x8254d640
	goto loc_8254D640;
loc_8254D624:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lha r8,10(r31)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 10));
	// addi r5,r10,7912
	ctx.r5.s64 = ctx.r10.s64 + 7912;
	// lha r7,12(r31)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(r31.u32 + 12));
	// li r4,410
	ctx.r4.s64 = 410;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254D640;
	sub_8254ECB0(ctx, base);
loc_8254D640:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254D644:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8254D654"))) PPC_WEAK_FUNC(sub_8254D654);
PPC_FUNC_IMPL(__imp__sub_8254D654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254D658"))) PPC_WEAK_FUNC(sub_8254D658);
PPC_FUNC_IMPL(__imp__sub_8254D658) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	ctx.lr = 0x8254D660;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,40(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bgt cr6,0x8254d680
	if (cr6.gt) goto loc_8254D680;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254d7b8
	goto loc_8254D7B8;
loc_8254D680:
	// bl 0x82548108
	ctx.lr = 0x8254D684;
	sub_82548108(ctx, base);
	// bl 0x82548570
	ctx.lr = 0x8254D688;
	sub_82548570(ctx, base);
	// lwz r11,64(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254d6dc
	if (cr6.eq) goto loc_8254D6DC;
	// addic. r9,r11,32
	xer.ca = r11.u32 > 4294967263;
	ctx.r9.s64 = r11.s64 + 32;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8254d6b8
	if (cr0.eq) goto loc_8254D6B8;
	// ld r11,80(r9)
	r11.u64 = PPC_LOAD_U64(ctx.r9.u32 + 80);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// ble cr6,0x8254d6b8
	if (!cr6.gt) goto loc_8254D6B8;
	// cmpld cr6,r11,r3
	cr6.compare<uint64_t>(r11.u64, ctx.r3.u64, ctx.xer);
	// beq cr6,0x8254d6b8
	if (cr6.eq) goto loc_8254D6B8;
	// std r10,80(r9)
	PPC_STORE_U64(ctx.r9.u32 + 80, ctx.r10.u64);
loc_8254D6B8:
	// lwz r11,64(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// addic. r9,r11,128
	xer.ca = r11.u32 > 4294967167;
	ctx.r9.s64 = r11.s64 + 128;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8254d6dc
	if (cr0.eq) goto loc_8254D6DC;
	// ld r11,80(r9)
	r11.u64 = PPC_LOAD_U64(ctx.r9.u32 + 80);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// ble cr6,0x8254d6dc
	if (!cr6.gt) goto loc_8254D6DC;
	// cmpld cr6,r11,r3
	cr6.compare<uint64_t>(r11.u64, ctx.r3.u64, ctx.xer);
	// beq cr6,0x8254d6dc
	if (cr6.eq) goto loc_8254D6DC;
	// std r10,80(r9)
	PPC_STORE_U64(ctx.r9.u32 + 80, ctx.r10.u64);
loc_8254D6DC:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r31,r30,28
	r31.s64 = r30.s64 + 28;
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// std r10,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r10.u64);
	// std r10,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r10.u64);
	// std r10,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r10.u64);
	// std r10,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r10.u64);
	// bl 0x8254eec8
	ctx.lr = 0x8254D700;
	sub_8254EEC8(ctx, base);
	// b 0x8254d754
	goto loc_8254D754;
loc_8254D704:
	// lbz r11,69(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 69);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254d724
	if (cr0.eq) goto loc_8254D724;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254D718;
	sub_8254EF00(ctx, base);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8254d74c
	if (cr6.eq) goto loc_8254D74C;
loc_8254D724:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,36(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,36(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254D740;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254d74c
	if (cr0.eq) goto loc_8254D74C;
	// li r29,1
	r29.s64 = 1;
loc_8254D74C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254D754;
	sub_8254EED8(ctx, base);
loc_8254D754:
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254d704
	if (!cr6.eq) goto loc_8254D704;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x8254d794
	if (!cr6.eq) goto loc_8254D794;
	// lbz r11,88(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 88);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x8254d780
	if (!cr0.eq) goto loc_8254D780;
	// lbz r11,104(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 104);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254d794
	if (cr0.eq) goto loc_8254D794;
loc_8254D780:
	// cntlzw r11,r29
	r11.u64 = r29.u32 == 0 ? 32 : __builtin_clz(r29.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// b 0x8254d798
	goto loc_8254D798;
loc_8254D794:
	// li r4,3
	ctx.r4.s64 = 3;
loc_8254D798:
	// lwz r11,60(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 60);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, ctx.xer);
	// beq cr6,0x8254d7ac
	if (cr6.eq) goto loc_8254D7AC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254c220
	ctx.lr = 0x8254D7AC;
	sub_8254C220(ctx, base);
loc_8254D7AC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ce20
	ctx.lr = 0x8254D7B8;
	sub_8254CE20(ctx, base);
loc_8254D7B8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254D7C0"))) PPC_WEAK_FUNC(sub_8254D7C0);
PPC_FUNC_IMPL(__imp__sub_8254D7C0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lbz r11,68(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x8254d7e8
	if (!cr0.eq) goto loc_8254D7E8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8254d658
	ctx.lr = 0x8254D7E8;
	sub_8254D658(ctx, base);
loc_8254D7E8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,8200
	ctx.r5.s64 = r11.s64 + 8200;
	// bl 0x8254b4e8
	ctx.lr = 0x8254D800;
	sub_8254B4E8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,68(r31)
	PPC_STORE_U8(r31.u32 + 68, r11.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8254D81C"))) PPC_WEAK_FUNC(sub_8254D81C);
PPC_FUNC_IMPL(__imp__sub_8254D81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254D820"))) PPC_WEAK_FUNC(sub_8254D820);
PPC_FUNC_IMPL(__imp__sub_8254D820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8254D828;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lbz r11,68(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254d844
	if (cr0.eq) goto loc_8254D844;
	// li r3,408
	ctx.r3.s64 = 408;
	// b 0x8254d97c
	goto loc_8254D97C;
loc_8254D844:
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// li r28,0
	r28.s64 = 0;
	// stw r28,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r28.u32);
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, ctx.xer);
	// bgt cr6,0x8254d89c
	if (cr6.gt) goto loc_8254D89C;
	// beq cr6,0x8254d890
	if (cr6.eq) goto loc_8254D890;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// blt cr6,0x8254d8dc
	if (cr6.lt) goto loc_8254D8DC;
	// beq cr6,0x8254d884
	if (cr6.eq) goto loc_8254D884;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// blt cr6,0x8254d8dc
	if (cr6.lt) goto loc_8254D8DC;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(r11.u32, 18, ctx.xer);
	// bne cr6,0x8254d8dc
	if (!cr6.eq) goto loc_8254D8DC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254c9f8
	ctx.lr = 0x8254D880;
	sub_8254C9F8(ctx, base);
	// b 0x8254d8dc
	goto loc_8254D8DC;
loc_8254D884:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254bc10
	ctx.lr = 0x8254D88C;
	sub_8254BC10(ctx, base);
	// b 0x8254d8dc
	goto loc_8254D8DC;
loc_8254D890:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254bcb0
	ctx.lr = 0x8254D898;
	sub_8254BCB0(ctx, base);
	// b 0x8254d8dc
	goto loc_8254D8DC;
loc_8254D89C:
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, ctx.xer);
	// beq cr6,0x8254d8d4
	if (cr6.eq) goto loc_8254D8D4;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(r11.s32, 21, ctx.xer);
	// beq cr6,0x8254d8c8
	if (cr6.eq) goto loc_8254D8C8;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(r11.s32, 22, ctx.xer);
	// beq cr6,0x8254d8dc
	if (cr6.eq) goto loc_8254D8DC;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(r11.s32, 23, ctx.xer);
	// bne cr6,0x8254d8dc
	if (!cr6.eq) goto loc_8254D8DC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254be98
	ctx.lr = 0x8254D8C4;
	sub_8254BE98(ctx, base);
	// b 0x8254d8dc
	goto loc_8254D8DC;
loc_8254D8C8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254bdd8
	ctx.lr = 0x8254D8D0;
	sub_8254BDD8(ctx, base);
	// b 0x8254d8dc
	goto loc_8254D8DC;
loc_8254D8D4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254cbe8
	ctx.lr = 0x8254D8DC;
	sub_8254CBE8(ctx, base);
loc_8254D8DC:
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x8254d8f0
	if (cr6.eq) goto loc_8254D8F0;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, ctx.xer);
	// ble cr6,0x8254d904
	if (!cr6.gt) goto loc_8254D904;
loc_8254D8F0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254d658
	ctx.lr = 0x8254D8FC;
	sub_8254D658(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254bf58
	ctx.lr = 0x8254D904;
	sub_8254BF58(ctx, base);
loc_8254D904:
	// addi r31,r30,28
	r31.s64 = r30.s64 + 28;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254D910;
	sub_8254EEC8(ctx, base);
	// b 0x8254d96c
	goto loc_8254D96C;
loc_8254D914:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254D91C;
	sub_8254EF00(ctx, base);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r28.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254D928;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254D938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254D940;
	sub_8254EF00(ctx, base);
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254d964
	if (!cr6.eq) goto loc_8254D964;
	// lwz r29,4(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8254d964
	if (cr6.eq) goto loc_8254D964;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254D960;
	sub_8254EF00(ctx, base);
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r29.u32);
loc_8254D964:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254D96C;
	sub_8254EED8(ctx, base);
loc_8254D96C:
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254d914
	if (!cr6.eq) goto loc_8254D914;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254D97C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254D984"))) PPC_WEAK_FUNC(sub_8254D984);
PPC_FUNC_IMPL(__imp__sub_8254D984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254D988"))) PPC_WEAK_FUNC(sub_8254D988);
PPC_FUNC_IMPL(__imp__sub_8254D988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8254D990;
	// stfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// addi r4,r11,8292
	ctx.r4.s64 = r11.s64 + 8292;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// mr r23,r10
	r23.u64 = ctx.r10.u64;
	// bl 0x82553dd8
	ctx.lr = 0x8254D9D0;
	sub_82553DD8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lhz r10,262(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 262);
	// lhz r9,270(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 270);
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,8280
	r11.s64 = r11.s64 + 8280;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r30.u32);
	// stfs f31,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// stfs f30,100(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 100, temp.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r29,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r29.u32);
	// stw r25,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r25.u32);
	// stw r24,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r24.u32);
	// stw r28,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r28.u32);
	// stw r27,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r27.u32);
	// std r26,80(r31)
	PPC_STORE_U64(r31.u32 + 80, r26.u64);
	// stw r23,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r23.u32);
	// sth r10,92(r31)
	PPC_STORE_U16(r31.u32 + 92, ctx.r10.u16);
	// sth r9,94(r31)
	PPC_STORE_U16(r31.u32 + 94, ctx.r9.u16);
	// stw r30,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r30.u32);
	// stw r30,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r30.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r30.u32);
	// beq cr6,0x8254db94
	if (cr6.eq) goto loc_8254DB94;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// addi r25,r11,14192
	r25.s64 = r11.s64 + 14192;
	// bne cr6,0x8254da60
	if (!cr6.eq) goto loc_8254DA60;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,600
	ctx.r4.s64 = 600;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DA60;
	sub_8254ECB0(ctx, base);
loc_8254DA60:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x8254da78
	if (!cr6.eq) goto loc_8254DA78;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,605
	ctx.r4.s64 = 605;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DA78;
	sub_8254ECB0(ctx, base);
loc_8254DA78:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8254da88
	if (cr6.eq) goto loc_8254DA88;
	// cmpldi cr6,r26,0
	cr6.compare<uint64_t>(r26.u64, 0, ctx.xer);
	// bne cr6,0x8254da98
	if (!cr6.eq) goto loc_8254DA98;
loc_8254DA88:
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,606
	ctx.r4.s64 = 606;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DA98;
	sub_8254ECB0(ctx, base);
loc_8254DA98:
	// lwz r28,292(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8254ec68
	ctx.lr = 0x8254DAA8;
	sub_8254EC68(ctx, base);
	// lis r27,-32156
	r27.s64 = -2107375616;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254dad4
	if (!cr0.eq) goto loc_8254DAD4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,60(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// li r4,603
	ctx.r4.s64 = 603;
	// addi r5,r11,8248
	ctx.r5.s64 = r11.s64 + 8248;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DACC;
	sub_8254ECB0(ctx, base);
	// stw r30,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r30.u32);
	// b 0x8254db24
	goto loc_8254DB24;
loc_8254DAD4:
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8254DAE0;
	sub_825B0CE0(ctx, base);
	// addi r29,r3,1
	r29.s64 = ctx.r3.s64 + 1;
	// lwz r11,-21684(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + -21684);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254DAF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,108(r31)
	PPC_STORE_U32(r31.u32 + 108, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254db18
	if (!cr0.eq) goto loc_8254DB18;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DB10;
	sub_8254ECB0(ctx, base);
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
	// b 0x8254db94
	goto loc_8254DB94;
loc_8254DB18:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x825a96e8
	ctx.lr = 0x8254DB24;
	sub_825A96E8(ctx, base);
loc_8254DB24:
	// lwz r29,300(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8254db50
	if (!cr6.eq) goto loc_8254DB50;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,60(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// li r4,604
	ctx.r4.s64 = 604;
	// addi r5,r11,8216
	ctx.r5.s64 = r11.s64 + 8216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DB48;
	sub_8254ECB0(ctx, base);
	// stw r30,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r30.u32);
	// b 0x8254db8c
	goto loc_8254DB8C;
loc_8254DB50:
	// lwz r11,-21684(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + -21684);
	// li r3,20
	ctx.r3.s64 = 20;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254DB60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,112(r31)
	PPC_STORE_U32(r31.u32 + 112, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254db80
	if (!cr0.eq) goto loc_8254DB80;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DB7C;
	sub_8254ECB0(ctx, base);
	// b 0x8254db94
	goto loc_8254DB94;
loc_8254DB80:
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254DB8C;
	sub_825A8C70(ctx, base);
loc_8254DB8C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825a9280
	ctx.lr = 0x8254DB94;
	sub_825A9280(ctx, base);
loc_8254DB94:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8254DBA8"))) PPC_WEAK_FUNC(sub_8254DBA8);
PPC_FUNC_IMPL(__imp__sub_8254DBA8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254dbdc
	if (cr6.eq) goto loc_8254DBDC;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// b 0x8254dbe0
	goto loc_8254DBE0;
loc_8254DBDC:
	// stw r30,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r30.u32);
loc_8254DBE0:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x8254dbf4
	if (!cr6.eq) goto loc_8254DBF4;
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bgt cr6,0x8254dc14
	if (cr6.gt) goto loc_8254DC14;
loc_8254DBF4:
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254dc14
	if (cr6.eq) goto loc_8254DC14;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254DC10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r30.u32);
loc_8254DC14:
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

__attribute__((alias("__imp__sub_8254DC2C"))) PPC_WEAK_FUNC(sub_8254DC2C);
PPC_FUNC_IMPL(__imp__sub_8254DC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254DC30"))) PPC_WEAK_FUNC(sub_8254DC30);
PPC_FUNC_IMPL(__imp__sub_8254DC30) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254DC38;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,8456
	ctx.r5.s64 = r11.s64 + 8456;
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r6,60(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r7,64(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// bl 0x8254b4e8
	ctx.lr = 0x8254DC60;
	sub_8254B4E8(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, ctx.xer);
	// beq cr6,0x8254dd68
	if (cr6.eq) goto loc_8254DD68;
	// lwz r11,116(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254dd68
	if (!cr6.eq) goto loc_8254DD68;
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bgt cr6,0x8254dd68
	if (cr6.gt) goto loc_8254DD68;
	// lwz r11,72(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254dca8
	if (!cr6.eq) goto loc_8254DCA8;
	// li r4,605
	ctx.r4.s64 = 605;
loc_8254DC98:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DCA4;
	sub_8254ECB0(ctx, base);
	// b 0x8254dddc
	goto loc_8254DDDC;
loc_8254DCA8:
	// lwz r4,108(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// bl 0x8254ec68
	ctx.lr = 0x8254DCB0;
	sub_8254EC68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254dcc4
	if (!cr0.eq) goto loc_8254DCC4;
	// li r4,603
	ctx.r4.s64 = 603;
loc_8254DCBC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8254dc98
	goto loc_8254DC98;
loc_8254DCC4:
	// lwz r11,112(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254dcd8
	if (!cr6.eq) goto loc_8254DCD8;
	// li r4,604
	ctx.r4.s64 = 604;
	// b 0x8254dcbc
	goto loc_8254DCBC;
loc_8254DCD8:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x8254ece0
	ctx.lr = 0x8254DCE0;
	sub_8254ECE0(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254dcf8
	if (cr0.eq) goto loc_8254DCF8;
	// bl 0x82557550
	ctx.lr = 0x8254DCF0;
	sub_82557550(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8254dcfc
	goto loc_8254DCFC;
loc_8254DCF8:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_8254DCFC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254dd28
	if (!cr6.eq) goto loc_8254DD28;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,8396
	ctx.r5.s64 = r11.s64 + 8396;
	// bl 0x8254b4e8
	ctx.lr = 0x8254DD1C;
	sub_8254B4E8(ctx, base);
	// li r3,101
	ctx.r3.s64 = 101;
loc_8254DD20:
	// stw r29,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r29.u32);
	// b 0x8254dddc
	goto loc_8254DDDC;
loc_8254DD28:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r7,72(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r6,112(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// lwz r5,108(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// bl 0x82557678
	ctx.lr = 0x8254DD40;
	sub_82557678(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254fd90
	ctx.lr = 0x8254DD48;
	sub_8254FD90(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254dd20
	if (!cr0.eq) goto loc_8254DD20;
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// li r10,19
	ctx.r10.s64 = 19;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// b 0x8254dddc
	goto loc_8254DDDC;
loc_8254DD68:
	// lwz r11,116(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254dd80
	if (cr6.eq) goto loc_8254DD80;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,8380
	ctx.r6.s64 = r11.s64 + 8380;
	// b 0x8254dda0
	goto loc_8254DDA0;
loc_8254DD80:
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254dd98
	if (cr6.eq) goto loc_8254DD98;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,8364
	ctx.r6.s64 = r11.s64 + 8364;
	// b 0x8254dda0
	goto loc_8254DDA0;
loc_8254DD98:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r11,8344
	ctx.r6.s64 = r11.s64 + 8344;
loc_8254DDA0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,8308
	ctx.r5.s64 = r11.s64 + 8308;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254DDB4;
	sub_8254B4E8(ctx, base);
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// lwz r11,116(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// addi r11,r11,19
	r11.s64 = r11.s64 + 19;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_8254DDDC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254DDE4"))) PPC_WEAK_FUNC(sub_8254DDE4);
PPC_FUNC_IMPL(__imp__sub_8254DDE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254DDE8"))) PPC_WEAK_FUNC(sub_8254DDE8);
PPC_FUNC_IMPL(__imp__sub_8254DDE8) {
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
	// bl 0x82553fe0
	ctx.lr = 0x8254DDF8;
	sub_82553FE0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254DE0C"))) PPC_WEAK_FUNC(sub_8254DE0C);
PPC_FUNC_IMPL(__imp__sub_8254DE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254DE10"))) PPC_WEAK_FUNC(sub_8254DE10);
PPC_FUNC_IMPL(__imp__sub_8254DE10) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// cmpwi cr6,r11,84
	cr6.compare<int32_t>(r11.s32, 84, ctx.xer);
	// bne cr6,0x8254de6c
	if (!cr6.eq) goto loc_8254DE6C;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254DE4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,8552
	ctx.r5.s64 = r11.s64 + 8552;
	// li r4,602
	ctx.r4.s64 = 602;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DE64;
	sub_8254ECB0(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_8254DE6C:
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// bne cr6,0x8254de80
	if (!cr6.eq) goto loc_8254DE80;
	// li r11,0
	r11.s64 = 0;
loc_8254DE80:
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553f58
	ctx.lr = 0x8254DE90;
	sub_82553F58(ctx, base);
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

__attribute__((alias("__imp__sub_8254DEA8"))) PPC_WEAK_FUNC(sub_8254DEA8);
PPC_FUNC_IMPL(__imp__sub_8254DEA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8254DEB0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmpwi cr6,r11,84
	cr6.compare<int32_t>(r11.s32, 84, ctx.xer);
	// bne cr6,0x8254df4c
	if (!cr6.eq) goto loc_8254DF4C;
	// lwz r29,36(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8254def4
	if (!cr6.eq) goto loc_8254DEF4;
	// li r11,22
	r11.s64 = 22;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r10,8604
	ctx.r5.s64 = ctx.r10.s64 + 8604;
	// li r4,607
	ctx.r4.s64 = 607;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DEF0;
	sub_8254ECB0(ctx, base);
	// b 0x8254df4c
	goto loc_8254DF4C;
loc_8254DEF4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f218
	ctx.lr = 0x8254DEFC;
	sub_8254F218(ctx, base);
	// stw r3,116(r30)
	PPC_STORE_U32(r30.u32 + 116, ctx.r3.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r28,12(r30)
	r28.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254DF18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,8584
	ctx.r5.s64 = r11.s64 + 8584;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254DF30;
	sub_8254B4E8(ctx, base);
	// li r11,20
	r11.s64 = 20;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// ld r28,56(r31)
	r28.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// bl 0x82548108
	ctx.lr = 0x8254DF40;
	sub_82548108(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x82548588
	ctx.lr = 0x8254DF4C;
	sub_82548588(ctx, base);
loc_8254DF4C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82553f58
	ctx.lr = 0x8254DF58;
	sub_82553F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254DF60"))) PPC_WEAK_FUNC(sub_8254DF60);
PPC_FUNC_IMPL(__imp__sub_8254DF60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254DF68;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,248
	ctx.r3.s64 = 248;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8254ece0
	ctx.lr = 0x8254DF7C;
	sub_8254ECE0(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254dfa0
	if (cr0.eq) goto loc_8254DFA0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lwz r5,64(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82557b88
	ctx.lr = 0x8254DF98;
	sub_82557B88(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8254dfa4
	goto loc_8254DFA4;
loc_8254DFA0:
	// mr r31,r29
	r31.u64 = r29.u64;
loc_8254DFA4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8254dfcc
	if (!cr6.eq) goto loc_8254DFCC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,8660
	ctx.r5.s64 = r11.s64 + 8660;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254DFC0;
	sub_8254ECB0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r29,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r29.u32);
	// b 0x8254e03c
	goto loc_8254E03C;
loc_8254DFCC:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8254DFD4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254dfec
	if (cr0.eq) goto loc_8254DFEC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82552c18
	ctx.lr = 0x8254DFE4;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254dff0
	goto loc_8254DFF0;
loc_8254DFEC:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_8254DFF0:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8254e030
	if (!cr6.eq) goto loc_8254E030;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,8624
	ctx.r5.s64 = r11.s64 + 8624;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254E00C;
	sub_8254ECB0(ctx, base);
	// stw r29,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r29.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254E028;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254e03c
	goto loc_8254E03C;
loc_8254E030:
	// addi r3,r30,40
	ctx.r3.s64 = r30.s64 + 40;
	// bl 0x8254ee50
	ctx.lr = 0x8254E038;
	sub_8254EE50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8254E03C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254E044"))) PPC_WEAK_FUNC(sub_8254E044);
PPC_FUNC_IMPL(__imp__sub_8254E044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E048"))) PPC_WEAK_FUNC(sub_8254E048);
PPC_FUNC_IMPL(__imp__sub_8254E048) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8254E050;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r28,r31,40
	r28.s64 = r31.s64 + 40;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254E068;
	sub_8254EEC8(ctx, base);
	// b 0x8254e088
	goto loc_8254E088;
loc_8254E06C:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254E074;
	sub_8254EF00(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x8254e0c0
	if (cr6.eq) goto loc_8254E0C0;
	// bl 0x8254eed8
	ctx.lr = 0x8254E088;
	sub_8254EED8(ctx, base);
loc_8254E088:
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254e06c
	if (!cr6.eq) goto loc_8254E06C;
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x8254ece0
	ctx.lr = 0x8254E09C;
	sub_8254ECE0(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254e0d8
	if (cr0.eq) goto loc_8254E0D8;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r5,64(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82557b88
	ctx.lr = 0x8254E0B8;
	sub_82557B88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8254e0dc
	goto loc_8254E0DC;
loc_8254E0C0:
	// bl 0x8254ef00
	ctx.lr = 0x8254E0C4;
	sub_8254EF00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// stw r29,80(r30)
	PPC_STORE_U32(r30.u32 + 80, r29.u32);
	// stw r29,176(r30)
	PPC_STORE_U32(r30.u32 + 176, r29.u32);
	// b 0x8254e130
	goto loc_8254E130;
loc_8254E0D8:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_8254E0DC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254e104
	if (!cr6.eq) goto loc_8254E104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,8716
	ctx.r5.s64 = r11.s64 + 8716;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254E0F8;
	sub_8254ECB0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r29,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r29.u32);
	// b 0x8254e134
	goto loc_8254E134;
loc_8254E104:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8254E10C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254e124
	if (cr0.eq) goto loc_8254E124;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x8254E11C;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8254e128
	goto loc_8254E128;
loc_8254E124:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_8254E128:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ee50
	ctx.lr = 0x8254E130;
	sub_8254EE50(ctx, base);
loc_8254E130:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8254E134:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254E13C"))) PPC_WEAK_FUNC(sub_8254E13C);
PPC_FUNC_IMPL(__imp__sub_8254E13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E140"))) PPC_WEAK_FUNC(sub_8254E140);
PPC_FUNC_IMPL(__imp__sub_8254E140) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254E148;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x82548108
	ctx.lr = 0x8254E160;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8254E164;
	sub_82548580(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8254e330
	if (cr6.eq) goto loc_8254E330;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254e330
	if (cr6.eq) goto loc_8254E330;
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8254e330
	if (cr6.eq) goto loc_8254E330;
	// lwz r11,68(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(r11.u32, 1024, ctx.xer);
	// bge cr6,0x8254e1fc
	if (!cr6.lt) goto loc_8254E1FC;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254e344
	if (cr6.eq) goto loc_8254E344;
	// lhz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 36);
	// cntlzw r9,r28
	ctx.r9.u64 = r28.u32 == 0 ? 32 : __builtin_clz(r28.u32);
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(r31.u32 + 28);
	// lfs f0,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	f0.f64 = double(temp.f32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lhz r28,88(r31)
	r28.u64 = PPC_LOAD_U16(r31.u32 + 88);
	// rlwinm r7,r9,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// ld r9,72(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 72);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// divwu r10,r11,r8
	ctx.r10.u32 = PPCDivide(r11.u32, ctx.r8.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// xori r11,r7,1
	r11.u64 = ctx.r7.u64 ^ 1;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r6,64(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// sth r28,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, r28.u16);
	// twllei r8,0
	// ld r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// fdivs f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 / ctx.f13.f64));
	// bl 0x82555088
	ctx.lr = 0x8254E1F8;
	sub_82555088(ctx, base);
	// b 0x8254e344
	goto loc_8254E344;
loc_8254E1FC:
	// cmplwi cr6,r11,2048
	cr6.compare<uint32_t>(r11.u32, 2048, ctx.xer);
	// bge cr6,0x8254e274
	if (!cr6.lt) goto loc_8254E274;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254e344
	if (cr6.eq) goto loc_8254E344;
	// lhz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 36);
	// cntlzw r9,r28
	ctx.r9.u64 = r28.u32 == 0 ? 32 : __builtin_clz(r28.u32);
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(r31.u32 + 28);
	// lfs f0,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	f0.f64 = double(temp.f32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lhz r28,88(r31)
	r28.u64 = PPC_LOAD_U16(r31.u32 + 88);
	// rlwinm r7,r9,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// ld r9,72(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 72);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// divwu r10,r11,r8
	ctx.r10.u32 = PPCDivide(r11.u32, ctx.r8.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// xori r11,r7,1
	r11.u64 = ctx.r7.u64 ^ 1;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r6,64(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// sth r28,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, r28.u16);
	// twllei r8,0
	// ld r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// fdivs f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 / ctx.f13.f64));
	// bl 0x82555088
	ctx.lr = 0x8254E270;
	sub_82555088(ctx, base);
	// b 0x8254e344
	goto loc_8254E344;
loc_8254E274:
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(r11.u32, 4096, ctx.xer);
	// bge cr6,0x8254e2d8
	if (!cr6.lt) goto loc_8254E2D8;
	// lhz r11,44(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254e344
	if (cr0.eq) goto loc_8254E344;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// lhz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 88);
	// cntlzw r9,r28
	ctx.r9.u64 = r28.u32 == 0 ? 32 : __builtin_clz(r28.u32);
	// lfs f0,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	f0.f64 = double(temp.f32);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// rlwinm r11,r9,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// ld r9,72(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 72);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// ld r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// lwz r6,64(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// sth r10,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r10.u16);
	// fdivs f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 / ctx.f13.f64));
	// bl 0x82555218
	ctx.lr = 0x8254E2D4;
	sub_82555218(ctx, base);
	// b 0x8254e344
	goto loc_8254E344;
loc_8254E2D8:
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(r11.u32, 8192, ctx.xer);
	// bge cr6,0x8254e344
	if (!cr6.lt) goto loc_8254E344;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254e344
	if (cr6.eq) goto loc_8254E344;
	// cntlzw r10,r28
	ctx.r10.u64 = r28.u32 == 0 ? 32 : __builtin_clz(r28.u32);
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(r31.u32 + 28);
	// lhz r28,88(r31)
	r28.u64 = PPC_LOAD_U16(r31.u32 + 88);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// ld r9,72(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 72);
	// divwu r6,r11,r8
	ctx.r6.u32 = PPCDivide(r11.u32, ctx.r8.u32);
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// xori r11,r10,1
	r11.u64 = ctx.r10.u64 ^ 1;
	// clrlwi r10,r6,16
	ctx.r10.u64 = ctx.r6.u32 & 0xFFFF;
	// lwz r6,64(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// sth r28,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, r28.u16);
	// twllei r8,0
	// ld r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// bl 0x82555380
	ctx.lr = 0x8254E32C;
	sub_82555380(ctx, base);
	// b 0x8254e344
	goto loc_8254E344;
loc_8254E330:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,609
	ctx.r4.s64 = 609;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254E344;
	sub_8254ECB0(ctx, base);
loc_8254E344:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254E34C"))) PPC_WEAK_FUNC(sub_8254E34C);
PPC_FUNC_IMPL(__imp__sub_8254E34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E350"))) PPC_WEAK_FUNC(sub_8254E350);
PPC_FUNC_IMPL(__imp__sub_8254E350) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8254E358;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8254e388
	if (!cr6.eq) goto loc_8254E388;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,8800
	ctx.r5.s64 = r11.s64 + 8800;
loc_8254E374:
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254E380;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254e3d0
	goto loc_8254E3D0;
loc_8254E388:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254dba8
	ctx.lr = 0x8254E394;
	sub_8254DBA8(ctx, base);
	// lwz r29,112(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// lwz r28,72(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x82552540
	ctx.lr = 0x8254E3A0;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// bl 0x82552688
	ctx.lr = 0x8254E3B4;
	sub_82552688(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(r31.u32 + 116, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254e3cc
	if (!cr0.eq) goto loc_8254E3CC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,8768
	ctx.r5.s64 = r11.s64 + 8768;
	// b 0x8254e374
	goto loc_8254E374;
loc_8254E3CC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8254E3D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254E3D8"))) PPC_WEAK_FUNC(sub_8254E3D8);
PPC_FUNC_IMPL(__imp__sub_8254E3D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8254E3E0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,8280
	r11.s64 = r11.s64 + 8280;
	// addi r5,r10,8820
	ctx.r5.s64 = ctx.r10.s64 + 8820;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r6,60(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254E40C;
	sub_8254B4E8(ctx, base);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// li r29,0
	r29.s64 = 0;
	// lis r30,-32156
	r30.s64 = -2107375616;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254e430
	if (cr6.eq) goto loc_8254E430;
	// lwz r11,-21688(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254E42C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r29.u32);
loc_8254E430:
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254e44c
	if (cr6.eq) goto loc_8254E44C;
	// lwz r11,-21688(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254E448;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r29.u32);
loc_8254E44C:
	// addi r30,r31,40
	r30.s64 = r31.s64 + 40;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254E458;
	sub_8254EEC8(ctx, base);
	// b 0x8254e484
	goto loc_8254E484;
loc_8254E45C:
	// bl 0x8254ef00
	ctx.lr = 0x8254E460;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254e47c
	if (cr0.eq) goto loc_8254E47C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254E47C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254E47C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254E484;
	sub_8254EED8(ctx, base);
loc_8254E484:
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254e45c
	if (!cr6.eq) goto loc_8254E45C;
	// bl 0x8254eff0
	ctx.lr = 0x8254E498;
	sub_8254EFF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254dba8
	ctx.lr = 0x8254E4A4;
	sub_8254DBA8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f038
	ctx.lr = 0x8254E4AC;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553e30
	ctx.lr = 0x8254E4B4;
	sub_82553E30(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254E4BC"))) PPC_WEAK_FUNC(sub_8254E4BC);
PPC_FUNC_IMPL(__imp__sub_8254E4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E4C0"))) PPC_WEAK_FUNC(sub_8254E4C0);
PPC_FUNC_IMPL(__imp__sub_8254E4C0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8254E4C8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82548108
	ctx.lr = 0x8254E4D4;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8254E4D8;
	sub_82548580(ctx, base);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// bne 0x8254e4f8
	if (!cr0.eq) goto loc_8254E4F8;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,608
	ctx.r4.s64 = 608;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254E4F4;
	sub_8254ECB0(ctx, base);
	// b 0x8254e604
	goto loc_8254E604;
loc_8254E4F8:
	// addi r28,r29,40
	r28.s64 = r29.s64 + 40;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254E504;
	sub_8254EEC8(ctx, base);
	// b 0x8254e5f4
	goto loc_8254E5F4;
loc_8254E508:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254E510;
	sub_8254EF00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r6,r31,32
	ctx.r6.s64 = r31.s64 + 32;
	// lhz r11,120(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254e540
	if (cr0.eq) goto loc_8254E540;
	// lwz r11,52(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254e540
	if (!cr6.gt) goto loc_8254E540;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254e140
	ctx.lr = 0x8254E540;
	sub_8254E140(ctx, base);
loc_8254E540:
	// lhz r11,216(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 216);
	// addi r6,r31,128
	ctx.r6.s64 = r31.s64 + 128;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254e56c
	if (cr0.eq) goto loc_8254E56C;
	// lwz r11,52(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254e56c
	if (!cr6.gt) goto loc_8254E56C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254e140
	ctx.lr = 0x8254E56C;
	sub_8254E140(ctx, base);
loc_8254E56C:
	// lwz r11,240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x8254e5e4
	if (!cr6.gt) goto loc_8254E5E4;
	// addi r30,r31,228
	r30.s64 = r31.s64 + 228;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8254E584;
	sub_8254EEC8(ctx, base);
	// b 0x8254e5d8
	goto loc_8254E5D8;
loc_8254E588:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r26,108(r27)
	r26.u64 = PPC_LOAD_U32(r27.u32 + 108);
	// bl 0x8254ef00
	ctx.lr = 0x8254E594;
	sub_8254EF00(ctx, base);
	// lhz r25,32(r3)
	r25.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8254E5A0;
	sub_8254EF00(ctx, base);
	// ld r24,24(r3)
	r24.u64 = PPC_LOAD_U64(ctx.r3.u32 + 24);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r23,20(r31)
	r23.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lwz r22,24(r31)
	r22.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254ef00
	ctx.lr = 0x8254E5B4;
	sub_8254EF00(ctx, base);
	// lwz r4,20(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// bl 0x825554e0
	ctx.lr = 0x8254E5D0;
	sub_825554E0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254E5D8;
	sub_8254EED8(ctx, base);
loc_8254E5D8:
	// lwz r11,236(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254e588
	if (!cr6.eq) goto loc_8254E588;
loc_8254E5E4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82557c60
	ctx.lr = 0x8254E5EC;
	sub_82557C60(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8254E5F4;
	sub_8254EED8(ctx, base);
loc_8254E5F4:
	// lwz r11,48(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8254e508
	if (!cr6.eq) goto loc_8254E508;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254E604:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_8254E60C"))) PPC_WEAK_FUNC(sub_8254E60C);
PPC_FUNC_IMPL(__imp__sub_8254E60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E610"))) PPC_WEAK_FUNC(sub_8254E610);
PPC_FUNC_IMPL(__imp__sub_8254E610) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8254e3d8
	ctx.lr = 0x8254E630;
	sub_8254E3D8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8254e640
	if (cr0.eq) goto loc_8254E640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8254E640;
	sub_82552C40(ctx, base);
loc_8254E640:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_8254E65C"))) PPC_WEAK_FUNC(sub_8254E65C);
PPC_FUNC_IMPL(__imp__sub_8254E65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E660"))) PPC_WEAK_FUNC(sub_8254E660);
PPC_FUNC_IMPL(__imp__sub_8254E660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3728(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3728);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254E66C"))) PPC_WEAK_FUNC(sub_8254E66C);
PPC_FUNC_IMPL(__imp__sub_8254E66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E670"))) PPC_WEAK_FUNC(sub_8254E670);
PPC_FUNC_IMPL(__imp__sub_8254E670) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254e6a8
	if (cr6.eq) goto loc_8254E6A8;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254E6A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_8254E6A8:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8254E6BC"))) PPC_WEAK_FUNC(sub_8254E6BC);
PPC_FUNC_IMPL(__imp__sub_8254E6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E6C0"))) PPC_WEAK_FUNC(sub_8254E6C0);
PPC_FUNC_IMPL(__imp__sub_8254E6C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8254e670
	ctx.lr = 0x8254E6E0;
	sub_8254E670(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,37
	ctx.r3.s64 = 37;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254E6F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254e71c
	if (cr0.eq) goto loc_8254E71C;
	// li r5,37
	ctx.r5.s64 = 37;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8254E70C;
	sub_825A8B10(ctx, base);
	// li r5,37
	ctx.r5.s64 = 37;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x825a96e8
	ctx.lr = 0x8254E71C;
	sub_825A96E8(ctx, base);
loc_8254E71C:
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

__attribute__((alias("__imp__sub_8254E734"))) PPC_WEAK_FUNC(sub_8254E734);
PPC_FUNC_IMPL(__imp__sub_8254E734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E738"))) PPC_WEAK_FUNC(sub_8254E738);
PPC_FUNC_IMPL(__imp__sub_8254E738) {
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
	// bl 0x82425810
	ctx.lr = 0x8254E748;
	sub_82425810(ctx, base);
	// clrldi r3,r3,32
	ctx.r3.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254E75C"))) PPC_WEAK_FUNC(sub_8254E75C);
PPC_FUNC_IMPL(__imp__sub_8254E75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E760"))) PPC_WEAK_FUNC(sub_8254E760);
PPC_FUNC_IMPL(__imp__sub_8254E760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8242b488
	ctx.lr = 0x8254E77C;
	sub_8242B488(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8254e7e0
	if (cr0.lt) goto loc_8254E7E0;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,18
	ctx.r3.s64 = 18;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254E798;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254e7e0
	if (cr0.eq) goto loc_8254E7E0;
	// li r5,18
	ctx.r5.s64 = 18;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8254E7B0;
	sub_825A8B10(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r5,r11,8840
	ctx.r5.s64 = r11.s64 + 8840;
	// lbz r10,110(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 110);
	// lbz r9,109(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 109);
	// lbz r8,108(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 108);
	// lbz r7,107(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 107);
	// lbz r6,106(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 106);
	// lbz r11,111(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 111);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x825aa9e0
	ctx.lr = 0x8254E7E0;
	sub_825AA9E0(ctx, base);
loc_8254E7E0:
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

__attribute__((alias("__imp__sub_8254E7F4"))) PPC_WEAK_FUNC(sub_8254E7F4);
PPC_FUNC_IMPL(__imp__sub_8254E7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254E7F8"))) PPC_WEAK_FUNC(sub_8254E7F8);
PPC_FUNC_IMPL(__imp__sub_8254E7F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	r31.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// std r31,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r31.u64);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82423fb0
	ctx.lr = 0x8254E81C;
	sub_82423FB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254e82c
	if (cr0.eq) goto loc_8254E82C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254e854
	goto loc_8254E854;
loc_8254E82C:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// ld r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r5,r10,8872
	ctx.r5.s64 = ctx.r10.s64 + 8872;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// std r31,0(r11)
	PPC_STORE_U64(r11.u32 + 0, r31.u64);
	// std r31,8(r11)
	PPC_STORE_U64(r11.u32 + 8, r31.u64);
	// bl 0x825aa9e0
	ctx.lr = 0x8254E850;
	sub_825AA9E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8254E854:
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

__attribute__((alias("__imp__sub_8254E868"))) PPC_WEAK_FUNC(sub_8254E868);
PPC_FUNC_IMPL(__imp__sub_8254E868) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8254e88c
	if (!cr6.eq) goto loc_8254E88C;
	// bl 0x825594b0
	ctx.lr = 0x8254E880;
	sub_825594B0(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,28,30,30
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x2;
	// b 0x8254e890
	goto loc_8254E890;
loc_8254E88C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254E890:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254E8A0"))) PPC_WEAK_FUNC(sub_8254E8A0);
PPC_FUNC_IMPL(__imp__sub_8254E8A0) {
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
	ctx.lr = 0x8254E8A8;
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8254e94c
	if (cr6.eq) goto loc_8254E94C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8254e94c
	if (cr6.eq) goto loc_8254E94C;
	// li r4,128
	ctx.r4.s64 = 128;
	// bl 0x825b0ce0
	ctx.lr = 0x8254E8CC;
	sub_825B0CE0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,128
	ctx.r4.s64 = 128;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8254E8DC;
	sub_825B0CE0(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8254e8ec
	if (cr6.eq) goto loc_8254E8EC;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8254e950
	goto loc_8254E950;
loc_8254E8EC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8254e938
	if (cr6.eq) goto loc_8254E938;
	// li r31,0
	r31.s64 = 0;
loc_8254E8F8:
	// lbzx r11,r31,r29
	r11.u64 = PPC_LOAD_U8(r31.u32 + r29.u32);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x8254E904;
	sub_825AA970(ctx, base);
	// addi r11,r1,208
	r11.s64 = ctx.r1.s64 + 208;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lbzx r9,r31,r28
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + r28.u32);
	// extsb r3,r9
	ctx.r3.s64 = ctx.r9.s8;
	// stbx r10,r31,r11
	PPC_STORE_U8(r31.u32 + r11.u32, ctx.r10.u8);
	// bl 0x825aa970
	ctx.lr = 0x8254E91C;
	sub_825AA970(ctx, base);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// stbx r3,r31,r10
	PPC_STORE_U8(r31.u32 + ctx.r10.u32, ctx.r3.u8);
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x8254e8f8
	if (cr6.lt) goto loc_8254E8F8;
loc_8254E938:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x825a98e0
	ctx.lr = 0x8254E948;
	sub_825A98E0(ctx, base);
	// b 0x8254e950
	goto loc_8254E950;
loc_8254E94C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8254E950:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254E958"))) PPC_WEAK_FUNC(sub_8254E958);
PPC_FUNC_IMPL(__imp__sub_8254E958) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8254e9a8
	if (cr6.eq) goto loc_8254E9A8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825af308
	ctx.lr = 0x8254E980;
	sub_825AF308(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x8254e9a4
	if (!cr0.eq) goto loc_8254E9A4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,8896
	ctx.r5.s64 = r11.s64 + 8896;
	// addi r4,r10,8880
	ctx.r4.s64 = ctx.r10.s64 + 8880;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x8254b4e8
	ctx.lr = 0x8254E9A4;
	sub_8254B4E8(ctx, base);
loc_8254E9A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8254E9A8:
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

__attribute__((alias("__imp__sub_8254E9C0"))) PPC_WEAK_FUNC(sub_8254E9C0);
PPC_FUNC_IMPL(__imp__sub_8254E9C0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8254e9cc
	if (!cr6.eq) goto loc_8254E9CC;
	// blr 
	return;
loc_8254E9CC:
	// b 0x825add88
	sub_825ADD88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8254E9D0"))) PPC_WEAK_FUNC(sub_8254E9D0);
PPC_FUNC_IMPL(__imp__sub_8254E9D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8254e9dc
	if (!cr6.eq) goto loc_8254E9DC;
	// blr 
	return;
loc_8254E9DC:
	// b 0x825b0288
	sub_825B0288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8254E9E0"))) PPC_WEAK_FUNC(sub_8254E9E0);
PPC_FUNC_IMPL(__imp__sub_8254E9E0) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8254ea0c
	if (!cr6.eq) goto loc_8254EA0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254ea3c
	goto loc_8254EA3C;
loc_8254EA0C:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x825aca60
	ctx.lr = 0x8254EA18;
	sub_825ACA60(ctx, base);
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, ctx.xer);
	// beq cr6,0x8254ea38
	if (cr6.eq) goto loc_8254EA38;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,8940
	ctx.r5.s64 = r11.s64 + 8940;
	// addi r4,r10,8920
	ctx.r4.s64 = ctx.r10.s64 + 8920;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x8254b4e8
	ctx.lr = 0x8254EA38;
	sub_8254B4E8(ctx, base);
loc_8254EA38:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8254EA3C:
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

__attribute__((alias("__imp__sub_8254EA54"))) PPC_WEAK_FUNC(sub_8254EA54);
PPC_FUNC_IMPL(__imp__sub_8254EA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254EA58"))) PPC_WEAK_FUNC(sub_8254EA58);
PPC_FUNC_IMPL(__imp__sub_8254EA58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8254e670
	ctx.lr = 0x8254EA78;
	sub_8254E670(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8254ea9c
	if (cr0.eq) goto loc_8254EA9C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8254ea9c
	if (cr6.eq) goto loc_8254EA9C;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254EA9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254EA9C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

