#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82594140"))) PPC_WEAK_FUNC(sub_82594140);
PPC_FUNC_IMPL(__imp__sub_82594140) {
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
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825941a0
	ctx.lr = 0x82594168;
	sub_825941A0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82594188
	if (ctx.cr6.eq) goto loc_82594188;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82594080
	ctx.lr = 0x82594188;
	sub_82594080(ctx, base);
loc_82594188:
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

__attribute__((alias("__imp__sub_8259419C"))) PPC_WEAK_FUNC(sub_8259419C);
PPC_FUNC_IMPL(__imp__sub_8259419C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825941A0"))) PPC_WEAK_FUNC(sub_825941A0);
PPC_FUNC_IMPL(__imp__sub_825941A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x825941A8;
	__savegprlr_20(ctx, base);
	// li r12,-144
	ctx.r12.s64 = -144;
	// stvx128 v126,r1,r12
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r1.u32 + ctx.r12.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r12,-128
	ctx.r12.s64 = -128;
	// stvx128 v127,r1,r12
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r1.u32 + ctx.r12.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r20,r23,48
	ctx.r20.s64 = ctx.r23.s64 + 48;
	// li r9,1
	ctx.r9.s64 = 1;
loc_825941CC:
	// mfmsr r10
	ctx.r10.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r20
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r20.u32);
	ctx.r11.u64 = __builtin_bswap32(ctx.reserved.u32);
	// cmpw cr6,r11,r27
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// bne cr6,0x825941f0
	if (!ctx.cr6.eq) goto loc_825941F0;
	// stwcx. r9,0,r20
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r20.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825941cc
	if (!ctx.cr0.eq) goto loc_825941CC;
	// b 0x825941f8
	goto loc_825941F8;
loc_825941F0:
	// stwcx. r11,0,r20
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r20.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r11.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_825941F8:
	// mr r11,r11
	ctx.r11.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259424c
	if (ctx.cr6.eq) goto loc_8259424C;
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// stw r27,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r27.u32);
	// bne cr6,0x82594218
	if (!ctx.cr6.eq) goto loc_82594218;
loc_82594210:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8259454c
	goto loc_8259454C;
loc_82594218:
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82594230
	if (!ctx.cr6.eq) goto loc_82594230;
loc_82594224:
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x82594224
	if (ctx.cr6.eq) goto loc_82594224;
loc_82594230:
	// cmplwi cr6,r11,4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 4, ctx.xer);
	// beq cr6,0x82594210
	if (ctx.cr6.eq) goto loc_82594210;
	// stw r23,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r23.u32);
	// lwz r3,116(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 116);
	// stw r3,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r3.u32);
	// bl 0x822f0c10
	ctx.lr = 0x82594248;
	sub_822F0C10(ctx, base);
	// b 0x8259454c
	goto loc_8259454C;
loc_8259424C:
	// stw r23,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r23.u32);
	// addi r30,r23,76
	ctx.r30.s64 = ctx.r23.s64 + 76;
	// lwz r31,116(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r4,r23,32
	ctx.r4.s64 = ctx.r23.s64 + 32;
	// lfs f1,44(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822f0cb0
	ctx.lr = 0x82594270;
	sub_822F0CB0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0328
	ctx.lr = 0x82594280;
	sub_822F0328(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82594298
	if (!ctx.cr6.eq) goto loc_82594298;
loc_82594288:
	// lwsync 
	PPC_LWSYNC();
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82594548
	goto loc_82594548;
loc_82594298:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eeee0
	ctx.lr = 0x825942A0;
	sub_822EEEE0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825942e0
	if (ctx.cr6.eq) goto loc_825942E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c10
	ctx.lr = 0x825942B0;
	sub_822F0C10(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825942e0
	if (ctx.cr6.eq) goto loc_825942E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c10
	ctx.lr = 0x825942C0;
	sub_822F0C10(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0630
	ctx.lr = 0x825942D0;
	sub_822F0630(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0b28
	ctx.lr = 0x825942DC;
	sub_822F0B28(ctx, base);
	// b 0x82594328
	goto loc_82594328;
loc_825942E0:
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r9,6
	ctx.r9.s64 = 6;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825942F0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825942f0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825942F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c40
	ctx.lr = 0x8259430C;
	sub_822F0C40(ctx, base);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,120(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 120);
	// bl 0x8218bcb8
	ctx.lr = 0x8259431C;
	sub_8218BCB8(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c98
	ctx.lr = 0x82594328;
	sub_822F0C98(ctx, base);
loc_82594328:
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x82594288
	if (ctx.cr6.eq) goto loc_82594288;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r9,r11,-4416
	ctx.r9.s64 = ctx.r11.s64 + -4416;
	// addi r8,r10,-4432
	ctx.r8.s64 = ctx.r10.s64 + -4432;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lvx128 v127,r0,r9
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v126,r0,r8
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x822f05c8
	ctx.lr = 0x82594354;
	sub_822F05C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0628
	ctx.lr = 0x8259435C;
	sub_822F0628(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lis r26,-32768
	ctx.r26.s64 = -2147483648;
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// ble cr6,0x825944fc
	if (!ctx.cr6.gt) goto loc_825944FC;
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r29,r1,224
	ctx.r29.s64 = ctx.r1.s64 + 224;
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// li r28,16
	ctx.r28.s64 = 16;
	// addi r25,r11,-25072
	ctx.r25.s64 = ctx.r11.s64 + -25072;
	// addi r24,r10,14944
	ctx.r24.s64 = ctx.r10.s64 + 14944;
	// addi r31,r9,24544
	ctx.r31.s64 = ctx.r9.s64 + 24544;
loc_82594390:
	// srawi r11,r27,5
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r27.s32 >> 5;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// and r7,r8,r26
	ctx.r7.u64 = ctx.r8.u64 & ctx.r26.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x825944dc
	if (ctx.cr6.eq) goto loc_825944DC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821e4180
	ctx.lr = 0x825943B8;
	sub_821E4180(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lvx128 v63,r0,r24
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r24.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lvx128 v62,r0,r25
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r25.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 + 12;
	// lfs f12,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f12.f64 = double(temp.f32);
	// lvlx128 v61,r0,r11
	temp.u32 = ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// lvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// fadds f11,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// lvx128 v12,r0,r8
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vcmpgtfp128 v13,v63,v0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v13.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v10,r0,r7
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r7.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vcmpgtfp128 v11,v63,v12
	simde_mm_store_ps(ctx.v11.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vcmpgtfp128 v9,v63,v10
	simde_mm_store_ps(ctx.v9.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v63.f32), simde_mm_load_ps(ctx.v10.f32)));
	// lvrx128 v60,r28,r10
	temp.u32 = ctx.r28.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v58,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v4,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)ctx.v127.u8));
	// vor128 v57,v58,v60
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v60.u8)));
	// lfs f10,180(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f9.f64 = double(temp.f32);
	// vor128 v3,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_load_si128((simde__m128i*)ctx.v126.u8));
	// lfs f13,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fadds f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f11,176(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// vand128 v55,v57,v62
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8)));
	// stfs f8,180(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// vspltw128 v52,v55,0
	simde_mm_store_si128((simde__m128i*)ctx.v52.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v55.u32), 0xFF));
	// lvrx128 v63,r28,r11
	temp.u32 = ctx.r28.u32 + ctx.r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vspltw128 v51,v55,1
	simde_mm_store_si128((simde__m128i*)ctx.v51.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v55.u32), 0xAA));
	// vor128 v59,v61,v63
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// lfs f0,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// fadds f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 + ctx.f0.f64));
	// stfs f7,184(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// vor128 v31,v52,v52
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_load_si128((simde__m128i*)ctx.v52.u8));
	// lvx128 v5,r0,r6
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r6.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vor128 v30,v52,v52
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_load_si128((simde__m128i*)ctx.v52.u8));
	// vspltw128 v49,v55,2
	simde_mm_store_si128((simde__m128i*)ctx.v49.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v55.u32), 0x55));
	// vand128 v56,v59,v62
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v62.u8)));
	// vor128 v28,v51,v51
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_load_si128((simde__m128i*)ctx.v51.u8));
	// vor128 v26,v51,v51
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_load_si128((simde__m128i*)ctx.v51.u8));
	// vor128 v24,v49,v49
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_load_si128((simde__m128i*)ctx.v49.u8));
	// vspltw128 v54,v56,0
	simde_mm_store_si128((simde__m128i*)ctx.v54.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v56.u32), 0xFF));
	// vor128 v22,v49,v49
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_load_si128((simde__m128i*)ctx.v49.u8));
	// vspltw128 v53,v56,1
	simde_mm_store_si128((simde__m128i*)ctx.v53.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v56.u32), 0xAA));
	// vspltw128 v50,v56,2
	simde_mm_store_si128((simde__m128i*)ctx.v50.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v56.u32), 0x55));
	// vor128 v2,v54,v54
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_load_si128((simde__m128i*)ctx.v54.u8));
	// vor128 v1,v54,v54
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_load_si128((simde__m128i*)ctx.v54.u8));
	// vor128 v29,v53,v53
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_load_si128((simde__m128i*)ctx.v53.u8));
	// vor128 v27,v53,v53
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_load_si128((simde__m128i*)ctx.v53.u8));
	// vsel v8,v2,v31,v13
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v2.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v31.u8))));
	// vsel v13,v30,v1,v13
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v30.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8))));
	// vsel v7,v29,v28,v11
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v29.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v28.u8))));
	// vsel v11,v26,v27,v11
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v26.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v27.u8))));
	// vmaddfp v21,v8,v0,v5
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v21.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v5.f32)));
	// vor128 v25,v50,v50
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_load_si128((simde__m128i*)ctx.v50.u8));
	// vmaddfp v20,v13,v0,v5
	simde_mm_store_ps(ctx.v20.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v5.f32)));
	// vor128 v23,v50,v50
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_load_si128((simde__m128i*)ctx.v50.u8));
	// vmaddfp v19,v7,v12,v21
	simde_mm_store_ps(ctx.v19.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v21.f32)));
	// vsel v6,v25,v24,v9
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v25.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v24.u8))));
	// vsel v9,v22,v23,v9
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v22.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v23.u8))));
	// vmaddfp v18,v11,v12,v20
	simde_mm_store_ps(ctx.v18.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v20.f32)));
	// vmaddfp v17,v6,v10,v19
	simde_mm_store_ps(ctx.v17.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v19.f32)));
	// vmaddfp v16,v9,v10,v18
	simde_mm_store_ps(ctx.v16.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v18.f32)));
	// vcmpgtfp128 v15,v127,v17
	simde_mm_store_ps(ctx.v15.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v17.f32)));
	// vcmpgtfp128 v14,v126,v16
	simde_mm_store_ps(ctx.v14.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v16.f32)));
	// vsel v0,v4,v17,v15
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v4.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v15.u8), simde_mm_load_si128((simde__m128i*)ctx.v17.u8))));
	// vor128 v127,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vsel v13,v16,v3,v14
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v16.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8))));
	// vor128 v126,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
loc_825944DC:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// rlwinm r11,r26,31,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 31) & 0x80000000;
	// rlwinm r10,r26,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// or r26,r11,r10
	ctx.r26.u64 = ctx.r11.u64 | ctx.r10.u64;
	// cmpw cr6,r27,r22
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r22.s32, ctx.xer);
	// blt cr6,0x82594390
	if (ctx.cr6.lt) goto loc_82594390;
loc_825944FC:
	// vspltw128 v48,v127,0
	simde_mm_store_si128((simde__m128i*)ctx.v48.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0xFF));
	// addi r11,r23,52
	ctx.r11.s64 = ctx.r23.s64 + 52;
	// vspltw128 v47,v127,1
	simde_mm_store_si128((simde__m128i*)ctx.v47.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0xAA));
	// li r9,4
	ctx.r9.s64 = 4;
	// vspltw128 v46,v127,2
	simde_mm_store_si128((simde__m128i*)ctx.v46.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x55));
	// li r10,8
	ctx.r10.s64 = 8;
	// vspltw128 v45,v126,0
	simde_mm_store_si128((simde__m128i*)ctx.v45.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0xFF));
	// vspltw128 v44,v126,1
	simde_mm_store_si128((simde__m128i*)ctx.v44.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0xAA));
	// vspltw128 v43,v126,2
	simde_mm_store_si128((simde__m128i*)ctx.v43.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v126.u32), 0x55));
	// stvewx128 v48,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v48.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v47,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v47.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v46,r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v46.u32[3 - ((ea & 0xF) >> 2)]);
	// addi r11,r23,64
	ctx.r11.s64 = ctx.r23.s64 + 64;
	// stvewx128 v45,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v45.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v44,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v44.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v43,r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v43.u32[3 - ((ea & 0xF) >> 2)]);
	// lwsync 
	PPC_LWSYNC();
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_82594548:
	// stw r11,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r11.u32);
loc_8259454C:
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// li r0,-144
	ctx.r0.s64 = -144;
	// lvx128 v126,r1,r0
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r1.u32 + ctx.r0.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r0,-128
	ctx.r0.s64 = -128;
	// lvx128 v127,r1,r0
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r1.u32 + ctx.r0.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82594564"))) PPC_WEAK_FUNC(sub_82594564);
PPC_FUNC_IMPL(__imp__sub_82594564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82594568"))) PPC_WEAK_FUNC(sub_82594568);
PPC_FUNC_IMPL(__imp__sub_82594568) {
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
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x825941a0
	ctx.lr = 0x82594584;
	sub_825941A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82594594"))) PPC_WEAK_FUNC(sub_82594594);
PPC_FUNC_IMPL(__imp__sub_82594594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82594598"))) PPC_WEAK_FUNC(sub_82594598);
PPC_FUNC_IMPL(__imp__sub_82594598) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f29.u64);
	// stfd f30,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,4(r6)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// rlwinm r10,r5,3,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0x20;
	// lwz r6,8(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// rlwinm r9,r5,4,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0x20;
	// rlwinm r5,r5,6,25,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 6) & 0x40;
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// std r4,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r4.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r6,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r6.u64);
	// lfd f8,96(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r5,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r5.u64);
	// lfd f7,96(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f6,f8
	ctx.f6.f64 = double(ctx.f8.s64);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f5,f13
	ctx.f5.f64 = double(ctx.f13.s64);
	// fcfid f4,f0
	ctx.f4.f64 = double(f0.s64);
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// fcfid f3,f12
	ctx.f3.f64 = double(ctx.f12.s64);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// fcfid f2,f11
	ctx.f2.f64 = double(ctx.f11.s64);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// frsp f1,f6
	ctx.f1.f64 = double(float(ctx.f6.f64));
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// fcfid f11,f7
	ctx.f11.f64 = double(ctx.f7.s64);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// frsp f7,f5
	ctx.f7.f64 = double(float(ctx.f5.f64));
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// frsp f6,f4
	ctx.f6.f64 = double(float(ctx.f4.f64));
	// lfs f0,31008(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 31008);
	f0.f64 = double(temp.f32);
	// lfs f12,-8384(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8384);
	ctx.f12.f64 = double(temp.f32);
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,-9120(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9120);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lfs f10,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// frsp f5,f3
	ctx.f5.f64 = double(float(ctx.f3.f64));
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// frsp f4,f2
	ctx.f4.f64 = double(float(ctx.f2.f64));
	// fmsubs f3,f1,f12,f0
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f12.f64 - f0.f64));
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// frsp f2,f11
	ctx.f2.f64 = double(float(ctx.f11.f64));
	// fmsubs f1,f7,f13,f0
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 - f0.f64));
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmsubs f0,f6,f13,f0
	f0.f64 = double(float(ctx.f6.f64 * ctx.f13.f64 - f0.f64));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfsx f13,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f5,f13
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// stfsx f12,r10,r11
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, temp.u32);
	// lfsx f11,r8,r9
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	ctx.f11.f64 = double(temp.f32);
	// fadds f7,f4,f11
	ctx.f7.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// stfsx f7,r8,r9
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, temp.u32);
	// lfs f31,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	f31.f64 = double(temp.f32);
	// lfs f30,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	f30.f64 = double(temp.f32);
	// lfs f6,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f6.f64 = double(temp.f32);
	// fadds f29,f2,f6
	f29.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// fsubs f5,f10,f31
	ctx.f5.f64 = double(float(ctx.f10.f64 - f31.f64));
	// stfs f5,96(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f4,f9,f30
	ctx.f4.f64 = double(float(ctx.f9.f64 - f30.f64));
	// stfs f4,100(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fsubs f3,f8,f29
	ctx.f3.f64 = double(float(ctx.f8.f64 - f29.f64));
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x825946CC;
	sub_822DB948(ctx, base);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f2,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// li r9,8193
	ctx.r9.s64 = 8193;
	// addi r6,r8,2404
	ctx.r6.s64 = ctx.r8.s64 + 2404;
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-9204(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9204);
	f0.f64 = double(temp.f32);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// fmadds f13,f2,f0,f31
	ctx.f13.f64 = double(float(ctx.f2.f64 * f0.f64 + f31.f64));
	// fmadds f11,f1,f0,f30
	ctx.f11.f64 = double(float(ctx.f1.f64 * f0.f64 + f30.f64));
	// fmadds f10,f12,f0,f29
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64 + f29.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822962b8
	ctx.lr = 0x8259471C;
	sub_822962B8(ctx, base);
	// cntlzw r4,r3
	ctx.r4.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82594744"))) PPC_WEAK_FUNC(sub_82594744);
PPC_FUNC_IMPL(__imp__sub_82594744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82594748"))) PPC_WEAK_FUNC(sub_82594748);
PPC_FUNC_IMPL(__imp__sub_82594748) {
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
	ctx.lr = 0x82594750;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r30,r11,15948
	r30.s64 = r11.s64 + 15948;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lwz r8,15948(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 15948);
	// li r29,0
	r29.s64 = 0;
	// lwz r7,4(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addic. r9,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r9.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt 0x825947d4
	if (cr0.lt) goto loc_825947D4;
loc_8259477C:
	// add r11,r29,r9
	r11.u64 = r29.u64 + ctx.r9.u64;
	// srawi r3,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r3.s64 = r11.s32 >> 1;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r8
	ctx.r10.u64 = r11.u64 + ctx.r8.u64;
	// lhzx r5,r11,r8
	ctx.r5.u64 = PPC_LOAD_U16(r11.u32 + ctx.r8.u32);
	// subf. r11,r5,r28
	r11.s64 = r28.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825947b8
	if (!cr0.eq) goto loc_825947B8;
	// lhz r11,2(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// subf. r11,r11,r27
	r11.s64 = r27.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825947b8
	if (!cr0.eq) goto loc_825947B8;
	// lhz r11,4(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// subf. r11,r11,r26
	r11.s64 = r26.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8259485c
	if (cr0.eq) goto loc_8259485C;
loc_825947B8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x825947c8
	if (!cr6.lt) goto loc_825947C8;
	// addi r9,r3,-1
	ctx.r9.s64 = ctx.r3.s64 + -1;
	// b 0x825947cc
	goto loc_825947CC;
loc_825947C8:
	// addi r29,r3,1
	r29.s64 = ctx.r3.s64 + 1;
loc_825947CC:
	// cmpw cr6,r29,r9
	cr6.compare<int32_t>(r29.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x8259477c
	if (!cr6.gt) goto loc_8259477C;
loc_825947D4:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x82594858
	if (cr6.eq) goto loc_82594858;
	// lis r11,16
	r11.s64 = 1048576;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, r11.s32, ctx.xer);
	// blt cr6,0x825947f0
	if (cr6.lt) goto loc_825947F0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82594848
	goto loc_82594848;
loc_825947F0:
	// rlwinm r10,r29,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r29,r7
	r11.s64 = ctx.r7.s64 - r29.s64;
	// add r9,r29,r10
	ctx.r9.u64 = r29.u64 + ctx.r10.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r9,1,0,30
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// add r4,r31,r8
	ctx.r4.u64 = r31.u64 + ctx.r8.u64;
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r3,r4,6
	ctx.r3.s64 = ctx.r4.s64 + 6;
	// bl 0x825a8bb0
	ctx.lr = 0x82594818;
	sub_825A8BB0(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// sthx r28,r31,r11
	PPC_STORE_U16(r31.u32 + r11.u32, r28.u16);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// sth r27,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, r27.u16);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// sth r26,4(r11)
	PPC_STORE_U16(r11.u32 + 4, r26.u16);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r11.u32);
loc_82594848:
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259485c
	if (!cr6.eq) goto loc_8259485C;
loc_82594858:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8259485C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82594864"))) PPC_WEAK_FUNC(sub_82594864);
PPC_FUNC_IMPL(__imp__sub_82594864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82594868"))) PPC_WEAK_FUNC(sub_82594868);
PPC_FUNC_IMPL(__imp__sub_82594868) {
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
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82594870;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8aa8
	ctx.lr = 0x82594878;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// lwz r11,15948(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 15948);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82594a8c
	if (cr6.eq) goto loc_82594A8C;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,24352(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24352);
	// lwz r26,12(r11)
	r26.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// ble cr6,0x82594a8c
	if (!cr6.gt) goto loc_82594A8C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f31,-29768(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -29768);
	f31.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// lfs f30,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f30.f64 = double(temp.f32);
	// fadds f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x825948CC;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lfs f11,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 - f31.f64));
	// fctiwz f9,f12
	ctx.f9.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r22,r9,5
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	r22.s64 = ctx.r9.s32 >> 5;
	// fadds f1,f10,f30
	ctx.f1.f64 = double(float(ctx.f10.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x825948F0;
	sub_825A88A8(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f1,f7,f31
	ctx.f1.f64 = double(float(ctx.f7.f64 - f31.f64));
	// fctiwz f6,f8
	ctx.f6.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f6.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r21,r8,5
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	r21.s64 = ctx.r8.s32 >> 5;
	// bl 0x825a88a8
	ctx.lr = 0x82594910;
	sub_825A88A8(ctx, base);
	// clrldi r7,r22,32
	ctx.r7.u64 = r22.u64 & 0xFFFFFFFF;
	// clrldi r6,r21,32
	ctx.r6.u64 = r21.u64 & 0xFFFFFFFF;
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f4,80(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f3,80(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// li r20,-1
	r20.s64 = -1;
	// lfs f30,-9120(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9120);
	f30.f64 = double(temp.f32);
	// lfs f31,31008(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 31008);
	f31.f64 = double(temp.f32);
	// fctiwz f2,f5
	ctx.f2.s64 = (ctx.f5.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfd f2,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f2.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r19,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	r19.s64 = r11.s32 >> 6;
	// clrldi r10,r19,32
	ctx.r10.u64 = r19.u64 & 0xFFFFFFFF;
	// fcfid f1,f4
	ctx.f1.f64 = double(ctx.f4.s64);
	// fcfid f0,f3
	f0.f64 = double(ctx.f3.s64);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f29,-8384(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -8384);
	f29.f64 = double(temp.f32);
	// frsp f11,f1
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lfs f28,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f28.f64 = double(temp.f32);
	// frsp f10,f0
	ctx.f10.f64 = double(float(f0.f64));
	// frsp f9,f12
	ctx.f9.f64 = double(float(ctx.f12.f64));
	// fmsubs f8,f11,f30,f31
	ctx.f8.f64 = double(float(ctx.f11.f64 * f30.f64 - f31.f64));
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmsubs f7,f10,f30,f31
	ctx.f7.f64 = double(float(ctx.f10.f64 * f30.f64 - f31.f64));
	// stfs f7,108(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmsubs f6,f9,f29,f31
	ctx.f6.f64 = double(float(ctx.f9.f64 * f29.f64 - f31.f64));
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
loc_8259499C:
	// add r28,r20,r19
	r28.u64 = r20.u64 + r19.u64;
	// cmplwi cr6,r28,4096
	cr6.compare<uint32_t>(r28.u32, 4096, ctx.xer);
	// bgt cr6,0x82594a80
	if (cr6.gt) goto loc_82594A80;
	// neg r27,r26
	r27.s64 = -r26.s64;
	// mr r23,r27
	r23.u64 = r27.u64;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(r27.s32, r26.s32, ctx.xer);
	// bgt cr6,0x82594a80
	if (cr6.gt) goto loc_82594A80;
loc_825949B8:
	// add r30,r23,r21
	r30.u64 = r23.u64 + r21.u64;
	// cmplwi cr6,r30,8192
	cr6.compare<uint32_t>(r30.u32, 8192, ctx.xer);
	// bgt cr6,0x82594a74
	if (cr6.gt) goto loc_82594A74;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(r27.s32, r26.s32, ctx.xer);
	// bgt cr6,0x82594a74
	if (cr6.gt) goto loc_82594A74;
	// subf r11,r27,r26
	r11.s64 = r26.s64 - r27.s64;
	// add r31,r27,r22
	r31.u64 = r27.u64 + r22.u64;
	// addi r29,r11,1
	r29.s64 = r11.s64 + 1;
loc_825949D8:
	// cmplwi cr6,r31,8192
	cr6.compare<uint32_t>(r31.u32, 8192, ctx.xer);
	// bgt cr6,0x82594a68
	if (cr6.gt) goto loc_82594A68;
	// clrldi r10,r28,32
	ctx.r10.u64 = r28.u64 & 0xFFFFFFFF;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f28.f64;
	// clrldi r9,r30,32
	ctx.r9.u64 = r30.u64 & 0xFFFFFFFF;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f0
	ctx.f9.f64 = double(f0.s64);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// frsp f8,f11
	ctx.f8.f64 = double(float(ctx.f11.f64));
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// fmsubs f3,f6,f30,f31
	ctx.f3.f64 = double(float(ctx.f6.f64 * f30.f64 - f31.f64));
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmsubs f5,f8,f30,f31
	ctx.f5.f64 = double(float(ctx.f8.f64 * f30.f64 - f31.f64));
	// stfs f5,108(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmsubs f4,f7,f29,f31
	ctx.f4.f64 = double(float(ctx.f7.f64 * f29.f64 - f31.f64));
	// stfs f4,112(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x82570000
	ctx.lr = 0x82594A48;
	sub_82570000(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82594a68
	if (!cr6.eq) goto loc_82594A68;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82594748
	ctx.lr = 0x82594A68;
	sub_82594748(ctx, base);
loc_82594A68:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bne 0x825949d8
	if (!cr0.eq) goto loc_825949D8;
loc_82594A74:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// cmpw cr6,r23,r26
	cr6.compare<int32_t>(r23.s32, r26.s32, ctx.xer);
	// ble cr6,0x825949b8
	if (!cr6.gt) goto loc_825949B8;
loc_82594A80:
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(r20.s32, 1, ctx.xer);
	// ble cr6,0x8259499c
	if (!cr6.gt) goto loc_8259499C;
loc_82594A8C:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8af4
	ctx.lr = 0x82594A98;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_82594A9C"))) PPC_WEAK_FUNC(sub_82594A9C);
PPC_FUNC_IMPL(__imp__sub_82594A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82594AA0"))) PPC_WEAK_FUNC(sub_82594AA0);
PPC_FUNC_IMPL(__imp__sub_82594AA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lbz r8,1(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// lbz r7,2(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// lfs f0,-8528(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8528);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f13
	f0.f64 = double(float(ctx.f1.f64 * f0.f64 + ctx.f13.f64));
	// fctidz f13,f0
	ctx.f13.s64 = (f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&f0.f64));
	// stfd f13,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f13.u64);
	// lbz r6,-9(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -9);
	// rotlwi r4,r6,8
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r6.u32, 8);
	// or r11,r10,r4
	r11.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stw r7,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r7.u32);
	// lbz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// lbz r11,5(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// or r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r6
	ctx.r7.u64 = ctx.r8.u64 | ctx.r6.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	r11.u64 = ctx.r6.u64 | r11.u64;
	// stw r11,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, r11.u32);
	// lbz r10,7(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7);
	// lbz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lbz r8,6(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// or r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 | ctx.r4.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r10
	r11.u64 = ctx.r6.u64 | ctx.r10.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r9,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r9.u32);
	// lbz r8,10(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lbz r7,11(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// lbz r6,9(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// or r11,r6,r4
	r11.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stw r7,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r7.u32);
	// lbz r6,13(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// lbz r11,14(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// or r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r6
	ctx.r7.u64 = ctx.r8.u64 | ctx.r6.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	r11.u64 = ctx.r6.u64 | r11.u64;
	// stw r11,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, r11.u32);
	// lbz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// lbz r9,17(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// lbz r8,15(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// or r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 | ctx.r4.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r10
	r11.u64 = ctx.r6.u64 | ctx.r10.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r9,20(r5)
	PPC_STORE_U32(ctx.r5.u32 + 20, ctx.r9.u32);
	// lbz r8,19(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19);
	// lbz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// lbz r6,18(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 18);
	// or r11,r6,r4
	r11.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stw r7,24(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24, ctx.r7.u32);
	// lbz r6,22(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// lbz r11,23(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 23);
	// lbz r10,21(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// or r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r6
	ctx.r7.u64 = ctx.r8.u64 | ctx.r6.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	r11.u64 = ctx.r6.u64 | r11.u64;
	// stw r11,28(r5)
	PPC_STORE_U32(ctx.r5.u32 + 28, r11.u32);
	// lbz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// lbz r9,25(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 25);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbz r7,26(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 26);
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,256(r5)
	PPC_STORE_U32(ctx.r5.u32 + 256, ctx.r9.u32);
	// lbz r8,28(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 28);
	// lbz r7,29(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 29);
	// lbz r6,27(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 27);
	// or r11,r6,r4
	r11.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stw r7,260(r5)
	PPC_STORE_U32(ctx.r5.u32 + 260, ctx.r7.u32);
	// lbz r6,31(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 31);
	// lbz r11,32(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// lbz r10,30(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 30);
	// or r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r6
	ctx.r7.u64 = ctx.r8.u64 | ctx.r6.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	r11.u64 = ctx.r6.u64 | r11.u64;
	// stw r11,264(r5)
	PPC_STORE_U32(ctx.r5.u32 + 264, r11.u32);
	// lbz r10,34(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 34);
	// lbz r9,35(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 35);
	// lbz r8,33(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 33);
	// or r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 | ctx.r4.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r10
	r11.u64 = ctx.r6.u64 | ctx.r10.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r9,268(r5)
	PPC_STORE_U32(ctx.r5.u32 + 268, ctx.r9.u32);
	// lbz r8,37(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 37);
	// lbz r7,38(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 38);
	// lbz r6,36(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// or r11,r6,r4
	r11.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stw r7,272(r5)
	PPC_STORE_U32(ctx.r5.u32 + 272, ctx.r7.u32);
	// lbz r6,40(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
	// lbz r11,41(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 41);
	// lbz r10,39(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 39);
	// or r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r6
	ctx.r7.u64 = ctx.r8.u64 | ctx.r6.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	r11.u64 = ctx.r6.u64 | r11.u64;
	// stw r11,276(r5)
	PPC_STORE_U32(ctx.r5.u32 + 276, r11.u32);
	// lbz r10,43(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 43);
	// lbz r9,44(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 44);
	// lbz r8,42(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 42);
	// or r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 | ctx.r4.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r10
	r11.u64 = ctx.r6.u64 | ctx.r10.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r9,280(r5)
	PPC_STORE_U32(ctx.r5.u32 + 280, ctx.r9.u32);
	// lbz r8,46(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// lbz r7,47(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 47);
	// lbz r6,45(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 45);
	// or r11,r6,r4
	r11.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stw r7,284(r5)
	PPC_STORE_U32(ctx.r5.u32 + 284, ctx.r7.u32);
	// lbz r6,49(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 49);
	// lbz r11,50(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 50);
	// lbz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// or r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r6
	ctx.r7.u64 = ctx.r8.u64 | ctx.r6.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r11
	r11.u64 = ctx.r6.u64 | r11.u64;
	// stw r11,1024(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1024, r11.u32);
	// lbz r10,51(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 51);
	// lbz r9,52(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 52);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbz r7,53(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 53);
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,1028(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1028, ctx.r9.u32);
	// lbz r7,55(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 55);
	// lbz r11,56(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 56);
	// lbz r8,54(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 54);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,1032(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1032, ctx.r7.u32);
	// lbz r10,58(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 58);
	// lbz r11,57(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 57);
	// lbz r6,59(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 59);
	// or r9,r11,r4
	ctx.r9.u64 = r11.u64 | ctx.r4.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 | ctx.r10.u64;
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r6
	ctx.r10.u64 = r11.u64 | ctx.r6.u64;
	// stw r10,1036(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1036, ctx.r10.u32);
	// lbz r8,61(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 61);
	// lbz r6,62(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 62);
	// lbz r9,60(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 60);
	// or r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 | ctx.r4.u64;
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,1040(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1040, ctx.r8.u32);
	// lbz r6,1(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// lbz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// or r11,r7,r4
	r11.u64 = ctx.r7.u64 | ctx.r4.u64;
	// rlwinm r9,r11,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// rlwinm r7,r8,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// stw r6,1044(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1044, ctx.r6.u32);
	// lbz r10,10(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// lbz r8,11(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// lbz r11,9(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// or r9,r11,r4
	ctx.r9.u64 = r11.u64 | ctx.r4.u64;
	// rlwinm r7,r9,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// rlwinm r11,r6,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// stw r10,1048(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1048, ctx.r10.u32);
	// lbz r8,64(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 64);
	// lbz r6,65(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 65);
	// lbz r9,63(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 63);
	// or r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 | ctx.r4.u64;
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,1052(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1052, ctx.r8.u32);
	// lbz r6,67(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 67);
	// lbz r10,68(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// lbz r7,66(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 66);
	// or r11,r7,r4
	r11.u64 = ctx.r7.u64 | ctx.r4.u64;
	// rlwinm r9,r11,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// rlwinm r7,r8,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// stw r6,1280(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1280, ctx.r6.u32);
	// lbz r10,37(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 37);
	// lbz r8,38(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 38);
	// lbz r11,36(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// or r9,r11,r4
	ctx.r9.u64 = r11.u64 | ctx.r4.u64;
	// rlwinm r7,r9,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// rlwinm r11,r6,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// stw r10,1284(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1284, ctx.r10.u32);
	// lbz r9,45(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 45);
	// lbz r8,46(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// or r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 | ctx.r4.u64;
	// lbz r6,47(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 47);
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,1288(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1288, ctx.r8.u32);
	// lbz r10,71(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 71);
	// lbz r7,69(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 69);
	// lbz r6,70(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 70);
	// or r11,r7,r4
	r11.u64 = ctx.r7.u64 | ctx.r4.u64;
	// rlwinm r9,r11,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// rlwinm r7,r8,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// stw r6,1292(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1292, ctx.r6.u32);
	// lbz r10,73(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 73);
	// lbz r11,72(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 72);
	// or r9,r11,r4
	ctx.r9.u64 = r11.u64 | ctx.r4.u64;
	// rlwinm r7,r9,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r8,74(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 74);
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// rlwinm r11,r6,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// stw r10,1296(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1296, ctx.r10.u32);
	// lbz r6,77(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 77);
	// lbz r9,75(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 75);
	// or r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 | ctx.r4.u64;
	// lbz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 76);
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,1300(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1300, ctx.r8.u32);
	// lbz r10,80(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 80);
	// lbz r7,78(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 78);
	// or r11,r7,r4
	r11.u64 = ctx.r7.u64 | ctx.r4.u64;
	// lbz r6,79(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 79);
	// rlwinm r9,r11,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// rlwinm r7,r8,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// stw r6,1304(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1304, ctx.r6.u32);
	// lbz r8,83(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 83);
	// lbz r11,81(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 81);
	// or r9,r11,r4
	ctx.r9.u64 = r11.u64 | ctx.r4.u64;
	// lbz r10,82(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 82);
	// rlwinm r7,r9,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// rlwinm r11,r6,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// stw r10,1308(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1308, ctx.r10.u32);
	// lbz r6,86(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 86);
	// lbz r9,84(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 84);
	// or r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 | ctx.r4.u64;
	// lbz r8,85(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 85);
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,4096(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4096, ctx.r8.u32);
	// lbz r7,87(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 87);
	// or r11,r7,r4
	r11.u64 = ctx.r7.u64 | ctx.r4.u64;
	// lbz r6,88(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 88);
	// rlwinm r9,r11,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r10,89(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 89);
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// rlwinm r7,r8,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// stw r6,4100(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4100, ctx.r6.u32);
	// lbz r8,92(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 92);
	// lbz r11,90(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 90);
	// or r9,r11,r4
	ctx.r9.u64 = r11.u64 | ctx.r4.u64;
	// rlwinm r7,r9,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r10,91(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 91);
	// or r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 | ctx.r10.u64;
	// rlwinm r11,r6,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// stw r10,4104(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4104, ctx.r10.u32);
	// lbz r9,93(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 93);
	// lbz r8,94(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 94);
	// or r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 | ctx.r4.u64;
	// lbz r6,95(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 95);
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,4108(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4108, ctx.r8.u32);
	// lbz r11,97(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// lbz r6,96(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 96);
	// lbz r7,98(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 98);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r9,r10,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 | r11.u64;
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r7
	r11.u64 = ctx.r6.u64 | ctx.r7.u64;
	// stw r11,4112(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4112, r11.u32);
	// lbz r7,122(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 122);
	// lbz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 120);
	// lbz r9,121(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 121);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,4116(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4116, ctx.r9.u32);
	// lbz r7,130(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// lbz r8,129(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r11,131(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,4120(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4120, ctx.r7.u32);
	// lbz r9,101(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 101);
	// lbz r6,99(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 99);
	// lbz r11,100(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 100);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,4124(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4124, r11.u32);
	// lbz r10,102(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 102);
	// lbz r9,103(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 103);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbz r7,104(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 104);
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,4352(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4352, ctx.r9.u32);
	// lbz r11,158(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 158);
	// lbz r8,156(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 156);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// lbz r7,157(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 157);
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,4356(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4356, ctx.r7.u32);
	// lbz r9,167(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 167);
	// lbz r6,165(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// lbz r11,166(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 166);
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,4360(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4360, r11.u32);
	// lbz r7,107(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 107);
	// lbz r10,105(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 105);
	// lbz r9,106(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 106);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,4364(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4364, ctx.r9.u32);
	// lbz r8,108(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// lbz r7,109(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 109);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// lbz r11,110(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 110);
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,4368(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4368, ctx.r7.u32);
	// lbz r6,111(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 111);
	// lbz r11,112(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// lbz r9,113(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 113);
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,4372(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4372, r11.u32);
	// lbz r10,114(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 114);
	// lbz r9,115(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 115);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbz r7,116(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,4376(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4376, ctx.r9.u32);
	// lbz r11,119(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 119);
	// lbz r8,117(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 117);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r7,118(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 118);
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,4380(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4380, ctx.r7.u32);
	// lbz r9,122(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 122);
	// lbz r6,120(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 120);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r11,121(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 121);
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,5120(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5120, r11.u32);
	// lbz r7,125(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 125);
	// lbz r10,123(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 123);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r9,124(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 124);
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,5124(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5124, ctx.r9.u32);
	// lbz r8,126(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 126);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// lbz r11,128(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r7,127(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 127);
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,5128(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5128, ctx.r7.u32);
	// lbz r9,131(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// lbz r6,129(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r11,130(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,5132(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5132, r11.u32);
	// lbz r7,134(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 134);
	// lbz r10,132(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 132);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r9,133(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 133);
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,5136(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5136, ctx.r9.u32);
	// lbz r8,135(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 135);
	// lbz r7,136(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 136);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// lbz r11,137(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 137);
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,5140(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5140, ctx.r7.u32);
	// lbz r6,138(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 138);
	// lbz r11,139(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 139);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// lbz r9,140(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 140);
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,5144(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5144, r11.u32);
	// lbz r10,141(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 141);
	// lbz r9,142(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 142);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbz r7,143(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 143);
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,5148(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5148, ctx.r9.u32);
	// lbz r8,144(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 144);
	// lbz r7,145(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 145);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// lbz r11,146(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 146);
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,5376(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5376, ctx.r7.u32);
	// lbz r6,147(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 147);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// lbz r11,148(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 148);
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r9,149(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 149);
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,5380(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5380, r11.u32);
	// lbz r10,150(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 150);
	// lbz r9,151(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 151);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbz r7,152(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 152);
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,5384(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5384, ctx.r9.u32);
	// lbz r8,153(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 153);
	// lbz r7,154(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 154);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// lbz r11,155(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 155);
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,5388(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5388, ctx.r7.u32);
	// lbz r6,156(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 156);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// lbz r11,157(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 157);
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r9,158(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 158);
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r11,5392(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5392, r11.u32);
	// lbz r10,159(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 159);
	// or r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbz r9,160(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 160);
	// rlwinm r6,r8,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r7,161(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 161);
	// or r11,r6,r9
	r11.u64 = ctx.r6.u64 | ctx.r9.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r9,5396(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5396, ctx.r9.u32);
	// lbz r8,162(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 162);
	// lbz r7,163(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 163);
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// lbz r11,164(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 164);
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 | ctx.r7.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// stw r7,5400(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5400, ctx.r7.u32);
	// lbz r6,165(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// lbz r11,166(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 166);
	// or r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 | ctx.r4.u64;
	// lbz r9,167(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 167);
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r4,r6,r9
	ctx.r4.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r4,5404(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5404, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825953C8"))) PPC_WEAK_FUNC(sub_825953C8);
PPC_FUNC_IMPL(__imp__sub_825953C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stfs f1,12(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// stfs f0,4(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// stfs f0,8(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfs f12,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfd f0,-16(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfs f0,-4172(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4172);
	f0.f64 = double(temp.f32);
	// lfs f11,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// frsp f10,f13
	ctx.f10.f64 = double(float(ctx.f13.f64));
	// fadds f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// stfs f9,0(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r6,9(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fadds f5,f6,f9
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// stfs f5,0(r5)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r11,36(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f4,-16(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// frsp f2,f3
	ctx.f2.f64 = double(float(ctx.f3.f64));
	// fadds f1,f2,f5
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// stfs f1,0(r5)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r9,45(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 45);
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fadds f9,f10,f1
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// stfs f9,0(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r7,120(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 120);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fadds f5,f6,f9
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// stfs f5,0(r5)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r4,129(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// std r4,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f4,-16(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// frsp f2,f3
	ctx.f2.f64 = double(float(ctx.f3.f64));
	// fadds f1,f2,f5
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// stfs f1,0(r5)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r10,156(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 156);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fadds f9,f10,f1
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// stfs f9,0(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r8,165(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// lfs f10,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fadds f5,f6,f9
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fmuls f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f4,0(r5)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lbz r6,1(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f3,-16(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f2,f3
	ctx.f2.f64 = double(ctx.f3.s64);
	// frsp f1,f2
	ctx.f1.f64 = double(float(ctx.f2.f64));
	// fadds f13,f1,f11
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f11.f64));
	// stfs f13,4(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r11,10(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fadds f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// stfs f8,4(r5)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r9,37(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 37);
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f7,-16(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// frsp f5,f6
	ctx.f5.f64 = double(float(ctx.f6.f64));
	// fadds f4,f5,f8
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f4,4(r5)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r7,46(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f3,-16(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f2,f3
	ctx.f2.f64 = double(ctx.f3.s64);
	// frsp f1,f2
	ctx.f1.f64 = double(float(ctx.f2.f64));
	// fadds f13,f1,f4
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// stfs f13,4(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r4,121(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 121);
	// std r4,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fadds f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// stfs f8,4(r5)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r10,130(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f7,-16(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// frsp f5,f6
	ctx.f5.f64 = double(float(ctx.f6.f64));
	// fadds f4,f5,f8
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f4,4(r5)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r8,157(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 157);
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f3,-16(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f2,f3
	ctx.f2.f64 = double(ctx.f3.s64);
	// frsp f1,f2
	ctx.f1.f64 = double(float(ctx.f2.f64));
	// fadds f13,f1,f4
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// stfs f13,4(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r6,166(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 166);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fadds f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fmuls f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f7,4(r5)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lbz r11,2(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f6,-16(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// fadds f3,f4,f10
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// stfs f3,8(r5)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r9,11(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f2,-16(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f1,f2
	ctx.f1.f64 = double(ctx.f2.s64);
	// frsp f13,f1
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// fadds f12,f13,f3
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// stfs f12,8(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r7,38(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 38);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f11,-16(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fadds f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// stfs f8,8(r5)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r4,47(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 47);
	// std r4,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f7,-16(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// frsp f5,f6
	ctx.f5.f64 = double(float(ctx.f6.f64));
	// fadds f4,f5,f8
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f4,8(r5)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r10,122(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 122);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f3,-16(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f2,f3
	ctx.f2.f64 = double(ctx.f3.s64);
	// frsp f1,f2
	ctx.f1.f64 = double(float(ctx.f2.f64));
	// fadds f13,f1,f4
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// stfs f13,8(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r8,131(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fadds f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f9,8(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r6,158(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 158);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fadds f5,f6,f9
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// stfs f5,8(r5)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lbz r3,167(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 167);
	// std r3,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r3.u64);
	// lfd f4,-16(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// frsp f2,f3
	ctx.f2.f64 = double(float(ctx.f3.f64));
	// fadds f1,f2,f5
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fmuls f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f0,8(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825956A4"))) PPC_WEAK_FUNC(sub_825956A4);
PPC_FUNC_IMPL(__imp__sub_825956A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825956A8"))) PPC_WEAK_FUNC(sub_825956A8);
PPC_FUNC_IMPL(__imp__sub_825956A8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825956B0;
	// stwu r1,-784(r1)
	ea = -784 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// lfs f0,15608(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 15608);
	f0.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// fmuls f0,f2,f0
	f0.f64 = double(float(ctx.f2.f64 * f0.f64));
	// lfs f13,8824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
loc_825956E0:
	// lfs f12,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// fmadds f11,f0,f12,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// addi r28,r1,96
	r28.s64 = ctx.r1.s64 + 96;
	// clrlwi r30,r10,16
	r30.u64 = ctx.r10.u32 & 0xFFFF;
	// fctidz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lhz r27,86(r1)
	r27.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// add r30,r30,r10
	r30.u64 = r30.u64 + ctx.r10.u64;
	// sthx r27,r11,r5
	PPC_STORE_U16(r11.u32 + ctx.r5.u32, r27.u16);
	// lhzx r5,r31,r28
	ctx.r5.u64 = PPC_LOAD_U16(r31.u32 + r28.u32);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r10,r30,16
	ctx.r10.u64 = r30.u32 & 0xFFFF;
	// bge cr6,0x82595724
	if (!cr6.lt) goto loc_82595724;
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// mr r31,r11
	r31.u64 = r11.u64;
loc_82595724:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x825956e0
	if (cr6.lt) goto loc_825956E0;
	// rlwinm r7,r29,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r11,0(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lwz r16,48(r3)
	r16.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// mulli r11,r11,168
	r11.s64 = r11.s64 * 168;
	// lhzx r5,r7,r8
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r8.u32);
	// subf r10,r10,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r10.s64;
	// add r11,r11,r16
	r11.u64 = r11.u64 + r16.u64;
	// addi r3,r10,256
	ctx.r3.s64 = ctx.r10.s64 + 256;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sthx r3,r7,r8
	PPC_STORE_U16(ctx.r7.u32 + ctx.r8.u32, ctx.r3.u16);
	// addi r10,r1,290
	ctx.r10.s64 = ctx.r1.s64 + 290;
	// lhz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// li r7,21
	ctx.r7.s64 = 21;
loc_82595774:
	// lbz r5,-1(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + -1);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r31,1(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// mullw r5,r5,r8
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// lbz r30,2(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// lbz r29,3(r11)
	r29.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// lbz r28,4(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// lbz r27,5(r11)
	r27.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// lbz r26,6(r11)
	r26.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// sth r5,-2(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2, ctx.r5.u16);
	// mullw r3,r3,r8
	ctx.r3.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r8.s32);
	// sth r3,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r3.u16);
	// mullw r31,r31,r8
	r31.s64 = int64_t(r31.s32) * int64_t(ctx.r8.s32);
	// sth r31,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, r31.u16);
	// mullw r30,r30,r8
	r30.s64 = int64_t(r30.s32) * int64_t(ctx.r8.s32);
	// sth r30,4(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4, r30.u16);
	// mullw r29,r29,r8
	r29.s64 = int64_t(r29.s32) * int64_t(ctx.r8.s32);
	// sth r29,6(r10)
	PPC_STORE_U16(ctx.r10.u32 + 6, r29.u16);
	// mullw r28,r28,r8
	r28.s64 = int64_t(r28.s32) * int64_t(ctx.r8.s32);
	// sth r28,8(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8, r28.u16);
	// mullw r27,r27,r8
	r27.s64 = int64_t(r27.s32) * int64_t(ctx.r8.s32);
	// sth r27,10(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10, r27.u16);
	// mullw r26,r26,r8
	r26.s64 = int64_t(r26.s32) * int64_t(ctx.r8.s32);
	// sth r26,12(r10)
	PPC_STORE_U16(ctx.r10.u32 + 12, r26.u16);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bne 0x82595774
	if (!cr0.eq) goto loc_82595774;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r14,1
	r14.s64 = 1;
	// addi r17,r4,2
	r17.s64 = ctx.r4.s64 + 2;
	// subf r15,r4,r11
	r15.s64 = r11.s64 - ctx.r4.s64;
loc_825957F4:
	// lhz r10,0(r17)
	ctx.r10.u64 = PPC_LOAD_U16(r17.u32 + 0);
	// addi r11,r1,290
	r11.s64 = ctx.r1.s64 + 290;
	// lhzx r8,r15,r17
	ctx.r8.u64 = PPC_LOAD_U16(r15.u32 + r17.u32);
	// li r7,21
	ctx.r7.s64 = 21;
	// mulli r10,r10,168
	ctx.r10.s64 = ctx.r10.s64 * 168;
	// add r10,r10,r16
	ctx.r10.u64 = ctx.r10.u64 + r16.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82595810:
	// lbz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lbz r30,5(r10)
	r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// lbz r28,6(r10)
	r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// lbz r5,-1(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + -1);
	// lbz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// mullw r19,r5,r8
	r19.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// lbz r29,3(r10)
	r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r5,2(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r31,1(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lhz r18,-2(r11)
	r18.u64 = PPC_LOAD_U16(r11.u32 + -2);
	// lhz r20,0(r11)
	r20.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// lhz r22,2(r11)
	r22.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// lhz r24,4(r11)
	r24.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// mullw r21,r4,r8
	r21.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// lhz r26,6(r11)
	r26.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// lhz r28,8(r11)
	r28.u64 = PPC_LOAD_U16(r11.u32 + 8);
	// lhz r30,10(r11)
	r30.u64 = PPC_LOAD_U16(r11.u32 + 10);
	// lhz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 12);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// mullw r27,r29,r8
	r27.s64 = int64_t(r29.s32) * int64_t(ctx.r8.s32);
	// mullw r29,r4,r8
	r29.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mullw r25,r5,r8
	r25.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// lwz r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mullw r23,r31,r8
	r23.s64 = int64_t(r31.s32) * int64_t(ctx.r8.s32);
	// mullw r31,r5,r8
	r31.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// mullw r4,r4,r8
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// add r5,r19,r18
	ctx.r5.u64 = r19.u64 + r18.u64;
	// add r21,r21,r20
	r21.u64 = r21.u64 + r20.u64;
	// add r23,r23,r22
	r23.u64 = r23.u64 + r22.u64;
	// sth r5,-2(r11)
	PPC_STORE_U16(r11.u32 + -2, ctx.r5.u16);
	// add r25,r25,r24
	r25.u64 = r25.u64 + r24.u64;
	// sth r21,0(r11)
	PPC_STORE_U16(r11.u32 + 0, r21.u16);
	// add r27,r27,r26
	r27.u64 = r27.u64 + r26.u64;
	// sth r23,2(r11)
	PPC_STORE_U16(r11.u32 + 2, r23.u16);
	// add r29,r29,r28
	r29.u64 = r29.u64 + r28.u64;
	// sth r25,4(r11)
	PPC_STORE_U16(r11.u32 + 4, r25.u16);
	// add r31,r31,r30
	r31.u64 = r31.u64 + r30.u64;
	// sth r27,6(r11)
	PPC_STORE_U16(r11.u32 + 6, r27.u16);
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// sth r29,8(r11)
	PPC_STORE_U16(r11.u32 + 8, r29.u16);
	// sth r31,10(r11)
	PPC_STORE_U16(r11.u32 + 10, r31.u16);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// sth r4,12(r11)
	PPC_STORE_U16(r11.u32 + 12, ctx.r4.u16);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// bne 0x82595810
	if (!cr0.eq) goto loc_82595810;
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addi r17,r17,2
	r17.s64 = r17.s64 + 2;
	// cmplw cr6,r14,r6
	cr6.compare<uint32_t>(r14.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x825957f4
	if (cr6.lt) goto loc_825957F4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r1,290
	r11.s64 = ctx.r1.s64 + 290;
loc_825958F0:
	// lhz r7,-2(r11)
	ctx.r7.u64 = PPC_LOAD_U16(r11.u32 + -2);
	// addi r10,r1,113
	ctx.r10.s64 = ctx.r1.s64 + 113;
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// lhz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// addi r5,r7,127
	ctx.r5.s64 = ctx.r7.s64 + 127;
	// lhz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// addi r31,r4,127
	r31.s64 = ctx.r4.s64 + 127;
	// lhz r3,6(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// addi r30,r6,127
	r30.s64 = ctx.r6.s64 + 127;
	// lhz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U16(r11.u32 + 8);
	// addi r29,r7,127
	r29.s64 = ctx.r7.s64 + 127;
	// lhz r6,10(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 10);
	// srawi r5,r5,8
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 8;
	// lhz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U16(r11.u32 + 12);
	// srawi r31,r31,8
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xFF) != 0);
	r31.s64 = r31.s32 >> 8;
	// addi r3,r3,127
	ctx.r3.s64 = ctx.r3.s64 + 127;
	// srawi r30,r30,8
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0xFF) != 0);
	r30.s64 = r30.s32 >> 8;
	// addi r4,r4,127
	ctx.r4.s64 = ctx.r4.s64 + 127;
	// srawi r29,r29,8
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0xFF) != 0);
	r29.s64 = r29.s32 >> 8;
	// addi r6,r6,127
	ctx.r6.s64 = ctx.r6.s64 + 127;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// srawi r3,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r3.s64 = ctx.r3.s32 >> 8;
	// addi r7,r7,127
	ctx.r7.s64 = ctx.r7.s64 + 127;
	// srawi r4,r4,8
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xFF) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 8;
	// srawi r6,r6,8
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 8;
	// srawi r7,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 8;
	// stb r5,-1(r10)
	PPC_STORE_U8(ctx.r10.u32 + -1, ctx.r5.u8);
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// stb r31,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r31.u8);
	// stb r30,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r30.u8);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// stb r29,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, r29.u8);
	// cmplwi cr6,r8,168
	cr6.compare<uint32_t>(ctx.r8.u32, 168, ctx.xer);
	// stb r3,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r3.u8);
	// stb r4,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r4.u8);
	// stb r6,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r6.u8);
	// stb r7,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r7.u8);
	// blt cr6,0x825958f0
	if (cr6.lt) goto loc_825958F0;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82594aa0
	ctx.lr = 0x82595994;
	sub_82594AA0(ctx, base);
	// addi r1,r1,784
	ctx.r1.s64 = ctx.r1.s64 + 784;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_8259599C"))) PPC_WEAK_FUNC(sub_8259599C);
PPC_FUNC_IMPL(__imp__sub_8259599C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825959A0"))) PPC_WEAK_FUNC(sub_825959A0);
PPC_FUNC_IMPL(__imp__sub_825959A0) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825959A8;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8a70
	ctx.lr = 0x825959B0;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stfs f1,52(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 52, temp.u32);
	// addi r30,r1,-320
	r30.s64 = ctx.r1.s64 + -320;
	// li r31,0
	r31.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,0
	r11.s64 = 0;
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// subf r5,r30,r5
	ctx.r5.s64 = ctx.r5.s64 - r30.s64;
loc_825959D4:
	// addi r10,r1,-320
	ctx.r10.s64 = ctx.r1.s64 + -320;
	// addi r30,r1,-320
	r30.s64 = ctx.r1.s64 + -320;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfsx f0,r5,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fmuls f12,f0,f2
	ctx.f12.f64 = double(float(f0.f64 * ctx.f2.f64));
	// stfs f12,0(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f11,r7,r30
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + r30.u32);
	ctx.f11.f64 = double(temp.f32);
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x82595a04
	if (!cr6.lt) goto loc_82595A04;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_82595A04:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x825959d4
	if (cr6.lt) goto loc_825959D4;
	// lhz r11,0(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r5,48(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// rlwinm r8,r31,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r11,r11,168
	r11.s64 = r11.s64 * 168;
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// addi r10,r1,-320
	ctx.r10.s64 = ctx.r1.s64 + -320;
	// lbz r7,45(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 45);
	// lbz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 120);
	// lfsx f13,r8,r10
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// lbz r29,9(r11)
	r29.u64 = PPC_LOAD_U8(r11.u32 + 9);
	// fadds f4,f0,f13
	ctx.f4.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lbz r30,0(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stfsx f4,r8,r10
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, temp.u32);
	// lbz r31,129(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 129);
	// lfs f0,-320(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	f0.f64 = double(temp.f32);
	// std r7,-512(r1)
	PPC_STORE_U64(ctx.r1.u32 + -512, ctx.r7.u64);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// std r3,-520(r1)
	PPC_STORE_U64(ctx.r1.u32 + -520, ctx.r3.u64);
	// lfd f11,-520(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -520);
	// lfd f12,-512(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -512);
	// std r7,-520(r1)
	PPC_STORE_U64(ctx.r1.u32 + -520, ctx.r7.u64);
	// lfd f8,-520(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -520);
	// std r30,-512(r1)
	PPC_STORE_U64(ctx.r1.u32 + -512, r30.u64);
	// lfd f9,-512(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -512);
	// lbz r7,165(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 165);
	// lbz r3,156(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 156);
	// fcfid f13,f8
	ctx.f13.f64 = double(ctx.f8.s64);
	// std r31,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, r31.u64);
	// lfd f10,-528(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// lbz r31,1(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// fcfid f8,f12
	ctx.f8.f64 = double(ctx.f12.s64);
	// lbz r30,10(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 10);
	// fcfid f4,f11
	ctx.f4.f64 = double(ctx.f11.s64);
	// std r7,-520(r1)
	PPC_STORE_U64(ctx.r1.u32 + -520, ctx.r7.u64);
	// lfd f6,-520(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + -520);
	// lbz r7,36(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 36);
	// std r3,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r3.u64);
	// lfd f7,-528(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// std r31,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, r31.u64);
	// lfd f5,-528(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// std r3,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r3.u64);
	// lfd f3,-528(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// std r7,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r7.u64);
	// lfd f2,-528(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// fcfid f1,f2
	ctx.f1.f64 = double(ctx.f2.s64);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// lbz r3,130(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 130);
	// fcfid f2,f10
	ctx.f2.f64 = double(ctx.f10.s64);
	// lbz r8,157(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 157);
	// fcfid f12,f7
	ctx.f12.f64 = double(ctx.f7.s64);
	// lbz r7,166(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 166);
	// fcfid f11,f6
	ctx.f11.f64 = double(ctx.f6.s64);
	// lbz r31,2(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// fcfid f10,f5
	ctx.f10.f64 = double(ctx.f5.s64);
	// lbz r10,121(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 121);
	// frsp f7,f1
	ctx.f7.f64 = double(float(ctx.f1.f64));
	// std r3,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r3.u64);
	// fcfid f6,f3
	ctx.f6.f64 = double(ctx.f3.s64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// frsp f1,f8
	ctx.f1.f64 = double(float(ctx.f8.f64));
	// std r8,-520(r1)
	PPC_STORE_U64(ctx.r1.u32 + -520, ctx.r8.u64);
	// frsp f5,f13
	ctx.f5.f64 = double(float(ctx.f13.f64));
	// std r7,-512(r1)
	PPC_STORE_U64(ctx.r1.u32 + -512, ctx.r7.u64);
	// frsp f3,f9
	ctx.f3.f64 = double(float(ctx.f9.f64));
	// frsp f9,f4
	ctx.f9.f64 = double(float(ctx.f4.f64));
	// frsp f8,f2
	ctx.f8.f64 = double(float(ctx.f2.f64));
	// frsp f4,f12
	ctx.f4.f64 = double(float(ctx.f12.f64));
	// frsp f31,f10
	f31.f64 = double(float(ctx.f10.f64));
	// frsp f2,f11
	ctx.f2.f64 = double(float(ctx.f11.f64));
	// fmuls f11,f7,f0
	ctx.f11.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f10,f1,f0
	ctx.f10.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f12,f5,f0
	ctx.f12.f64 = double(float(ctx.f5.f64 * f0.f64));
	// lfd f5,-528(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// frsp f1,f6
	ctx.f1.f64 = double(float(ctx.f6.f64));
	// fmuls f13,f3,f0
	ctx.f13.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// std r3,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r3.u64);
	// lfd f29,-528(r1)
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// lbz r3,38(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 38);
	// lfd f3,-520(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -520);
	// std r3,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r3.u64);
	// fmuls f6,f2,f0
	ctx.f6.f64 = double(float(ctx.f2.f64 * f0.f64));
	// lbz r3,46(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 46);
	// lfd f28,-528(r1)
	f28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// lbz r8,11(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 11);
	// fmuls f7,f4,f0
	ctx.f7.f64 = double(float(ctx.f4.f64 * f0.f64));
	// lbz r7,47(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 47);
	// fcfid f5,f5
	ctx.f5.f64 = double(ctx.f5.s64);
	// lbz r31,37(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 37);
	// lfd f30,-512(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -512);
	// fcfid f30,f30
	f30.f64 = double(f30.s64);
	// std r3,-496(r1)
	PPC_STORE_U64(ctx.r1.u32 + -496, ctx.r3.u64);
	// lfd f25,-496(r1)
	f25.u64 = PPC_LOAD_U64(ctx.r1.u32 + -496);
	// std r8,-520(r1)
	PPC_STORE_U64(ctx.r1.u32 + -520, ctx.r8.u64);
	// fcfid f3,f3
	ctx.f3.f64 = double(ctx.f3.s64);
	// std r7,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r7.u64);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lbz r31,122(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 122);
	// lfd f27,-528(r1)
	f27.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// std r10,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, ctx.r10.u64);
	// lfd f2,-528(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// lbz r10,131(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 131);
	// fcfid f4,f2
	ctx.f4.f64 = double(ctx.f2.s64);
	// std r7,-512(r1)
	PPC_STORE_U64(ctx.r1.u32 + -512, ctx.r7.u64);
	// fcfid f25,f25
	f25.f64 = double(f25.s64);
	// std r8,-504(r1)
	PPC_STORE_U64(ctx.r1.u32 + -504, ctx.r8.u64);
	// lfd f24,-504(r1)
	f24.u64 = PPC_LOAD_U64(ctx.r1.u32 + -504);
	// std r10,-504(r1)
	PPC_STORE_U64(ctx.r1.u32 + -504, ctx.r10.u64);
	// lfd f2,-520(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + -520);
	// frsp f25,f25
	f25.f64 = double(float(f25.f64));
	// fcfid f2,f2
	ctx.f2.f64 = double(ctx.f2.s64);
	// lfd f26,-512(r1)
	f26.u64 = PPC_LOAD_U64(ctx.r1.u32 + -512);
	// frsp f23,f4
	f23.f64 = double(float(ctx.f4.f64));
	// lbz r8,167(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 167);
	// frsp f22,f5
	f22.f64 = double(float(ctx.f5.f64));
	// lbz r3,158(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 158);
	// fmuls f5,f31,f0
	ctx.f5.f64 = double(float(f31.f64 * f0.f64));
	// li r10,1
	ctx.r10.s64 = 1;
	// frsp f20,f30
	f20.f64 = double(float(f30.f64));
	// addi r7,r1,-316
	ctx.r7.s64 = ctx.r1.s64 + -316;
	// fcfid f27,f27
	f27.f64 = double(f27.s64);
	// fcfid f29,f29
	f29.f64 = double(f29.s64);
	// fcfid f24,f24
	f24.f64 = double(f24.s64);
	// frsp f21,f3
	f21.f64 = double(float(ctx.f3.f64));
	// fcfid f28,f28
	f28.f64 = double(f28.s64);
	// frsp f18,f2
	f18.f64 = double(float(ctx.f2.f64));
	// fmuls f2,f25,f0
	ctx.f2.f64 = double(float(f25.f64 * f0.f64));
	// lfd f25,-504(r1)
	f25.u64 = PPC_LOAD_U64(ctx.r1.u32 + -504);
	// fmuls f31,f23,f0
	f31.f64 = double(float(f23.f64 * f0.f64));
	// std r8,-504(r1)
	PPC_STORE_U64(ctx.r1.u32 + -504, ctx.r8.u64);
	// lfd f23,-504(r1)
	f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + -504);
	// fmuls f30,f22,f0
	f30.f64 = double(float(f22.f64 * f0.f64));
	// std r3,-504(r1)
	PPC_STORE_U64(ctx.r1.u32 + -504, ctx.r3.u64);
	// lfd f22,-504(r1)
	f22.u64 = PPC_LOAD_U64(ctx.r1.u32 + -504);
	// fcfid f26,f26
	f26.f64 = double(f26.s64);
	// addi r8,r4,2
	ctx.r8.s64 = ctx.r4.s64 + 2;
	// fcfid f25,f25
	f25.f64 = double(f25.s64);
	// frsp f17,f27
	f17.f64 = double(float(f27.f64));
	// frsp f19,f29
	f19.f64 = double(float(f29.f64));
	// frsp f24,f24
	f24.f64 = double(float(f24.f64));
	// fcfid f23,f23
	f23.f64 = double(f23.s64);
	// fcfid f22,f22
	f22.f64 = double(f22.s64);
	// fmuls f29,f21,f0
	f29.f64 = double(float(f21.f64 * f0.f64));
	// fmuls f4,f1,f0
	ctx.f4.f64 = double(float(ctx.f1.f64 * f0.f64));
	// frsp f1,f28
	ctx.f1.f64 = double(float(f28.f64));
	// frsp f26,f26
	f26.f64 = double(float(f26.f64));
	// frsp f21,f25
	f21.f64 = double(float(f25.f64));
	// fmuls f25,f17,f0
	f25.f64 = double(float(f17.f64 * f0.f64));
	// stfs f25,-244(r1)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + -244, temp.u32);
	// fmuls f28,f20,f0
	f28.f64 = double(float(f20.f64 * f0.f64));
	// fmuls f27,f19,f0
	f27.f64 = double(float(f19.f64 * f0.f64));
	// frsp f23,f23
	f23.f64 = double(float(f23.f64));
	// frsp f22,f22
	f22.f64 = double(float(f22.f64));
	// fmuls f25,f24,f0
	f25.f64 = double(float(f24.f64 * f0.f64));
	// fmuls f3,f26,f0
	ctx.f3.f64 = double(float(f26.f64 * f0.f64));
	// fmuls f26,f18,f0
	f26.f64 = double(float(f18.f64 * f0.f64));
	// stfs f25,-232(r1)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + -232, temp.u32);
	// fmuls f25,f1,f0
	f25.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f1,f21,f0
	ctx.f1.f64 = double(float(f21.f64 * f0.f64));
	// stfs f1,-220(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -220, temp.u32);
	// fmuls f1,f23,f0
	ctx.f1.f64 = double(float(f23.f64 * f0.f64));
	// stfs f1,-196(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -196, temp.u32);
	// fmuls f0,f22,f0
	f0.f64 = double(float(f22.f64 * f0.f64));
	// stfs f0,-208(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -208, temp.u32);
loc_82595CBC:
	// lhz r11,0(r8)
	r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// lfs f22,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	f22.f64 = double(temp.f32);
	// mulli r11,r11,168
	r11.s64 = r11.s64 * 168;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// lbz r3,37(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 37);
	// std r3,-496(r1)
	PPC_STORE_U64(ctx.r1.u32 + -496, ctx.r3.u64);
	// lbz r3,9(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 9);
	// lbz r30,156(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 156);
	// std r30,-520(r1)
	PPC_STORE_U64(ctx.r1.u32 + -520, r30.u64);
	// lbz r30,120(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 120);
	// lbz r29,165(r11)
	r29.u64 = PPC_LOAD_U8(r11.u32 + 165);
	// lbz r28,1(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// std r3,-448(r1)
	PPC_STORE_U64(ctx.r1.u32 + -448, ctx.r3.u64);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfd f17,-448(r1)
	f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + -448);
	// lbz r31,129(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 129);
	// std r3,-384(r1)
	PPC_STORE_U64(ctx.r1.u32 + -384, ctx.r3.u64);
	// lfd f18,-384(r1)
	f18.u64 = PPC_LOAD_U64(ctx.r1.u32 + -384);
	// std r29,-416(r1)
	PPC_STORE_U64(ctx.r1.u32 + -416, r29.u64);
	// lfd f21,-416(r1)
	f21.u64 = PPC_LOAD_U64(ctx.r1.u32 + -416);
	// std r28,-352(r1)
	PPC_STORE_U64(ctx.r1.u32 + -352, r28.u64);
	// lfd f20,-352(r1)
	f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + -352);
	// std r31,-528(r1)
	PPC_STORE_U64(ctx.r1.u32 + -528, r31.u64);
	// lbz r31,45(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 45);
	// lbz r27,0(r11)
	r27.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r4,10(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 10);
	// std r4,-504(r1)
	PPC_STORE_U64(ctx.r1.u32 + -504, ctx.r4.u64);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// std r4,-464(r1)
	PPC_STORE_U64(ctx.r1.u32 + -464, ctx.r4.u64);
	// std r31,-432(r1)
	PPC_STORE_U64(ctx.r1.u32 + -432, r31.u64);
	// lbz r4,36(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 36);
	// lbz r3,11(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 11);
	// lfd f1,-496(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + -496);
	// fcfid f1,f1
	ctx.f1.f64 = double(ctx.f1.s64);
	// lbz r31,47(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 47);
	// lbz r30,46(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 46);
	// lfd f23,-520(r1)
	f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + -520);
	// std r4,-328(r1)
	PPC_STORE_U64(ctx.r1.u32 + -328, ctx.r4.u64);
	// lfd f16,-328(r1)
	f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + -328);
	// lbz r4,166(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 166);
	// fcfid f16,f16
	f16.f64 = double(f16.s64);
	// lfd f0,-504(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -504);
	// fcfid f18,f18
	f18.f64 = double(f18.s64);
	// lfd f24,-528(r1)
	f24.u64 = PPC_LOAD_U64(ctx.r1.u32 + -528);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lfd f19,-464(r1)
	f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + -464);
	// fcfid f24,f24
	f24.f64 = double(f24.s64);
	// lfd f15,-432(r1)
	f15.u64 = PPC_LOAD_U64(ctx.r1.u32 + -432);
	// fcfid f17,f17
	f17.f64 = double(f17.s64);
	// fcfid f15,f15
	f15.f64 = double(f15.s64);
	// std r4,-368(r1)
	PPC_STORE_U64(ctx.r1.u32 + -368, ctx.r4.u64);
	// fcfid f19,f19
	f19.f64 = double(f19.s64);
	// std r3,-488(r1)
	PPC_STORE_U64(ctx.r1.u32 + -488, ctx.r3.u64);
	// fcfid f23,f23
	f23.f64 = double(f23.s64);
	// fcfid f21,f21
	f21.f64 = double(f21.s64);
	// fcfid f20,f20
	f20.f64 = double(f20.s64);
	// frsp f1,f1
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// frsp f18,f18
	f18.f64 = double(float(f18.f64));
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// frsp f24,f24
	f24.f64 = double(float(f24.f64));
	// frsp f17,f17
	f17.f64 = double(float(f17.f64));
	// frsp f16,f16
	f16.f64 = double(float(f16.f64));
	// frsp f15,f15
	f15.f64 = double(float(f15.f64));
	// frsp f19,f19
	f19.f64 = double(float(f19.f64));
	// frsp f23,f23
	f23.f64 = double(float(f23.f64));
	// frsp f21,f21
	f21.f64 = double(float(f21.f64));
	// frsp f20,f20
	f20.f64 = double(float(f20.f64));
	// fmadds f3,f1,f22,f3
	ctx.f3.f64 = double(float(ctx.f1.f64 * f22.f64 + ctx.f3.f64));
	// fmadds f4,f0,f22,f4
	ctx.f4.f64 = double(float(f0.f64 * f22.f64 + ctx.f4.f64));
	// lfs f0,-244(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	f0.f64 = double(temp.f32);
	// fmadds f8,f24,f22,f8
	ctx.f8.f64 = double(float(f24.f64 * f22.f64 + ctx.f8.f64));
	// fmadds f12,f17,f22,f12
	ctx.f12.f64 = double(float(f17.f64 * f22.f64 + ctx.f12.f64));
	// lfd f1,-368(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + -368);
	// fmadds f11,f16,f22,f11
	ctx.f11.f64 = double(float(f16.f64 * f22.f64 + ctx.f11.f64));
	// lfd f24,-488(r1)
	f24.u64 = PPC_LOAD_U64(ctx.r1.u32 + -488);
	// fmadds f10,f15,f22,f10
	ctx.f10.f64 = double(float(f15.f64 * f22.f64 + ctx.f10.f64));
	// fmadds f13,f19,f22,f13
	ctx.f13.f64 = double(float(f19.f64 * f22.f64 + ctx.f13.f64));
	// fmadds f9,f18,f22,f9
	ctx.f9.f64 = double(float(f18.f64 * f22.f64 + ctx.f9.f64));
	// fmadds f7,f23,f22,f7
	ctx.f7.f64 = double(float(f23.f64 * f22.f64 + ctx.f7.f64));
	// fmadds f6,f21,f22,f6
	ctx.f6.f64 = double(float(f21.f64 * f22.f64 + ctx.f6.f64));
	// fmadds f5,f20,f22,f5
	ctx.f5.f64 = double(float(f20.f64 * f22.f64 + ctx.f5.f64));
	// lbz r4,157(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 157);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lbz r31,2(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// fcfid f1,f1
	ctx.f1.f64 = double(ctx.f1.s64);
	// std r30,-480(r1)
	PPC_STORE_U64(ctx.r1.u32 + -480, r30.u64);
	// lfd f20,-480(r1)
	f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + -480);
	// fcfid f20,f20
	f20.f64 = double(f20.s64);
	// lbz r29,38(r11)
	r29.u64 = PPC_LOAD_U8(r11.u32 + 38);
	// std r4,-456(r1)
	PPC_STORE_U64(ctx.r1.u32 + -456, ctx.r4.u64);
	// frsp f20,f20
	f20.f64 = double(float(f20.f64));
	// lbz r4,122(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 122);
	// fcfid f24,f24
	f24.f64 = double(f24.s64);
	// std r31,-440(r1)
	PPC_STORE_U64(ctx.r1.u32 + -440, r31.u64);
	// lfd f17,-440(r1)
	f17.u64 = PPC_LOAD_U64(ctx.r1.u32 + -440);
	// lbz r31,130(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 130);
	// lfd f18,-456(r1)
	f18.u64 = PPC_LOAD_U64(ctx.r1.u32 + -456);
	// std r29,-424(r1)
	PPC_STORE_U64(ctx.r1.u32 + -424, r29.u64);
	// lfd f16,-424(r1)
	f16.u64 = PPC_LOAD_U64(ctx.r1.u32 + -424);
	// std r3,-400(r1)
	PPC_STORE_U64(ctx.r1.u32 + -400, ctx.r3.u64);
	// fcfid f18,f18
	f18.f64 = double(f18.s64);
	// std r4,-408(r1)
	PPC_STORE_U64(ctx.r1.u32 + -408, ctx.r4.u64);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// fmadds f2,f20,f22,f2
	ctx.f2.f64 = double(float(f20.f64 * f22.f64 + ctx.f2.f64));
	// lbz r28,121(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 121);
	// std r4,-336(r1)
	PPC_STORE_U64(ctx.r1.u32 + -336, ctx.r4.u64);
	// lfd f23,-336(r1)
	f23.u64 = PPC_LOAD_U64(ctx.r1.u32 + -336);
	// lbz r4,167(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 167);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfd f21,-400(r1)
	f21.u64 = PPC_LOAD_U64(ctx.r1.u32 + -400);
	// fcfid f17,f17
	f17.f64 = double(f17.s64);
	// std r3,-472(r1)
	PPC_STORE_U64(ctx.r1.u32 + -472, ctx.r3.u64);
	// fcfid f21,f21
	f21.f64 = double(f21.s64);
	// lbz r3,131(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 131);
	// lfd f19,-472(r1)
	f19.u64 = PPC_LOAD_U64(ctx.r1.u32 + -472);
	// fcfid f19,f19
	f19.f64 = double(f19.s64);
	// lbz r30,158(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 158);
	// std r4,-360(r1)
	PPC_STORE_U64(ctx.r1.u32 + -360, ctx.r4.u64);
	// lfd f20,-360(r1)
	f20.u64 = PPC_LOAD_U64(ctx.r1.u32 + -360);
	// std r3,-392(r1)
	PPC_STORE_U64(ctx.r1.u32 + -392, ctx.r3.u64);
	// lfd f15,-408(r1)
	f15.u64 = PPC_LOAD_U64(ctx.r1.u32 + -408);
	// frsp f21,f21
	f21.f64 = double(float(f21.f64));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fcfid f23,f23
	f23.f64 = double(f23.s64);
	// stfd f13,-344(r1)
	PPC_STORE_U64(ctx.r1.u32 + -344, ctx.f13.u64);
	// fcfid f15,f15
	f15.f64 = double(f15.s64);
	// std r3,-376(r1)
	PPC_STORE_U64(ctx.r1.u32 + -376, ctx.r3.u64);
	// fcfid f16,f16
	f16.f64 = double(f16.s64);
	// lfd f13,-376(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -376);
	// frsp f1,f1
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// stfs f1,-512(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -512, temp.u32);
	// frsp f24,f24
	f24.f64 = double(float(f24.f64));
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// frsp f19,f19
	f19.f64 = double(float(f19.f64));
	// frsp f18,f18
	f18.f64 = double(float(f18.f64));
	// frsp f17,f17
	f17.f64 = double(float(f17.f64));
	// fmadds f1,f21,f22,f0
	ctx.f1.f64 = double(float(f21.f64 * f22.f64 + f0.f64));
	// lfs f0,-512(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -512);
	f0.f64 = double(temp.f32);
	// frsp f23,f23
	f23.f64 = double(float(f23.f64));
	// lfs f21,-208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -208);
	f21.f64 = double(temp.f32);
	// fmadds f28,f0,f22,f28
	f28.f64 = double(float(f0.f64 * f22.f64 + f28.f64));
	// stfs f1,-244(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -244, temp.u32);
	// lfd f14,-392(r1)
	f14.u64 = PPC_LOAD_U64(ctx.r1.u32 + -392);
	// frsp f15,f15
	f15.f64 = double(float(f15.f64));
	// fcfid f14,f14
	f14.f64 = double(f14.s64);
	// frsp f16,f16
	f16.f64 = double(float(f16.f64));
	// fcfid f0,f13
	f0.f64 = double(ctx.f13.s64);
	// fcfid f20,f20
	f20.f64 = double(f20.s64);
	// fmadds f26,f24,f22,f26
	f26.f64 = double(float(f24.f64 * f22.f64 + f26.f64));
	// lfs f24,-232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	f24.f64 = double(temp.f32);
	// fmadds f31,f19,f22,f31
	f31.f64 = double(float(f19.f64 * f22.f64 + f31.f64));
	// lfs f19,-196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -196);
	f19.f64 = double(temp.f32);
	// fmadds f30,f23,f22,f30
	f30.f64 = double(float(f23.f64 * f22.f64 + f30.f64));
	// lfs f23,-220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -220);
	f23.f64 = double(temp.f32);
	// fmadds f29,f18,f22,f29
	f29.f64 = double(float(f18.f64 * f22.f64 + f29.f64));
	// fmadds f27,f17,f22,f27
	f27.f64 = double(float(f17.f64 * f22.f64 + f27.f64));
	// fmadds f24,f15,f22,f24
	f24.f64 = double(float(f15.f64 * f22.f64 + f24.f64));
	// stfs f24,-232(r1)
	temp.f32 = float(f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + -232, temp.u32);
	// frsp f14,f14
	f14.f64 = double(float(f14.f64));
	// fmadds f25,f16,f22,f25
	f25.f64 = double(float(f16.f64 * f22.f64 + f25.f64));
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// frsp f20,f20
	f20.f64 = double(float(f20.f64));
	// fmadds f23,f14,f22,f23
	f23.f64 = double(float(f14.f64 * f22.f64 + f23.f64));
	// lfd f13,-344(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -344);
	// fmadds f0,f0,f22,f21
	f0.f64 = double(float(f0.f64 * f22.f64 + f21.f64));
	// stfs f23,-220(r1)
	temp.f32 = float(f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + -220, temp.u32);
	// fmadds f22,f20,f22,f19
	f22.f64 = double(float(f20.f64 * f22.f64 + f19.f64));
	// stfs f0,-208(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -208, temp.u32);
	// stfs f22,-196(r1)
	temp.f32 = float(f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + -196, temp.u32);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x82595cbc
	if (cr6.lt) goto loc_82595CBC;
	// fadds f7,f6,f7
	ctx.f7.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// lfs f6,52(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 52);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,12(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// fadds f29,f28,f29
	f29.f64 = double(float(f28.f64 + f29.f64));
	// fadds f6,f22,f0
	ctx.f6.f64 = double(float(f22.f64 + f0.f64));
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f0,-4172(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4172);
	f0.f64 = double(temp.f32);
	// fadds f8,f7,f8
	ctx.f8.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// fadds f7,f29,f30
	ctx.f7.f64 = double(float(f29.f64 + f30.f64));
	// fadds f6,f6,f23
	ctx.f6.f64 = double(float(ctx.f6.f64 + f23.f64));
	// fadds f9,f8,f9
	ctx.f9.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// fadds f8,f7,f31
	ctx.f8.f64 = double(float(ctx.f7.f64 + f31.f64));
	// fadds f7,f6,f24
	ctx.f7.f64 = double(float(ctx.f6.f64 + f24.f64));
	// fadds f6,f9,f10
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fadds f2,f8,f2
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f2.f64));
	// fadds f1,f7,f1
	ctx.f1.f64 = double(float(ctx.f7.f64 + ctx.f1.f64));
	// fadds f11,f6,f11
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// fadds f10,f2,f3
	ctx.f10.f64 = double(float(ctx.f2.f64 + ctx.f3.f64));
	// fadds f9,f1,f25
	ctx.f9.f64 = double(float(ctx.f1.f64 + f25.f64));
	// fadds f8,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fadds f7,f10,f4
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f4.f64));
	// fadds f6,f9,f26
	ctx.f6.f64 = double(float(ctx.f9.f64 + f26.f64));
	// fadds f4,f8,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// stfs f4,0(r9)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fadds f3,f7,f5
	ctx.f3.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// stfs f3,4(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fadds f2,f6,f27
	ctx.f2.f64 = double(float(ctx.f6.f64 + f27.f64));
	// stfs f2,8(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// fmr f1,f4
	ctx.f1.f64 = ctx.f4.f64;
	// fmr f13,f3
	ctx.f13.f64 = ctx.f3.f64;
	// fmr f11,f2
	ctx.f11.f64 = ctx.f2.f64;
	// fmuls f9,f1,f0
	ctx.f9.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f9,0(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,4(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,8(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8abc
	ctx.lr = 0x8259600C;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82596010"))) PPC_WEAK_FUNC(sub_82596010);
PPC_FUNC_IMPL(__imp__sub_82596010) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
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
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, ctx.xer);
	// bne cr6,0x825960b0
	if (!cr6.eq) goto loc_825960B0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825960b0
	if (!cr6.eq) goto loc_825960B0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,24144(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24144);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825960b0
	if (cr6.eq) goto loc_825960B0;
	// clrlwi r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// mulli r10,r10,168
	ctx.r10.s64 = ctx.r10.s64 * 168;
	// lfs f1,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r11,-168
	ctx.r3.s64 = r11.s64 + -168;
	// beq cr6,0x82596090
	if (cr6.eq) goto loc_82596090;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// bl 0x825953c8
	ctx.lr = 0x82596078;
	sub_825953C8(ctx, base);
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
loc_82596090:
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// bl 0x82594aa0
	ctx.lr = 0x82596098;
	sub_82594AA0(ctx, base);
loc_82596098:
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
loc_825960B0:
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, ctx.xer);
	// lfs f1,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bgt cr6,0x825960ec
	if (cr6.gt) goto loc_825960EC;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// mulli r11,r11,168
	r11.s64 = r11.s64 * 168;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r11,-168
	ctx.r3.s64 = r11.s64 + -168;
	// beq cr6,0x82596090
	if (cr6.eq) goto loc_82596090;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// bl 0x825953c8
	ctx.lr = 0x825960E8;
	sub_825953C8(ctx, base);
	// b 0x82596098
	goto loc_82596098;
loc_825960EC:
	// clrlwi r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// mulli r11,r6,168
	r11.s64 = ctx.r6.s64 * 168;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// beq cr6,0x82596110
	if (cr6.eq) goto loc_82596110;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// bl 0x825953c8
	ctx.lr = 0x8259610C;
	sub_825953C8(ctx, base);
	// b 0x82596118
	goto loc_82596118;
loc_82596110:
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// bl 0x82594aa0
	ctx.lr = 0x82596118;
	sub_82594AA0(ctx, base);
loc_82596118:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82596134"))) PPC_WEAK_FUNC(sub_82596134);
PPC_FUNC_IMPL(__imp__sub_82596134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82596138"))) PPC_WEAK_FUNC(sub_82596138);
PPC_FUNC_IMPL(__imp__sub_82596138) {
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
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82596140;
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = r11.s64 + 2;
	// addi r9,r11,5
	ctx.r9.s64 = r11.s64 + 5;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r9,r8,r3
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r3.u32);
	// lhzx r8,r7,r3
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r3.u32);
	// lwzx r7,r11,r4
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// subf r10,r9,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r9.s64;
	// subf r11,r9,r7
	r11.s64 = ctx.r7.s64 - ctx.r9.s64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825964e8
	if (!cr6.lt) goto loc_825964E8;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, ctx.xer);
	// beq cr6,0x825964e8
	if (cr6.eq) goto loc_825964E8;
	// lwz r9,20(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,32(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,8(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// lhzx r11,r10,r11
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + r11.u32);
	// lwzx r10,r8,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	// lhz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - r11.s64;
	// lhz r11,2(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// subf r26,r9,r7
	r26.s64 = ctx.r7.s64 - ctx.r9.s64;
	// addi r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825964e8
	if (cr6.gt) goto loc_825964E8;
	// lhz r7,6(r30)
	ctx.r7.u64 = PPC_LOAD_U16(r30.u32 + 6);
	// addi r11,r26,1
	r11.s64 = r26.s64 + 1;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x82596204
	if (!cr6.gt) goto loc_82596204;
	// li r28,0
	r28.s64 = 0;
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r28.u32);
	// stw r28,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, r28.u32);
	// stw r28,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, r28.u32);
	// stw r28,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, r28.u32);
	// lhz r11,4(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825964fc
	if (!cr6.lt) goto loc_825964FC;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r28.u32);
	// b 0x825a8a40
	return;
loc_82596204:
	// lwz r29,8(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// addi r11,r30,12
	r11.s64 = r30.s64 + 12;
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, ctx.xer);
	// bne cr6,0x825962a4
	if (!cr6.eq) goto loc_825962A4;
	// li r28,0
	r28.s64 = 0;
	// stw r28,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, r28.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r28.u32);
	// lhz r10,6(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 6);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, ctx.xer);
	// lbz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// ble cr6,0x8259623c
	if (!cr6.gt) goto loc_8259623C;
	// lbz r10,3(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// add r4,r10,r4
	ctx.r4.u64 = ctx.r10.u64 + ctx.r4.u64;
loc_8259623C:
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// subf r10,r4,r26
	ctx.r10.s64 = r26.s64 - ctx.r4.s64;
	// add r8,r10,r29
	ctx.r8.u64 = ctx.r10.u64 + r29.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82596258
	if (cr6.lt) goto loc_82596258;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// b 0x82596264
	goto loc_82596264;
loc_82596258:
	// lwz r9,40(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
loc_82596264:
	// stw r9,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r9.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82596280
	if (cr6.lt) goto loc_82596280;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x82596290
	goto loc_82596290;
loc_82596280:
	// addi r11,r8,1
	r11.s64 = ctx.r8.s64 + 1;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_82596290:
	// stw r11,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, r11.u32);
	// cmplw cr6,r26,r4
	cr6.compare<uint32_t>(r26.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x825964fc
	if (!cr6.lt) goto loc_825964FC;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r28.u32);
	// b 0x825a8a40
	return;
loc_825962A4:
	// subfic r9,r7,255
	xer.ca = ctx.r7.u32 <= 255;
	ctx.r9.s64 = 255 - ctx.r7.s64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// addi r27,r9,3
	r27.s64 = ctx.r9.s64 + 3;
	// blt cr6,0x825962f0
	if (cr6.lt) goto loc_825962F0;
loc_825962C0:
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// add r29,r10,r29
	r29.u64 = ctx.r10.u64 + r29.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// li r10,2
	ctx.r10.s64 = 2;
	// beq cr6,0x825962e0
	if (cr6.eq) goto loc_825962E0;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_825962E0:
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825962c0
	if (!cr6.lt) goto loc_825962C0;
loc_825962F0:
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825963cc
	if (!cr6.eq) goto loc_825963CC;
	// li r28,0
	r28.s64 = 0;
	// stw r28,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, r28.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r28.u32);
	// lbz r7,3(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82596340
	if (cr6.eq) goto loc_82596340;
	// lhz r9,6(r30)
	ctx.r9.u64 = PPC_LOAD_U16(r30.u32 + 6);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, ctx.xer);
	// ble cr6,0x82596330
	if (!cr6.gt) goto loc_82596330;
	// lbz r9,5(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_82596330:
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82596340
	if (!cr6.lt) goto loc_82596340;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r28.u32);
loc_82596340:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825964f4
	if (cr6.lt) goto loc_825964F4;
loc_82596350:
	// lwz r8,20(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r8,2(r30)
	ctx.r8.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// add r6,r10,r8
	ctx.r6.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwzx r10,r7,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r4,r6
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x825964f4
	if (cr6.eq) goto loc_825964F4;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// mullw r10,r7,r9
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// add r8,r10,r29
	ctx.r8.u64 = ctx.r10.u64 + r29.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// li r10,2
	ctx.r10.s64 = 2;
	// beq cr6,0x82596390
	if (cr6.eq) goto loc_82596390;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_82596390:
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lhz r11,6(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 6);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, ctx.xer);
	// lbz r11,2(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// ble cr6,0x825963b0
	if (!cr6.gt) goto loc_825963B0;
	// lbz r9,3(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
loc_825963B0:
	// lbz r9,1(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// subf r11,r11,r26
	r11.s64 = r26.s64 - r11.s64;
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825964bc
	if (cr6.lt) goto loc_825964BC;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// b 0x825964c8
	goto loc_825964C8;
loc_825963CC:
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// cmplwi cr6,r7,255
	cr6.compare<uint32_t>(ctx.r7.u32, 255, ctx.xer);
	// ble cr6,0x825963e4
	if (!cr6.gt) goto loc_825963E4;
	// lbz r9,3(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_825963E4:
	// li r28,0
	r28.s64 = 0;
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825963f4
	if (!cr6.lt) goto loc_825963F4;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r28.u32);
loc_825963F4:
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// subf r10,r10,r26
	ctx.r10.s64 = r26.s64 - ctx.r10.s64;
	// mullw r9,r7,r8
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// add r7,r9,r29
	ctx.r7.u64 = ctx.r9.u64 + r29.u64;
	// blt cr6,0x82596418
	if (cr6.lt) goto loc_82596418;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// b 0x82596424
	goto loc_82596424;
loc_82596418:
	// lwz r6,40(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
loc_82596424:
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// addi r31,r10,1
	r31.s64 = ctx.r10.s64 + 1;
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82596440
	if (cr6.lt) goto loc_82596440;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// b 0x82596450
	goto loc_82596450;
loc_82596440:
	// addi r9,r7,1
	ctx.r9.s64 = ctx.r7.s64 + 1;
	// lwz r6,40(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
loc_82596450:
	// stw r9,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r9.u32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x82596350
	if (!cr6.lt) goto loc_82596350;
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// add r8,r9,r7
	ctx.r8.u64 = ctx.r9.u64 + ctx.r7.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8259647c
	if (cr6.lt) goto loc_8259647C;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// b 0x82596488
	goto loc_82596488;
loc_8259647C:
	// lwz r9,40(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_82596488:
	// stw r10,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r10.u32);
	// lbz r11,1(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x825964a4
	if (cr6.lt) goto loc_825964A4;
	// mr r11,r28
	r11.u64 = r28.u64;
	// stw r11,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, r11.u32);
	// b 0x825a8a40
	return;
loc_825964A4:
	// addi r11,r8,1
	r11.s64 = ctx.r8.s64 + 1;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, r11.u32);
	// b 0x825a8a40
	return;
loc_825964BC:
	// lwz r7,40(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
loc_825964C8:
	// stw r9,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lbz r10,1(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825964a4
	if (cr6.lt) goto loc_825964A4;
	// mr r11,r28
	r11.u64 = r28.u64;
	// stw r11,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, r11.u32);
	// b 0x825a8a40
	return;
loc_825964E8:
	// li r28,0
	r28.s64 = 0;
	// stw r28,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, r28.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r28.u32);
loc_825964F4:
	// stw r28,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, r28.u32);
	// stw r28,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, r28.u32);
loc_825964FC:
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82596500"))) PPC_WEAK_FUNC(sub_82596500);
PPC_FUNC_IMPL(__imp__sub_82596500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82596508;
	// stfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, f30.u64);
	// stfd f31,-104(r1)
	PPC_STORE_U64(ctx.r1.u32 + -104, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// lfs f1,0(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825a88a8
	ctx.lr = 0x82596530;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lis r30,2
	r30.s64 = 131072;
	// lfs f1,4(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// srawi r9,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 5;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x825a88a8
	ctx.lr = 0x82596558;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lfs f1,8(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r7,r8,r30
	ctx.r7.u64 = ctx.r8.u64 + r30.u64;
	// srawi r6,r7,5
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// bl 0x825a88a8
	ctx.lr = 0x8259657C;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lwz r3,20(r24)
	ctx.r3.u64 = PPC_LOAD_U32(r24.u32 + 20);
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// lwz r5,16(r24)
	ctx.r5.u64 = PPC_LOAD_U32(r24.u32 + 16);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f9,8(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-29768(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -29768);
	f0.f64 = double(temp.f32);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fsubs f5,f9,f0
	ctx.f5.f64 = double(float(ctx.f9.f64 - f0.f64));
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// lis r28,-32256
	r28.s64 = -2113929216;
	// lfsx f7,r9,r23
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + r23.u32);
	ctx.f7.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lfsx f8,r10,r23
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r23.u32);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 - f0.f64));
	// fctiwz f6,f10
	ctx.f6.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f6.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// srawi r11,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	r11.s64 = r11.s32 >> 6;
	// lfs f12,-8484(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8484);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-8544(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -8544);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r7,r11,32
	ctx.r7.u64 = r11.u64 & 0xFFFFFFFF;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f3,80(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f2,80(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f1,f3
	ctx.f1.f64 = double(ctx.f3.s64);
	// lwzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// fcfid f10,f2
	ctx.f10.f64 = double(ctx.f2.s64);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// frsp f7,f1
	ctx.f7.f64 = double(float(ctx.f1.f64));
	// fcfid f9,f11
	ctx.f9.f64 = double(ctx.f11.s64);
	// frsp f6,f10
	ctx.f6.f64 = double(float(ctx.f10.f64));
	// fmsubs f1,f5,f12,f7
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f12.f64 - ctx.f7.f64));
	// fsubs f3,f8,f0
	ctx.f3.f64 = double(float(ctx.f8.f64 - f0.f64));
	// lfs f0,2416(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 2416);
	f0.f64 = double(temp.f32);
	// frsp f2,f9
	ctx.f2.f64 = double(float(ctx.f9.f64));
	// fmsubs f12,f4,f13,f6
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f13.f64 - ctx.f6.f64));
	// fsubs f10,f0,f1
	ctx.f10.f64 = double(float(f0.f64 - ctx.f1.f64));
	// fmsubs f11,f3,f13,f2
	ctx.f11.f64 = double(float(ctx.f3.f64 * ctx.f13.f64 - ctx.f2.f64));
	// fsubs f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fmuls f8,f1,f12
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fmuls f6,f10,f12
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fsubs f7,f0,f11
	ctx.f7.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fmuls f5,f9,f10
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f4,f9,f1
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f1.f64));
	// fmuls f3,f7,f5
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// stfs f3,0(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// fmuls f2,f5,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// fmuls f1,f7,f4
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// stfs f2,16(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// fmuls f0,f4,f11
	f0.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// stfs f1,4(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmuls f13,f7,f6
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// stfs f0,20(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// fmuls f12,f6,f11
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// fmuls f10,f7,f8
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// stfs f12,24(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// fmuls f9,f8,f11
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// stfs f10,12(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f9,28(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// stw r9,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r9.u32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82596138
	ctx.lr = 0x825966A8;
	sub_82596138(ctx, base);
	// lwz r8,16(r24)
	ctx.r8.u64 = PPC_LOAD_U32(r24.u32 + 16);
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r22,16
	ctx.r5.s64 = r22.s64 + 16;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// stwx r7,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r7.u32);
	// bl 0x82596138
	ctx.lr = 0x825966D0;
	sub_82596138(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// li r21,0
	r21.s64 = 0;
	// lwz r9,23836(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23836);
	// lwz r4,12(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// lwz r5,16(r24)
	ctx.r5.u64 = PPC_LOAD_U32(r24.u32 + 16);
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r3,r9,-1
	ctx.r3.s64 = ctx.r9.s64 + -1;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
	// beq cr6,0x82596774
	if (cr6.eq) goto loc_82596774;
	// rotlwi r11,r5,0
	r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82596718
	if (!cr6.eq) goto loc_82596718;
	// li r26,4
	r26.s64 = 4;
	// li r25,2
	r25.s64 = 2;
	// b 0x82596720
	goto loc_82596720;
loc_82596718:
	// li r26,2
	r26.s64 = 2;
	// li r25,4
	r25.s64 = 4;
loc_82596720:
	// lwz r29,96(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r30,r21
	r30.u64 = r21.u64;
	// lwz r28,92(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r27,88(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_82596730:
	// and r11,r30,r25
	r11.u64 = r30.u64 & r25.u64;
	// and r10,r30,r26
	ctx.r10.u64 = r30.u64 & r26.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// cntlzw r8,r10
	ctx.r8.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r7,r9,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r6,r8,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// xori r9,r6,1
	ctx.r9.u64 = ctx.r6.u64 ^ 1;
	// xori r10,r7,1
	ctx.r10.u64 = ctx.r7.u64 ^ 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// add r4,r10,r28
	ctx.r4.u64 = ctx.r10.u64 + r28.u64;
	// add r3,r9,r27
	ctx.r3.u64 = ctx.r9.u64 + r27.u64;
	// bl 0x82594748
	ctx.lr = 0x82596768;
	sub_82594748(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(r30.u32, 8, ctx.xer);
	// blt cr6,0x82596730
	if (cr6.lt) goto loc_82596730;
loc_82596774:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r28,r21
	r28.u64 = r21.u64;
	// mr r27,r21
	r27.u64 = r21.u64;
	// mr r29,r21
	r29.u64 = r21.u64;
	// li r25,1
	r25.s64 = 1;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r30,r31
	r30.u64 = r31.u64;
	// subf r26,r31,r22
	r26.s64 = r22.s64 - r31.s64;
	// lfs f30,-8816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8816);
	f30.f64 = double(temp.f32);
loc_8259679C:
	// lwzx r31,r26,r30
	r31.u64 = PPC_LOAD_U32(r26.u32 + r30.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x825968ac
	if (cr6.eq) goto loc_825968AC;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x825967bc
	if (!cr6.lt) goto loc_825967BC;
	// stwx r21,r26,r30
	PPC_STORE_U32(r26.u32 + r30.u32, r21.u32);
	// b 0x825968ac
	goto loc_825968AC;
loc_825967BC:
	// lbz r11,3(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 3);
	// and r10,r11,r25
	ctx.r10.u64 = r11.u64 & r25.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825967f4
	if (cr6.eq) goto loc_825967F4;
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82594598
	ctx.lr = 0x825967E4;
	sub_82594598(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x825967f8
	if (cr6.eq) goto loc_825967F8;
loc_825967F4:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_825967F8:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// clrlwi r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r29,r10
	PPC_STORE_U8(r29.u32 + ctx.r10.u32, ctx.r9.u8);
	// beq cr6,0x82596820
	if (cr6.eq) goto loc_82596820;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82596848
	if (cr6.eq) goto loc_82596848;
	// stwx r21,r26,r30
	PPC_STORE_U32(r26.u32 + r30.u32, r21.u32);
	// b 0x825968ac
	goto loc_825968AC;
loc_82596820:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82596848
	if (!cr6.eq) goto loc_82596848;
	// rlwinm r5,r29,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f31,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f31.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r28,2(r31)
	r28.u64 = PPC_LOAD_U8(r31.u32 + 2);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// li r27,1
	r27.s64 = 1;
	// bl 0x825a8b10
	ctx.lr = 0x82596844;
	sub_825A8B10(ctx, base);
	// b 0x825968ac
	goto loc_825968AC;
loc_82596848:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// lbz r9,2(r31)
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + 2);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82596860
	if (!cr6.eq) goto loc_82596860;
	// li r11,1
	r11.s64 = 1;
	// b 0x82596898
	goto loc_82596898;
loc_82596860:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82596894
	if (cr6.eq) goto loc_82596894;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, ctx.xer);
	// bne cr6,0x8259687c
	if (!cr6.eq) goto loc_8259687C;
	// li r11,1
	r11.s64 = 1;
	// b 0x82596898
	goto loc_82596898;
loc_8259687C:
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, ctx.xer);
	// beq cr6,0x82596894
	if (cr6.eq) goto loc_82596894;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// blt cr6,0x82596898
	if (cr6.lt) goto loc_82596898;
loc_82596894:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82596898:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825968ac
	if (cr6.eq) goto loc_825968AC;
	// lfs f31,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f31.f64 = double(temp.f32);
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
loc_825968AC:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// rlwinm r25,r25,1,0,30
	r25.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(r29.u32, 8, ctx.xer);
	// blt cr6,0x8259679c
	if (cr6.lt) goto loc_8259679C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825968D4"))) PPC_WEAK_FUNC(sub_825968D4);
PPC_FUNC_IMPL(__imp__sub_825968D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825968D8"))) PPC_WEAK_FUNC(sub_825968D8);
PPC_FUNC_IMPL(__imp__sub_825968D8) {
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
	ctx.lr = 0x825968E0;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// bl 0x82596500
	ctx.lr = 0x82596908;
	sub_82596500(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f13,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
loc_82596928:
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// lwzx r11,r7,r11
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825969b8
	if (cr6.eq) goto loc_825969B8;
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82596964
	if (cr6.eq) goto loc_82596964;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, ctx.xer);
	// beq cr6,0x82596964
	if (cr6.eq) goto loc_82596964;
	// clrlwi r9,r30,24
	ctx.r9.u64 = r30.u32 & 0xFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x825969b8
	if (!cr6.eq) goto loc_825969B8;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lfsx f0,r7,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fadds f12,f0,f12
	ctx.f12.f64 = double(float(f0.f64 + ctx.f12.f64));
loc_82596964:
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// lfsx f0,r7,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 + ctx.f13.f64));
	// beq cr6,0x825969a4
	if (cr6.eq) goto loc_825969A4;
	// clrlwi r8,r9,16
	ctx.r8.u64 = ctx.r9.u32 & 0xFFFF;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
loc_82596988:
	// lhz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r3,r8
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82596a04
	if (cr6.eq) goto loc_82596A04;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x82596988
	if (cr6.lt) goto loc_82596988;
loc_825969A4:
	// stfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// sth r9,0(r5)
	PPC_STORE_U16(ctx.r5.u32 + 0, ctx.r9.u16);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
loc_825969B8:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, ctx.xer);
	// blt cr6,0x82596928
	if (cr6.lt) goto loc_82596928;
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, ctx.xer);
	// bne cr6,0x825969d8
	if (!cr6.eq) goto loc_825969D8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
loc_825969D8:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82596a1c
	if (!cr6.eq) goto loc_82596A1C;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82596010
	ctx.lr = 0x825969FC;
	sub_82596010(ctx, base);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a40
	return;
loc_82596A04:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lfsx f11,r10,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 + ctx.f11.f64));
	// stfsx f10,r10,r11
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, temp.u32);
	// b 0x825969b8
	goto loc_825969B8;
loc_82596A1C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// clrlwi r10,r27,24
	ctx.r10.u64 = r27.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fdivs f2,f0,f13
	ctx.f2.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fmuls f1,f2,f12
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// beq cr6,0x82596a84
	if (cr6.eq) goto loc_82596A84;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, ctx.xer);
	// bne cr6,0x82596a64
	if (!cr6.eq) goto loc_82596A64;
	// lhz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// mulli r10,r9,168
	ctx.r10.s64 = ctx.r9.s64 * 168;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x825953c8
	ctx.lr = 0x82596A58;
	sub_825953C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a40
	return;
loc_82596A64:
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825959a0
	ctx.lr = 0x82596A78;
	sub_825959A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a40
	return;
loc_82596A84:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, ctx.xer);
	// bne cr6,0x82596ab0
	if (!cr6.eq) goto loc_82596AB0;
	// lhz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// mulli r11,r9,168
	r11.s64 = ctx.r9.s64 * 168;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82594aa0
	ctx.lr = 0x82596AA4;
	sub_82594AA0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a40
	return;
loc_82596AB0:
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825956a8
	ctx.lr = 0x82596AC4;
	sub_825956A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82596AD0"))) PPC_WEAK_FUNC(sub_82596AD0);
PPC_FUNC_IMPL(__imp__sub_82596AD0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x822eb1c0
	ctx.lr = 0x82596AE8;
	sub_822EB1C0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82596AEC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82596aec
	if (!ctx.cr6.eq) goto loc_82596AEC;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r10,r11,5
	ctx.r10.s64 = ctx.r11.s64 + 5;
	// cmplwi cr6,r10,64
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 64, ctx.xer);
	// blt cr6,0x82596b34
	if (ctx.cr6.lt) goto loc_82596B34;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-4116
	ctx.r6.s64 = ctx.r11.s64 + -4116;
	// addi r3,r10,-4160
	ctx.r3.s64 = ctx.r10.s64 + -4160;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1313
	ctx.r4.s64 = 1313;
	// bl 0x8229a700
	ctx.lr = 0x82596B34;
	sub_8229A700(ctx, base);
loc_82596B34:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r10,r11,-4168
	ctx.r10.s64 = ctx.r11.s64 + -4168;
loc_82596B3C:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82596b3c
	if (!ctx.cr6.eq) goto loc_82596B3C;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
loc_82596B50:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x82596b50
	if (!ctx.cr6.eq) goto loc_82596B50;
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

__attribute__((alias("__imp__sub_82596B7C"))) PPC_WEAK_FUNC(sub_82596B7C);
PPC_FUNC_IMPL(__imp__sub_82596B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82596B80"))) PPC_WEAK_FUNC(sub_82596B80);
PPC_FUNC_IMPL(__imp__sub_82596B80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82596B88;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31739
	ctx.r30.s64 = -2080047104;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r31,r11,15948
	ctx.r31.s64 = ctx.r11.s64 + 15948;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,23836(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 23836);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82596c58
	if (ctx.cr6.eq) goto loc_82596C58;
	// lis r3,96
	ctx.r3.s64 = 6291456;
	// bl 0x822df7c8
	ctx.lr = 0x82596BC4;
	sub_822DF7C8(ctx, base);
	// lwz r11,23836(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 23836);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x82596c58
	if (!ctx.cr6.eq) goto loc_82596C58;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82596ad0
	ctx.lr = 0x82596BE4;
	sub_82596AD0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dacb8
	ctx.lr = 0x82596BF0;
	sub_822DACB8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x82596c58
	if (ctx.cr6.lt) goto loc_82596C58;
	// lis r11,-21846
	ctx.r11.s64 = -1431699456;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// ori r8,r11,43691
	ctx.r8.u64 = ctx.r11.u64 | 43691;
	// mulhwu r7,r9,r8
	ctx.r7.u64 = (uint64_t(ctx.r9.u32) * uint64_t(ctx.r8.u32)) >> 32;
	// rlwinm r11,r7,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// subf. r4,r5,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r5.s64;
	ctx.cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne 0x82596c50
	if (!ctx.cr0.eq) goto loc_82596C50;
	// lis r11,96
	ctx.r11.s64 = 6291456;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x82596c34
	if (!ctx.cr6.gt) goto loc_82596C34;
	// lis r30,96
	ctx.r30.s64 = 6291456;
loc_82596C34:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a8c70
	ctx.lr = 0x82596C44;
	sub_825A8C70(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82596C50:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822dad98
	ctx.lr = 0x82596C58;
	sub_822DAD98(ctx, base);
loc_82596C58:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82596C60"))) PPC_WEAK_FUNC(sub_82596C60);
PPC_FUNC_IMPL(__imp__sub_82596C60) {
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
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r31,r11,15948
	ctx.r31.s64 = ctx.r11.s64 + 15948;
	// lwz r11,15948(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 15948);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82596cd4
	if (ctx.cr6.eq) goto loc_82596CD4;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82596cd4
	if (ctx.cr6.eq) goto loc_82596CD4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82596ad0
	ctx.lr = 0x82596CA4;
	sub_82596AD0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x822dadb0
	ctx.lr = 0x82596CC0;
	sub_822DADB0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822df6f8
	ctx.lr = 0x82596CC8;
	sub_822DF6F8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82596CD4:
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

__attribute__((alias("__imp__sub_82596CE8"))) PPC_WEAK_FUNC(sub_82596CE8);
PPC_FUNC_IMPL(__imp__sub_82596CE8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82596d7c
	if (!cr6.gt) goto loc_82596D7C;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// lwz r8,0(r13)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// li r8,255
	ctx.r8.s64 = 255;
	// lfs f0,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
loc_82596D1C:
	// lbzx r7,r9,r10
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmpw cr6,r5,r7
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x82596d68
	if (cr6.gt) goto loc_82596D68;
	// stbx r8,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u8);
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lbz r7,17(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 17);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lbz r6,18(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 18);
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lbz r31,16(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r7,r3
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r6,r3
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r3.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r31,r3
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r3.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f7,f11,f10
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f10.f64));
	// fmadds f5,f9,f13,f6
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f6.f64));
	// fmadds f4,f8,f12,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// ble cr6,0x82596d88
	if (!cr6.gt) goto loc_82596D88;
loc_82596D68:
	// lwz r7,4(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82596d1c
	if (cr6.lt) goto loc_82596D1C;
loc_82596D7C:
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82596D88:
	// li r3,1
	ctx.r3.s64 = 1;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82596D94"))) PPC_WEAK_FUNC(sub_82596D94);
PPC_FUNC_IMPL(__imp__sub_82596D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82596D98"))) PPC_WEAK_FUNC(sub_82596D98);
PPC_FUNC_IMPL(__imp__sub_82596D98) {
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
	ctx.lr = 0x82596DA0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,3500
	r11.s64 = 3500;
	// lwz r30,0(r13)
	r30.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r26,r11,24
	r26.s64 = r11.s64 + 24;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lwzx r11,r30,r26
	r11.u64 = PPC_LOAD_U32(r30.u32 + r26.u32);
	// lbzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82596e20
	if (!cr6.eq) goto loc_82596E20;
	// bl 0x8242edd0
	ctx.lr = 0x82596DD0;
	sub_8242EDD0(ctx, base);
	// li r10,3500
	ctx.r10.s64 = 3500;
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r10,8
	ctx.r9.s64 = ctx.r10.s64 + 8;
	// add r8,r31,r11
	ctx.r8.u64 = r31.u64 + r11.u64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwzx r11,r30,r9
	r11.u64 = PPC_LOAD_U32(r30.u32 + ctx.r9.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82596ce8
	ctx.lr = 0x82596E00;
	sub_82596CE8(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x82596e1c
	if (!cr6.eq) goto loc_82596E1C;
	// lwzx r11,r30,r26
	r11.u64 = PPC_LOAD_U32(r30.u32 + r26.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r11,r31
	PPC_STORE_U8(r11.u32 + r31.u32, ctx.r10.u8);
loc_82596E1C:
	// bl 0x8242edb0
	ctx.lr = 0x82596E20;
	sub_8242EDB0(ctx, base);
loc_82596E20:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82596E28"))) PPC_WEAK_FUNC(sub_82596E28);
PPC_FUNC_IMPL(__imp__sub_82596E28) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCVRegister v56{};
	PPCVRegister v57{};
	PPCVRegister v58{};
	PPCVRegister v59{};
	PPCVRegister v60{};
	PPCVRegister v61{};
	PPCVRegister v62{};
	PPCVRegister v63{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8242edd0
	ctx.lr = 0x82596E40;
	sub_8242EDD0(ctx, base);
	// li r11,3500
	r11.s64 = 3500;
	// lwz r8,0(r13)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
	// add r6,r31,r10
	ctx.r6.u64 = r31.u64 + ctx.r10.u64;
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// rlwinm r9,r6,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r5,-11712
	r11.s64 = ctx.r5.s64 + -11712;
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// addi r4,r11,7856
	ctx.r4.s64 = r11.s64 + 7856;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r7,7856
	ctx.r7.s64 = 7856;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lfs f0,7876(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7876);
	f0.f64 = double(temp.f32);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f13,7872(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7872);
	ctx.f13.f64 = double(temp.f32);
	// lvrx128 v63,r8,r4
	temp.u32 = ctx.r8.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// li r31,1
	r31.s64 = 1;
	// lvlx128 v62,r11,r7
	temp.u32 = r11.u32 + ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lvlx128 v61,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v60,v62,v63
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// lvrx128 v59,r8,r9
	temp.u32 = ctx.r8.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)v59.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v58,v61,v59
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v59.u8)));
	// lfs f0,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	f0.f64 = double(temp.f32);
	// vsubfp128 v57,v58,v60
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v57.f32, simde_mm_sub_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(v60.f32)));
	// fsel f10,f11,f11,f0
	ctx.fpscr.disableFlushModeUnconditional();
	ctx.f10.f64 = ctx.f11.f64 >= 0.0 ? ctx.f11.f64 : f0.f64;
	// vmsum3fp128 v56,v57,v57
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v56.f32, simde_mm_dp_ps(simde_mm_load_ps(v57.f32), simde_mm_load_ps(v57.f32), 0xEF));
	// fmuls f9,f10,f10
	ctx.fpscr.disableFlushModeUnconditional();
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// stvx128 v56,r0,r5
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r5.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f8,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// fcmpu cr6,f7,f9
	cr6.compare(ctx.f7.f64, ctx.f9.f64);
	// bge cr6,0x82596ed8
	if (!cr6.lt) goto loc_82596ED8;
	// li r31,0
	r31.s64 = 0;
loc_82596ED8:
	// bl 0x8242edb0
	ctx.lr = 0x82596EDC;
	sub_8242EDB0(ctx, base);
	// clrlwi r3,r31,24
	ctx.r3.u64 = r31.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_82596EF4"))) PPC_WEAK_FUNC(sub_82596EF4);
PPC_FUNC_IMPL(__imp__sub_82596EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82596EF8"))) PPC_WEAK_FUNC(sub_82596EF8);
PPC_FUNC_IMPL(__imp__sub_82596EF8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82596F00;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,3500
	r11.s64 = 3500;
	// lwz r30,0(r13)
	r30.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r11,r11,29
	r11.s64 = r11.s64 + 29;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// lbzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U8(r30.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82596fd0
	if (cr6.eq) goto loc_82596FD0;
	// lwz r10,32(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82596fd0
	if (cr6.eq) goto loc_82596FD0;
	// lwz r11,36(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 36);
	// li r25,0
	r25.s64 = 0;
	// ble cr6,0x82596fd0
	if (!cr6.gt) goto loc_82596FD0;
	// li r10,3500
	ctx.r10.s64 = 3500;
	// mr r27,r11
	r27.u64 = r11.u64;
	// addi r28,r10,20
	r28.s64 = ctx.r10.s64 + 20;
	// li r22,1
	r22.s64 = 1;
loc_82596F50:
	// lwz r31,0(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// bl 0x8242edd0
	ctx.lr = 0x82596F58;
	sub_8242EDD0(ctx, base);
	// lwzx r11,r30,r28
	r11.u64 = PPC_LOAD_U32(r30.u32 + r28.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lbzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82596fb4
	if (!cr6.eq) goto loc_82596FB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82596e28
	ctx.lr = 0x82596F74;
	sub_82596E28(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82596fb4
	if (!cr6.eq) goto loc_82596FB4;
	// li r11,3500
	r11.s64 = 3500;
	// rlwinm r10,r31,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwzx r11,r30,r11
	r11.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82596ce8
	ctx.lr = 0x82596FA0;
	sub_82596CE8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82596fb4
	if (!cr6.eq) goto loc_82596FB4;
	// lwzx r11,r30,r28
	r11.u64 = PPC_LOAD_U32(r30.u32 + r28.u32);
	// stbx r22,r11,r31
	PPC_STORE_U8(r11.u32 + r31.u32, r22.u8);
loc_82596FB4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8242edb0
	ctx.lr = 0x82596FBC;
	sub_8242EDB0(ctx, base);
	// lwz r11,32(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 32);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(r25.s32, r11.s32, ctx.xer);
	// blt cr6,0x82596f50
	if (cr6.lt) goto loc_82596F50;
loc_82596FD0:
	// li r11,3500
	r11.s64 = 3500;
	// addi r11,r11,28
	r11.s64 = r11.s64 + 28;
	// lbzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U8(r30.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82597038
	if (cr6.eq) goto loc_82597038;
	// lwz r9,24(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 24);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82597038
	if (cr6.eq) goto loc_82597038;
	// li r11,3500
	r11.s64 = 3500;
	// lwz r10,28(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 28);
	// li r31,0
	r31.s64 = 0;
	// addi r8,r11,16
	ctx.r8.s64 = r11.s64 + 16;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lwzx r11,r30,r8
	r11.u64 = PPC_LOAD_U32(r30.u32 + ctx.r8.u32);
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// ble cr6,0x82597038
	if (!cr6.gt) goto loc_82597038;
loc_82597014:
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x82596d98
	ctx.lr = 0x82597024;
	sub_82596D98(ctx, base);
	// lwz r11,24(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 24);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x82597014
	if (cr6.lt) goto loc_82597014;
loc_82597038:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_82597040"))) PPC_WEAK_FUNC(sub_82597040);
PPC_FUNC_IMPL(__imp__sub_82597040) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82597048;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8242edd0
	ctx.lr = 0x8259705C;
	sub_8242EDD0(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r25,1
	r25.s64 = 1;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// ble cr6,0x825970f4
	if (!cr6.gt) goto loc_825970F4;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// lwz r8,0(r13)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// li r8,255
	ctx.r8.s64 = 255;
loc_82597094:
	// lbzx r7,r9,r10
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmpw cr6,r30,r7
	cr6.compare<int32_t>(r30.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x825970e0
	if (cr6.gt) goto loc_825970E0;
	// stbx r8,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u8);
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lbz r7,17(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 17);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lbz r6,18(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 18);
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lbz r5,16(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r7,r27
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + r27.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r6,r27
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + r27.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r5,r27
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + r27.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f7,f11,f10
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f10.f64));
	// fmadds f5,f9,f13,f6
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f6.f64));
	// fmadds f4,f8,f12,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// ble cr6,0x82597188
	if (!cr6.gt) goto loc_82597188;
loc_825970E0:
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82597094
	if (cr6.lt) goto loc_82597094;
loc_825970F4:
	// li r11,0
	r11.s64 = 0;
loc_825970F8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825972bc
	if (!cr6.eq) goto loc_825972BC;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x825971a8
	if (!cr6.gt) goto loc_825971A8;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// lwz r8,0(r13)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
loc_8259712C:
	// lbzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmpw cr6,r30,r8
	cr6.compare<int32_t>(r30.s32, ctx.r8.s32, ctx.xer);
	// bgt cr6,0x82597194
	if (cr6.gt) goto loc_82597194;
	// lbz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lbz r6,17(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 17);
	// subf r5,r8,r27
	ctx.r5.s64 = r27.s64 - ctx.r8.s64;
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// subf r4,r6,r27
	ctx.r4.s64 = r27.s64 - ctx.r6.s64;
	// lbz r3,18(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 18);
	// lfs f10,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// subf r8,r3,r27
	ctx.r8.s64 = r27.s64 - ctx.r3.s64;
	// lfs f9,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f9,f13,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f12.f64));
	// lfs f7,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,28(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f11,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f8.f64));
	// fmadds f4,f6,f10,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f10.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// blt cr6,0x82597190
	if (cr6.lt) goto loc_82597190;
	// stbx r30,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, r30.u8);
	// b 0x82597194
	goto loc_82597194;
loc_82597188:
	// mr r11,r25
	r11.u64 = r25.u64;
	// b 0x825970f8
	goto loc_825970F8;
loc_82597190:
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
loc_82597194:
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8259712c
	if (cr6.lt) goto loc_8259712C;
loc_825971A8:
	// clrlwi r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825972ac
	if (!cr6.eq) goto loc_825972AC;
	// li r11,3500
	r11.s64 = 3500;
	// lwz r30,0(r13)
	r30.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// addi r11,r11,29
	r11.s64 = r11.s64 + 29;
	// lbzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U8(r30.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82597230
	if (cr6.eq) goto loc_82597230;
	// lwz r11,32(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82597230
	if (cr6.eq) goto loc_82597230;
	// lwz r29,36(r27)
	r29.u64 = PPC_LOAD_U32(r27.u32 + 36);
	// li r26,0
	r26.s64 = 0;
	// ble cr6,0x82597230
	if (!cr6.gt) goto loc_82597230;
	// li r11,3500
	r11.s64 = 3500;
	// addi r28,r11,20
	r28.s64 = r11.s64 + 20;
loc_825971EC:
	// lwz r31,0(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lwzx r11,r30,r28
	r11.u64 = PPC_LOAD_U32(r30.u32 + r28.u32);
	// lbzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259721c
	if (!cr6.eq) goto loc_8259721C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82596e28
	ctx.lr = 0x82597208;
	sub_82596E28(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259721c
	if (!cr6.eq) goto loc_8259721C;
	// lwzx r11,r30,r28
	r11.u64 = PPC_LOAD_U32(r30.u32 + r28.u32);
	// stbx r25,r11,r31
	PPC_STORE_U8(r11.u32 + r31.u32, r25.u8);
loc_8259721C:
	// lwz r11,32(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, ctx.xer);
	// blt cr6,0x825971ec
	if (cr6.lt) goto loc_825971EC;
loc_82597230:
	// li r11,3500
	r11.s64 = 3500;
	// addi r11,r11,28
	r11.s64 = r11.s64 + 28;
	// lbzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U8(r30.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825972bc
	if (cr6.eq) goto loc_825972BC;
	// lwz r8,24(r27)
	ctx.r8.u64 = PPC_LOAD_U32(r27.u32 + 24);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x825972bc
	if (cr6.eq) goto loc_825972BC;
	// li r10,3500
	ctx.r10.s64 = 3500;
	// lwz r9,28(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 28);
	// li r11,0
	r11.s64 = 0;
	// addi r7,r10,16
	ctx.r7.s64 = ctx.r10.s64 + 16;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lwzx r10,r30,r7
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + ctx.r7.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// ble cr6,0x825972bc
	if (!cr6.gt) goto loc_825972BC;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// addi r9,r9,24
	ctx.r9.s64 = ctx.r9.s64 + 24;
loc_8259727C:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwzx r7,r30,r9
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + ctx.r9.u32);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// stbx r25,r8,r7
	PPC_STORE_U8(ctx.r8.u32 + ctx.r7.u32, r25.u8);
	// lwz r6,24(r27)
	ctx.r6.u64 = PPC_LOAD_U32(r27.u32 + 24);
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x8259727c
	if (cr6.lt) goto loc_8259727C;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8242edb0
	ctx.lr = 0x825972A4;
	sub_8242EDB0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_825972AC:
	// addi r5,r30,1
	ctx.r5.s64 = r30.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825972d0
	ctx.lr = 0x825972BC;
	sub_825972D0(ctx, base);
loc_825972BC:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8242edb0
	ctx.lr = 0x825972C4;
	sub_8242EDB0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825972CC"))) PPC_WEAK_FUNC(sub_825972CC);
PPC_FUNC_IMPL(__imp__sub_825972CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825972D0"))) PPC_WEAK_FUNC(sub_825972D0);
PPC_FUNC_IMPL(__imp__sub_825972D0) {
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
	ctx.lr = 0x825972D8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// bl 0x8242edd0
	ctx.lr = 0x825972EC;
	sub_8242EDD0(ctx, base);
	// lwz r11,40(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 40);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82597340
	if (cr6.eq) goto loc_82597340;
	// li r30,0
	r30.s64 = 0;
	// ble cr6,0x82597350
	if (!cr6.gt) goto loc_82597350;
	// li r31,0
	r31.s64 = 0;
loc_82597308:
	// lwz r11,44(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 44);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// bl 0x82597040
	ctx.lr = 0x8259731C;
	sub_82597040(ctx, base);
	// lwz r11,40(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 40);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,48
	r31.s64 = r31.s64 + 48;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// blt cr6,0x82597308
	if (cr6.lt) goto loc_82597308;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8242edb0
	ctx.lr = 0x82597338;
	sub_8242EDB0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_82597340:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82596ef8
	ctx.lr = 0x82597350;
	sub_82596EF8(ctx, base);
loc_82597350:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8242edb0
	ctx.lr = 0x82597358;
	sub_8242EDB0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82597360"))) PPC_WEAK_FUNC(sub_82597360);
PPC_FUNC_IMPL(__imp__sub_82597360) {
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
	ctx.lr = 0x82597368;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,3500
	ctx.r10.s64 = 3500;
	// addi r8,r9,-18968
	ctx.r8.s64 = ctx.r9.s64 + -18968;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// addi r5,r9,8
	ctx.r5.s64 = ctx.r9.s64 + 8;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// lwz r10,6648(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// li r7,3500
	ctx.r7.s64 = 3500;
	// addi r31,r9,20
	r31.s64 = ctx.r9.s64 + 20;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// addi r4,r7,12
	ctx.r4.s64 = ctx.r7.s64 + 12;
	// addi r29,r9,16
	r29.s64 = ctx.r9.s64 + 16;
	// lwz r8,380(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// li r9,3500
	ctx.r9.s64 = 3500;
	// li r7,3500
	ctx.r7.s64 = 3500;
	// addi r27,r9,29
	r27.s64 = ctx.r9.s64 + 29;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// addi r30,r7,24
	r30.s64 = ctx.r7.s64 + 24;
	// stwx r8,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, ctx.r8.u32);
	// li r7,3500
	ctx.r7.s64 = 3500;
	// lwz r6,68(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stwx r6,r11,r5
	PPC_STORE_U32(r11.u32 + ctx.r5.u32, ctx.r6.u32);
	// addi r28,r7,28
	r28.s64 = ctx.r7.s64 + 28;
	// lwz r5,384(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 384);
	// li r7,3500
	ctx.r7.s64 = 3500;
	// stwx r5,r11,r4
	PPC_STORE_U32(r11.u32 + ctx.r4.u32, ctx.r5.u32);
	// addi r4,r9,31
	ctx.r4.s64 = ctx.r9.s64 + 31;
	// lhz r6,10(r3)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r3.u32 + 10);
	// addi r9,r6,171
	ctx.r9.s64 = ctx.r6.s64 + 171;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r7,30
	r26.s64 = ctx.r7.s64 + 30;
	// li r7,3500
	ctx.r7.s64 = 3500;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// lwzx r5,r6,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// stwx r5,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r5.u32);
	// lhz r6,10(r3)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r3.u32 + 10);
	// addi r6,r6,175
	ctx.r6.s64 = ctx.r6.s64 + 175;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// lwzx r6,r5,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	// stwx r6,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r6.u32);
	// lwz r5,796(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 796);
	// stwx r5,r11,r29
	PPC_STORE_U32(r11.u32 + r29.u32, ctx.r5.u32);
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// stbx r10,r11,r28
	PPC_STORE_U8(r11.u32 + r28.u32, ctx.r10.u8);
	// lbz r6,13(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// stbx r6,r11,r27
	PPC_STORE_U8(r11.u32 + r27.u32, ctx.r6.u8);
	// lbz r5,14(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// stbx r5,r11,r26
	PPC_STORE_U8(r11.u32 + r26.u32, ctx.r5.u8);
	// lbz r10,15(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// stbx r10,r11,r4
	PPC_STORE_U8(r11.u32 + ctx.r4.u32, ctx.r10.u8);
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stwx r6,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r6.u32);
	// lbz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// stw r8,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// stw r8,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r8.u32);
	// stw r8,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r8.u32);
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// lwzx r11,r11,r7
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// beq cr6,0x8259748c
	if (cr6.eq) goto loc_8259748C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825972d0
	ctx.lr = 0x8259748C;
	sub_825972D0(ctx, base);
loc_8259748C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8242eda0
	ctx.lr = 0x82597494;
	sub_8242EDA0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8259749C"))) PPC_WEAK_FUNC(sub_8259749C);
PPC_FUNC_IMPL(__imp__sub_8259749C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825974A0"))) PPC_WEAK_FUNC(sub_825974A0);
PPC_FUNC_IMPL(__imp__sub_825974A0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825974A8;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r13)
	r31.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r11,3500
	r11.s64 = 3500;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825974CC;
	sub_825A8B10(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r9,3500
	ctx.r9.s64 = 3500;
	// addi r28,r11,-18968
	r28.s64 = r11.s64 + -18968;
	// addi r26,r9,8
	r26.s64 = ctx.r9.s64 + 8;
	// li r8,3500
	ctx.r8.s64 = 3500;
	// li r11,3500
	r11.s64 = 3500;
	// addi r27,r8,24
	r27.s64 = ctx.r8.s64 + 24;
	// lwz r9,6648(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 6648);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// li r10,-1
	ctx.r10.s64 = -1;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// addi r8,r30,-1
	ctx.r8.s64 = r30.s64 + -1;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r7,700(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 700);
	// li r4,255
	ctx.r4.s64 = 255;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stwx r7,r31,r27
	PPC_STORE_U32(r31.u32 + r27.u32, ctx.r7.u32);
	// lwz r6,68(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 68);
	// stwx r6,r31,r26
	PPC_STORE_U32(r31.u32 + r26.u32, ctx.r6.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// bl 0x822e0d58
	ctx.lr = 0x82597534;
	sub_822E0D58(ctx, base);
	// lwz r11,6648(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6648);
	// li r24,0
	r24.s64 = 0;
	// lwz r5,104(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 104);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x825975c8
	if (!cr6.gt) goto loc_825975C8;
	// li r25,0
	r25.s64 = 0;
	// li r23,1
	r23.s64 = 1;
loc_82597550:
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 108);
	// lwzx r9,r31,r27
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + r27.u32);
	// lwzx r30,r10,r25
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + r25.u32);
	// lbzx r8,r9,r30
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + r30.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x825975b4
	if (!cr6.eq) goto loc_825975B4;
	// bl 0x8242edd0
	ctx.lr = 0x8259756C;
	sub_8242EDD0(ctx, base);
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r31,r26
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + r26.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82596ce8
	ctx.lr = 0x82597594;
	sub_82596CE8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825975ac
	if (!cr6.eq) goto loc_825975AC;
	// lwzx r11,r31,r27
	r11.u64 = PPC_LOAD_U32(r31.u32 + r27.u32);
	// stbx r23,r11,r30
	PPC_STORE_U8(r11.u32 + r30.u32, r23.u8);
loc_825975AC:
	// bl 0x8242edb0
	ctx.lr = 0x825975B0;
	sub_8242EDB0(ctx, base);
	// lwz r11,6648(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6648);
loc_825975B4:
	// lwz r10,104(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 104);
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r25,r25,4
	r25.s64 = r25.s64 + 4;
	// cmpw cr6,r24,r10
	cr6.compare<int32_t>(r24.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82597550
	if (cr6.lt) goto loc_82597550;
loc_825975C8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_825975D0"))) PPC_WEAK_FUNC(sub_825975D0);
PPC_FUNC_IMPL(__imp__sub_825975D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,28536
	ctx.r11.s64 = ctx.r11.s64 + 28536;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,2
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// beq cr6,0x82597600
	if (ctx.cr6.eq) goto loc_82597600;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-3360
	ctx.r4.s64 = ctx.r11.s64 + -3360;
	// b 0x8229a258
	sub_8229A258(ctx, base);
	return;
loc_82597600:
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x82566668
	sub_82566668(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82597618"))) PPC_WEAK_FUNC(sub_82597618);
PPC_FUNC_IMPL(__imp__sub_82597618) {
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
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32167
	ctx.r10.s64 = -2108096512;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r5,r11,16000
	ctx.r5.s64 = ctx.r11.s64 + 16000;
	// addi r3,r9,-228
	ctx.r3.s64 = ctx.r9.s64 + -228;
	// addi r4,r10,30160
	ctx.r4.s64 = ctx.r10.s64 + 30160;
	// bl 0x82299178
	ctx.lr = 0x82597640;
	sub_82299178(ctx, base);
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// lis r7,-32168
	ctx.r7.s64 = -2108162048;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// addi r5,r8,15980
	ctx.r5.s64 = ctx.r8.s64 + 15980;
	// addi r3,r6,-3304
	ctx.r3.s64 = ctx.r6.s64 + -3304;
	// addi r4,r7,-13584
	ctx.r4.s64 = ctx.r7.s64 + -13584;
	// bl 0x82299178
	ctx.lr = 0x8259765C;
	sub_82299178(ctx, base);
	// lis r5,-31682
	ctx.r5.s64 = -2076311552;
	// lis r4,-32167
	ctx.r4.s64 = -2108096512;
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// addi r5,r5,15960
	ctx.r5.s64 = ctx.r5.s64 + 15960;
	// addi r3,r3,-3316
	ctx.r3.s64 = ctx.r3.s64 + -3316;
	// addi r4,r4,-24072
	ctx.r4.s64 = ctx.r4.s64 + -24072;
	// bl 0x82299178
	ctx.lr = 0x82597678;
	sub_82299178(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82597688"))) PPC_WEAK_FUNC(sub_82597688);
PPC_FUNC_IMPL(__imp__sub_82597688) {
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
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r11,-3256
	ctx.r3.s64 = r11.s64 + -3256;
	// bl 0x822991e8
	ctx.lr = 0x825976A0;
	sub_822991E8(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r3,r10,-3304
	ctx.r3.s64 = ctx.r10.s64 + -3304;
	// bl 0x822991e8
	ctx.lr = 0x825976AC;
	sub_822991E8(ctx, base);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r3,r9,-3280
	ctx.r3.s64 = ctx.r9.s64 + -3280;
	// bl 0x822991e8
	ctx.lr = 0x825976B8;
	sub_822991E8(ctx, base);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r3,r8,-3292
	ctx.r3.s64 = ctx.r8.s64 + -3292;
	// bl 0x822991e8
	ctx.lr = 0x825976C4;
	sub_822991E8(ctx, base);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r3,r7,-3316
	ctx.r3.s64 = ctx.r7.s64 + -3316;
	// bl 0x822991e8
	ctx.lr = 0x825976D0;
	sub_822991E8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825976E0"))) PPC_WEAK_FUNC(sub_825976E0);
PPC_FUNC_IMPL(__imp__sub_825976E0) {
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
	ctx.lr = 0x825976E8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r31,32
	r11.s64 = r31.s64 + 32;
	// rldicr r8,r10,63,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// srd r29,r8,r9
	r29.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r8.u64 >> (ctx.r9.u8 & 0x7F));
	// lis r27,-31885
	r27.s64 = -2089615360;
loc_82597710:
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r5,4(r28)
	ctx.r5.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e2150
	ctx.lr = 0x82597724;
	sub_820E2150(ctx, base);
	// lwz r11,5312(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597710
	if (!cr6.eq) goto loc_82597710;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82597738"))) PPC_WEAK_FUNC(sub_82597738);
PPC_FUNC_IMPL(__imp__sub_82597738) {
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
	ctx.lr = 0x82597740;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r31,32
	r11.s64 = r31.s64 + 32;
	// rldicr r8,r10,63,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// srd r29,r8,r9
	r29.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r8.u64 >> (ctx.r9.u8 & 0x7F));
	// lis r28,-31885
	r28.s64 = -2089615360;
loc_82597764:
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e2150
	ctx.lr = 0x82597778;
	sub_820E2150(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597764
	if (!cr6.eq) goto loc_82597764;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8259778C"))) PPC_WEAK_FUNC(sub_8259778C);
PPC_FUNC_IMPL(__imp__sub_8259778C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82597790"))) PPC_WEAK_FUNC(sub_82597790);
PPC_FUNC_IMPL(__imp__sub_82597790) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
	PPCRegister r25{};
	// clrlwi r11,r3,29
	r11.u64 = ctx.r3.u32 & 0x7;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bgt cr6,0x8259787c
	if (cr6.gt) goto loc_8259787C;
	// lis r12,-32167
	r12.s64 = -2108096512;
	// addi r12,r12,30652
	r12.s64 = r12.s64 + 30652;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_825977CC;
	case 1:
		goto loc_825977E4;
	case 2:
		goto loc_82597834;
	case 3:
		goto loc_82597858;
	default:
		return;
	}
	// lwz r18,30668(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + 30668);
	// lwz r18,30692(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + 30692);
	// lwz r18,30772(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + 30772);
	// lwz r18,30808(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + 30808);
loc_825977CC:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,0
	r11.s64 = 0;
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
loc_825977E4:
	// rlwinm r11,r10,0,27,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x18;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// bne cr6,0x82597814
	if (!cr6.eq) goto loc_82597814;
	// addi r9,r11,-12104
	ctx.r9.s64 = r11.s64 + -12104;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// lwz r11,36(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r11,40(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
loc_82597814:
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r11,60(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// lwz r11,44(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r11,48(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
loc_82597834:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r11,64(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// lwz r11,52(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r11,56(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
loc_82597858:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r11,68(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// lwz r11,52(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r11,56(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
loc_8259787C:
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82597890"))) PPC_WEAK_FUNC(sub_82597890);
PPC_FUNC_IMPL(__imp__sub_82597890) {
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
	ctx.lr = 0x82597898;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// clrlwi r27,r3,24
	r27.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// xor r10,r11,r27
	ctx.r10.u64 = r11.u64 ^ r27.u64;
	// lis r29,-31885
	r29.s64 = -2089615360;
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = r11.u32 & 0x7;
	// mr r26,r11
	r26.u64 = r11.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82597980
	if (cr6.eq) goto loc_82597980;
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82597790
	ctx.lr = 0x825978E0;
	sub_82597790(ctx, base);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82597790
	ctx.lr = 0x825978F4;
	sub_82597790(ctx, base);
	// lwz r28,80(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// beq cr6,0x82597920
	if (cr6.eq) goto loc_82597920;
loc_82597904:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e99d0
	ctx.lr = 0x82597914;
	sub_820E99D0(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597904
	if (!cr6.eq) goto loc_82597904;
loc_82597920:
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r28,92(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// beq cr6,0x8259794c
	if (cr6.eq) goto loc_8259794C;
loc_82597930:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e9b78
	ctx.lr = 0x82597940;
	sub_820E9B78(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597930
	if (!cr6.eq) goto loc_82597930;
loc_8259794C:
	// lwz r11,96(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r28,100(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// beq cr6,0x82597980
	if (cr6.eq) goto loc_82597980;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, ctx.xer);
	// ble cr6,0x82597980
	if (!cr6.gt) goto loc_82597980;
loc_82597964:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e9e18
	ctx.lr = 0x82597974;
	sub_820E9E18(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597964
	if (!cr6.eq) goto loc_82597964;
loc_82597980:
	// rlwinm r11,r26,0,27,28
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x18;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// rldicr r10,r10,63,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// beq cr6,0x82597a08
	if (cr6.eq) goto loc_82597A08;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r9,-12104
	ctx.r7.s64 = ctx.r9.s64 + -12104;
	// add r6,r30,r11
	ctx.r6.u64 = r30.u64 + r11.u64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// rlwinm r8,r27,29,30,31
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 29) & 0x3;
	// addi r4,r30,32
	ctx.r4.s64 = r30.s64 + 32;
	// lwz r11,72(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 72);
	// addi r3,r5,-3240
	ctx.r3.s64 = ctx.r5.s64 + -3240;
	// rlwinm r9,r6,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// clrldi r6,r4,32
	ctx.r6.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// add r7,r11,r7
	ctx.r7.u64 = r11.u64 + ctx.r7.u64;
	// add r11,r9,r31
	r11.u64 = ctx.r9.u64 + r31.u64;
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// srd r8,r10,r6
	ctx.r8.u64 = ctx.r6.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r6.u8 & 0x7F));
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r4,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// rlwinm r9,r3,23,7,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 23) & 0x1800000;
loc_825979E0:
	// lwz r7,1164(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 1164);
	// rlwinm r6,r7,0,9,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFE7FFFFF;
	// or r5,r6,r9
	ctx.r5.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r5,1164(r11)
	PPC_STORE_U32(r11.u32 + 1164, ctx.r5.u32);
	// ld r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r3,r8,r4
	ctx.r3.u64 = ctx.r8.u64 | ctx.r4.u64;
	// std r3,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r3.u64);
	// lwz r7,5312(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x825979e0
	if (!cr6.eq) goto loc_825979E0;
loc_82597A08:
	// rlwinm r11,r26,0,24,26
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xE0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82597b10
	if (cr6.eq) goto loc_82597B10;
	// rlwinm r11,r26,0,26,26
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82597a68
	if (cr6.eq) goto loc_82597A68;
	// addi r11,r30,48
	r11.s64 = r30.s64 + 48;
	// addi r8,r30,32
	ctx.r8.s64 = r30.s64 + 32;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// clrldi r7,r8,32
	ctx.r7.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r8,r27,6,20,20
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 6) & 0x800;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// srd r7,r10,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r7.u8 & 0x7F));
loc_82597A40:
	// lwzx r9,r11,r31
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// rlwinm r6,r9,0,22,18
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE3FF;
	// or r5,r6,r8
	ctx.r5.u64 = ctx.r6.u64 | ctx.r8.u64;
	// stwx r5,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r5.u32);
	// ld r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r3,r7,r4
	ctx.r3.u64 = ctx.r7.u64 | ctx.r4.u64;
	// std r3,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r3.u64);
	// lwz r9,5312(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82597a40
	if (!cr6.eq) goto loc_82597A40;
loc_82597A68:
	// rlwinm r11,r26,0,25,25
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82597abc
	if (cr6.eq) goto loc_82597ABC;
	// addi r11,r30,48
	r11.s64 = r30.s64 + 48;
	// addi r8,r30,32
	ctx.r8.s64 = r30.s64 + 32;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// clrldi r7,r8,32
	ctx.r7.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r8,r27,8,17,17
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 8) & 0x4000;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// srd r7,r10,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r7.u8 & 0x7F));
loc_82597A94:
	// lwzx r9,r11,r31
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// rlwinm r6,r9,0,19,15
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFF1FFF;
	// or r5,r6,r8
	ctx.r5.u64 = ctx.r6.u64 | ctx.r8.u64;
	// stwx r5,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r5.u32);
	// ld r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r3,r7,r4
	ctx.r3.u64 = ctx.r7.u64 | ctx.r4.u64;
	// std r3,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r3.u64);
	// lwz r9,5312(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82597a94
	if (!cr6.eq) goto loc_82597A94;
loc_82597ABC:
	// rlwinm r11,r26,0,24,24
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82597b10
	if (cr6.eq) goto loc_82597B10;
	// addi r11,r30,48
	r11.s64 = r30.s64 + 48;
	// addi r8,r30,32
	ctx.r8.s64 = r30.s64 + 32;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// clrldi r7,r8,32
	ctx.r7.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r9,r27,10,14,14
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 10) & 0x20000;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// srd r8,r10,r7
	ctx.r8.u64 = ctx.r7.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r7.u8 & 0x7F));
loc_82597AE8:
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// rlwinm r7,r10,0,16,12
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFF8FFFF;
	// or r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 | ctx.r9.u64;
	// stwx r6,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r6.u32);
	// ld r5,24(r31)
	ctx.r5.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r4,r8,r5
	ctx.r4.u64 = ctx.r8.u64 | ctx.r5.u64;
	// std r4,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r4.u64);
	// lwz r10,5312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82597ae8
	if (!cr6.eq) goto loc_82597AE8;
loc_82597B10:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82597B18"))) PPC_WEAK_FUNC(sub_82597B18);
PPC_FUNC_IMPL(__imp__sub_82597B18) {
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
	ctx.lr = 0x82597B20;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82597790
	ctx.lr = 0x82597B44;
	sub_82597790(ctx, base);
	// lis r29,-31885
	r29.s64 = -2089615360;
	// lwz r28,80(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82597B4C:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e99d0
	ctx.lr = 0x82597B5C;
	sub_820E99D0(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597b4c
	if (!cr6.eq) goto loc_82597B4C;
	// lwz r28,84(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82597B6C:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e9b78
	ctx.lr = 0x82597B7C;
	sub_820E9B78(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597b6c
	if (!cr6.eq) goto loc_82597B6C;
	// lwz r28,88(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, ctx.xer);
	// ble cr6,0x82597bb0
	if (!cr6.gt) goto loc_82597BB0;
loc_82597B94:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e9e18
	ctx.lr = 0x82597BA4;
	sub_820E9E18(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597b94
	if (!cr6.eq) goto loc_82597B94;
loc_82597BB0:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// rlwinm r9,r26,29,30,31
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 29) & 0x3;
	// addi r27,r11,-12104
	r27.s64 = r11.s64 + -12104;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// add r7,r30,r11
	ctx.r7.u64 = r30.u64 + r11.u64;
	// addi r6,r10,-3240
	ctx.r6.s64 = ctx.r10.s64 + -3240;
	// lwz r11,72(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 72);
	// addi r5,r30,32
	ctx.r5.s64 = r30.s64 + 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r7,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
	// clrldi r3,r5,32
	ctx.r3.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// add r11,r9,r8
	r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rldicr r9,r4,63,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// clrlwi r26,r26,24
	r26.u64 = r26.u32 & 0xFF;
	// srd r28,r9,r3
	r28.u64 = ctx.r3.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r3.u8 & 0x7F));
	// lwzx r7,r8,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// rlwinm r10,r7,23,7,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x1800000;
loc_82597C08:
	// lwz r9,1164(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 1164);
	// rlwinm r8,r9,0,9,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFE7FFFFF;
	// or r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 | ctx.r10.u64;
	// stw r7,1164(r11)
	PPC_STORE_U32(r11.u32 + 1164, ctx.r7.u32);
	// ld r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r5,r6,r28
	ctx.r5.u64 = ctx.r6.u64 | r28.u64;
	// std r5,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r5.u64);
	// lwz r9,5312(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82597c08
	if (!cr6.eq) goto loc_82597C08;
loc_82597C30:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r5,76(r27)
	ctx.r5.u64 = PPC_LOAD_U32(r27.u32 + 76);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e9f38
	ctx.lr = 0x82597C40;
	sub_820E9F38(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597c30
	if (!cr6.eq) goto loc_82597C30;
	// addi r11,r30,48
	r11.s64 = r30.s64 + 48;
	// rlwinm r9,r26,6,20,20
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 6) & 0x800;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_82597C60:
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// rlwinm r8,r10,0,22,18
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFE3FF;
	// or r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stwx r7,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r7.u32);
	// ld r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r5,r6,r28
	ctx.r5.u64 = ctx.r6.u64 | r28.u64;
	// std r5,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r5.u64);
	// lwz r10,5312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82597c60
	if (!cr6.eq) goto loc_82597C60;
	// rlwinm r9,r26,8,17,17
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 8) & 0x4000;
loc_82597C8C:
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// rlwinm r8,r10,0,19,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF1FFF;
	// or r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stwx r7,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r7.u32);
	// ld r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r5,r6,r28
	ctx.r5.u64 = ctx.r6.u64 | r28.u64;
	// std r5,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r5.u64);
	// lwz r10,5312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82597c8c
	if (!cr6.eq) goto loc_82597C8C;
	// rlwinm r9,r26,10,14,14
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 10) & 0x20000;
loc_82597CB8:
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// rlwinm r8,r10,0,16,12
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFF8FFFF;
	// or r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stwx r7,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r7.u32);
	// ld r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// or r5,r6,r28
	ctx.r5.u64 = ctx.r6.u64 | r28.u64;
	// std r5,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r5.u64);
	// lwz r10,5312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82597cb8
	if (!cr6.eq) goto loc_82597CB8;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82597CE8"))) PPC_WEAK_FUNC(sub_82597CE8);
PPC_FUNC_IMPL(__imp__sub_82597CE8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stfs f2,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r8,12(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// lis r31,-31885
	r31.s64 = -2089615360;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
loc_82597D2C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820ea4f0
	ctx.lr = 0x82597D38;
	sub_820EA4F0(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597d2c
	if (!cr6.eq) goto loc_82597D2C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82597D5C"))) PPC_WEAK_FUNC(sub_82597D5C);
PPC_FUNC_IMPL(__imp__sub_82597D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82597D60"))) PPC_WEAK_FUNC(sub_82597D60);
PPC_FUNC_IMPL(__imp__sub_82597D60) {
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
	ctx.lr = 0x82597D68;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// rlwinm r10,r6,10,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 10) & 0x1C;
	// addi r11,r11,-3116
	r11.s64 = r11.s64 + -3116;
	// rlwinm r9,r6,14,26,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 14) & 0x3C;
	// addi r8,r11,-44
	ctx.r8.s64 = r11.s64 + -44;
	// rlwinm r5,r6,18,26,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 18) & 0x3C;
	// addi r7,r11,-44
	ctx.r7.s64 = r11.s64 + -44;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r10,r11,-44
	ctx.r10.s64 = r11.s64 + -44;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r8,r10,3
	ctx.r8.s64 = ctx.r10.s64 + 3;
	// rlwinm r3,r6,30,26,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3C;
	// lwzx r7,r5,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// rlwimi r4,r9,3,0,28
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r9.u32, 3) & 0xFFFFFFF8) | (ctx.r4.u64 & 0xFFFFFFFF00000007);
	// rlwinm r10,r6,26,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 26) & 0x1C;
	// rlwimi r7,r4,5,0,26
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 5) & 0xFFFFFFE0) | (ctx.r7.u64 & 0xFFFFFFFF0000001F);
	// addi r5,r11,-44
	ctx.r5.s64 = r11.s64 + -44;
	// lbzx r4,r3,r8
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r8.u32);
	// rlwinm r3,r6,2,26,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0x3C;
	// rlwinm r9,r7,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lis r29,-31885
	r29.s64 = -2089615360;
	// or r7,r9,r4
	ctx.r7.u64 = ctx.r9.u64 | ctx.r4.u64;
	// lwzx r31,r3,r5
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// rlwimi r8,r7,3,0,28
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 3) & 0xFFFFFFF8) | (ctx.r8.u64 & 0xFFFFFFFF00000007);
	// rlwimi r31,r8,5,0,26
	r31.u64 = (__builtin_rotateleft32(ctx.r8.u32, 5) & 0xFFFFFFE0) | (r31.u64 & 0xFFFFFFFF0000001F);
loc_82597DD8:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820eafb0
	ctx.lr = 0x82597DE8;
	sub_820EAFB0(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597dd8
	if (!cr6.eq) goto loc_82597DD8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82597DFC"))) PPC_WEAK_FUNC(sub_82597DFC);
PPC_FUNC_IMPL(__imp__sub_82597DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82597E00"))) PPC_WEAK_FUNC(sub_82597E00);
PPC_FUNC_IMPL(__imp__sub_82597E00) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r31,-31885
	r31.s64 = -2089615360;
loc_82597E1C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e88e8
	ctx.lr = 0x82597E28;
	sub_820E88E8(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597e1c
	if (!cr6.eq) goto loc_82597E1C;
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

__attribute__((alias("__imp__sub_82597E4C"))) PPC_WEAK_FUNC(sub_82597E4C);
PPC_FUNC_IMPL(__imp__sub_82597E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82597E50"))) PPC_WEAK_FUNC(sub_82597E50);
PPC_FUNC_IMPL(__imp__sub_82597E50) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r31,-31885
	r31.s64 = -2089615360;
loc_82597E6C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e88e8
	ctx.lr = 0x82597E78;
	sub_820E88E8(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597e6c
	if (!cr6.eq) goto loc_82597E6C;
loc_82597E84:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820eb5a8
	ctx.lr = 0x82597E90;
	sub_820EB5A8(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597e84
	if (!cr6.eq) goto loc_82597E84;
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

__attribute__((alias("__imp__sub_82597EB4"))) PPC_WEAK_FUNC(sub_82597EB4);
PPC_FUNC_IMPL(__imp__sub_82597EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82597EB8"))) PPC_WEAK_FUNC(sub_82597EB8);
PPC_FUNC_IMPL(__imp__sub_82597EB8) {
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
	ctx.lr = 0x82597EC0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lis r29,-31885
	r29.s64 = -2089615360;
loc_82597ED0:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8b00
	ctx.lr = 0x82597EDC;
	sub_820E8B00(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597ed0
	if (!cr6.eq) goto loc_82597ED0;
loc_82597EE8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8b60
	ctx.lr = 0x82597EF4;
	sub_820E8B60(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597ee8
	if (!cr6.eq) goto loc_82597EE8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82597F08"))) PPC_WEAK_FUNC(sub_82597F08);
PPC_FUNC_IMPL(__imp__sub_82597F08) {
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
	ctx.lr = 0x82597F10;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// rlwinm r28,r4,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r11,-3076
	r30.s64 = r11.s64 + -3076;
	// lis r29,-31885
	r29.s64 = -2089615360;
loc_82597F30:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r30
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// bl 0x820e8a00
	ctx.lr = 0x82597F3C;
	sub_820E8A00(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597f30
	if (!cr6.eq) goto loc_82597F30;
	// rlwinm r28,r27,2,0,29
	r28.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
loc_82597F4C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r30
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// bl 0x820e8990
	ctx.lr = 0x82597F58;
	sub_820E8990(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597f4c
	if (!cr6.eq) goto loc_82597F4C;
	// rlwinm r28,r26,2,0,29
	r28.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
loc_82597F68:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r30
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// bl 0x820e89c8
	ctx.lr = 0x82597F74;
	sub_820E89C8(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597f68
	if (!cr6.eq) goto loc_82597F68;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82597F88"))) PPC_WEAK_FUNC(sub_82597F88);
PPC_FUNC_IMPL(__imp__sub_82597F88) {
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
	ctx.lr = 0x82597F90;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// rlwinm r28,r4,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r11,-3076
	r30.s64 = r11.s64 + -3076;
	// lis r29,-31885
	r29.s64 = -2089615360;
loc_82597FB0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r30
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// bl 0x820e8ad0
	ctx.lr = 0x82597FBC;
	sub_820E8AD0(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597fb0
	if (!cr6.eq) goto loc_82597FB0;
	// rlwinm r28,r27,2,0,29
	r28.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
loc_82597FCC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r30
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// bl 0x820e8a60
	ctx.lr = 0x82597FD8;
	sub_820E8A60(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597fcc
	if (!cr6.eq) goto loc_82597FCC;
	// rlwinm r28,r26,2,0,29
	r28.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
loc_82597FE8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r30
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// bl 0x820e8a98
	ctx.lr = 0x82597FF4;
	sub_820E8A98(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82597fe8
	if (!cr6.eq) goto loc_82597FE8;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82598008"))) PPC_WEAK_FUNC(sub_82598008);
PPC_FUNC_IMPL(__imp__sub_82598008) {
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
	ctx.lr = 0x82598010;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// stfs f1,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f2,148(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r10,r11,-11740
	ctx.r10.s64 = r11.s64 + -11740;
	// lis r30,-31885
	r30.s64 = -2089615360;
	// lbz r9,25(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 25);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82598058
	if (cr6.eq) goto loc_82598058;
	// lwz r29,140(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
loc_8259803C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8c28
	ctx.lr = 0x82598048;
	sub_820E8C28(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259803c
	if (!cr6.eq) goto loc_8259803C;
	// b 0x82598068
	goto loc_82598068;
loc_82598058:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fmuls f0,f2,f0
	f0.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
loc_82598068:
	// lwz r29,148(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
loc_8259806C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8cf0
	ctx.lr = 0x82598078;
	sub_820E8CF0(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259806c
	if (!cr6.eq) goto loc_8259806C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8259808C"))) PPC_WEAK_FUNC(sub_8259808C);
PPC_FUNC_IMPL(__imp__sub_8259808C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598090"))) PPC_WEAK_FUNC(sub_82598090);
PPC_FUNC_IMPL(__imp__sub_82598090) {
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
	ctx.lr = 0x82598098;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r4,0,18,19
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x3000;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(r11.u32, 4096, ctx.xer);
	// bne cr6,0x825980b8
	if (!cr6.eq) goto loc_825980B8;
	// li r31,4
	r31.s64 = 4;
	// li r28,0
	r28.s64 = 0;
	// b 0x825980cc
	goto loc_825980CC;
loc_825980B8:
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(r11.u32, 8192, ctx.xer);
	// li r28,128
	r28.s64 = 128;
	// li r31,1
	r31.s64 = 1;
	// beq cr6,0x825980cc
	if (cr6.eq) goto loc_825980CC;
	// li r31,6
	r31.s64 = 6;
loc_825980CC:
	// lwz r30,136(r27)
	r30.u64 = PPC_LOAD_U32(r27.u32 + 136);
	// lis r29,-31885
	r29.s64 = -2089615360;
loc_825980D4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e8638
	ctx.lr = 0x825980E0;
	sub_820E8638(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825980d4
	if (!cr6.eq) goto loc_825980D4;
	// lbz r11,2784(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 2784);
	// clrlwi r31,r28,24
	r31.u64 = r28.u32 & 0xFF;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// beq cr6,0x82598118
	if (cr6.eq) goto loc_82598118;
loc_825980FC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e85d8
	ctx.lr = 0x82598108;
	sub_820E85D8(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825980fc
	if (!cr6.eq) goto loc_825980FC;
	// stb r28,2784(r27)
	PPC_STORE_U8(r27.u32 + 2784, r28.u8);
loc_82598118:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82598120"))) PPC_WEAK_FUNC(sub_82598120);
PPC_FUNC_IMPL(__imp__sub_82598120) {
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
	ctx.lr = 0x82598128;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r11,15504
	r29.s64 = r11.s64 + 15504;
	// add r9,r4,r10
	ctx.r9.u64 = ctx.r4.u64 + ctx.r10.u64;
	// lwz r11,2836(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 2836);
	// addi r28,r29,4
	r28.s64 = r29.s64 + 4;
	// rlwinm r31,r9,2,0,29
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r27,136(r30)
	r27.u64 = PPC_LOAD_U32(r30.u32 + 136);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r29,4
	ctx.r7.s64 = r29.s64 + 4;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// lis r26,-31885
	r26.s64 = -2089615360;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r31,r28
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r28.u32);
	// lwzx r4,r6,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, ctx.xer);
	// beq cr6,0x825981cc
	if (cr6.eq) goto loc_825981CC;
loc_82598174:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r5,r31,r28
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r28.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x820ea720
	ctx.lr = 0x82598184;
	sub_820EA720(ctx, base);
	// lwz r11,5312(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598174
	if (!cr6.eq) goto loc_82598174;
	// lwz r10,132(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r11,2820(r30)
	PPC_STORE_U32(r30.u32 + 2820, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stw r11,2824(r30)
	PPC_STORE_U32(r30.u32 + 2824, r11.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r6,4880(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4880);
	// lfs f0,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stw r6,2828(r30)
	PPC_STORE_U32(r30.u32 + 2828, ctx.r6.u32);
	// lfs f13,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lwz r5,4884(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4884);
	// stfs f0,216(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 216, temp.u32);
	// stfs f13,220(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 220, temp.u32);
	// stw r5,2832(r30)
	PPC_STORE_U32(r30.u32 + 2832, ctx.r5.u32);
	// stw r7,212(r30)
	PPC_STORE_U32(r30.u32 + 212, ctx.r7.u32);
loc_825981CC:
	// lwz r11,2836(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 2836);
	// addi r30,r29,8
	r30.s64 = r29.s64 + 8;
	// addi r9,r29,8
	ctx.r9.s64 = r29.s64 + 8;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r7,r31,r30
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r6,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// cmplw cr6,r5,r7
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8259820c
	if (cr6.eq) goto loc_8259820C;
loc_825981F4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwzx r4,r31,r30
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// bl 0x820eaa70
	ctx.lr = 0x82598200;
	sub_820EAA70(ctx, base);
	// lwz r11,5312(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825981f4
	if (!cr6.eq) goto loc_825981F4;
loc_8259820C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82598214"))) PPC_WEAK_FUNC(sub_82598214);
PPC_FUNC_IMPL(__imp__sub_82598214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598218"))) PPC_WEAK_FUNC(sub_82598218);
PPC_FUNC_IMPL(__imp__sub_82598218) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8259822C;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x825a88a8
	ctx.lr = 0x8259823C;
	sub_825A88A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9164(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9164);
	f0.f64 = double(temp.f32);
	// fsubs f30,f31,f13
	f30.f64 = double(float(f31.f64 - ctx.f13.f64));
	// fmuls f29,f30,f0
	f29.f64 = double(float(f30.f64 * f0.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x825a91a0
	ctx.lr = 0x82598258;
	sub_825A91A0(ctx, base);
	// frsp f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x825a9280
	ctx.lr = 0x82598264;
	sub_825A9280(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// stfs f28,2400(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 2400, temp.u32);
	// stfs f12,2404(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 2404, temp.u32);
	// stfs f30,2408(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 2408, temp.u32);
	// stfs f31,2412(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 2412, temp.u32);
	// lhz r11,4544(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4544);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// sth r10,4544(r31)
	PPC_STORE_U16(r31.u32 + 4544, ctx.r10.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af4
	ctx.lr = 0x82598290;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825982A0"))) PPC_WEAK_FUNC(sub_825982A0);
PPC_FUNC_IMPL(__imp__sub_825982A0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r31,-31885
	r31.s64 = -2089615360;
loc_825982BC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e8540
	ctx.lr = 0x825982C8;
	sub_820E8540(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825982bc
	if (!cr6.eq) goto loc_825982BC;
loc_825982D4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e8928
	ctx.lr = 0x825982E0;
	sub_820E8928(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825982d4
	if (!cr6.eq) goto loc_825982D4;
loc_825982EC:
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e88b0
	ctx.lr = 0x825982F8;
	sub_820E88B0(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825982ec
	if (!cr6.eq) goto loc_825982EC;
loc_82598304:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e8840
	ctx.lr = 0x82598310;
	sub_820E8840(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598304
	if (!cr6.eq) goto loc_82598304;
loc_8259831C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e96a8
	ctx.lr = 0x82598328;
	sub_820E96A8(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259831c
	if (!cr6.eq) goto loc_8259831C;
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

__attribute__((alias("__imp__sub_8259834C"))) PPC_WEAK_FUNC(sub_8259834C);
PPC_FUNC_IMPL(__imp__sub_8259834C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598350"))) PPC_WEAK_FUNC(sub_82598350);
PPC_FUNC_IMPL(__imp__sub_82598350) {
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
	ctx.lr = 0x82598358;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r5,4912
	ctx.r5.s64 = 4912;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82598374;
	sub_825A8B10(ctx, base);
	// addi r3,r31,2048
	ctx.r3.s64 = r31.s64 + 2048;
	// li r5,1872
	ctx.r5.s64 = 1872;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82598384;
	sub_825A8C70(ctx, base);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r10,-1592
	ctx.r8.s64 = ctx.r10.s64 + -1592;
	// lfs f13,-3068(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r31,4500
	ctx.r9.s64 = r31.s64 + 4500;
	// lfs f0,3260(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 3260);
	f0.f64 = double(temp.f32);
	// addi r10,r31,2056
	ctx.r10.s64 = r31.s64 + 2056;
	// li r7,1
	ctx.r7.s64 = 1;
loc_825983AC:
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, ctx.xer);
	// bne cr6,0x825983d4
	if (!cr6.eq) goto loc_825983D4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(r11.u32, 23, ctx.xer);
	// blt cr6,0x825983d4
	if (cr6.lt) goto loc_825983D4;
	// addi r6,r11,-23
	ctx.r6.s64 = r11.s64 + -23;
	// cmplwi cr6,r6,10
	cr6.compare<uint32_t>(ctx.r6.u32, 10, ctx.xer);
	// blt cr6,0x825983d4
	if (cr6.lt) goto loc_825983D4;
	// sth r7,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r7.u16);
	// b 0x825983e4
	goto loc_825983E4;
loc_825983D4:
	// stfs f0,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// stfs f0,-4(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
loc_825983E4:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r11,88
	cr6.compare<uint32_t>(r11.u32, 88, ctx.xer);
	// blt cr6,0x825983ac
	if (cr6.lt) goto loc_825983AC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stw r30,4824(r31)
	PPC_STORE_U32(r31.u32 + 4824, r30.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r7,4896(r31)
	PPC_STORE_U32(r31.u32 + 4896, ctx.r7.u32);
	// stw r10,4788(r31)
	PPC_STORE_U32(r31.u32 + 4788, ctx.r10.u32);
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,4804(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4804, temp.u32);
	// stfs f0,4820(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4820, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82598424"))) PPC_WEAK_FUNC(sub_82598424);
PPC_FUNC_IMPL(__imp__sub_82598424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598428"))) PPC_WEAK_FUNC(sub_82598428);
PPC_FUNC_IMPL(__imp__sub_82598428) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,76(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 76);
	// addi r9,r5,3
	ctx.r9.s64 = ctx.r5.s64 + 3;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82598450
	if (!cr6.eq) goto loc_82598450;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82598450:
	// stw r4,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r5,196(r11)
	PPC_STORE_U32(r11.u32 + 196, ctx.r5.u32);
	// stw r10,200(r11)
	PPC_STORE_U32(r11.u32 + 200, ctx.r10.u32);
	// stw r6,144(r11)
	PPC_STORE_U32(r11.u32 + 144, ctx.r6.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598468"))) PPC_WEAK_FUNC(sub_82598468);
PPC_FUNC_IMPL(__imp__sub_82598468) {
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
	ctx.lr = 0x82598470;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r30,0(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r29,-31885
	r29.s64 = -2089615360;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r31.u32);
loc_82598484:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820ea690
	ctx.lr = 0x82598490;
	sub_820EA690(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598484
	if (!cr6.eq) goto loc_82598484;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825984A4"))) PPC_WEAK_FUNC(sub_825984A4);
PPC_FUNC_IMPL(__imp__sub_825984A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825984A8"))) PPC_WEAK_FUNC(sub_825984A8);
PPC_FUNC_IMPL(__imp__sub_825984A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x825984B0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// addi r11,r31,2
	r11.s64 = r31.s64 + 2;
	// rlwinm r9,r31,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r31,r9
	ctx.r9.u64 = r31.u64 + ctx.r9.u64;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// subfic r6,r31,95
	xer.ca = r31.u32 <= 95;
	ctx.r6.s64 = 95 - r31.s64;
	// stwx r29,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, r29.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r30,20(r11)
	PPC_STORE_U32(r11.u32 + 20, r30.u32);
	// mulli r4,r6,21846
	ctx.r4.s64 = ctx.r6.s64 * 21846;
	// stw r28,16(r11)
	PPC_STORE_U32(r11.u32 + 16, r28.u32);
	// rlwinm r11,r4,16,16,31
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF;
	// rldicr r10,r5,63,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// addi r9,r11,32
	ctx.r9.s64 = r11.s64 + 32;
	// lis r25,-31885
	r25.s64 = -2089615360;
	// clrldi r8,r9,32
	ctx.r8.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// srd r27,r10,r8
	r27.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r8.u8 & 0x7F));
	// lwz r26,0(r3)
	r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_82598518:
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x820ea570
	ctx.lr = 0x82598534;
	sub_820EA570(ctx, base);
	// lwz r11,5312(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598518
	if (!cr6.eq) goto loc_82598518;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82598548"))) PPC_WEAK_FUNC(sub_82598548);
PPC_FUNC_IMPL(__imp__sub_82598548) {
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
	ctx.lr = 0x82598550;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r27,32
	r27.s64 = 32;
	// lis r29,-31885
	r29.s64 = -2089615360;
	// lwz r28,136(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 136);
loc_82598568:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,2792(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 2792);
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r8,2788(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 2788);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r7,r11,r7
	ctx.r7.u64 = r11.u64 + ctx.r7.u64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x820e4218
	ctx.lr = 0x82598598;
	sub_820E4218(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598568
	if (!cr6.eq) goto loc_82598568;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825985AC"))) PPC_WEAK_FUNC(sub_825985AC);
PPC_FUNC_IMPL(__imp__sub_825985AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825985B0"))) PPC_WEAK_FUNC(sub_825985B0);
PPC_FUNC_IMPL(__imp__sub_825985B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825985B8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,2804(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 2804);
	// xor r26,r28,r11
	r26.u64 = r28.u64 ^ r11.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// bne cr6,0x825985ec
	if (!cr6.eq) goto loc_825985EC;
	// lwz r11,2796(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 2796);
	// xor r10,r11,r28
	ctx.r10.u64 = r11.u64 ^ r28.u64;
	// rlwinm r9,r10,0,5,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7FFFF00;
	// rlwinm r9,r9,0,21,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFF0007FF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8259879c
	if (cr6.eq) goto loc_8259879C;
loc_825985EC:
	// rlwinm r11,r26,0,3,4
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x18000000;
	// lwz r27,136(r25)
	r27.u64 = PPC_LOAD_U32(r25.u32 + 136);
	// lis r31,-31885
	r31.s64 = -2089615360;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259862c
	if (cr6.eq) goto loc_8259862C;
	// rlwinm r11,r28,0,4,4
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x8000000;
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.s64 = 0 - r11.s64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwimi r9,r28,7,28,28
	ctx.r9.u64 = (__builtin_rotateleft32(r28.u32, 7) & 0x8) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF7);
	// clrlwi r30,r9,28
	r30.u64 = ctx.r9.u32 & 0xF;
loc_82598614:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x820e8de8
	ctx.lr = 0x82598620;
	sub_820E8DE8(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598614
	if (!cr6.eq) goto loc_82598614;
loc_8259862C:
	// rlwinm r11,r26,0,20,20
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x800;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259865c
	if (cr6.eq) goto loc_8259865C;
	// not r11,r28
	r11.u64 = ~r28.u64;
	// lwz r30,136(r25)
	r30.u64 = PPC_LOAD_U32(r25.u32 + 136);
	// rlwinm r29,r11,21,31,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0x1;
loc_82598644:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e8178
	ctx.lr = 0x82598650;
	sub_820E8178(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598644
	if (!cr6.eq) goto loc_82598644;
loc_8259865C:
	// rlwinm r11,r28,0,20,20
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x800;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82598678
	if (cr6.eq) goto loc_82598678;
	// lwz r11,2804(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 2804);
	// rlwinm r26,r26,0,20,17
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFFFFFFCFFF;
	// rlwinm r10,r11,0,18,19
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3000;
	// or r28,r10,r28
	r28.u64 = ctx.r10.u64 | r28.u64;
loc_82598678:
	// rlwinm r11,r26,0,18,19
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x3000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82598690
	if (cr6.eq) goto loc_82598690;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82598090
	ctx.lr = 0x82598690;
	sub_82598090(ctx, base);
loc_82598690:
	// rlwinm r11,r26,0,16,17
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xC000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825986c0
	if (cr6.eq) goto loc_825986C0;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// rlwinm r30,r28,20,28,29
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 20) & 0xC;
	// addi r29,r11,-19256
	r29.s64 = r11.s64 + -19256;
loc_825986A8:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwzx r4,r30,r29
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + r29.u32);
	// bl 0x820e8118
	ctx.lr = 0x825986B4;
	sub_820E8118(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825986a8
	if (!cr6.eq) goto loc_825986A8;
loc_825986C0:
	// rlwinm r11,r26,0,0,0
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825986f8
	if (cr6.eq) goto loc_825986F8;
	// rlwinm r11,r28,0,0,0
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x80000000;
	// li r12,37
	r12.s64 = 37;
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.s64 = 0 - r11.s64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r9,r12
	r30.u64 = ctx.r9.u64 & r12.u64;
loc_825986E0:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x820e8148
	ctx.lr = 0x825986EC;
	sub_820E8148(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825986e0
	if (!cr6.eq) goto loc_825986E0;
loc_825986F8:
	// lwz r11,2796(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 2796);
	// rlwinm r10,r28,0,21,23
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x700;
	// rlwinm r9,r11,0,21,23
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r4,r7,1
	ctx.r4.u64 = ctx.r7.u64 ^ 1;
	// bne cr6,0x82598760
	if (!cr6.eq) goto loc_82598760;
	// lwz r11,2804(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 2804);
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// rlwimi r28,r11,0,21,31
	r28.u64 = (__builtin_rotateleft32(r11.u32, 0) & 0x7FF) | (r28.u64 & 0xFFFFFFFFFFFFF800);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// rlwimi r28,r11,0,5,15
	r28.u64 = (__builtin_rotateleft32(r11.u32, 0) & 0x7FF0000) | (r28.u64 & 0xFFFFFFFFF800FFFF);
	// beq cr6,0x82598798
	if (cr6.eq) goto loc_82598798;
	// lis r30,1
	r30.s64 = 65536;
	// ori r30,r30,1
	r30.u64 = r30.u64 | 1;
loc_82598738:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x820eafb0
	ctx.lr = 0x82598748;
	sub_820EAFB0(ctx, base);
	// lwz r11,5312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598738
	if (!cr6.eq) goto loc_82598738;
	// stw r28,2804(r25)
	PPC_STORE_U32(r25.u32 + 2804, r28.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
loc_82598760:
	// rlwinm r11,r28,0,5,7
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x7000000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82598788
	if (!cr6.eq) goto loc_82598788;
	// rlwinm r11,r28,0,16,4
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFFFFFFFFF800FFFF;
	// lwz r10,2804(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 2804);
	// rlwinm r9,r11,16,5,15
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x7FF0000;
	// or r28,r9,r11
	r28.u64 = ctx.r9.u64 | r11.u64;
	// xor r8,r28,r10
	ctx.r8.u64 = r28.u64 ^ ctx.r10.u64;
	// rlwimi r8,r26,0,16,4
	ctx.r8.u64 = (__builtin_rotateleft32(r26.u32, 0) & 0xFFFFFFFFF800FFFF) | (ctx.r8.u64 & 0x7FF0000);
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
loc_82598788:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82597d60
	ctx.lr = 0x82598798;
	sub_82597D60(ctx, base);
loc_82598798:
	// stw r28,2804(r25)
	PPC_STORE_U32(r25.u32 + 2804, r28.u32);
loc_8259879C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825987A4"))) PPC_WEAK_FUNC(sub_825987A4);
PPC_FUNC_IMPL(__imp__sub_825987A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825987A8"))) PPC_WEAK_FUNC(sub_825987A8);
PPC_FUNC_IMPL(__imp__sub_825987A8) {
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
	ctx.lr = 0x825987B0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r30,7
	r11.s64 = r30.s64 + 7;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// clrlwi r8,r29,24
	ctx.r8.u64 = r29.u32 & 0xFF;
	// stwx r9,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, ctx.r9.u32);
	// lbzx r6,r31,r30
	ctx.r6.u64 = PPC_LOAD_U8(r31.u32 + r30.u32);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x825987f0
	if (cr6.eq) goto loc_825987F0;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// bl 0x82597890
	ctx.lr = 0x825987EC;
	sub_82597890(ctx, base);
	// stbx r29,r31,r30
	PPC_STORE_U8(r31.u32 + r30.u32, r29.u8);
loc_825987F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825987F8"))) PPC_WEAK_FUNC(sub_825987F8);
PPC_FUNC_IMPL(__imp__sub_825987F8) {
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
	ctx.lr = 0x82598800;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82597eb8
	ctx.lr = 0x82598814;
	sub_82597EB8(ctx, base);
	// rlwinm r11,r31,0,25,25
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x40;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259882c
	if (!cr6.eq) goto loc_8259882C;
	// bl 0x82597e50
	ctx.lr = 0x82598828;
	sub_82597E50(ctx, base);
	// b 0x82598830
	goto loc_82598830;
loc_8259882C:
	// bl 0x82597e00
	ctx.lr = 0x82598830;
	sub_82597E00(ctx, base);
loc_82598830:
	// rlwinm r11,r31,0,24,24
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82598848
	if (!cr6.eq) goto loc_82598848;
	// clrlwi r11,r31,12
	r11.u64 = r31.u32 & 0xFFFFF;
	// rlwinm r10,r11,12,0,11
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 12) & 0xFFF00000;
	// or r31,r10,r11
	r31.u64 = ctx.r10.u64 | r11.u64;
loc_82598848:
	// rlwinm r6,r31,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 18) & 0x7;
	// rlwinm r5,r31,21,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 21) & 0x7;
	// rlwinm r4,r31,24,29,31
	ctx.r4.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 24) & 0x7;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82597f08
	ctx.lr = 0x8259885C;
	sub_82597F08(ctx, base);
	// rlwinm r6,r31,6,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 6) & 0x7;
	// rlwinm r5,r31,9,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 9) & 0x7;
	// rlwinm r4,r31,12,29,31
	ctx.r4.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 12) & 0x7;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82597f88
	ctx.lr = 0x82598870;
	sub_82597F88(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// rlwinm r27,r31,17,27,29
	r27.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 17) & 0x1C;
	// addi r29,r11,-3044
	r29.s64 = r11.s64 + -3044;
	// lis r28,-31885
	r28.s64 = -2089615360;
loc_82598880:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwzx r4,r27,r29
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + r29.u32);
	// bl 0x820e8960
	ctx.lr = 0x8259888C;
	sub_820E8960(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598880
	if (!cr6.eq) goto loc_82598880;
	// rlwinm r31,r31,5,27,29
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0x1C;
loc_8259889C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwzx r4,r31,r29
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + r29.u32);
	// bl 0x820e8a30
	ctx.lr = 0x825988A8;
	sub_820E8A30(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259889c
	if (!cr6.eq) goto loc_8259889C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825988BC"))) PPC_WEAK_FUNC(sub_825988BC);
PPC_FUNC_IMPL(__imp__sub_825988BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825988C0"))) PPC_WEAK_FUNC(sub_825988C0);
PPC_FUNC_IMPL(__imp__sub_825988C0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,4876(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4876);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x825988ec
	if (!cr6.eq) goto loc_825988EC;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// lwz r11,4880(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4880);
	// stw r11,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, r11.u32);
	// lwz r10,4884(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4884);
	// stw r10,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r10.u32);
	// b 0x82598910
	goto loc_82598910;
loc_825988EC:
	// lwz r11,4856(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4856);
	// addi r10,r3,4856
	ctx.r10.s64 = ctx.r3.s64 + 4856;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r9,4860(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4860);
	// stw r9,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r9.u32);
	// lwz r8,4864(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4864);
	// stw r8,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r8.u32);
	// lwz r7,4868(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4868);
	// stw r7,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r7.u32);
loc_82598910:
	// lwz r11,4828(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4828);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r10,24204(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24204);
	// lfs f13,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lwz r6,12(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// extsw r7,r10
	ctx.r7.s64 = ctx.r10.s32;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// extsw r3,r6
	ctx.r3.s64 = ctx.r6.s32;
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// std r3,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r3.u64);
	// lfd f8,-8(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// lfs f0,-9108(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9108);
	f0.f64 = double(temp.f32);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// lfd f10,-16(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// frsp f12,f7
	ctx.f12.f64 = double(float(ctx.f7.f64));
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// fmuls f5,f11,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fctiwz f3,f4
	ctx.f3.s64 = (ctx.f4.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f4.f64));
	// stfd f3,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.f3.u64);
	// lwz r10,-4(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// subf r9,r10,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r10.s64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// lwz r10,24204(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24204);
	// lfs f2,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f13,f2
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f2.f64));
	// fmuls f13,f1,f12
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.f10.u64);
	// lwz r8,-4(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// subf r7,r8,r5
	ctx.r7.s64 = ctx.r5.s64 - ctx.r8.s64;
	// stw r7,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r7.u32);
	// lwz r10,24204(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24204);
	// lfs f9,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f6
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.f7.u64);
	// lwz r10,-4(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bgt cr6,0x825989e4
	if (cr6.gt) goto loc_825989E4;
	// li r10,1
	ctx.r10.s64 = 1;
loc_825989E4:
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r11,24204(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24204);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f12
	ctx.f13.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fctiwz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.f12.u64);
	// lwz r11,-4(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bgt cr6,0x82598a0c
	if (cr6.gt) goto loc_82598A0C;
	// li r11,1
	r11.s64 = 1;
loc_82598A0C:
	// stw r11,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598A14"))) PPC_WEAK_FUNC(sub_82598A14);
PPC_FUNC_IMPL(__imp__sub_82598A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598A18"))) PPC_WEAK_FUNC(sub_82598A18);
PPC_FUNC_IMPL(__imp__sub_82598A18) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r10,r11,2820
	ctx.r10.s64 = r11.s64 + 2820;
	// lwz r8,2820(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 2820);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x82598a60
	if (!cr6.eq) goto loc_82598A60;
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r8,2824(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 2824);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x82598a60
	if (!cr6.eq) goto loc_82598A60;
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r8,2828(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 2828);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x82598a60
	if (!cr6.eq) goto loc_82598A60;
	// lwz r9,12(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r8,2832(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 2832);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82598A60:
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lfs f2,220(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 220);
	ctx.f2.f64 = double(temp.f32);
	// lwz r3,136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 136);
	// lfs f1,216(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 216);
	ctx.f1.f64 = double(temp.f32);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r8,4(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r7,8(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// stw r7,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// lwz r6,12(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r6,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// b 0x82597ce8
	sub_82597CE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82598A90"))) PPC_WEAK_FUNC(sub_82598A90);
PPC_FUNC_IMPL(__imp__sub_82598A90) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598A94"))) PPC_WEAK_FUNC(sub_82598A94);
PPC_FUNC_IMPL(__imp__sub_82598A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598A98"))) PPC_WEAK_FUNC(sub_82598A98);
PPC_FUNC_IMPL(__imp__sub_82598A98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r8,r3,4856
	ctx.r8.s64 = ctx.r3.s64 + 4856;
	// stw r11,4856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4856, r11.u32);
	// lwz r7,4(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r7,4860(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4860, ctx.r7.u32);
	// lwz r6,8(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// stw r6,4864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4864, ctx.r6.u32);
	// lwz r5,12(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r5,4868(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4868, ctx.r5.u32);
	// stw r10,4828(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4828, ctx.r10.u32);
	// stb r9,4888(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4888, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598AD0"))) PPC_WEAK_FUNC(sub_82598AD0);
PPC_FUNC_IMPL(__imp__sub_82598AD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// stw r4,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
	// stw r5,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r5.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r6,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r6.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r7,-4(r1)
	PPC_STORE_U32(ctx.r1.u32 + -4, ctx.r7.u32);
	// addi r8,r3,4856
	ctx.r8.s64 = ctx.r3.s64 + 4856;
	// stw r10,4828(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4828, ctx.r10.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stb r9,4888(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4888, ctx.r9.u8);
	// stw r7,4856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4856, ctx.r7.u32);
	// stw r6,4860(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4860, ctx.r6.u32);
	// stw r5,4864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4864, ctx.r5.u32);
	// stw r4,4868(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4868, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598B1C"))) PPC_WEAK_FUNC(sub_82598B1C);
PPC_FUNC_IMPL(__imp__sub_82598B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598B20"))) PPC_WEAK_FUNC(sub_82598B20);
PPC_FUNC_IMPL(__imp__sub_82598B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r10,4880(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4880);
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// lwz r8,4884(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4884);
	// li r11,0
	r11.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, r11.u32);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, r11.u32);
	// stw r10,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r10.u32);
	// stw r8,-4(r1)
	PPC_STORE_U32(ctx.r1.u32 + -4, ctx.r8.u32);
	// lwz r5,12(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r6,8(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// stw r11,4828(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4828, r11.u32);
	// stb r7,4888(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4888, ctx.r7.u8);
	// stw r6,4864(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4864, ctx.r6.u32);
	// stw r10,4860(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4860, ctx.r10.u32);
	// stw r4,4856(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4856, ctx.r4.u32);
	// stw r5,4868(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4868, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598B70"))) PPC_WEAK_FUNC(sub_82598B70);
PPC_FUNC_IMPL(__imp__sub_82598B70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r10,4884(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4884);
	// li r11,0
	r11.s64 = 0;
	// lwz r9,4880(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4880);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// extsw r7,r10
	ctx.r7.s64 = ctx.r10.s32;
	// stb r11,4888(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4888, r11.u8);
	// lwz r6,8(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// extsw r5,r9
	ctx.r5.s64 = ctx.r9.s32;
	// std r7,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r7.u64);
	// lfd f0,-32(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lwz r7,12(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// fcfid f12,f0
	ctx.f12.f64 = double(f0.s64);
	// std r5,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r5.u64);
	// lfd f8,-24(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// frsp f6,f12
	ctx.f6.f64 = double(float(ctx.f12.f64));
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// extsw r4,r7
	ctx.r4.s64 = ctx.r7.s32;
	// extsw r7,r6
	ctx.r7.s64 = ctx.r6.s32;
	// std r4,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r4.u64);
	// lfd f13,-32(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// extsw r6,r11
	ctx.r6.s64 = r11.s32;
	// std r7,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r7.u64);
	// lfd f11,-32(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// std r6,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r6.u64);
	// lfd f10,-32(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// lfs f0,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fcfid f5,f13
	ctx.f5.f64 = double(ctx.f13.s64);
	// extsw r5,r9
	ctx.r5.s64 = ctx.r9.s32;
	// frsp f4,f7
	ctx.f4.f64 = double(float(ctx.f7.f64));
	// std r5,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r5.u64);
	// fcfid f3,f11
	ctx.f3.f64 = double(ctx.f11.s64);
	// lfd f9,-32(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f2,f10
	ctx.f2.f64 = double(ctx.f10.s64);
	// stfs f6,2276(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2276, temp.u32);
	// fdivs f11,f0,f6
	ctx.f11.f64 = double(float(f0.f64 / ctx.f6.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// frsp f10,f5
	ctx.f10.f64 = double(float(ctx.f5.f64));
	// stfs f4,2272(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2272, temp.u32);
	// fcfid f1,f9
	ctx.f1.f64 = double(ctx.f9.s64);
	// stfs f11,2284(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2284, temp.u32);
	// fdivs f9,f0,f4
	ctx.f9.f64 = double(float(f0.f64 / ctx.f4.f64));
	// lfs f12,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// frsp f8,f3
	ctx.f8.f64 = double(float(ctx.f3.f64));
	// stfs f9,2280(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2280, temp.u32);
	// fmuls f6,f10,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lhz r11,4528(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4528);
	// frsp f7,f2
	ctx.f7.f64 = double(float(ctx.f2.f64));
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// frsp f5,f1
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// sth r4,4528(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4528, ctx.r4.u16);
	// fmuls f4,f8,f9
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// stfs f0,2588(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2588, temp.u32);
	// fmuls f2,f6,f12
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// lis r31,-32251
	r31.s64 = -2113601536;
	// fmuls f3,f7,f9
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// lfs f13,-3068(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2584(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2584, temp.u32);
	// fmuls f1,f5,f11
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// fmuls f0,f4,f12
	f0.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// stfs f0,2576(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2576, temp.u32);
	// fneg f12,f2
	ctx.f12.u64 = ctx.f2.u64 ^ 0x8000000000000000;
	// stfs f12,2580(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2580, temp.u32);
	// lhz r11,4566(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4566);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// sth r10,4566(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4566, ctx.r10.u16);
	// fadds f11,f2,f1
	ctx.f11.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// fadds f10,f0,f3
	ctx.f10.f64 = double(float(f0.f64 + ctx.f3.f64));
	// stfs f10,2592(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2592, temp.u32);
	// stfs f11,2596(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2596, temp.u32);
	// stfs f13,2600(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2600, temp.u32);
	// stfs f13,2604(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2604, temp.u32);
	// lhz r11,4568(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4568);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// sth r8,4568(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4568, ctx.r8.u16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598CAC"))) PPC_WEAK_FUNC(sub_82598CAC);
PPC_FUNC_IMPL(__imp__sub_82598CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598CB0"))) PPC_WEAK_FUNC(sub_82598CB0);
PPC_FUNC_IMPL(__imp__sub_82598CB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addi r11,r4,7
	r11.s64 = ctx.r4.s64 + 7;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u32);
	// lwz r3,136(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// b 0x82597738
	sub_82597738(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82598CC8"))) PPC_WEAK_FUNC(sub_82598CC8);
PPC_FUNC_IMPL(__imp__sub_82598CC8) {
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
	ctx.lr = 0x82598CD0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r27,0
	r27.s64 = 0;
	// addi r29,r11,-11992
	r29.s64 = r11.s64 + -11992;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r31,r27
	r31.u64 = r27.u64;
	// lwz r11,48(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82598d2c
	if (cr6.eq) goto loc_82598D2C;
	// addi r30,r28,28
	r30.s64 = r28.s64 + 28;
loc_82598CFC:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, r26.u32, ctx.xer);
	// bne cr6,0x82598d1c
	if (!cr6.eq) goto loc_82598D1C;
	// stw r27,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r27.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,136(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 136);
	// bl 0x82597738
	ctx.lr = 0x82598D18;
	sub_82597738(ctx, base);
	// lwz r11,48(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 48);
loc_82598D1C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x82598cfc
	if (cr6.lt) goto loc_82598CFC;
loc_82598D2C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82598D34"))) PPC_WEAK_FUNC(sub_82598D34);
PPC_FUNC_IMPL(__imp__sub_82598D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598D38"))) PPC_WEAK_FUNC(sub_82598D38);
PPC_FUNC_IMPL(__imp__sub_82598D38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-2960
	ctx.r8.s64 = ctx.r10.s64 + -2960;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// add r6,r4,r11
	ctx.r6.u64 = ctx.r4.u64 + r11.u64;
	// addi r11,r7,15504
	r11.s64 = ctx.r7.s64 + 15504;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r9,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// addi r9,r11,16
	ctx.r9.s64 = r11.s64 + 16;
	// stw r4,4876(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4876, ctx.r4.u32);
	// lwzx r8,r5,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	// stw r8,4880(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4880, ctx.r8.u32);
	// lwzx r7,r5,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// stw r7,4884(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4884, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82598D7C"))) PPC_WEAK_FUNC(sub_82598D7C);
PPC_FUNC_IMPL(__imp__sub_82598D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598D80"))) PPC_WEAK_FUNC(sub_82598D80);
PPC_FUNC_IMPL(__imp__sub_82598D80) {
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
	ctx.lr = 0x82598D88;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,2836(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 2836);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// beq cr6,0x82598de8
	if (cr6.eq) goto loc_82598DE8;
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// add r9,r31,r11
	ctx.r9.u64 = r31.u64 + r11.u64;
	// addi r8,r10,15504
	ctx.r8.s64 = ctx.r10.s64 + 15504;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r7,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82598dc4
	if (cr6.eq) goto loc_82598DC4;
	// bl 0x82598cc8
	ctx.lr = 0x82598DC4;
	sub_82598CC8(ctx, base);
loc_82598DC4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r29,132(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82598120
	ctx.lr = 0x82598DD4;
	sub_82598120(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r31,2836(r30)
	PPC_STORE_U32(r30.u32 + 2836, r31.u32);
	// stw r11,4828(r29)
	PPC_STORE_U32(r29.u32 + 4828, r11.u32);
	// stb r10,4888(r29)
	PPC_STORE_U8(r29.u32 + 4888, ctx.r10.u8);
loc_82598DE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82598DF0"))) PPC_WEAK_FUNC(sub_82598DF0);
PPC_FUNC_IMPL(__imp__sub_82598DF0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82598DF8;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// clrlwi r30,r7,24
	r30.u64 = ctx.r7.u32 & 0xFF;
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// clrlwi r29,r4,24
	r29.u64 = ctx.r4.u32 & 0xFF;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lis r28,-31885
	r28.s64 = -2089615360;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,92(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
loc_82598E34:
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820ef2c8
	ctx.lr = 0x82598E50;
	sub_820EF2C8(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598e34
	if (!cr6.eq) goto loc_82598E34;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82598E68"))) PPC_WEAK_FUNC(sub_82598E68);
PPC_FUNC_IMPL(__imp__sub_82598E68) {
	PPC_FUNC_PROLOGUE();
	// b 0x82598df0
	sub_82598DF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82598E6C"))) PPC_WEAK_FUNC(sub_82598E6C);
PPC_FUNC_IMPL(__imp__sub_82598E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598E70"))) PPC_WEAK_FUNC(sub_82598E70);
PPC_FUNC_IMPL(__imp__sub_82598E70) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82598E78;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// clrlwi r31,r7,24
	r31.u64 = ctx.r7.u32 & 0xFF;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// clrlwi r30,r4,24
	r30.u64 = ctx.r4.u32 & 0xFF;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lis r29,-31885
	r29.s64 = -2089615360;
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,92(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// beq cr6,0x82598f18
	if (cr6.eq) goto loc_82598F18;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r7,8(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r9,12(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// add r8,r7,r11
	ctx.r8.u64 = ctx.r7.u64 + r11.u64;
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r7,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r7.u32);
loc_82598EE4:
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x820ef2c8
	ctx.lr = 0x82598F00;
	sub_820EF2C8(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598ee4
	if (!cr6.eq) goto loc_82598EE4;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
loc_82598F18:
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x820ef2c8
	ctx.lr = 0x82598F34;
	sub_820EF2C8(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82598f18
	if (!cr6.eq) goto loc_82598F18;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82598F4C"))) PPC_WEAK_FUNC(sub_82598F4C);
PPC_FUNC_IMPL(__imp__sub_82598F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598F50"))) PPC_WEAK_FUNC(sub_82598F50);
PPC_FUNC_IMPL(__imp__sub_82598F50) {
	PPC_FUNC_PROLOGUE();
	// b 0x82598e70
	sub_82598E70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82598F54"))) PPC_WEAK_FUNC(sub_82598F54);
PPC_FUNC_IMPL(__imp__sub_82598F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82598F58"))) PPC_WEAK_FUNC(sub_82598F58);
PPC_FUNC_IMPL(__imp__sub_82598F58) {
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
	// rlwinm r11,r4,0,26,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(r11.u32, 48, ctx.xer);
	// bne cr6,0x82599010
	if (!cr6.eq) goto loc_82599010;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// lfs f13,1248(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1248);
	ctx.f13.f64 = double(temp.f32);
	// blt cr6,0x82598ff0
	if (cr6.lt) goto loc_82598FF0;
	// beq cr6,0x82598fd0
	if (cr6.eq) goto loc_82598FD0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// blt cr6,0x82598fb0
	if (cr6.lt) goto loc_82598FB0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,23936(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23936);
	// lwz r10,23592(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23592);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// b 0x82599050
	goto loc_82599050;
loc_82598FB0:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,24088(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24088);
	// lwz r10,23564(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23564);
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// b 0x82599050
	goto loc_82599050;
loc_82598FD0:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,23868(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23868);
	// lwz r10,24272(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24272);
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// b 0x82599050
	goto loc_82599050;
loc_82598FF0:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,24524(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24524);
	// lwz r10,23624(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23624);
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// b 0x82599050
	goto loc_82599050;
loc_82599010:
	// rlwinm r11,r11,28,4,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFF;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lwz r11,23696(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23696);
	// lwz r10,23648(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23648);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,1248(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1248);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f0,f10,f12
	f0.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
loc_82599050:
	// fneg f2,f13
	ctx.fpscr.disableFlushMode();
	ctx.f2.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82598008
	ctx.lr = 0x8259905C;
	sub_82598008(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259906C"))) PPC_WEAK_FUNC(sub_8259906C);
PPC_FUNC_IMPL(__imp__sub_8259906C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82599070"))) PPC_WEAK_FUNC(sub_82599070);
PPC_FUNC_IMPL(__imp__sub_82599070) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,4172(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4172);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,4156(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4156);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f11,4168(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4168);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4152);
	ctx.f10.f64 = double(temp.f32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// fadds f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// lfs f9,4164(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4164);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// addi r11,r3,3920
	r11.s64 = ctx.r3.s64 + 3920;
	// lfs f7,4148(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4148);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4160(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4160);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// lfs f4,4144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4144);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// lfs f13,-9096(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// lfs f2,4376(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4376);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4372(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4372);
	ctx.f1.f64 = double(temp.f32);
	// fdivs f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 / ctx.f12.f64));
	// lfs f11,4368(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4368);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,2188(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2188, temp.u32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmsubs f7,f5,f10,f1
	ctx.f7.f64 = double(float(ctx.f5.f64 * ctx.f10.f64 - ctx.f1.f64));
	// stfs f7,2180(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2180, temp.u32);
	// fmsubs f6,f3,f10,f11
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f10.f64 - ctx.f11.f64));
	// stfs f6,2176(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2176, temp.u32);
	// fmsubs f8,f8,f10,f2
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f10.f64 - ctx.f2.f64));
	// stfs f8,2184(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2184, temp.u32);
	// lhz r11,4516(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4516);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// sth r7,4516(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4516, ctx.r7.u16);
	// lfs f5,4112(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4112);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4120(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4120);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f9
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// lfs f2,4116(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4116);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f13,f5,f9
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f1,f2,f9
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// stfs f3,2200(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2200, temp.u32);
	// stfs f0,2204(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2204, temp.u32);
	// stfs f1,2196(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2196, temp.u32);
	// stfs f13,2192(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2192, temp.u32);
	// lhz r11,4518(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4518);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// sth r5,4518(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4518, ctx.r5.u16);
	// lfs f12,4128(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4128);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f6,f12,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// lfs f11,4136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4136);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f9
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f8,4132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4132);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// fneg f5,f7
	ctx.f5.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// stfs f0,2220(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2220, temp.u32);
	// fneg f4,f10
	ctx.f4.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f5,2212(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2212, temp.u32);
	// fneg f3,f6
	ctx.f3.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f4,2216(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2216, temp.u32);
	// stfs f3,2208(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2208, temp.u32);
	// lhz r11,4520(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4520);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4520(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4520, r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82599170"))) PPC_WEAK_FUNC(sub_82599170);
PPC_FUNC_IMPL(__imp__sub_82599170) {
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
	ctx.lr = 0x82599178;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r11,r6,0,21,23
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x700;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825991c0
	if (!cr6.eq) goto loc_825991C0;
	// lis r29,1
	r29.s64 = 65536;
	// lis r30,-31885
	r30.s64 = -2089615360;
	// ori r29,r29,1
	r29.u64 = r29.u64 | 1;
loc_8259919C:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820eafb0
	ctx.lr = 0x825991AC;
	sub_820EAFB0(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259919c
	if (!cr6.eq) goto loc_8259919C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825991C0:
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82597d60
	ctx.lr = 0x825991D0;
	sub_82597D60(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825991D8"))) PPC_WEAK_FUNC(sub_825991D8);
PPC_FUNC_IMPL(__imp__sub_825991D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// rldicl r9,r4,35,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u64, 35) & 0x7FFFFFFFF;
	// addi r10,r10,-18968
	ctx.r10.s64 = ctx.r10.s64 + -18968;
	// rlwinm r8,r9,2,19,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0x1FFC;
	// addi r7,r10,8
	ctx.r7.s64 = ctx.r10.s64 + 8;
	// addi r6,r5,3
	ctx.r6.s64 = ctx.r5.s64 + 3;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rldicl r4,r4,13,51
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u64, 13) & 0x1FFF;
	// lwzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// clrlwi r10,r4,28
	ctx.r10.u64 = ctx.r4.u32 & 0xF;
	// lwz r8,76(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// lwz r9,8(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwzx r9,r3,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82599220
	if (!cr6.eq) goto loc_82599220;
loc_82599218:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82599220:
	// lhz r6,4(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 4);
	// clrlwi r4,r6,31
	ctx.r4.u64 = ctx.r6.u32 & 0x1;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82599240
	if (cr6.eq) goto loc_82599240;
	// lwz r4,132(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 132);
	// lwz r3,3592(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 3592);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82599218
	if (cr6.eq) goto loc_82599218;
loc_82599240:
	// rlwinm r4,r6,0,30,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8259925c
	if (cr6.eq) goto loc_8259925C;
	// lwz r4,132(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 132);
	// lwz r3,3604(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 3604);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82599218
	if (cr6.eq) goto loc_82599218;
loc_8259925C:
	// cmpwi cr6,r5,5
	cr6.compare<int32_t>(ctx.r5.s32, 5, ctx.xer);
	// bne cr6,0x82599280
	if (!cr6.eq) goto loc_82599280;
	// rlwinm r4,r6,0,27,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82599280
	if (cr6.eq) goto loc_82599280;
	// lwz r4,132(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 132);
	// lhz r3,4508(r4)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4508);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82599218
	if (cr6.eq) goto loc_82599218;
loc_82599280:
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// rlwinm r3,r10,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r4,-3012
	ctx.r10.s64 = ctx.r4.s64 + -3012;
	// lwzx r10,r3,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, ctx.xer);
	// bne cr6,0x825992ac
	if (!cr6.eq) goto loc_825992AC;
	// rlwinm r6,r6,0,28,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x825992ac
	if (cr6.eq) goto loc_825992AC;
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
loc_825992AC:
	// stw r7,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r7.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r5,196(r11)
	PPC_STORE_U32(r11.u32 + 196, ctx.r5.u32);
	// stw r9,200(r11)
	PPC_STORE_U32(r11.u32 + 200, ctx.r9.u32);
	// stw r10,144(r11)
	PPC_STORE_U32(r11.u32 + 144, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825992C4"))) PPC_WEAK_FUNC(sub_825992C4);
PPC_FUNC_IMPL(__imp__sub_825992C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825992C8"))) PPC_WEAK_FUNC(sub_825992C8);
PPC_FUNC_IMPL(__imp__sub_825992C8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rldicl r11,r4,13,51
	r11.u64 = __builtin_rotateleft64(ctx.r4.u64, 13) & 0x1FFF;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// clrlwi r3,r11,28
	ctx.r3.u64 = r11.u32 & 0xF;
	// cmplwi cr6,r3,6
	cr6.compare<uint32_t>(ctx.r3.u32, 6, ctx.xer);
	// blt cr6,0x825992ec
	if (cr6.lt) goto loc_825992EC;
	// cmplwi cr6,r3,9
	cr6.compare<uint32_t>(ctx.r3.u32, 9, ctx.xer);
	// bge cr6,0x825992ec
	if (!cr6.lt) goto loc_825992EC;
loc_825992E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825992EC:
	// rldicl r11,r4,24,40
	r11.u64 = __builtin_rotateleft64(ctx.r4.u64, 24) & 0xFFFFFF;
	// clrlwi r10,r11,30
	ctx.r10.u64 = r11.u32 & 0x3;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// beq cr6,0x825992e4
	if (cr6.eq) goto loc_825992E4;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// rldicl r9,r4,35,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u64, 35) & 0x7FFFFFFFF;
	// addi r11,r11,-18968
	r11.s64 = r11.s64 + -18968;
	// rlwinm r8,r9,2,19,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0x1FFC;
	// addi r7,r11,8
	ctx.r7.s64 = r11.s64 + 8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwzx r9,r8,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// bne cr6,0x82599330
	if (!cr6.eq) goto loc_82599330;
	// lbz r10,63(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 63);
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82599330
	if (cr6.eq) goto loc_82599330;
	// lwz r9,6588(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 6588);
loc_82599330:
	// lwz r8,76(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// addi r11,r5,3
	r11.s64 = ctx.r5.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,8(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825992e4
	if (cr6.eq) goto loc_825992E4;
	// lhz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// clrlwi r11,r7,31
	r11.u64 = ctx.r7.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259936c
	if (cr6.eq) goto loc_8259936C;
	// lwz r11,132(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 132);
	// lwz r4,3592(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 3592);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825992e4
	if (cr6.eq) goto loc_825992E4;
loc_8259936C:
	// rlwinm r11,r7,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82599388
	if (cr6.eq) goto loc_82599388;
	// lwz r11,132(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 132);
	// lwz r4,3604(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 3604);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825992e4
	if (cr6.eq) goto loc_825992E4;
loc_82599388:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// rlwinm r4,r3,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r11,-3012
	ctx.r3.s64 = r11.s64 + -3012;
	// lwzx r11,r4,r3
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x825993b4
	if (!cr6.eq) goto loc_825993B4;
	// rlwinm r7,r7,0,28,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x825993b4
	if (cr6.eq) goto loc_825993B4;
	// lwz r11,4(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
loc_825993B4:
	// stw r9,192(r6)
	PPC_STORE_U32(ctx.r6.u32 + 192, ctx.r9.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r5,196(r6)
	PPC_STORE_U32(ctx.r6.u32 + 196, ctx.r5.u32);
	// stw r10,200(r6)
	PPC_STORE_U32(ctx.r6.u32 + 200, ctx.r10.u32);
	// stw r11,144(r6)
	PPC_STORE_U32(ctx.r6.u32 + 144, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825993CC"))) PPC_WEAK_FUNC(sub_825993CC);
PPC_FUNC_IMPL(__imp__sub_825993CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825993D0"))) PPC_WEAK_FUNC(sub_825993D0);
PPC_FUNC_IMPL(__imp__sub_825993D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4784(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4784);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r9,4744(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4744);
	// lhz r10,4748(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4748);
	// lhz r11,4750(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4750);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stw r4,4784(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4784, ctx.r4.u32);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// sth r9,4744(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4744, ctx.r9.u16);
	// sth r8,4748(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4748, ctx.r8.u16);
	// sth r7,4750(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4750, ctx.r7.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82599408"))) PPC_WEAK_FUNC(sub_82599408);
PPC_FUNC_IMPL(__imp__sub_82599408) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lhz r11,4740(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4740);
	// lhz r9,4746(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4746);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// lhz r10,4750(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4750);
	// lhz r11,4754(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4754);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// sth r7,4746(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4746, ctx.r7.u16);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// sth r4,4740(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4740, ctx.r4.u16);
	// sth r6,4750(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4750, ctx.r6.u16);
	// sth r5,4754(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4754, ctx.r5.u16);
	// sth r4,4676(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4676, ctx.r4.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82599444"))) PPC_WEAK_FUNC(sub_82599444);
PPC_FUNC_IMPL(__imp__sub_82599444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82599448"))) PPC_WEAK_FUNC(sub_82599448);
PPC_FUNC_IMPL(__imp__sub_82599448) {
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
	ctx.lr = 0x82599450;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r31,4432
	ctx.r3.s64 = r31.s64 + 4432;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lhz r11,4752(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4752);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4752(r31)
	PPC_STORE_U16(r31.u32 + 4752, r11.u16);
	// bl 0x825a8c70
	ctx.lr = 0x82599478;
	sub_825A8C70(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x82599484
	if (cr6.eq) goto loc_82599484;
	// stw r30,4496(r31)
	PPC_STORE_U32(r31.u32 + 4496, r30.u32);
loc_82599484:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8259948C"))) PPC_WEAK_FUNC(sub_8259948C);
PPC_FUNC_IMPL(__imp__sub_8259948C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82599490"))) PPC_WEAK_FUNC(sub_82599490);
PPC_FUNC_IMPL(__imp__sub_82599490) {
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
	ctx.lr = 0x82599498;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r31,3920
	r30.s64 = r31.s64 + 3920;
	// addi r28,r31,1024
	r28.s64 = r31.s64 + 1024;
	// lwz r11,4784(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4784);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x82599508
	if (!cr6.eq) goto loc_82599508;
	// lhz r11,4744(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4744);
	// lhz r10,4692(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4692);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x825994f4
	if (cr6.eq) goto loc_825994F4;
	// addi r29,r31,512
	r29.s64 = r31.s64 + 512;
	// addi r4,r30,64
	ctx.r4.s64 = r30.s64 + 64;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825994D8;
	sub_825A8C70(ctx, base);
	// lwz r11,4784(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4784);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x825994ec
	if (!cr6.eq) goto loc_825994EC;
	// lfs f0,500(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 500);
	f0.f64 = double(temp.f32);
	// stfs f0,56(r29)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + 56, temp.u32);
loc_825994EC:
	// lhz r11,4744(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4744);
	// sth r11,4692(r31)
	PPC_STORE_U16(r31.u32 + 4692, r11.u16);
loc_825994F4:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r31,512
	ctx.r4.s64 = r31.s64 + 512;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823c9208
	ctx.lr = 0x82599504;
	sub_823C9208(ctx, base);
	// b 0x82599518
	goto loc_82599518;
loc_82599508:
	// addi r4,r30,128
	ctx.r4.s64 = r30.s64 + 128;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82599518;
	sub_825A8C70(ctx, base);
loc_82599518:
	// addi r5,r28,48
	ctx.r5.s64 = r28.s64 + 48;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,4756
	ctx.r3.s64 = r31.s64 + 4756;
	// bl 0x822dce88
	ctx.lr = 0x82599528;
	sub_822DCE88(ctx, base);
	// lhz r11,4748(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4748);
	// sth r11,4708(r31)
	PPC_STORE_U16(r31.u32 + 4708, r11.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82599538"))) PPC_WEAK_FUNC(sub_82599538);
PPC_FUNC_IMPL(__imp__sub_82599538) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82599540;
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r30,r11,-6272
	r30.s64 = r11.s64 + -6272;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,93
	ctx.r4.s64 = 93;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lfs f31,44(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	f31.f64 = double(temp.f32);
	// lfs f30,48(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 48);
	f30.f64 = double(temp.f32);
	// bl 0x825998c0
	ctx.lr = 0x82599570;
	sub_825998C0(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fneg f0,f31
	ctx.fpscr.disableFlushMode();
	f0.u64 = f31.u64 ^ 0x8000000000000000;
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x822dce88
	ctx.lr = 0x8259959C;
	sub_822DCE88(ctx, base);
	// lfs f13,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f30
	ctx.f12.f64 = double(float(ctx.f13.f64 + f30.f64));
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r30,64
	ctx.r4.s64 = r30.s64 + 64;
	// bl 0x822dce88
	ctx.lr = 0x825995B8;
	sub_822DCE88(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825995C8;
	sub_825A8C70(ctx, base);
	// lfs f8,176(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f7.f64 = double(temp.f32);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lfs f5,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f5.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f11,4756(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4756);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r30,64
	ctx.r4.s64 = r30.s64 + 64;
	// lfs f10,4760(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4760);
	ctx.f10.f64 = double(temp.f32);
	// fadds f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// lfs f9,4764(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4764);
	ctx.f9.f64 = double(temp.f32);
	// fadds f4,f10,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fadds f3,f9,f5
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f5.f64));
	// stfs f6,176(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f4,180(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f3,184(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// bl 0x823c9208
	ctx.lr = 0x82599608;
	sub_823C9208(ctx, base);
	// lfs f2,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// addi r11,r31,48
	r11.s64 = r31.s64 + 48;
	// fadds f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f0,48(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,52(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f10,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// stfs f11,52(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// lfs f9,56(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 56);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f9,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// lfs f7,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f7.f64 = double(temp.f32);
	// stfs f8,56(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// lfs f6,60(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 60);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f6,f7
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// stfs f5,60(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// lhz r9,4754(r29)
	ctx.r9.u64 = PPC_LOAD_U16(r29.u32 + 4754);
	// sth r9,4732(r29)
	PPC_STORE_U16(r29.u32 + 4732, ctx.r9.u16);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f30,-48(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82599664"))) PPC_WEAK_FUNC(sub_82599664);
PPC_FUNC_IMPL(__imp__sub_82599664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82599668"))) PPC_WEAK_FUNC(sub_82599668);
PPC_FUNC_IMPL(__imp__sub_82599668) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
	PPCRegister r25{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82599670;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r5,-4
	r11.s64 = ctx.r5.s64 + -4;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, ctx.xer);
	// bgt cr6,0x825998b8
	if (cr6.gt) goto loc_825998B8;
	// lis r12,-32166
	r12.s64 = -2108030976;
	// addi r12,r12,-26980
	r12.s64 = r12.s64 + -26980;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82599700;
	case 1:
		goto loc_825998B8;
	case 2:
		goto loc_825998B8;
	case 3:
		goto loc_825998B8;
	case 4:
		goto loc_82599734;
	case 5:
		goto loc_825998B8;
	case 6:
		goto loc_825998B8;
	case 7:
		goto loc_825998B8;
	case 8:
		goto loc_82599770;
	case 9:
		goto loc_825998B8;
	case 10:
		goto loc_825998B8;
	case 11:
		goto loc_825998B8;
	case 12:
		goto loc_825997D0;
	case 13:
		goto loc_825998B8;
	case 14:
		goto loc_825998B8;
	case 15:
		goto loc_825998B8;
	case 16:
		goto loc_825997E0;
	case 17:
		goto loc_825998B8;
	case 18:
		goto loc_825998B8;
	case 19:
		goto loc_825998B8;
	case 20:
		goto loc_82599874;
	case 21:
		goto loc_825998B8;
	case 22:
		goto loc_825998B8;
	case 23:
		goto loc_825998B8;
	case 24:
		goto loc_825998A8;
	default:
		return;
	}
	// lwz r18,-26880(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26880);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26828(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26828);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26768(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26768);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26672(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26672);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26656(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26656);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26508(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26508);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26440(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26440);
	// lwz r18,-26456(r25)
	r18.u64 = PPC_LOAD_U32(r25.u32 + -26456);
loc_82599700:
	// addi r30,r31,256
	r30.s64 = r31.s64 + 256;
	// addi r4,r31,3920
	ctx.r4.s64 = r31.s64 + 3920;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82599714;
	sub_825A8C70(ctx, base);
	// addi r5,r30,48
	ctx.r5.s64 = r30.s64 + 48;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,4756
	ctx.r3.s64 = r31.s64 + 4756;
	// bl 0x822dce88
	ctx.lr = 0x82599724;
	sub_822DCE88(ctx, base);
	// lhz r11,4742(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4742);
	// sth r11,4684(r31)
	PPC_STORE_U16(r31.u32 + 4684, r11.u16);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	return;
loc_82599734:
	// addi r30,r31,3920
	r30.s64 = r31.s64 + 3920;
	// addi r29,r31,512
	r29.s64 = r31.s64 + 512;
	// addi r4,r30,64
	ctx.r4.s64 = r30.s64 + 64;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8259974C;
	sub_825A8C70(ctx, base);
	// lwz r11,4784(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4784);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x82599760
	if (!cr6.eq) goto loc_82599760;
	// lfs f0,500(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 500);
	f0.f64 = double(temp.f32);
	// stfs f0,56(r29)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + 56, temp.u32);
loc_82599760:
	// lhz r11,4744(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4744);
	// sth r11,4692(r31)
	PPC_STORE_U16(r31.u32 + 4692, r11.u16);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	return;
loc_82599770:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82599780;
	sub_825A8C70(ctx, base);
	// lfs f11,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r31,768
	ctx.r5.s64 = r31.s64 + 768;
	// lfs f8,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f8.f64 = double(temp.f32);
	// addi r4,r31,3920
	ctx.r4.s64 = r31.s64 + 3920;
	// lfs f0,4756(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4756);
	f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,4760(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4760);
	ctx.f13.f64 = double(temp.f32);
	// fadds f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f12,4764(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4764);
	ctx.f12.f64 = double(temp.f32);
	// fadds f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// fadds f6,f12,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f8.f64));
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f7,132(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f6,136(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x823c9208
	ctx.lr = 0x825997C0;
	sub_823C9208(ctx, base);
	// lhz r11,4746(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4746);
	// sth r11,4700(r31)
	PPC_STORE_U16(r31.u32 + 4700, r11.u16);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	return;
loc_825997D0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82599490
	ctx.lr = 0x825997D8;
	sub_82599490(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	return;
loc_825997E0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r30,r31,3920
	r30.s64 = r31.s64 + 3920;
	// bl 0x825a8c70
	ctx.lr = 0x825997F4;
	sub_825A8C70(ctx, base);
	// lwz r11,4784(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4784);
	// addi r29,r31,1280
	r29.s64 = r31.s64 + 1280;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x82599824
	if (!cr6.eq) goto loc_82599824;
	// lhz r11,4748(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4748);
	// lhz r10,4708(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4708);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8259981c
	if (cr6.eq) goto loc_8259981C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82599490
	ctx.lr = 0x8259981C;
	sub_82599490(ctx, base);
loc_8259981C:
	// addi r4,r31,1024
	ctx.r4.s64 = r31.s64 + 1024;
	// b 0x82599858
	goto loc_82599858;
loc_82599824:
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	f0.f64 = double(temp.f32);
	// addi r4,r30,128
	ctx.r4.s64 = r30.s64 + 128;
	// lfs f13,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4756(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4756);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4760(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4760);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 + ctx.f11.f64));
	// lfs f8,4764(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4764);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f7,132(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f6,136(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_82599858:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c9208
	ctx.lr = 0x82599864;
	sub_823C9208(ctx, base);
	// lhz r11,4750(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4750);
	// sth r11,4716(r31)
	PPC_STORE_U16(r31.u32 + 4716, r11.u16);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	return;
loc_82599874:
	// addi r30,r31,1536
	r30.s64 = r31.s64 + 1536;
	// addi r4,r31,4432
	ctx.r4.s64 = r31.s64 + 4432;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x825a8c70
	ctx.lr = 0x82599888;
	sub_825A8C70(ctx, base);
	// addi r5,r30,48
	ctx.r5.s64 = r30.s64 + 48;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,4756
	ctx.r3.s64 = r31.s64 + 4756;
	// bl 0x822dce88
	ctx.lr = 0x82599898;
	sub_822DCE88(ctx, base);
	// lhz r11,4752(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4752);
	// sth r11,4724(r31)
	PPC_STORE_U16(r31.u32 + 4724, r11.u16);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	return;
loc_825998A8:
	// rlwinm r11,r5,6,0,25
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 6) & 0xFFFFFFC0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r4,r11,r4
	ctx.r4.u64 = r11.u64 + ctx.r4.u64;
	// bl 0x82599538
	ctx.lr = 0x825998B8;
	sub_82599538(ctx, base);
loc_825998B8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825998C0"))) PPC_WEAK_FUNC(sub_825998C0);
PPC_FUNC_IMPL(__imp__sub_825998C0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825998C8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r4,-88
	r30.s64 = ctx.r4.s64 + -88;
	// addi r10,r4,2250
	ctx.r10.s64 = ctx.r4.s64 + 2250;
	// rlwinm r11,r30,30,2,31
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 30) & 0x3FFFFFFF;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r9,r11,2370
	ctx.r9.s64 = r11.s64 + 2370;
	// rlwinm r27,r10,1,0,30
	r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lhzx r7,r27,r31
	ctx.r7.u64 = PPC_LOAD_U16(r27.u32 + r31.u32);
	// lhzx r29,r8,r31
	r29.u64 = PPC_LOAD_U16(ctx.r8.u32 + r31.u32);
	// cmplw cr6,r7,r29
	cr6.compare<uint32_t>(ctx.r7.u32, r29.u32, ctx.xer);
	// beq cr6,0x825999b8
	if (cr6.eq) goto loc_825999B8;
	// rlwinm r25,r30,0,0,29
	r25.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r11,r25,2338
	r11.s64 = r25.s64 + 2338;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r10,r31
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + r31.u32);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, ctx.xer);
	// beq cr6,0x82599928
	if (cr6.eq) goto loc_82599928;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82599668
	ctx.lr = 0x82599920;
	sub_82599668(ctx, base);
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, ctx.xer);
	// beq cr6,0x825999b8
	if (cr6.eq) goto loc_825999B8;
loc_82599928:
	// xori r11,r30,2
	r11.u64 = r30.u64 ^ 2;
	// clrlwi r26,r29,16
	r26.u64 = r29.u32 & 0xFFFF;
	// addi r10,r11,2338
	ctx.r10.s64 = r11.s64 + 2338;
	// sthx r26,r27,r31
	PPC_STORE_U16(r27.u32 + r31.u32, r26.u16);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r9,r31
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + r31.u32);
	// cmplw cr6,r8,r29
	cr6.compare<uint32_t>(ctx.r8.u32, r29.u32, ctx.xer);
	// bne cr6,0x82599960
	if (!cr6.eq) goto loc_82599960;
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 6) & 0xFFFFFFC0;
	// rlwinm r11,r11,6,0,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// add r4,r10,r31
	ctx.r4.u64 = ctx.r10.u64 + r31.u64;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x822dc778
	ctx.lr = 0x8259995C;
	sub_822DC778(ctx, base);
	// b 0x825999b8
	goto loc_825999B8;
loc_82599960:
	// xori r11,r30,1
	r11.u64 = r30.u64 ^ 1;
	// addi r10,r11,2338
	ctx.r10.s64 = r11.s64 + 2338;
	// rlwinm r27,r10,1,0,30
	r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r27,r31
	ctx.r9.u64 = PPC_LOAD_U16(r27.u32 + r31.u32);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, ctx.xer);
	// bne cr6,0x8259998c
	if (!cr6.eq) goto loc_8259998C;
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 6) & 0xFFFFFFC0;
	// rlwinm r11,r11,6,0,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// add r4,r10,r31
	ctx.r4.u64 = ctx.r10.u64 + r31.u64;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// b 0x825999b4
	goto loc_825999B4;
loc_8259998C:
	// rlwinm r10,r11,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// rlwinm r11,r25,6,0,25
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 6) & 0xFFFFFFC0;
	// add r29,r10,r31
	r29.u64 = ctx.r10.u64 + r31.u64;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x822dc778
	ctx.lr = 0x825999A4;
	sub_822DC778(ctx, base);
	// rlwinm r11,r30,6,0,25
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 6) & 0xFFFFFFC0;
	// sthx r26,r27,r31
	PPC_STORE_U16(r27.u32 + r31.u32, r26.u16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
loc_825999B4:
	// bl 0x822dc970
	ctx.lr = 0x825999B8;
	sub_822DC970(ctx, base);
loc_825999B8:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825999D0"))) PPC_WEAK_FUNC(sub_825999D0);
PPC_FUNC_IMPL(__imp__sub_825999D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addi r11,r4,288
	r11.s64 = ctx.r4.s64 + 288;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r3
	ctx.r7.u64 = r11.u64 + ctx.r3.u64;
	// lbzx r6,r8,r3
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// stb r6,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r6.u8);
	// lwz r3,3460(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 3460);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82599A00"))) PPC_WEAK_FUNC(sub_82599A00);
PPC_FUNC_IMPL(__imp__sub_82599A00) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r10,-2832
	ctx.r6.s64 = ctx.r10.s64 + -2832;
	// add r8,r11,r3
	ctx.r8.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r9,-2872
	ctx.r3.s64 = ctx.r9.s64 + -2872;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1986
	ctx.r4.s64 = 1986;
	// lwz r7,3464(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 3464);
	// b 0x8229a700
	sub_8229A700(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82599A30"))) PPC_WEAK_FUNC(sub_82599A30);
PPC_FUNC_IMPL(__imp__sub_82599A30) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32245
	r11.s64 = -2113208320;
	// stw r4,212(r3)
	PPC_STORE_U32(ctx.r3.u32 + 212, ctx.r4.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// lfs f2,-14672(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -14672);
	ctx.f2.f64 = double(temp.f32);
	// bne cr6,0x82599a4c
	if (!cr6.eq) goto loc_82599A4C;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// b 0x82599a54
	goto loc_82599A54;
loc_82599A4C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
loc_82599A54:
	// stfs f1,216(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82599a68
	if (!cr6.eq) goto loc_82599A68;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f2,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
loc_82599A68:
	// stfs f2,220(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 220, temp.u32);
	// addi r4,r3,2820
	ctx.r4.s64 = ctx.r3.s64 + 2820;
	// lwz r3,136(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// b 0x82597ce8
	sub_82597CE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82599A78"))) PPC_WEAK_FUNC(sub_82599A78);
PPC_FUNC_IMPL(__imp__sub_82599A78) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822dd270
	ctx.lr = 0x82599AA0;
	sub_822DD270(ctx, base);
	// lhz r11,4740(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4740);
	// lhz r10,4746(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4746);
	// lfs f0,16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 16);
	f0.f64 = double(temp.f32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lhz r9,4750(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 4750);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f13,20(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r8,r11,16
	ctx.r8.u64 = r11.u32 & 0xFFFF;
	// lfs f12,24(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// sth r10,4746(r31)
	PPC_STORE_U16(r31.u32 + 4746, ctx.r10.u16);
	// sth r8,4740(r31)
	PPC_STORE_U16(r31.u32 + 4740, ctx.r8.u16);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// sth r9,4750(r31)
	PPC_STORE_U16(r31.u32 + 4750, ctx.r9.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r8,4676(r31)
	PPC_STORE_U16(r31.u32 + 4676, ctx.r8.u16);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,28(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// lhz r11,4754(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4754);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4754(r31)
	PPC_STORE_U16(r31.u32 + 4754, r11.u16);
	// lfs f10,4760(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4760);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4764(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4764);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,4756(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4756);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f6,f0,f11
	ctx.f6.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fsubs f8,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// stfs f6,80(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x823c90d8
	ctx.lr = 0x82599B1C;
	sub_823C90D8(ctx, base);
	// stw r30,4776(r31)
	PPC_STORE_U32(r31.u32 + 4776, r30.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_82599B38"))) PPC_WEAK_FUNC(sub_82599B38);
PPC_FUNC_IMPL(__imp__sub_82599B38) {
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
	// cmplwi cr6,r4,31
	cr6.compare<uint32_t>(ctx.r4.u32, 31, ctx.xer);
	// stw r4,4788(r31)
	PPC_STORE_U32(r31.u32 + 4788, ctx.r4.u32);
	// bne cr6,0x82599b64
	if (!cr6.eq) goto loc_82599B64;
	// li r11,0
	r11.s64 = 0;
	// stw r11,3520(r31)
	PPC_STORE_U32(r31.u32 + 3520, r11.u32);
	// b 0x82599be8
	goto loc_82599BE8;
loc_82599B64:
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r11,r11,-6272
	r11.s64 = r11.s64 + -6272;
	// lwz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x82599ba0
	if (cr6.eq) goto loc_82599BA0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r4,r11,-28844
	ctx.r4.s64 = r11.s64 + -28844;
	// bl 0x825a1268
	ctx.lr = 0x82599B84;
	sub_825A1268(ctx, base);
	// stw r3,3508(r31)
	PPC_STORE_U32(r31.u32 + 3508, ctx.r3.u32);
	// stw r3,3520(r31)
	PPC_STORE_U32(r31.u32 + 3520, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82599BA0:
	// lwz r9,52(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 52);
	// rlwinm r10,r4,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r9,3508(r31)
	PPC_STORE_U32(r31.u32 + 3508, ctx.r9.u32);
	// lwz r9,52(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 52);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// stw r7,3520(r31)
	PPC_STORE_U32(r31.u32 + 3520, ctx.r7.u32);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82599bec
	if (cr6.eq) goto loc_82599BEC;
	// lis r10,10
	ctx.r10.s64 = 655360;
	// lwz r9,3912(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 3912);
	// ori r8,r10,55388
	ctx.r8.u64 = ctx.r10.u64 | 55388;
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x82599bec
	if (cr6.eq) goto loc_82599BEC;
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
loc_82599BE8:
	// stw r11,3508(r31)
	PPC_STORE_U32(r31.u32 + 3508, r11.u32);
loc_82599BEC:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82599C00"))) PPC_WEAK_FUNC(sub_82599C00);
PPC_FUNC_IMPL(__imp__sub_82599C00) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// lfs f0,4872(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4872);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bne cr6,0x82599c2c
	if (!cr6.eq) goto loc_82599C2C;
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
loc_82599C2C:
	// stfs f1,4872(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4872, temp.u32);
	// lfs f0,4836(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4836);
	f0.f64 = double(temp.f32);
	// fsubs f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 - ctx.f1.f64));
	// bl 0x82598218
	ctx.lr = 0x82599C3C;
	sub_82598218(ctx, base);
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

__attribute__((alias("__imp__sub_82599C50"))) PPC_WEAK_FUNC(sub_82599C50);
PPC_FUNC_IMPL(__imp__sub_82599C50) {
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
	ctx.lr = 0x82599C58;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r30,7
	r11.s64 = r30.s64 + 7;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x82599c8c
	if (cr6.eq) goto loc_82599C8C;
	// stwx r6,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r6.u32);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// bl 0x825976e0
	ctx.lr = 0x82599C8C;
	sub_825976E0(ctx, base);
loc_82599C8C:
	// lbzx r6,r31,r30
	ctx.r6.u64 = PPC_LOAD_U8(r31.u32 + r30.u32);
	// clrlwi r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x82599cb4
	if (cr6.eq) goto loc_82599CB4;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82597890
	ctx.lr = 0x82599CB0;
	sub_82597890(ctx, base);
	// stbx r29,r31,r30
	PPC_STORE_U8(r31.u32 + r30.u32, r29.u8);
loc_82599CB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82599CBC"))) PPC_WEAK_FUNC(sub_82599CBC);
PPC_FUNC_IMPL(__imp__sub_82599CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82599CC0"))) PPC_WEAK_FUNC(sub_82599CC0);
PPC_FUNC_IMPL(__imp__sub_82599CC0) {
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
	ctx.lr = 0x82599CC8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r30,0(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r28,-31885
	r28.s64 = -2089615360;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r29,r11,r10
	r29.u64 = r11.u64 + ctx.r10.u64;
loc_82599CE4:
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e46a8
	ctx.lr = 0x82599CFC;
	sub_820E46A8(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82599ce4
	if (!cr6.eq) goto loc_82599CE4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82599D10"))) PPC_WEAK_FUNC(sub_82599D10);
PPC_FUNC_IMPL(__imp__sub_82599D10) {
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
	ctx.lr = 0x82599D18;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// mr r27,r10
	r27.u64 = ctx.r10.u64;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x82599d54
	if (!cr6.eq) goto loc_82599D54;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x82599d54
	if (!cr6.eq) goto loc_82599D54;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, ctx.xer);
	// beq cr6,0x82599d6c
	if (cr6.eq) goto loc_82599D6C;
loc_82599D54:
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825984a8
	ctx.lr = 0x82599D6C;
	sub_825984A8(ctx, base);
loc_82599D6C:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x82599d90
	if (!cr6.eq) goto loc_82599D90;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// bne cr6,0x82599d90
	if (!cr6.eq) goto loc_82599D90;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(r11.s32, r28.s32, ctx.xer);
	// beq cr6,0x82599da8
	if (cr6.eq) goto loc_82599DA8;
loc_82599D90:
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825984a8
	ctx.lr = 0x82599DA8;
	sub_825984A8(ctx, base);
loc_82599DA8:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r7,220(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// lwz r6,212(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, ctx.xer);
	// bne cr6,0x82599dd4
	if (!cr6.eq) goto loc_82599DD4;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x82599dd4
	if (!cr6.eq) goto loc_82599DD4;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// beq cr6,0x82599de4
	if (cr6.eq) goto loc_82599DE4;
loc_82599DD4:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825984a8
	ctx.lr = 0x82599DE4;
	sub_825984A8(ctx, base);
loc_82599DE4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82599DEC"))) PPC_WEAK_FUNC(sub_82599DEC);
PPC_FUNC_IMPL(__imp__sub_82599DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82599DF0"))) PPC_WEAK_FUNC(sub_82599DF0);
PPC_FUNC_IMPL(__imp__sub_82599DF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// addi r30,r31,3920
	r30.s64 = r31.s64 + 3920;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82599E1C:
	// std r9,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x82599e1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82599E1C;
	// lwz r11,12(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// extsw r7,r11
	ctx.r7.s64 = r11.s32;
	// extsw r6,r9
	ctx.r6.s64 = ctx.r9.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f13
	ctx.f9.f64 = double(ctx.f13.s64);
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stfs f0,156(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lfs f10,-24160(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -24160);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,-9168(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// frsp f8,f11
	ctx.f8.f64 = double(float(ctx.f11.f64));
	// lfs f11,-9096(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9096);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f5,f0,f7
	ctx.f5.f64 = double(float(f0.f64 / ctx.f7.f64));
	// fdivs f6,f0,f8
	ctx.f6.f64 = double(float(f0.f64 / ctx.f8.f64));
	// fmuls f3,f5,f10
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f4,f6,f11
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x823c90c8
	ctx.lr = 0x82599EB0;
	sub_823C90C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823c90c8
	ctx.lr = 0x82599EB8;
	sub_823C90C8(ctx, base);
	// addi r3,r30,64
	ctx.r3.s64 = r30.s64 + 64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x825a8c70
	ctx.lr = 0x82599EC8;
	sub_825A8C70(ctx, base);
	// addi r3,r30,128
	ctx.r3.s64 = r30.s64 + 128;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x825a8c70
	ctx.lr = 0x82599ED8;
	sub_825A8C70(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,192
	ctx.r3.s64 = r30.s64 + 192;
	// bl 0x825a8b10
	ctx.lr = 0x82599EE8;
	sub_825A8B10(ctx, base);
	// lhz r11,4742(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4742);
	// lhz r10,4744(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4744);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// lhz r9,4748(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 4748);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// sth r8,4742(r31)
	PPC_STORE_U16(r31.u32 + 4742, ctx.r8.u16);
	// addi r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 1;
	// sth r7,4744(r31)
	PPC_STORE_U16(r31.u32 + 4744, ctx.r7.u16);
	// li r5,64
	ctx.r5.s64 = 64;
	// sth r6,4748(r31)
	PPC_STORE_U16(r31.u32 + 4748, ctx.r6.u16);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lhz r11,4740(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4740);
	// lhz r10,4746(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4746);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// lhz r9,4750(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 4750);
	// lhz r11,4754(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4754);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// addi r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 1;
	// sth r7,4746(r31)
	PPC_STORE_U16(r31.u32 + 4746, ctx.r7.u16);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r10,4740(r31)
	PPC_STORE_U16(r31.u32 + 4740, ctx.r10.u16);
	// sth r6,4750(r31)
	PPC_STORE_U16(r31.u32 + 4750, ctx.r6.u16);
	// sth r11,4754(r31)
	PPC_STORE_U16(r31.u32 + 4754, r11.u16);
	// sth r10,4676(r31)
	PPC_STORE_U16(r31.u32 + 4676, ctx.r10.u16);
	// bl 0x825a8c70
	ctx.lr = 0x82599F54;
	sub_825A8C70(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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

__attribute__((alias("__imp__sub_82599F6C"))) PPC_WEAK_FUNC(sub_82599F6C);
PPC_FUNC_IMPL(__imp__sub_82599F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82599F70"))) PPC_WEAK_FUNC(sub_82599F70);
PPC_FUNC_IMPL(__imp__sub_82599F70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82599d10
	ctx.lr = 0x82599FA8;
	sub_82599D10(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82599FB8"))) PPC_WEAK_FUNC(sub_82599FB8);
PPC_FUNC_IMPL(__imp__sub_82599FB8) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82599FC0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r11,2808(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 2808);
	// xor r25,r27,r11
	r25.u64 = r27.u64 ^ r11.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8259a198
	if (cr6.eq) goto loc_8259A198;
	// clrlwi r11,r25,31
	r11.u64 = r25.u32 & 0x1;
	// lwz r31,136(r24)
	r31.u64 = PPC_LOAD_U32(r24.u32 + 136);
	// lis r28,-31885
	r28.s64 = -2089615360;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a00c
	if (cr6.eq) goto loc_8259A00C;
	// clrlwi r30,r27,31
	r30.u64 = r27.u32 & 0x1;
loc_82599FF4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8880
	ctx.lr = 0x8259A000;
	sub_820E8880(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82599ff4
	if (!cr6.eq) goto loc_82599FF4;
loc_8259A00C:
	// rlwinm r11,r25,0,30,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a038
	if (cr6.eq) goto loc_8259A038;
	// not r11,r27
	r11.u64 = ~r27.u64;
	// rlwinm r30,r11,31,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
loc_8259A020:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8840
	ctx.lr = 0x8259A02C;
	sub_820E8840(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a020
	if (!cr6.eq) goto loc_8259A020;
loc_8259A038:
	// rlwinm r11,r27,0,30,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a054
	if (cr6.eq) goto loc_8259A054;
	// lwz r11,2808(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 2808);
	// rlwinm r25,r25,0,30,27
	r25.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// rlwinm r10,r11,0,28,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC;
	// or r27,r10,r27
	r27.u64 = ctx.r10.u64 | r27.u64;
loc_8259A054:
	// rlwinm r10,r25,0,28,29
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xC;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r26,r11,-3044
	r26.s64 = r11.s64 + -3044;
	// beq cr6,0x8259a088
	if (cr6.eq) goto loc_8259A088;
	// addi r29,r26,-48
	r29.s64 = r26.s64 + -48;
	// rlwinm r30,r27,0,28,29
	r30.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xC;
loc_8259A070:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r30,r29
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + r29.u32);
	// bl 0x820e88b0
	ctx.lr = 0x8259A07C;
	sub_820E88B0(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a070
	if (!cr6.eq) goto loc_8259A070;
loc_8259A088:
	// rlwinm r11,r25,0,26,27
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a0a4
	if (cr6.eq) goto loc_8259A0A4;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lhz r5,210(r24)
	ctx.r5.u64 = PPC_LOAD_U16(r24.u32 + 210);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82598f58
	ctx.lr = 0x8259A0A4;
	sub_82598F58(ctx, base);
loc_8259A0A4:
	// rlwinm r11,r27,0,25,25
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// rlwinm r11,r25,0,25,25
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0x40;
	// beq cr6,0x8259a0c8
	if (cr6.eq) goto loc_8259A0C8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a0e4
	if (cr6.eq) goto loc_8259A0E4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82597e00
	ctx.lr = 0x8259A0C4;
	sub_82597E00(ctx, base);
	// b 0x8259a0e4
	goto loc_8259A0E4;
loc_8259A0C8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a0d8
	if (cr6.eq) goto loc_8259A0D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82597e50
	ctx.lr = 0x8259A0D8;
	sub_82597E50(ctx, base);
loc_8259A0D8:
	// lwz r11,2808(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 2808);
	// clrlwi r25,r25,25
	r25.u64 = r25.u32 & 0x7F;
	// rlwimi r27,r11,0,0,24
	r27.u64 = (__builtin_rotateleft32(r11.u32, 0) & 0xFFFFFF80) | (r27.u64 & 0xFFFFFFFF0000007F);
loc_8259A0E4:
	// rlwinm r11,r27,0,24,24
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259a104
	if (!cr6.eq) goto loc_8259A104;
	// clrlwi r11,r27,12
	r11.u64 = r27.u32 & 0xFFFFF;
	// lwz r10,2808(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 2808);
	// rlwinm r9,r11,12,0,11
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 12) & 0xFFF00000;
	// or r27,r9,r11
	r27.u64 = ctx.r9.u64 | r11.u64;
	// xor r25,r27,r10
	r25.u64 = r27.u64 ^ ctx.r10.u64;
loc_8259A104:
	// rlwinm r11,r25,0,15,23
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0x1FF00;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a124
	if (cr6.eq) goto loc_8259A124;
	// rlwinm r6,r27,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 18) & 0x7;
	// rlwinm r5,r27,21,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 21) & 0x7;
	// rlwinm r4,r27,24,29,31
	ctx.r4.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 24) & 0x7;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82597f08
	ctx.lr = 0x8259A124;
	sub_82597F08(ctx, base);
loc_8259A124:
	// rlwinm r11,r25,0,3,11
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0x1FF00000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a144
	if (cr6.eq) goto loc_8259A144;
	// rlwinm r6,r27,6,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 6) & 0x7;
	// rlwinm r5,r27,9,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 9) & 0x7;
	// rlwinm r4,r27,12,29,31
	ctx.r4.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 12) & 0x7;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82597f88
	ctx.lr = 0x8259A144;
	sub_82597F88(ctx, base);
loc_8259A144:
	// rlwinm r11,r25,0,12,14
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xE0000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a16c
	if (cr6.eq) goto loc_8259A16C;
	// rlwinm r30,r27,17,27,29
	r30.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 17) & 0x1C;
loc_8259A154:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r30,r26
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + r26.u32);
	// bl 0x820e8960
	ctx.lr = 0x8259A160;
	sub_820E8960(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a154
	if (!cr6.eq) goto loc_8259A154;
loc_8259A16C:
	// rlwinm r11,r25,0,0,2
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xE0000000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259a194
	if (cr6.eq) goto loc_8259A194;
	// rlwinm r30,r27,5,27,29
	r30.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 5) & 0x1C;
loc_8259A17C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r30,r26
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + r26.u32);
	// bl 0x820e8a30
	ctx.lr = 0x8259A188;
	sub_820E8A30(ctx, base);
	// lwz r11,5312(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a17c
	if (!cr6.eq) goto loc_8259A17C;
loc_8259A194:
	// stw r27,2808(r24)
	PPC_STORE_U32(r24.u32 + 2808, r27.u32);
loc_8259A198:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_8259A1A0"))) PPC_WEAK_FUNC(sub_8259A1A0);
PPC_FUNC_IMPL(__imp__sub_8259A1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8259A1A8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r30,-31885
	r30.s64 = -2089615360;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// rlwinm r10,r11,0,4,4
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000000;
	// subfic r9,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwimi r8,r11,7,28,28
	ctx.r8.u64 = (__builtin_rotateleft32(r11.u32, 7) & 0x8) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF7);
	// clrlwi r29,r8,28
	r29.u64 = ctx.r8.u32 & 0xF;
loc_8259A1D0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8de8
	ctx.lr = 0x8259A1DC;
	sub_820E8DE8(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a1d0
	if (!cr6.eq) goto loc_8259A1D0;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// not r10,r11
	ctx.r10.u64 = ~r11.u64;
	// rlwinm r29,r10,21,31,31
	r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 21) & 0x1;
loc_8259A1F4:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8178
	ctx.lr = 0x8259A200;
	sub_820E8178(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a1f4
	if (!cr6.eq) goto loc_8259A1F4;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// addi r29,r10,-19256
	r29.s64 = ctx.r10.s64 + -19256;
	// rlwinm r28,r11,20,28,29
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0xC;
loc_8259A21C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r29
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r29.u32);
	// bl 0x820e8118
	ctx.lr = 0x8259A228;
	sub_820E8118(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a21c
	if (!cr6.eq) goto loc_8259A21C;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// li r12,37
	r12.s64 = 37;
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// subfic r9,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r8,r12
	r29.u64 = ctx.r8.u64 & r12.u64;
loc_8259A24C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8148
	ctx.lr = 0x8259A258;
	sub_820E8148(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a24c
	if (!cr6.eq) goto loc_8259A24C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// bl 0x82599170
	ctx.lr = 0x8259A270;
	sub_82599170(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// clrlwi r29,r11,31
	r29.u64 = r11.u32 & 0x1;
loc_8259A278:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8880
	ctx.lr = 0x8259A284;
	sub_820E8880(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a278
	if (!cr6.eq) goto loc_8259A278;
	// lwz r11,4(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// not r10,r11
	ctx.r10.u64 = ~r11.u64;
	// rlwinm r29,r10,31,31,31
	r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
loc_8259A29C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e8840
	ctx.lr = 0x8259A2A8;
	sub_820E8840(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a29c
	if (!cr6.eq) goto loc_8259A29C;
	// lwz r11,4(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r29,r10,-3092
	r29.s64 = ctx.r10.s64 + -3092;
	// rlwinm r28,r11,0,28,29
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC;
loc_8259A2C4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r28,r29
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + r29.u32);
	// bl 0x820e88b0
	ctx.lr = 0x8259A2D0;
	sub_820E88B0(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a2c4
	if (!cr6.eq) goto loc_8259A2C4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,4(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82598f58
	ctx.lr = 0x8259A2EC;
	sub_82598F58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,4(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// bl 0x825987f8
	ctx.lr = 0x8259A2F8;
	sub_825987F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8259A300"))) PPC_WEAK_FUNC(sub_8259A300);
PPC_FUNC_IMPL(__imp__sub_8259A300) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,4828(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4828);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x8259a364
	if (cr6.eq) goto loc_8259A364;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,4828(r31)
	PPC_STORE_U32(r31.u32 + 4828, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stb r8,4888(r31)
	PPC_STORE_U8(r31.u32 + 4888, ctx.r8.u8);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,4756(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4756, temp.u32);
	// stfs f0,4760(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4760, temp.u32);
	// stfs f0,4764(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4764, temp.u32);
	// stfs f13,4768(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4768, temp.u32);
	// bl 0x825988c0
	ctx.lr = 0x8259A358;
	sub_825988C0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82599df0
	ctx.lr = 0x8259A364;
	sub_82599DF0(ctx, base);
loc_8259A364:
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

__attribute__((alias("__imp__sub_8259A378"))) PPC_WEAK_FUNC(sub_8259A378);
PPC_FUNC_IMPL(__imp__sub_8259A378) {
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
	// lhz r11,4742(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4742);
	// lhz r9,4744(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 4744);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// lhz r10,4748(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4748);
	// lhz r11,4740(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4740);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// lhz r9,4746(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 4746);
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// lhz r10,4750(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4750);
	// lhz r11,4754(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4754);
	// addi r4,r9,1
	ctx.r4.s64 = ctx.r9.s64 + 1;
	// clrlwi r5,r5,16
	ctx.r5.u64 = ctx.r5.u32 & 0xFFFF;
	// sth r8,4742(r31)
	PPC_STORE_U16(r31.u32 + 4742, ctx.r8.u16);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r7,4744(r31)
	PPC_STORE_U16(r31.u32 + 4744, ctx.r7.u16);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// sth r5,4740(r31)
	PPC_STORE_U16(r31.u32 + 4740, ctx.r5.u16);
	// sth r6,4748(r31)
	PPC_STORE_U16(r31.u32 + 4748, ctx.r6.u16);
	// sth r4,4746(r31)
	PPC_STORE_U16(r31.u32 + 4746, ctx.r4.u16);
	// sth r10,4750(r31)
	PPC_STORE_U16(r31.u32 + 4750, ctx.r10.u16);
	// sth r9,4754(r31)
	PPC_STORE_U16(r31.u32 + 4754, ctx.r9.u16);
	// sth r5,4676(r31)
	PPC_STORE_U16(r31.u32 + 4676, ctx.r5.u16);
	// bl 0x823c90c8
	ctx.lr = 0x8259A3EC;
	sub_823C90C8(ctx, base);
	// lfs f0,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	f0.f64 = double(temp.f32);
	// lfs f13,4756(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4756);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r31,48
	r11.s64 = r31.s64 + 48;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f12,48(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// lfs f11,52(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4760(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4760);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,52(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// lfs f8,56(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4764(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4764);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,56(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8259A434"))) PPC_WEAK_FUNC(sub_8259A434);
PPC_FUNC_IMPL(__imp__sub_8259A434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259A438"))) PPC_WEAK_FUNC(sub_8259A438);
PPC_FUNC_IMPL(__imp__sub_8259A438) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,4828(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4828);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x8259a4c0
	if (cr6.eq) goto loc_8259A4C0;
	// li r11,1
	r11.s64 = 1;
	// lwz r4,4780(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 4780);
	// addi r3,r31,3920
	ctx.r3.s64 = r31.s64 + 3920;
	// stw r11,4828(r31)
	PPC_STORE_U32(r31.u32 + 4828, r11.u32);
	// li r5,512
	ctx.r5.s64 = 512;
	// bl 0x825a8c70
	ctx.lr = 0x8259A470;
	sub_825A8C70(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,4380(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4380);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x8259a4a0
	if (cr6.eq) goto loc_8259A4A0;
	// lfs f0,4368(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4368);
	f0.f64 = double(temp.f32);
	// stfs f0,4756(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4756, temp.u32);
	// lfs f13,4372(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4372);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4760(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4760, temp.u32);
	// lfs f12,4376(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4376);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,4764(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 4764, temp.u32);
	// b 0x8259a4ac
	goto loc_8259A4AC;
loc_8259A4A0:
	// stfs f0,4756(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4756, temp.u32);
	// stfs f0,4760(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4760, temp.u32);
	// stfs f0,4764(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4764, temp.u32);
loc_8259A4AC:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,4768(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4768, temp.u32);
	// bl 0x8259a378
	ctx.lr = 0x8259A4C0;
	sub_8259A378(ctx, base);
loc_8259A4C0:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8259A4D4"))) PPC_WEAK_FUNC(sub_8259A4D4);
PPC_FUNC_IMPL(__imp__sub_8259A4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259A4D8"))) PPC_WEAK_FUNC(sub_8259A4D8);
PPC_FUNC_IMPL(__imp__sub_8259A4D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// bl 0x825a89f0
	ctx.lr = 0x8259A4E0;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa0
	ctx.lr = 0x8259A4E8;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// addi r10,r31,4832
	ctx.r10.s64 = r31.s64 + 4832;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// li r9,6
	ctx.r9.s64 = 6;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8259A504:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8259a504
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8259A504;
	// stw r30,4780(r31)
	PPC_STORE_U32(r31.u32 + 4780, r30.u32);
	// lfs f0,12(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,4808(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4808, temp.u32);
	// li r11,0
	r11.s64 = 0;
	// lfs f13,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f13,4812(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4812, temp.u32);
	// lfs f12,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,4816(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 4816, temp.u32);
	// stw r11,4828(r31)
	PPC_STORE_U32(r31.u32 + 4828, r11.u32);
	// bl 0x8259a438
	ctx.lr = 0x8259A544;
	sub_8259A438(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f11,472(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 472);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f10,468(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 468);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,464(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 464);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,2128(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 2128, temp.u32);
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// stfs f10,2132(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 2132, temp.u32);
	// stfs f11,2136(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 2136, temp.u32);
	// stfs f31,2140(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 2140, temp.u32);
	// lhz r11,4510(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4510);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// sth r9,4510(r31)
	PPC_STORE_U16(r31.u32 + 4510, ctx.r9.u16);
	// lfs f8,484(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 484);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,480(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 480);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,476(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 476);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,2144(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 2144, temp.u32);
	// stfs f7,2148(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 2148, temp.u32);
	// stfs f8,2152(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 2152, temp.u32);
	// stfs f31,2156(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 2156, temp.u32);
	// lhz r11,4512(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4512);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// sth r7,4512(r31)
	PPC_STORE_U16(r31.u32 + 4512, ctx.r7.u16);
	// lfs f5,496(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 496);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,492(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 492);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,488(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 488);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,2160(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 2160, temp.u32);
	// stfs f4,2164(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 2164, temp.u32);
	// stfs f5,2168(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 2168, temp.u32);
	// stfs f31,2172(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 2172, temp.u32);
	// lhz r11,4514(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4514);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// sth r5,4514(r31)
	PPC_STORE_U16(r31.u32 + 4514, ctx.r5.u16);
	// stfs f31,4872(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 4872, temp.u32);
	// lfs f1,4836(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4836);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82598218
	ctx.lr = 0x8259A5D4;
	sub_82598218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82599070
	ctx.lr = 0x8259A5DC;
	sub_82599070(ctx, base);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// stfs f31,3064(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 3064, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f31,3068(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 3068, temp.u32);
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,-2788(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -2788);
	f0.f64 = double(temp.f32);
	// lfs f13,-19896(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19896);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,3056(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 3056, temp.u32);
	// stfs f13,3060(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 3060, temp.u32);
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lfs f30,6436(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6436);
	f30.f64 = double(temp.f32);
	// lhz r11,4626(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4626);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// sth r8,4626(r31)
	PPC_STORE_U16(r31.u32 + 4626, ctx.r8.u16);
	// stfs f31,3040(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 3040, temp.u32);
	// stfs f31,3044(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 3044, temp.u32);
	// stfs f31,3048(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 3048, temp.u32);
	// stfs f0,3052(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 3052, temp.u32);
	// lhz r11,4624(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4624);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// sth r6,4624(r31)
	PPC_STORE_U16(r31.u32 + 4624, ctx.r6.u16);
	// lwz r11,23780(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 23780);
	// lfs f2,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f30
	ctx.f1.f64 = double(float(ctx.f2.f64 * f30.f64));
	// bl 0x825a9280
	ctx.lr = 0x8259A648;
	sub_825A9280(ctx, base);
	// lwz r11,23780(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 23780);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = double(float(ctx.f1.f64));
	// lfs f1,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f1,f1,f30
	ctx.f1.f64 = double(float(ctx.f1.f64 * f30.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8259A65C;
	sub_825A91A0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r11,24044(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24044);
	// lfs f31,-9164(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -9164);
	f31.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f28,f31,f13
	f28.f64 = double(float(f31.f64 / ctx.f13.f64));
	// stfs f29,3352(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 3352, temp.u32);
	// stfs f0,3356(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 3356, temp.u32);
	// fmuls f12,f28,f29
	ctx.f12.f64 = double(float(f28.f64 * f29.f64));
	// stfs f12,3344(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 3344, temp.u32);
	// fmuls f11,f28,f0
	ctx.f11.f64 = double(float(f28.f64 * f0.f64));
	// stfs f11,3348(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 3348, temp.u32);
	// lhz r11,4662(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4662);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4662(r31)
	PPC_STORE_U16(r31.u32 + 4662, r11.u16);
	// lwz r11,24480(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24480);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f1,f10,f30
	ctx.f1.f64 = double(float(ctx.f10.f64 * f30.f64));
	// bl 0x825a9280
	ctx.lr = 0x8259A6B0;
	sub_825A9280(ctx, base);
	// lwz r11,24480(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24480);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = double(float(ctx.f1.f64));
	// lfs f9,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f1,f9,f30
	ctx.f1.f64 = double(float(ctx.f9.f64 * f30.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8259A6C4;
	sub_825A91A0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r11,23560(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23560);
	// lfs f7,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fdivs f27,f31,f7
	f27.f64 = double(float(f31.f64 / ctx.f7.f64));
	// stfs f29,3368(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 3368, temp.u32);
	// stfs f8,3372(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 3372, temp.u32);
	// fmuls f6,f27,f29
	ctx.f6.f64 = double(float(f27.f64 * f29.f64));
	// stfs f6,3360(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 3360, temp.u32);
	// fmuls f5,f27,f8
	ctx.f5.f64 = double(float(f27.f64 * ctx.f8.f64));
	// stfs f5,3364(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 3364, temp.u32);
	// lhz r11,4664(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4664);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// sth r8,4664(r31)
	PPC_STORE_U16(r31.u32 + 4664, ctx.r8.u16);
	// lwz r11,24104(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24104);
	// lfs f4,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f1,f4,f30
	ctx.f1.f64 = double(float(ctx.f4.f64 * f30.f64));
	// bl 0x825a9280
	ctx.lr = 0x8259A710;
	sub_825A9280(ctx, base);
	// lwz r11,24104(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24104);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = double(float(ctx.f1.f64));
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f1,f3,f30
	ctx.f1.f64 = double(float(ctx.f3.f64 * f30.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8259A724;
	sub_825A91A0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// frsp f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = double(float(ctx.f1.f64));
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r11,23860(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23860);
	// lfs f1,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fdivs f26,f31,f1
	f26.f64 = double(float(f31.f64 / ctx.f1.f64));
	// stfs f29,3384(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 3384, temp.u32);
	// stfs f2,3388(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 3388, temp.u32);
	// fmuls f13,f26,f2
	ctx.f13.f64 = double(float(f26.f64 * ctx.f2.f64));
	// stfs f13,3380(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 3380, temp.u32);
	// fmuls f0,f26,f29
	f0.f64 = double(float(f26.f64 * f29.f64));
	// stfs f0,3376(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 3376, temp.u32);
	// lhz r11,4666(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4666);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// sth r5,4666(r31)
	PPC_STORE_U16(r31.u32 + 4666, ctx.r5.u16);
	// lwz r11,23364(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 23364);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f1,f12,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 * f30.f64));
	// bl 0x825a9280
	ctx.lr = 0x8259A770;
	sub_825A9280(ctx, base);
	// lwz r11,23364(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 23364);
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = double(float(ctx.f1.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f1,f11,f30
	ctx.f1.f64 = double(float(ctx.f11.f64 * f30.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8259A784;
	sub_825A91A0(ctx, base);
	// lis r3,-31739
	ctx.r3.s64 = -2080047104;
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lwz r11,23340(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23340);
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// fdivs f5,f31,f6
	ctx.f5.f64 = double(float(f31.f64 / ctx.f6.f64));
	// stfs f29,3400(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 3400, temp.u32);
	// stfs f10,3404(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 3404, temp.u32);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lfs f0,-2792(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -2792);
	f0.f64 = double(temp.f32);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// fmuls f9,f26,f0
	ctx.f9.f64 = double(float(f26.f64 * f0.f64));
	// lis r3,-31739
	ctx.r3.s64 = -2080047104;
	// fmuls f7,f28,f0
	ctx.f7.f64 = double(float(f28.f64 * f0.f64));
	// lis r30,-31739
	r30.s64 = -2080047104;
	// fmuls f8,f27,f0
	ctx.f8.f64 = double(float(f27.f64 * f0.f64));
	// lis r29,-31739
	r29.s64 = -2080047104;
	// lis r26,-31739
	r26.s64 = -2080047104;
	// lis r28,-31739
	r28.s64 = -2080047104;
	// lis r27,-31739
	r27.s64 = -2080047104;
	// fmuls f2,f5,f10
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// stfs f2,3396(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 3396, temp.u32);
	// fmuls f3,f5,f29
	ctx.f3.f64 = double(float(ctx.f5.f64 * f29.f64));
	// stfs f3,3392(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 3392, temp.u32);
	// fmuls f1,f5,f0
	ctx.f1.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fsqrts f4,f9
	ctx.f4.f64 = double(float(sqrt(ctx.f9.f64)));
	// lhz r11,4668(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4668);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4668(r31)
	PPC_STORE_U16(r31.u32 + 4668, r11.u16);
	// lwz r11,23740(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23740);
	// lfs f13,4836(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4836);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,24404(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24404);
	// lwz r9,24380(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24380);
	// lwz r8,23884(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23884);
	// lwz r7,24116(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + 24116);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,24364(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24364);
	// lfs f11,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lwz r6,24028(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24028);
	// lwz r10,23676(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 23676);
	// lfs f10,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lfs f5,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// fsqrts f2,f1
	ctx.f2.f64 = double(float(sqrt(ctx.f1.f64)));
	// fsqrts f0,f8
	f0.f64 = double(float(sqrt(ctx.f8.f64)));
	// lfs f8,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// fsqrts f1,f7
	ctx.f1.f64 = double(float(sqrt(ctx.f7.f64)));
	// fmuls f7,f2,f13
	ctx.f7.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f2,f0,f13
	ctx.f2.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmuls f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmuls f4,f4,f13
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmadds f0,f7,f12,f11
	f0.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f11.f64));
	// stfs f0,3436(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 3436, temp.u32);
	// fmadds f12,f2,f8,f3
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f8.f64 + ctx.f3.f64));
	// stfs f12,3428(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 3428, temp.u32);
	// fmadds f11,f1,f6,f5
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f6.f64 + ctx.f5.f64));
	// stfs f11,3424(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 3424, temp.u32);
	// fmadds f13,f4,f10,f9
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f10.f64 + ctx.f9.f64));
	// stfs f13,3432(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 3432, temp.u32);
	// lhz r11,4672(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4672);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// sth r9,4672(r31)
	PPC_STORE_U16(r31.u32 + 4672, ctx.r9.u16);
	// lwz r11,24384(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24384);
	// lwz r10,24096(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 24096);
	// lwz r9,23600(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 23600);
	// lwz r8,24432(r27)
	ctx.r8.u64 = PPC_LOAD_U32(r27.u32 + 24432);
	// lfs f8,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// stfs f9,3412(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 3412, temp.u32);
	// stfs f8,3420(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 3420, temp.u32);
	// stfs f10,3408(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 3408, temp.u32);
	// stfs f7,3416(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 3416, temp.u32);
	// lhz r11,4670(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4670);
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// sth r3,4670(r31)
	PPC_STORE_U16(r31.u32 + 4670, ctx.r3.u16);
	// lwz r11,24420(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24420);
	// lwz r10,23992(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23992);
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lwz r9,23436(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 23436);
	// lwz r8,24324(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24324);
	// lfs f5,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// stfs f4,3444(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 3444, temp.u32);
	// stfs f6,3452(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 3452, temp.u32);
	// stfs f3,3440(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 3440, temp.u32);
	// stfs f5,3448(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 3448, temp.u32);
	// lhz r11,4674(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4674);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// sth r10,4674(r31)
	PPC_STORE_U16(r31.u32 + 4674, ctx.r10.u16);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x8259A928;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8259A92C"))) PPC_WEAK_FUNC(sub_8259A92C);
PPC_FUNC_IMPL(__imp__sub_8259A92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259A930"))) PPC_WEAK_FUNC(sub_8259A930);
PPC_FUNC_IMPL(__imp__sub_8259A930) {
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
	ctx.lr = 0x8259A938;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r11,140(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// addi r28,r3,136
	r28.s64 = ctx.r3.s64 + 136;
	// addi r31,r27,8
	r31.s64 = r27.s64 + 8;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// beq cr6,0x8259a978
	if (cr6.eq) goto loc_8259A978;
	// lwz r30,0(r28)
	r30.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lis r29,-31885
	r29.s64 = -2089615360;
	// stw r31,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r31.u32);
loc_8259A960:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820ea690
	ctx.lr = 0x8259A96C;
	sub_820EA690(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259a960
	if (!cr6.eq) goto loc_8259A960;
loc_8259A978:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,88(r27)
	ctx.r6.u64 = PPC_LOAD_U32(r27.u32 + 88);
	// addi r4,r27,52
	ctx.r4.s64 = r27.s64 + 52;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82593188
	ctx.lr = 0x8259A98C;
	sub_82593188(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8259A994"))) PPC_WEAK_FUNC(sub_8259A994);
PPC_FUNC_IMPL(__imp__sub_8259A994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259A998"))) PPC_WEAK_FUNC(sub_8259A998);
PPC_FUNC_IMPL(__imp__sub_8259A998) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,204(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 204);
	// lbz r11,91(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 91);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r8,r9,-6272
	ctx.r8.s64 = ctx.r9.s64 + -6272;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// li r5,114
	ctx.r5.s64 = 114;
	// lwz r11,60(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 60);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// lwz r6,12(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// b 0x82599c50
	sub_82599C50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259A9CC"))) PPC_WEAK_FUNC(sub_8259A9CC);
PPC_FUNC_IMPL(__imp__sub_8259A9CC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259A9D0"))) PPC_WEAK_FUNC(sub_8259A9D0);
PPC_FUNC_IMPL(__imp__sub_8259A9D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8259A9D8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,2848
	ctx.r5.s64 = 2848;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,132(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// lwz r29,136(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// bl 0x825a8b10
	ctx.lr = 0x8259A9F4;
	sub_825A8B10(ctx, base);
	// lis r11,6144
	r11.s64 = 402653184;
	// stw r29,136(r31)
	PPC_STORE_U32(r31.u32 + 136, r29.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r30.u32);
	// ori r11,r11,18432
	r11.u64 = r11.u64 | 18432;
	// stw r10,2808(r31)
	PPC_STORE_U32(r31.u32 + 2808, ctx.r10.u32);
	// addi r4,r31,2804
	ctx.r4.s64 = r31.s64 + 2804;
	// stw r11,2804(r31)
	PPC_STORE_U32(r31.u32 + 2804, r11.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r11,2796(r31)
	PPC_STORE_U32(r31.u32 + 2796, r11.u32);
	// stw r10,2800(r31)
	PPC_STORE_U32(r31.u32 + 2800, ctx.r10.u32);
	// bl 0x8259a1a0
	ctx.lr = 0x8259AA24;
	sub_8259A1A0(ctx, base);
	// lis r29,-31885
	r29.s64 = -2089615360;
	// lwz r30,136(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 136);
loc_8259AA2C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e85d8
	ctx.lr = 0x8259AA38;
	sub_820E85D8(ctx, base);
	// lwz r11,5312(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259aa2c
	if (!cr6.eq) goto loc_8259AA2C;
	// li r30,0
	r30.s64 = 0;
	// stb r30,2784(r31)
	PPC_STORE_U8(r31.u32 + 2784, r30.u8);
loc_8259AA4C:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82597b18
	ctx.lr = 0x8259AA5C;
	sub_82597B18(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,26
	cr6.compare<uint32_t>(r30.u32, 26, ctx.xer);
	// blt cr6,0x8259aa4c
	if (cr6.lt) goto loc_8259AA4C;
	// lis r10,257
	ctx.r10.s64 = 16842752;
	// mr r11,r31
	r11.u64 = r31.u64;
	// ori r10,r10,257
	ctx.r10.u64 = ctx.r10.u64 | 257;
	// li r9,6
	ctx.r9.s64 = 6;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8259AA7C:
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8259aa7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8259AA7C;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// sth r10,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r6,23
	ctx.r6.s64 = 23;
	// stw r9,212(r31)
	PPC_STORE_U32(r31.u32 + 212, ctx.r9.u32);
	// lfs f0,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stw r6,2836(r31)
	PPC_STORE_U32(r31.u32 + 2836, ctx.r6.u32);
	// lfs f13,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,188(r31)
	PPC_STORE_U32(r31.u32 + 188, ctx.r9.u32);
	// stfs f0,216(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 216, temp.u32);
	// stw r9,2812(r31)
	PPC_STORE_U32(r31.u32 + 2812, ctx.r9.u32);
	// stfs f13,220(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 220, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8259AAC4"))) PPC_WEAK_FUNC(sub_8259AAC4);
PPC_FUNC_IMPL(__imp__sub_8259AAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259AAC8"))) PPC_WEAK_FUNC(sub_8259AAC8);
PPC_FUNC_IMPL(__imp__sub_8259AAC8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8259AAD0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r24,0
	r24.s64 = 0;
	// addi r26,r30,136
	r26.s64 = r30.s64 + 136;
	// lis r25,-31885
	r25.s64 = -2089615360;
	// lwz r11,140(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259ab10
	if (cr6.eq) goto loc_8259AB10;
	// lwz r31,0(r26)
	r31.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// stw r24,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r24.u32);
loc_8259AAF8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820ea690
	ctx.lr = 0x8259AB04;
	sub_820EA690(ctx, base);
	// lwz r11,5312(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259aaf8
	if (!cr6.eq) goto loc_8259AAF8;
loc_8259AB10:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r24.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82599d10
	ctx.lr = 0x8259AB3C;
	sub_82599D10(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r24
	r31.u64 = r24.u64;
	// addi r23,r11,-11992
	r23.s64 = r11.s64 + -11992;
	// lwz r11,48(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259aba8
	if (cr6.eq) goto loc_8259ABA8;
	// li r11,1
	r11.s64 = 1;
	// addi r28,r30,28
	r28.s64 = r30.s64 + 28;
	// rldicr r27,r11,63,63
	r27.u64 = __builtin_rotateleft64(r11.u64, 63) & 0xFFFFFFFFFFFFFFFF;
loc_8259AB60:
	// stw r24,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r24.u32);
	// addi r11,r31,32
	r11.s64 = r31.s64 + 32;
	// clrldi r10,r11,32
	ctx.r10.u64 = r11.u64 & 0xFFFFFFFF;
	// srd r30,r27,r10
	r30.u64 = ctx.r10.u8 & 0x40 ? 0 : (r27.u64 >> (ctx.r10.u8 & 0x7F));
	// lwz r29,0(r26)
	r29.u64 = PPC_LOAD_U32(r26.u32 + 0);
loc_8259AB74:
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x820e2150
	ctx.lr = 0x8259AB88;
	sub_820E2150(ctx, base);
	// lwz r11,5312(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8259ab74
	if (!cr6.eq) goto loc_8259AB74;
	// lwz r11,48(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 48);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x8259ab60
	if (cr6.lt) goto loc_8259AB60;
loc_8259ABA8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8259ABB0"))) PPC_WEAK_FUNC(sub_8259ABB0);
PPC_FUNC_IMPL(__imp__sub_8259ABB0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x820ebeb8
	ctx.lr = 0x8259ABD4;
	sub_820EBEB8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8259ac00
	if (!cr6.eq) goto loc_8259AC00;
loc_8259ABDC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824240d8
	ctx.lr = 0x8259ABE4;
	sub_824240D8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820ebeb8
	ctx.lr = 0x8259ABF8;
	sub_820EBEB8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x8259abdc
	if (cr6.eq) goto loc_8259ABDC;
loc_8259AC00:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// blt cr6,0x8259ac10
	if (cr6.lt) goto loc_8259AC10;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8259AC10:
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

__attribute__((alias("__imp__sub_8259AC24"))) PPC_WEAK_FUNC(sub_8259AC24);
PPC_FUNC_IMPL(__imp__sub_8259AC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259AC28"))) PPC_WEAK_FUNC(sub_8259AC28);
PPC_FUNC_IMPL(__imp__sub_8259AC28) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	// fmr f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f1.f64;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// bge cr6,0x8259ac7c
	if (!cr6.lt) goto loc_8259AC7C;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// extsw r11,r5
	r11.s64 = ctx.r5.s32;
	// extsw r10,r7
	ctx.r10.s64 = ctx.r7.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fdivs f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 / ctx.f8.f64));
	// fadds f0,f7,f0
	f0.f64 = double(float(ctx.f7.f64 + f0.f64));
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// ble cr6,0x8259acc4
	if (!cr6.gt) goto loc_8259ACC4;
	// blr 
	return;
loc_8259AC7C:
	// fcmpu cr6,f0,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f1.f64);
	// ble cr6,0x8259acc4
	if (!cr6.gt) goto loc_8259ACC4;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// extsw r11,r7
	r11.s64 = ctx.r7.s32;
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fdivs f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 / ctx.f9.f64));
	// fsubs f0,f0,f7
	f0.f64 = double(float(f0.f64 - ctx.f7.f64));
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// bltlr cr6
	if (cr6.lt) return;
loc_8259ACC4:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259ACCC"))) PPC_WEAK_FUNC(sub_8259ACCC);
PPC_FUNC_IMPL(__imp__sub_8259ACCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259ACD0"))) PPC_WEAK_FUNC(sub_8259ACD0);
PPC_FUNC_IMPL(__imp__sub_8259ACD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x8259ACD8;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lis r4,-31683
	ctx.r4.s64 = -2076377088;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r11,r4,-22752
	r11.s64 = ctx.r4.s64 + -22752;
	// ori r4,r9,16392
	ctx.r4.u64 = ctx.r9.u64 | 16392;
	// ori r10,r3,16396
	ctx.r10.u64 = ctx.r3.u64 | 16396;
	// addis r6,r11,1
	ctx.r6.s64 = r11.s64 + 65536;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// addis r7,r11,1
	ctx.r7.s64 = r11.s64 + 65536;
	// lwzx r8,r11,r4
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// ori r3,r3,16392
	ctx.r3.u64 = ctx.r3.u64 | 16392;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// rlwinm r31,r8,1,0,30
	r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addis r8,r11,1
	ctx.r8.s64 = r11.s64 + 65536;
	// addi r4,r10,3
	ctx.r4.s64 = ctx.r10.s64 + 3;
	// addi r29,r8,4
	r29.s64 = ctx.r8.s64 + 4;
	// sthx r4,r31,r6
	PPC_STORE_U16(r31.u32 + ctx.r6.u32, ctx.r4.u16);
	// addis r8,r11,1
	ctx.r8.s64 = r11.s64 + 65536;
	// addi r30,r7,2
	r30.s64 = ctx.r7.s64 + 2;
	// addi r31,r8,6
	r31.s64 = ctx.r8.s64 + 6;
	// addis r8,r11,1
	ctx.r8.s64 = r11.s64 + 65536;
	// ori r4,r9,16392
	ctx.r4.u64 = ctx.r9.u64 | 16392;
	// addi r28,r8,8
	r28.s64 = ctx.r8.s64 + 8;
	// addi r8,r10,2
	ctx.r8.s64 = ctx.r10.s64 + 2;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// clrlwi r26,r8,16
	r26.u64 = ctx.r8.u32 & 0xFFFF;
	// ori r27,r9,16392
	r27.u64 = ctx.r9.u64 | 16392;
	// lis r9,8176
	ctx.r9.s64 = 535822336;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// mr r24,r9
	r24.u64 = ctx.r9.u64;
	// mr r23,r9
	r23.u64 = ctx.r9.u64;
	// mr r22,r9
	r22.u64 = ctx.r9.u64;
	// ori r21,r7,16392
	r21.u64 = ctx.r7.u64 | 16392;
	// rlwinm r7,r10,5,11,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1FFFE0;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// addi r19,r10,1
	r19.s64 = ctx.r10.s64 + 1;
	// lwzx r8,r11,r3
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// add r3,r7,r11
	ctx.r3.u64 = ctx.r7.u64 + r11.u64;
	// ori r20,r6,16392
	r20.u64 = ctx.r6.u64 | 16392;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addis r6,r11,1
	ctx.r6.s64 = r11.s64 + 65536;
	// lis r18,-32256
	r18.s64 = -2113929216;
	// addi r6,r6,10
	ctx.r6.s64 = ctx.r6.s64 + 10;
	// sthx r10,r8,r30
	PPC_STORE_U16(ctx.r8.u32 + r30.u32, ctx.r10.u16);
	// lwzx r8,r11,r4
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// rlwinm r4,r8,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r26,r4,r29
	PPC_STORE_U16(ctx.r4.u32 + r29.u32, r26.u16);
	// lfs f0,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lwzx r9,r11,r27
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r26,r9,r31
	PPC_STORE_U16(ctx.r9.u32 + r31.u32, r26.u16);
	// lfs f13,2416(r18)
	temp.u32 = PPC_LOAD_U32(r18.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lwzx r9,r11,r21
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r21.u32);
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r10,r8,r28
	PPC_STORE_U16(ctx.r8.u32 + r28.u32, ctx.r10.u16);
	// lwzx r10,r11,r20
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r20.u32);
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r19,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, r19.u16);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stw r25,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r25.u32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r5,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// stw r24,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, r24.u32);
	// stfs f13,52(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stw r5,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r5.u32);
	// stw r23,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, r23.u32);
	// stfs f13,84(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// stfs f13,88(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 88, temp.u32);
	// stw r5,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r5.u32);
	// stw r22,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, r22.u32);
	// stfs f0,116(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// stfs f13,120(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// stw r5,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r5.u32);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// ori r4,r6,16396
	ctx.r4.u64 = ctx.r6.u64 | 16396;
	// ori r9,r5,16392
	ctx.r9.u64 = ctx.r5.u64 | 16392;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// ori r6,r8,16396
	ctx.r6.u64 = ctx.r8.u64 | 16396;
	// lwzx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// ori r5,r7,16392
	ctx.r5.u64 = ctx.r7.u64 | 16392;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// stwx r10,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, ctx.r10.u32);
	// stwx r9,r11,r5
	PPC_STORE_U32(r11.u32 + ctx.r5.u32, ctx.r9.u32);
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_8259AE50"))) PPC_WEAK_FUNC(sub_8259AE50);
PPC_FUNC_IMPL(__imp__sub_8259AE50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, f31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// addi r8,r10,-4992
	ctx.r8.s64 = ctx.r10.s64 + -4992;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwz r10,6648(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r11,4780(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4780);
	// lfs f13,592(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 592);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,596(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 596);
	f0.f64 = double(temp.f32);
	// lfs f12,160(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 160);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,148(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 148);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f9,152(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 152);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f7,156(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 156);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// lfs f4,588(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 588);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,144(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 144);
	ctx.f3.f64 = double(temp.f32);
	// lfs f12,132(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,136(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 136);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,140(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 140);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,128(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// lfs f31,164(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 164);
	f31.f64 = double(temp.f32);
	// fmadds f3,f3,f13,f10
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f13.f64 + ctx.f10.f64));
	// lfs f13,168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 168);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f12,f4,f8
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f4.f64 + ctx.f8.f64));
	// lfs f10,172(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 172);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f8,f11,f4,f6
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f4.f64 + ctx.f6.f64));
	// fmadds f6,f9,f4,f5
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f4.f64 + ctx.f5.f64));
	// fmadds f5,f7,f4,f3
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f4.f64 + ctx.f3.f64));
	// fmadds f4,f31,f0,f12
	ctx.f4.f64 = double(float(f31.f64 * f0.f64 + ctx.f12.f64));
	// fmadds f3,f13,f0,f8
	ctx.f3.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f8.f64));
	// fmadds f12,f10,f0,f6
	ctx.f12.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f6.f64));
	// bl 0x8259acd0
	ctx.lr = 0x8259AEEC;
	sub_8259ACD0(ctx, base);
	// stfs f3,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// stfs f5,0(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// stfs f4,4(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmuls f10,f12,f2
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// stfs f12,12(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r11,r3,32
	r11.s64 = ctx.r3.s64 + 32;
	// stfs f4,36(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
	// stfs f3,40(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// addi r11,r3,96
	r11.s64 = ctx.r3.s64 + 96;
	// stfs f12,44(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stfs f5,32(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f4,68(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f3,72(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stfs f12,76(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// stfs f5,64(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// stfs f4,100(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// stfs f3,104(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// stfs f12,108(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// stfs f5,96(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// lfs f3,32(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lfs f6,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f9,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// lfs f5,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f1,64(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-8816(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8816);
	f0.f64 = double(temp.f32);
	// fmuls f4,f12,f0
	ctx.f4.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f7,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fadds f13,f7,f11
	ctx.f13.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// lfs f7,68(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f7.f64 = double(temp.f32);
	// fadds f2,f3,f11
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// stfs f2,32(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fadds f0,f6,f10
	f0.f64 = double(float(ctx.f6.f64 + ctx.f10.f64));
	// lfs f2,96(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	ctx.f2.f64 = double(temp.f32);
	// fadds f12,f5,f4
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// lfs f5,72(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f5.f64 = double(temp.f32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fsubs f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// stfs f13,0(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fadds f8,f4,f8
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// stfs f12,8(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fsubs f6,f1,f11
	ctx.f6.f64 = double(float(ctx.f1.f64 - ctx.f11.f64));
	// fsubs f3,f7,f10
	ctx.f3.f64 = double(float(ctx.f7.f64 - ctx.f10.f64));
	// lfs f0,100(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	f0.f64 = double(temp.f32);
	// fsubs f13,f2,f11
	ctx.f13.f64 = double(float(ctx.f2.f64 - ctx.f11.f64));
	// lfs f12,104(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f10
	ctx.f11.f64 = double(float(f0.f64 + ctx.f10.f64));
	// fadds f1,f5,f4
	ctx.f1.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// stfs f9,36(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// fadds f10,f12,f4
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f4.f64));
	// stfs f8,40(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f6,64(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// stfs f3,68(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f1,72(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stfs f13,96(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// stfs f11,100(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// stfs f10,104(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-16(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259AFF0"))) PPC_WEAK_FUNC(sub_8259AFF0);
PPC_FUNC_IMPL(__imp__sub_8259AFF0) {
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8259AFF8;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aa4
	ctx.lr = 0x8259B000;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r9,r11,-4992
	ctx.r9.s64 = r11.s64 + -4992;
	// addi r8,r10,-18968
	ctx.r8.s64 = ctx.r10.s64 + -18968;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r11,4780(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4780);
	// lwz r9,6648(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// lfs f29,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f29.f64 = double(temp.f32);
	// addi r10,r9,588
	ctx.r10.s64 = ctx.r9.s64 + 588;
	// lfs f13,140(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,588(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 588);
	f0.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f11,172(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 172);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,596(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 596);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,156(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 156);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,592(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 592);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f11,f10,f12
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f12.f64));
	// fmadds f13,f9,f8,f7
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 + ctx.f7.f64));
	// fcmpu cr6,f13,f29
	cr6.compare(ctx.f13.f64, f29.f64);
	// ble cr6,0x8259b1e4
	if (!cr6.gt) goto loc_8259B1E4;
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lfs f11,160(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 160);
	ctx.f11.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// addi r7,r9,-11992
	ctx.r7.s64 = ctx.r9.s64 + -11992;
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// extsw r6,r28
	ctx.r6.s64 = r28.s32;
	// lfs f8,144(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 144);
	ctx.f8.f64 = double(temp.f32);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f6,80(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lfs f31,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f31.f64 = double(temp.f32);
	// fcfid f4,f6
	ctx.f4.f64 = double(ctx.f6.s64);
	// fmadds f3,f8,f9,f10
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 + ctx.f10.f64));
	// lwz r30,8(r7)
	r30.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lfs f7,128(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// fdivs f28,f31,f13
	f28.f64 = double(float(f31.f64 / ctx.f13.f64));
	// extsw r4,r30
	ctx.r4.s64 = r30.s32;
	// lfs f5,164(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 164);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f6,f5,f12
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// lfs f11,148(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 148);
	ctx.f11.f64 = double(temp.f32);
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f2,80(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f1,f2
	ctx.f1.f64 = double(ctx.f2.s64);
	// lfs f8,132(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 132);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f13,f7,f0,f3
	ctx.f13.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f3.f64));
	// lfs f30,8824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8824);
	f30.f64 = double(temp.f32);
	// frsp f10,f1
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lwz r29,12(r7)
	r29.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// frsp f7,f4
	ctx.f7.f64 = double(float(ctx.f4.f64));
	// fmadds f4,f11,f9,f6
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f9.f64 + ctx.f6.f64));
	// fmadds f5,f28,f13,f31
	ctx.f5.f64 = double(float(f28.f64 * ctx.f13.f64 + f31.f64));
	// fmadds f27,f8,f0,f4
	f27.f64 = double(float(ctx.f8.f64 * f0.f64 + ctx.f4.f64));
	// fmsubs f3,f5,f10,f7
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f10.f64 - ctx.f7.f64));
	// fadds f2,f3,f31
	ctx.f2.f64 = double(float(ctx.f3.f64 + f31.f64));
	// fmuls f1,f2,f30
	ctx.f1.f64 = double(float(ctx.f2.f64 * f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8259B0F4;
	sub_825A88A8(ctx, base);
	// extsw r3,r27
	ctx.r3.s64 = r27.s32;
	// fmadds f0,f28,f27,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f28.f64 * f27.f64 + f31.f64));
	// extsw r11,r29
	r11.s64 = r29.s32;
	// frsp f13,f1
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f12
	ctx.f9.f64 = double(ctx.f12.s64);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// fctiwz f7,f13
	ctx.f7.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r31,84(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// fmsubs f5,f0,f8,f6
	ctx.f5.f64 = double(float(f0.f64 * ctx.f8.f64 - ctx.f6.f64));
	// fadds f4,f5,f31
	ctx.f4.f64 = double(float(ctx.f5.f64 + f31.f64));
	// fmuls f1,f4,f30
	ctx.f1.f64 = double(float(ctx.f4.f64 * f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8259B140;
	sub_825A88A8(ctx, base);
	// frsp f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// add r9,r31,r28
	ctx.r9.u64 = r31.u64 + r28.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// fctiwz f2,f3
	ctx.f2.s64 = (ctx.f3.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// stfd f2,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f2.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// bge cr6,0x8259b164
	if (!cr6.lt) goto loc_8259B164;
	// li r31,0
	r31.s64 = 0;
loc_8259B164:
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, r30.s32, ctx.xer);
	// ble cr6,0x8259b170
	if (!cr6.gt) goto loc_8259B170;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
loc_8259B170:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x8259b17c
	if (!cr6.lt) goto loc_8259B17C;
	// li r11,0
	r11.s64 = 0;
loc_8259B17C:
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, r29.s32, ctx.xer);
	// ble cr6,0x8259b188
	if (!cr6.gt) goto loc_8259B188;
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
loc_8259B188:
	// cmpw cr6,r9,r31
	cr6.compare<int32_t>(ctx.r9.s32, r31.s32, ctx.xer);
	// ble cr6,0x8259b1e4
	if (!cr6.gt) goto loc_8259B1E4;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// ble cr6,0x8259b1e4
	if (!cr6.gt) goto loc_8259B1E4;
	// subf r6,r11,r10
	ctx.r6.s64 = ctx.r10.s64 - r11.s64;
	// subf r5,r31,r9
	ctx.r5.s64 = ctx.r9.s64 - r31.s64;
	// mullw r8,r28,r27
	ctx.r8.s64 = int64_t(r28.s32) * int64_t(r27.s32);
	// mullw r4,r6,r5
	ctx.r4.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r5.s32);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// extsw r3,r4
	ctx.r3.s64 = ctx.r4.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f10,f9
	ctx.f1.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af0
	ctx.lr = 0x8259B1E0;
	// b 0x825a8a44
	return;
loc_8259B1E4:
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af0
	ctx.lr = 0x8259B1F4;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8259B1F8"))) PPC_WEAK_FUNC(sub_8259B1F8);
PPC_FUNC_IMPL(__imp__sub_8259B1F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8259aff0
	ctx.lr = 0x8259B21C;
	sub_8259AFF0(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stfs f1,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// beq cr6,0x8259b2b8
	if (cr6.eq) goto loc_8259B2B8;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// addi r8,r11,-18968
	ctx.r8.s64 = r11.s64 + -18968;
	// addi r7,r10,-4992
	ctx.r7.s64 = ctx.r10.s64 + -4992;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// li r9,8195
	ctx.r9.s64 = 8195;
	// lwz r10,6648(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// addi r5,r5,2404
	ctx.r5.s64 = ctx.r5.s64 + 2404;
	// lwz r11,4780(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4780);
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f0,18364(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 18364);
	f0.f64 = double(temp.f32);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r4,r11,448
	ctx.r4.s64 = r11.s64 + 448;
	// lfs f13,588(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 588);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f12,448(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 448);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f13,f0,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f12.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f10,592(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 592);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,452(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 452);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f10,f0,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f9.f64));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f7,596(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 596);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,456(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 456);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f6.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822962b8
	ctx.lr = 0x8259B2A8;
	sub_822962B8(ctx, base);
	// stw r3,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259b2b8
	if (cr6.eq) goto loc_8259B2B8;
	// stfs f31,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
loc_8259B2B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259B2D0"))) PPC_WEAK_FUNC(sub_8259B2D0);
PPC_FUNC_IMPL(__imp__sub_8259B2D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8259B2D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-22772(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22772);
	// srawi r10,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r9,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r29,r8,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r8.s64;
	// addi r7,r29,7
	ctx.r7.s64 = ctx.r29.s64 + 7;
	// rlwinm r28,r7,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r28,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8259b318
	if (!ctx.cr6.eq) goto loc_8259B318;
	// bl 0x8259b1f8
	ctx.lr = 0x8259B310;
	sub_8259B1F8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8259B318:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r10,r11,-18968
	ctx.r10.s64 = ctx.r11.s64 + -18968;
	// lwz r3,6548(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6548);
	// bl 0x8257d2b0
	ctx.lr = 0x8259B32C;
	sub_8257D2B0(ctx, base);
	// lis r30,-256
	ctx.r30.s64 = -16777216;
	// bl 0x82576050
	ctx.lr = 0x8259B334;
	sub_82576050(ctx, base);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r7,r9,-4992
	ctx.r7.s64 = ctx.r9.s64 + -4992;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lfs f0,8872(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8872);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,4880(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4880);
	// lwz r10,4884(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4884);
	// extsw r6,r11
	ctx.r6.s64 = ctx.r11.s32;
	// extsw r4,r10
	ctx.r4.s64 = ctx.r10.s32;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fdivs f1,f0,f8
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f8.f64));
	// fdivs f2,f0,f9
	ctx.f2.f64 = double(float(ctx.f0.f64 / ctx.f9.f64));
	// bl 0x8259ae50
	ctx.lr = 0x8259B384;
	sub_8259AE50(ctx, base);
	// add r29,r29,r31
	ctx.r29.u64 = ctx.r29.u64 + ctx.r31.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// lbz r3,25(r29)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + 25);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8259b420
	if (ctx.cr6.eq) goto loc_8259B420;
	// lwzx r3,r28,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// bl 0x8259abb0
	ctx.lr = 0x8259B3A0;
	sub_8259ABB0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// bne cr6,0x8259b3b0
	if (!ctx.cr6.eq) goto loc_8259B3B0;
	// stb r27,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r27.u8);
loc_8259B3B0:
	// bl 0x8257d990
	ctx.lr = 0x8259B3B4;
	sub_8257D990(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = ctx.r11.s64 + -12104;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// bne cr6,0x8259b3d0
	if (!ctx.cr6.eq) goto loc_8259B3D0;
	// li r11,4
	ctx.r11.s64 = 4;
loc_8259B3D0:
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x8259b3e0
	if (!ctx.cr6.gt) goto loc_8259B3E0;
	// stb r27,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r27.u8);
loc_8259B3E0:
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// clrldi r10,r30,32
	ctx.r10.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f0,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// fsubs f7,f0,f8
	ctx.f7.f64 = double(float(ctx.f0.f64 - ctx.f8.f64));
	// fsel f0,f7,f8,f0
	ctx.f0.f64 = ctx.f7.f64 >= 0.0 ? ctx.f8.f64 : ctx.f0.f64;
	// b 0x8259b428
	goto loc_8259B428;
loc_8259B420:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
loc_8259B428:
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8259b438
	if (!ctx.cr6.eq) goto loc_8259B438;
	// stfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
loc_8259B438:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// stb r11,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r11.u8);
	// lwzx r3,r28,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// bl 0x820ebc30
	ctx.lr = 0x8259B44C;
	sub_820EBC30(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x8259B450;
	sub_8257D230(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r28,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r31.u32);
	// bl 0x820ebc30
	ctx.lr = 0x8259B45C;
	sub_820EBC30(ctx, base);
	// stb r27,25(r29)
	PPC_STORE_U8(ctx.r29.u32 + 25, ctx.r27.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259B468"))) PPC_WEAK_FUNC(sub_8259B468);
PPC_FUNC_IMPL(__imp__sub_8259B468) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r30,r11,-18968
	ctx.r30.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6648);
	// addi r31,r11,588
	ctx.r31.s64 = ctx.r11.s64 + 588;
	// lwz r3,508(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// bl 0x8257d2b0
	ctx.lr = 0x8259B4A0;
	sub_8257D2B0(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x8259acd0
	ctx.lr = 0x8259B4A8;
	sub_8259ACD0(ctx, base);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lwz r11,6648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6648);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lfs f11,516(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 516);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-6568(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -6568);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-24508(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -24508);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f30,f11,f0
	ctx.f30.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lfs f31,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	ctx.cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ble cr6,0x8259b4f0
	if (!ctx.cr6.gt) goto loc_8259B4F0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f13,f31
	ctx.f13.f64 = ctx.f31.f64;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// b 0x8259b4fc
	goto loc_8259B4FC;
loc_8259B4F0:
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
loc_8259B4FC:
	// lfs f12,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmsubs f9,f10,f31,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f31.f64 - ctx.f11.f64));
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f31
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f31.f64));
	// fmsubs f5,f0,f8,f6
	ctx.f5.f64 = double(float(ctx.f0.f64 * ctx.f8.f64 - ctx.f6.f64));
	// stfs f5,84(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f4,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f0.f64));
	// fmsubs f1,f4,f13,f2
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f13.f64 - ctx.f2.f64));
	// stfs f1,88(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8259B540;
	sub_822DB948(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f30.f64));
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f11,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f7,f11,f0
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f6,f10,f13
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmsubs f5,f11,f13,f8
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 - ctx.f8.f64));
	// fmsubs f4,f10,f12,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 - ctx.f7.f64));
	// fmsubs f3,f9,f0,f6
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f0.f64 - ctx.f6.f64));
	// fadds f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f0.f64));
	// fsubs f1,f0,f5
	ctx.f1.f64 = double(float(ctx.f0.f64 - ctx.f5.f64));
	// fadds f0,f4,f13
	ctx.f0.f64 = double(float(ctx.f4.f64 + ctx.f13.f64));
	// fadds f11,f3,f12
	ctx.f11.f64 = double(float(ctx.f3.f64 + ctx.f12.f64));
	// fadds f10,f10,f2
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f2.f64));
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// fsubs f9,f13,f4
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f4.f64));
	// lfs f8,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f12,f3
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f3.f64));
	// fadds f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f0.f64));
	// stfs f6,4(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f5,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f11,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f5.f64));
	// stfs f4,8(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// stfs f31,12(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// lfs f3,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fadds f13,f3,f1
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f1.f64));
	// stfs f13,32(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 32, temp.u32);
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f10,f12,f9
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// stfs f10,36(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 36, temp.u32);
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fadds f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// stfs f6,40(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// stfs f31,44(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// lfs f5,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f2
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f2.f64));
	// stfs f4,64(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r30.u32 + 64, temp.u32);
	// lfs f3,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f0.f64));
	// stfs f2,68(r30)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r30.u32 + 68, temp.u32);
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f0,f11
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// stfs f13,72(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 72, temp.u32);
	// stfs f31,76(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 76, temp.u32);
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f1.f64));
	// stfs f11,96(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 96, temp.u32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f9
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// stfs f9,100(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 100, temp.u32);
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f7
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f7,104(r30)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r30.u32 + 104, temp.u32);
	// stfs f31,108(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 108, temp.u32);
	// bl 0x8257d230
	ctx.lr = 0x8259B640;
	sub_8257D230(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_8259B660"))) PPC_WEAK_FUNC(sub_8259B660);
PPC_FUNC_IMPL(__imp__sub_8259B660) {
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
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// addi r9,r11,-18968
	ctx.r9.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r10,512(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259b770
	if (ctx.cr6.eq) goto loc_8259B770;
	// lfs f13,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,524(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8259b770
	if (!ctx.cr6.gt) goto loc_8259B770;
	// lfs f0,532(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x8259b6bc
	if (ctx.cr6.lt) goto loc_8259B6BC;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// b 0x8259b6cc
	goto loc_8259B6CC;
loc_8259B6BC:
	// lfs f12,524(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fdivs f0,f11,f10
	ctx.f0.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
loc_8259B6CC:
	// lfs f13,536(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	ctx.f13.f64 = double(temp.f32);
	// lwz r6,544(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 544);
	// lfs f12,528(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 528);
	ctx.f12.f64 = double(temp.f32);
	// lwz r5,540(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 540);
	// lfs f11,520(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 520);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f6,f13,f0
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f2,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f31,f12,f0,f11
	ctx.f31.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f11.f64));
	// lfs f1,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8259ac28
	ctx.lr = 0x8259B6F4;
	sub_8259AC28(ctx, base);
	// stfs f1,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,6648(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// fmuls f30,f1,f6
	ctx.f30.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lwz r3,512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 512);
	// bl 0x8257d2b0
	ctx.lr = 0x8259B70C;
	sub_8257D2B0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-8528(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8528);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f30,f0,f13
	ctx.f1.f64 = double(float(ctx.f30.f64 * ctx.f0.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8259B724;
	sub_825A88A8(ctx, base);
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// lis r9,-1
	ctx.r9.s64 = -65536;
	// fctiwz f4,f5
	ctx.f4.s64 = (ctx.f5.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfd f4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f4.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r7,r8,24
	ctx.r7.u64 = ctx.r8.u32 & 0xFF;
	// rlwimi r9,r7,8,16,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFF00) | (ctx.r9.u64 & 0xFFFFFFFFFFFF00FF);
	// or r6,r9,r7
	ctx.r6.u64 = ctx.r9.u64 | ctx.r7.u64;
	// rlwinm r5,r6,8,0,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// or r31,r5,r7
	ctx.r31.u64 = ctx.r5.u64 | ctx.r7.u64;
	// bl 0x82576050
	ctx.lr = 0x8259B750;
	sub_82576050(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lfs f0,-6564(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -6564);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-6568(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -6568);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fmuls f1,f31,f13
	ctx.f1.f64 = double(float(ctx.f31.f64 * ctx.f13.f64));
	// bl 0x8259ae50
	ctx.lr = 0x8259B770;
	sub_8259AE50(ctx, base);
loc_8259B770:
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

__attribute__((alias("__imp__sub_8259B78C"))) PPC_WEAK_FUNC(sub_8259B78C);
PPC_FUNC_IMPL(__imp__sub_8259B78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259B790"))) PPC_WEAK_FUNC(sub_8259B790);
PPC_FUNC_IMPL(__imp__sub_8259B790) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// addi r6,r10,-4992
	ctx.r6.s64 = ctx.r10.s64 + -4992;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lis r31,-32256
	r31.s64 = -2113929216;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r10,4780(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4780);
	// lfs f5,-3068(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,2416(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,592(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 592);
	f0.f64 = double(temp.f32);
	// lfs f13,468(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 468);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f11,596(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 596);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,472(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 472);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,588(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 588);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,464(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 464);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,556(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 556);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f7,f5
	cr6.compare(ctx.f7.f64, ctx.f5.f64);
	// fmadds f6,f11,f10,f12
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f12.f64));
	// fmadds f6,f9,f8,f6
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 + ctx.f6.f64));
	// bgt cr6,0x8259b80c
	if (cr6.gt) goto loc_8259B80C;
	// stfs f5,0(r8)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// b 0x8259b870
	goto loc_8259B870;
loc_8259B80C:
	// lfs f0,548(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 548);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// bgt cr6,0x8259b820
	if (cr6.gt) goto loc_8259B820;
	// fmr f0,f5
	f0.f64 = ctx.f5.f64;
	// b 0x8259b844
	goto loc_8259B844;
loc_8259B820:
	// lfs f0,552(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 552);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// blt cr6,0x8259b834
	if (cr6.lt) goto loc_8259B834;
	// fmr f0,f4
	f0.f64 = ctx.f4.f64;
	// b 0x8259b844
	goto loc_8259B844;
loc_8259B834:
	// lfs f13,548(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 548);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f6,f13
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f13.f64));
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fdivs f0,f12,f11
	f0.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
loc_8259B844:
	// lfs f13,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lwz r6,564(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 564);
	// lfs f1,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lwz r5,560(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 560);
	// fmuls f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x8259ac28
	ctx.lr = 0x8259B85C;
	sub_8259AC28(ctx, base);
	// stfs f1,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lfs f12,556(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 556);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// stfs f11,0(r8)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
loc_8259B870:
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lfs f0,576(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 576);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f5
	cr6.compare(f0.f64, ctx.f5.f64);
	// bgt cr6,0x8259b898
	if (cr6.gt) goto loc_8259B898;
	// stfs f5,0(r4)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8259B898:
	// lfs f0,568(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 568);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// bgt cr6,0x8259b8ac
	if (cr6.gt) goto loc_8259B8AC;
	// fmr f0,f5
	f0.f64 = ctx.f5.f64;
	// b 0x8259b8d0
	goto loc_8259B8D0;
loc_8259B8AC:
	// lfs f0,572(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 572);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// blt cr6,0x8259b8c0
	if (cr6.lt) goto loc_8259B8C0;
	// fmr f0,f4
	f0.f64 = ctx.f4.f64;
	// b 0x8259b8d0
	goto loc_8259B8D0;
loc_8259B8C0:
	// lfs f13,568(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 568);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f6,f13
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f13.f64));
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fdivs f0,f12,f11
	f0.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
loc_8259B8D0:
	// lfs f13,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lwz r6,584(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 584);
	// lfs f1,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lwz r5,580(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 580);
	// fmuls f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x8259ac28
	ctx.lr = 0x8259B8E8;
	sub_8259AC28(ctx, base);
	// stfs f1,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lfs f12,576(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 576);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// stfs f11,0(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8259B910"))) PPC_WEAK_FUNC(sub_8259B910);
PPC_FUNC_IMPL(__imp__sub_8259B910) {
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
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23664);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259b9d8
	if (ctx.cr6.eq) goto loc_8259B9D8;
	// lwz r11,4016(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4016);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259b9d8
	if (ctx.cr6.eq) goto loc_8259B9D8;
	// lwz r11,4008(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4008);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,16056
	ctx.r9.s64 = ctx.r9.s64 + 16056;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r9
	ctx.r31.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259b2d0
	ctx.lr = 0x8259B964;
	sub_8259B2D0(ctx, base);
	// lis r7,-31713
	ctx.r7.s64 = -2078343168;
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// addi r5,r7,-18968
	ctx.r5.s64 = ctx.r7.s64 + -18968;
	// addi r4,r6,-4992
	ctx.r4.s64 = ctx.r6.s64 + -4992;
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// lwz r10,6648(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwz r11,4780(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4780);
	// lfs f0,-3068(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,592(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 592);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,468(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 468);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f10,596(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 596);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,472(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 472);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,588(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 588);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,464(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f10,f9,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f5,f8,f7,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f6.f64));
	// stfs f5,20(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// fcmpu cr6,f5,f0
	ctx.cr6.compare(ctx.f5.f64, ctx.f0.f64);
	// ble cr6,0x8259b9b8
	if (!ctx.cr6.gt) goto loc_8259B9B8;
	// bl 0x8259b468
	ctx.lr = 0x8259B9B8;
	sub_8259B468(ctx, base);
loc_8259B9B8:
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,-22752
	ctx.r9.s64 = ctx.r11.s64 + -22752;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259b9d8
	if (ctx.cr6.eq) goto loc_8259B9D8;
	// bl 0x8257d230
	ctx.lr = 0x8259B9D8;
	sub_8257D230(ctx, base);
loc_8259B9D8:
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

__attribute__((alias("__imp__sub_8259B9EC"))) PPC_WEAK_FUNC(sub_8259B9EC);
PPC_FUNC_IMPL(__imp__sub_8259B9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259B9F0"))) PPC_WEAK_FUNC(sub_8259B9F0);
PPC_FUNC_IMPL(__imp__sub_8259B9F0) {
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
	// lwz r11,4008(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4008);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,16056
	ctx.r9.s64 = ctx.r9.s64 + 16056;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r6,r8,-4992
	ctx.r6.s64 = ctx.r8.s64 + -4992;
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r9
	ctx.r31.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r10,4832(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4832);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259ba44
	if (ctx.cr6.eq) goto loc_8259BA44;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// subf r30,r11,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ble cr6,0x8259ba48
	if (!ctx.cr6.gt) goto loc_8259BA48;
loc_8259BA44:
	// li r30,10
	ctx.r30.s64 = 10;
loc_8259BA48:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// lwz r11,23664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23664);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259badc
	if (ctx.cr6.eq) goto loc_8259BADC;
	// lwz r11,4016(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4016);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259badc
	if (ctx.cr6.eq) goto loc_8259BADC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259b660
	ctx.lr = 0x8259BA78;
	sub_8259B660(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259b790
	ctx.lr = 0x8259BA8C;
	sub_8259B790(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,108(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x8259BAB0;
	sub_82570068(ctx, base);
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r7,r9,-18968
	ctx.r7.s64 = ctx.r9.s64 + -18968;
	// lfs f4,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// lwz r3,6592(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 6592);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82576db8
	ctx.lr = 0x8259BADC;
	sub_82576DB8(ctx, base);
loc_8259BADC:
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

__attribute__((alias("__imp__sub_8259BAF4"))) PPC_WEAK_FUNC(sub_8259BAF4);
PPC_FUNC_IMPL(__imp__sub_8259BAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259BAF8"))) PPC_WEAK_FUNC(sub_8259BAF8);
PPC_FUNC_IMPL(__imp__sub_8259BAF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// li r11,0
	r11.s64 = 0;
	// stw r11,16224(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16224, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259BB08"))) PPC_WEAK_FUNC(sub_8259BB08);
PPC_FUNC_IMPL(__imp__sub_8259BB08) {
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
	ctx.lr = 0x8259BB10;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,35
	ctx.r3.s64 = 35;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x8259BB24;
	sub_822ECD80(ctx, base);
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r11,r11,16224
	r11.s64 = r11.s64 + 16224;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,64
	cr6.compare<uint32_t>(ctx.r10.u32, 64, ctx.xer);
	// bne cr6,0x8259bb50
	if (!cr6.eq) goto loc_8259BB50;
	// li r3,35
	ctx.r3.s64 = 35;
	// li r29,0
	r29.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x8259BB44;
	sub_822ECD98(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8259BB50:
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r11,6568
	ctx.r9.s64 = r11.s64 + 6568;
	// li r3,35
	ctx.r3.s64 = 35;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// li r29,1
	r29.s64 = 1;
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r31.u32);
	// stw r30,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r30.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// bl 0x822ecd98
	ctx.lr = 0x8259BB7C;
	sub_822ECD98(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8259BB88"))) PPC_WEAK_FUNC(sub_8259BB88);
PPC_FUNC_IMPL(__imp__sub_8259BB88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r9,r10,14000
	ctx.r9.s64 = ctx.r10.s64 + 14000;
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// lwz r7,36(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// clrlwi r6,r8,26
	ctx.r6.u64 = ctx.r8.u32 & 0x3F;
	// rlwinm r11,r7,19,19,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 19) & 0x1FFF;
	// clrlwi r10,r7,19
	ctx.r10.u64 = ctx.r7.u32 & 0x1FFF;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// lbzx r3,r6,r9
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// rlwinm r11,r8,0,0,19
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFF000;
	// mullw r10,r3,r5
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r5.s32);
	// mullw r9,r10,r4
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r4.s32);
	// rlwinm r10,r9,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_8259BBD0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// not r8,r9
	ctx.r8.u64 = ~ctx.r9.u64;
	// stb r8,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8259bbd0
	if (!cr6.eq) goto loc_8259BBD0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259BBEC"))) PPC_WEAK_FUNC(sub_8259BBEC);
PPC_FUNC_IMPL(__imp__sub_8259BBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259BBF0"))) PPC_WEAK_FUNC(sub_8259BBF0);
PPC_FUNC_IMPL(__imp__sub_8259BBF0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23804(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23804);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259bc08
	if (cr6.eq) goto loc_8259BC08;
	// b 0x8259bb88
	sub_8259BB88(ctx, base);
	return;
loc_8259BC08:
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// lwz r7,36(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// rlwimi r9,r8,0,20,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFF) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF000);
	// clrlwi r10,r7,19
	ctx.r10.u64 = ctx.r7.u32 & 0x1FFF;
	// stw r9,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r9.u32);
	// rlwinm r9,r7,19,19,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 19) & 0x1FFF;
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// lwz r10,28(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r5,r9,-1
	ctx.r5.s64 = ctx.r9.s64 + -1;
	// rlwinm r4,r6,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r8,r5,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r7,48(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// rlwinm r9,r7,0,0,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFF000;
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwimi r6,r7,0,20,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFF) | (ctx.r6.u64 & 0xFFFFFFFFFFFFF000);
	// stw r6,48(r11)
	PPC_STORE_U32(r11.u32 + 48, ctx.r6.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r5,44(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 44);
	// rlwinm r10,r5,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 26) & 0x3FFFFFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwimi r5,r10,6,22,25
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 6) & 0x3C0) | (ctx.r5.u64 & 0xFFFFFFFFFFFFFC3F);
	// stw r5,44(r11)
	PPC_STORE_U32(r11.u32 + 44, ctx.r5.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// rlwimi r7,r9,31,2,9
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 31) & 0x3FC00000) | (ctx.r7.u64 & 0xFFFFFFFFC03FFFFF);
	// rlwinm r6,r7,0,2,0
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r6,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r6.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r5,36(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// rlwimi r4,r5,0,0,18
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFE000) | (ctx.r4.u64 & 0xFFFFFFFF00001FFF);
	// stw r4,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r4.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r4,36(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// rlwimi r4,r8,13,6,18
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r8.u32, 13) & 0x3FFE000) | (ctx.r4.u64 & 0xFFFFFFFFFC001FFF);
	// stw r4,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259BCA8"))) PPC_WEAK_FUNC(sub_8259BCA8);
PPC_FUNC_IMPL(__imp__sub_8259BCA8) {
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
	ctx.lr = 0x8259BCB0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x822ecd80
	ctx.lr = 0x8259BCBC;
	sub_822ECD80(ctx, base);
	// lis r11,-31682
	r11.s64 = -2076311552;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r11,16224
	r29.s64 = r11.s64 + 16224;
	// lwz r11,16224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8259bdbc
	if (cr6.eq) goto loc_8259BDBC;
	// addi r31,r29,6568
	r31.s64 = r29.s64 + 6568;
	// lis r28,-31739
	r28.s64 = -2080047104;
loc_8259BCDC:
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8259bda4
	if (cr6.eq) goto loc_8259BDA4;
	// lwz r11,23804(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 23804);
	// lbz r11,12(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259bd1c
	if (cr6.eq) goto loc_8259BD1C;
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// rlwinm r7,r9,0,0,19
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFF000;
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8259bd1c
	if (cr6.eq) goto loc_8259BD1C;
	// bl 0x8259bb88
	ctx.lr = 0x8259BD18;
	sub_8259BB88(ctx, base);
	// b 0x8259bda8
	goto loc_8259BDA8;
loc_8259BD1C:
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r7,36(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r7,20,18,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0x3FFE;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// rlwimi r6,r7,0,0,18
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFE000) | (ctx.r6.u64 & 0xFFFFFFFF00001FFF);
	// stw r6,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r6.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r5,36(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// rlwimi r5,r10,13,6,18
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 13) & 0x3FFE000) | (ctx.r5.u64 & 0xFFFFFFFFFC001FFF);
	// stw r5,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r5.u32);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,48(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// lwz r11,32(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// rlwimi r11,r10,0,20,31
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFF) | (r11.u64 & 0xFFFFFFFFFFFFF000);
	// stw r11,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, r11.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// rlwimi r9,r8,0,0,19
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFF000) | (ctx.r9.u64 & 0xFFFFFFFF00000FFF);
	// stw r9,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r9.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 44);
	// rlwinm r10,r8,0,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFC0;
	// addi r7,r10,64
	ctx.r7.s64 = ctx.r10.s64 + 64;
	// rlwimi r7,r8,0,26,21
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFC3F) | (ctx.r7.u64 & 0x3C0);
	// stw r7,44(r11)
	PPC_STORE_U32(r11.u32 + 44, ctx.r7.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r6,28(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// rlwinm r5,r6,10,22,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 10) & 0x3FF;
	// rlwimi r6,r5,23,1,8
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r5.u32, 23) & 0x7F800000) | (ctx.r6.u64 & 0xFFFFFFFF807FFFFF);
	// rlwinm r4,r6,0,10,8
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFBFFFFF;
	// stw r4,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r4.u32);
	// b 0x8259bda8
	goto loc_8259BDA8;
loc_8259BDA4:
	// bl 0x8259bbf0
	ctx.lr = 0x8259BDA8;
	sub_8259BBF0(ctx, base);
loc_8259BDA8:
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// bne cr6,0x8259bcdc
	if (!cr6.eq) goto loc_8259BCDC;
loc_8259BDBC:
	// li r11,0
	r11.s64 = 0;
	// li r3,35
	ctx.r3.s64 = 35;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// bl 0x822ecd98
	ctx.lr = 0x8259BDCC;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8259BDD4"))) PPC_WEAK_FUNC(sub_8259BDD4);
PPC_FUNC_IMPL(__imp__sub_8259BDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259BDD8"))) PPC_WEAK_FUNC(sub_8259BDD8);
PPC_FUNC_IMPL(__imp__sub_8259BDD8) {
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
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// addi r31,r11,16224
	ctx.r31.s64 = ctx.r11.s64 + 16224;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// clrlwi r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	// rlwimi r10,r4,8,16,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 8) & 0xFF00) | (ctx.r10.u64 & 0xFFFFFFFFFFFF00FF);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// or r6,r10,r8
	ctx.r6.u64 = ctx.r10.u64 | ctx.r8.u64;
	// lfs f2,7084(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 7084);
	ctx.f2.f64 = double(temp.f32);
	// lfs f0,-1672(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -1672);
	ctx.f0.f64 = double(temp.f32);
	// rlwimi r7,r6,8,0,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (ctx.r7.u64 & 0xFFFFFFFF000000FF);
	// fcmpu cr6,f2,f0
	ctx.cr6.compare(ctx.f2.f64, ctx.f0.f64);
	// ble cr6,0x8259be40
	if (!ctx.cr6.gt) goto loc_8259BE40;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,7080(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,6776(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6776);
	ctx.f13.f64 = double(temp.f32);
	// lfs f2,4824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4824);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f1,7080(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7080, temp.u32);
	// stfs f2,7084(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7084, temp.u32);
	// b 0x8259be44
	goto loc_8259BE44;
loc_8259BE40:
	// lfs f1,7080(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	ctx.f1.f64 = double(temp.f32);
loc_8259BE44:
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// addi r10,r11,-22772
	ctx.r10.s64 = ctx.r11.s64 + -22772;
	// lwz r4,16(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x8257a498
	ctx.lr = 0x8259BE54;
	sub_8257A498(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lfs f0,7084(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 7084);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-8752(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8752);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,7084(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7084, temp.u32);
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

__attribute__((alias("__imp__sub_8259BE7C"))) PPC_WEAK_FUNC(sub_8259BE7C);
PPC_FUNC_IMPL(__imp__sub_8259BE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259BE80"))) PPC_WEAK_FUNC(sub_8259BE80);
PPC_FUNC_IMPL(__imp__sub_8259BE80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// li r6,20
	ctx.r6.s64 = 20;
	// subf r7,r9,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r9.s64;
	// lfs f12,11552(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 11552);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
loc_8259BE9C:
	// li r8,2
	ctx.r8.s64 = 2;
loc_8259BEA0:
	// fmr f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f13.f64;
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// li r11,10
	r11.s64 = 10;
loc_8259BEAC:
	// lfs f11,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// fadds f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 + f0.f64));
	// addi r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 + 160;
	// bne 0x8259beac
	if (!cr0.eq) goto loc_8259BEAC;
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfs f0,0(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x8259bea0
	if (!cr0.eq) goto loc_8259BEA0;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne 0x8259be9c
	if (!cr0.eq) goto loc_8259BE9C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259BEE0"))) PPC_WEAK_FUNC(sub_8259BEE0);
PPC_FUNC_IMPL(__imp__sub_8259BEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x8259BEE8;
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r31,r11,16224
	r31.s64 = r11.s64 + 16224;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8257e540
	ctx.lr = 0x8259BEFC;
	sub_8257E540(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x825a28b8
	ctx.lr = 0x8259BF04;
	sub_825A28B8(ctx, base);
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,160
	ctx.r5.s64 = 160;
	// bl 0x825a8c70
	ctx.lr = 0x8259BF14;
	sub_825A8C70(ctx, base);
	// lis r11,26214
	r11.s64 = 1717960704;
	// lwz r29,6564(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 6564);
	// li r28,0
	r28.s64 = 0;
	// addi r26,r31,164
	r26.s64 = r31.s64 + 164;
	// li r25,10
	r25.s64 = 10;
	// ori r27,r11,26215
	r27.u64 = r11.u64 | 26215;
loc_8259BF2C:
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// addi r10,r31,164
	ctx.r10.s64 = r31.s64 + 164;
	// mulhw r7,r8,r27
	ctx.r7.s64 = (int64_t(ctx.r8.s32) * int64_t(r27.s32)) >> 32;
	// srawi r11,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	r11.s64 = ctx.r7.s32 >> 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// li r5,160
	ctx.r5.s64 = 160;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r3,r6,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r30,r3,r8
	r30.s64 = ctx.r8.s64 - ctx.r3.s64;
	// add r11,r28,r30
	r11.u64 = r28.u64 + r30.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8259BF74;
	sub_825A8C70(ctx, base);
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(r30.s32, 9, ctx.xer);
	// bne cr6,0x8259bfa0
	if (!cr6.eq) goto loc_8259BFA0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// divw r29,r29,r25
	r29.s32 = PPCDivide(r29.s32, r25.s32);
	// bl 0x8259be80
	ctx.lr = 0x8259BF8C;
	sub_8259BE80(ctx, base);
	// addi r26,r26,1600
	r26.s64 = r26.s64 + 1600;
	// addi r11,r31,6564
	r11.s64 = r31.s64 + 6564;
	// addi r28,r28,10
	r28.s64 = r28.s64 + 10;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, ctx.xer);
	// bne cr6,0x8259bf2c
	if (!cr6.eq) goto loc_8259BF2C;
loc_8259BFA0:
	// lwz r11,6564(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6564);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,6564(r31)
	PPC_STORE_U32(r31.u32 + 6564, r11.u32);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8259BFB4"))) PPC_WEAK_FUNC(sub_8259BFB4);
PPC_FUNC_IMPL(__imp__sub_8259BFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259BFB8"))) PPC_WEAK_FUNC(sub_8259BFB8);
PPC_FUNC_IMPL(__imp__sub_8259BFB8) {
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
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f0,-1612(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1612);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8259c004
	if (cr6.lt) goto loc_8259C004;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-1624
	ctx.r4.s64 = ctx.r10.s64 + -1624;
	// lfs f0,-1616(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1616);
	f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x825a9560
	ctx.lr = 0x8259BFF4;
	sub_825A9560(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_8259C004:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f0,-1628(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1628);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8259c044
	if (cr6.lt) goto loc_8259C044;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-1640
	ctx.r4.s64 = ctx.r10.s64 + -1640;
	// lfs f0,-1632(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1632);
	f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x825a9560
	ctx.lr = 0x8259C034;
	sub_825A9560(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_8259C044:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f0,-1644(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1644);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8259c084
	if (cr6.lt) goto loc_8259C084;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-1652
	ctx.r4.s64 = ctx.r10.s64 + -1652;
	// lfs f0,-8388(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8388);
	f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x825a9560
	ctx.lr = 0x8259C074;
	sub_825A9560(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_8259C084:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-24344(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -24344);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8259c0c4
	if (cr6.lt) goto loc_8259C0C4;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r4,r10,-1660
	ctx.r4.s64 = ctx.r10.s64 + -1660;
	// lfs f0,-12644(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12644);
	f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x825a9560
	ctx.lr = 0x8259C0B4;
	sub_825A9560(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_8259C0C4:
	// stfd f1,32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r4,r11,-1668
	ctx.r4.s64 = r11.s64 + -1668;
	// bl 0x825a9560
	ctx.lr = 0x8259C0D8;
	sub_825A9560(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259C0E8"))) PPC_WEAK_FUNC(sub_8259C0E8);
PPC_FUNC_IMPL(__imp__sub_8259C0E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8259C0F0;
	__savegprlr_22(ctx, base);
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x825a8aa0
	ctx.lr = 0x8259C0F8;
	__savefpr_26(ctx, base);
	// stwu r1,-944(r1)
	ea = -944 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r31,r11,16224
	ctx.r31.s64 = ctx.r11.s64 + 16224;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r3,r31,164
	ctx.r3.s64 = ctx.r31.s64 + 164;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r30,6564(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6564);
loc_8259C118:
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r30,r5
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r5.u32, ctx.xer);
	// blt cr6,0x8259c148
	if (ctx.cr6.lt) goto loc_8259C148;
	// bl 0x8259be80
	ctx.lr = 0x8259C130;
	sub_8259BE80(ctx, base);
	// addi r3,r3,1600
	ctx.r3.s64 = ctx.r3.s64 + 1600;
	// addi r11,r31,6564
	ctx.r11.s64 = ctx.r31.s64 + 6564;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r4,r4,160
	ctx.r4.s64 = ctx.r4.s64 + 160;
	// cmpw cr6,r3,r11
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8259c118
	if (!ctx.cr6.eq) goto loc_8259C118;
loc_8259C148:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// addic. r29,r26,1
	ctx.xer.ca = ctx.r26.u32 > 4294967294;
	ctx.r29.s64 = ctx.r26.s64 + 1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// li r28,-1
	ctx.r28.s64 = -1;
	// lfs f29,4824(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4824);
	ctx.f29.f64 = double(temp.f32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f27,3168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3168);
	ctx.f27.f64 = double(temp.f32);
	// fmr f30,f29
	ctx.f30.f64 = ctx.f29.f64;
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// addi r27,r11,-22772
	ctx.r27.s64 = ctx.r11.s64 + -22772;
	// beq 0x8259c1b4
	if (ctx.cr0.eq) goto loc_8259C1B4;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// addi r31,r11,-19232
	ctx.r31.s64 = ctx.r11.s64 + -19232;
loc_8259C180:
	// addic. r11,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r11.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8259c1a4
	if (ctx.cr0.eq) goto loc_8259C1A4;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8257a498
	ctx.lr = 0x8259C1A0;
	sub_8257A498(ctx, base);
	// fadds f31,f31,f27
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f27.f64));
loc_8259C1A4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r30,r29
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// bne cr6,0x8259c180
	if (!ctx.cr6.eq) goto loc_8259C180;
loc_8259C1B4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r22,r11,-1912
	ctx.r22.s64 = ctx.r11.s64 + -1912;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r23,r1,160
	ctx.r23.s64 = ctx.r1.s64 + 160;
	// lfs f26,-8996(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8996);
	ctx.f26.f64 = double(temp.f32);
	// addi r30,r22,5
	ctx.r30.s64 = ctx.r22.s64 + 5;
	// lfs f28,-8752(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8752);
	ctx.f28.f64 = double(temp.f32);
	// lis r24,-1
	ctx.r24.s64 = -65536;
	// addi r25,r11,-1608
	ctx.r25.s64 = ctx.r11.s64 + -1608;
loc_8259C1E0:
	// lbz r11,-1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -1);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// lbz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// fadds f30,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f30.f64 + ctx.f28.f64));
	// rlwimi r10,r11,8,16,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 8) & 0xFF00) | (ctx.r10.u64 & 0xFFFFFFFFFFFF00FF);
	// lbz r8,1(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// lwz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// or r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 | ctx.r9.u64;
	// lwz r3,-5(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -5);
	// rlwinm r6,r7,8,0,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// or r28,r6,r8
	ctx.r28.u64 = ctx.r6.u64 | ctx.r8.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x8257a498
	ctx.lr = 0x8259C21C;
	sub_8257A498(ctx, base);
	// fmr f31,f26
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f26.f64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x8259c284
	if (ctx.cr6.eq) goto loc_8259C284;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_8259C230:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8259c274
	if (ctx.cr6.eq) goto loc_8259C274;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f1,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8259bfb8
	ctx.lr = 0x8259C244;
	sub_8259BFB8(ctx, base);
	// lfs f1,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x822eba78
	ctx.lr = 0x8259C25C;
	sub_822EBA78(ctx, base);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8257a498
	ctx.lr = 0x8259C270;
	sub_8257A498(ctx, base);
	// fadds f31,f31,f27
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f27.f64));
loc_8259C274:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,160
	ctx.r31.s64 = ctx.r31.s64 + 160;
	// cmpw cr6,r29,r26
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x8259c230
	if (!ctx.cr6.eq) goto loc_8259C230;
loc_8259C284:
	// lwz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3);
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// addi r10,r22,245
	ctx.r10.s64 = ctx.r22.s64 + 245;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// addi r23,r23,8
	ctx.r23.s64 = ctx.r23.s64 + 8;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmadds f30,f12,f28,f30
	ctx.f30.f64 = double(float(ctx.f12.f64 * ctx.f28.f64 + ctx.f30.f64));
	// bne cr6,0x8259c1e0
	if (!ctx.cr6.eq) goto loc_8259C1E0;
	// addi r1,r1,944
	ctx.r1.s64 = ctx.r1.s64 + 944;
	// addi r12,r1,-88
	ctx.r12.s64 = ctx.r1.s64 + -88;
	// bl 0x825a8aec
	ctx.lr = 0x8259C2C0;
	__restfpr_26(ctx, base);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259C2C4"))) PPC_WEAK_FUNC(sub_8259C2C4);
PPC_FUNC_IMPL(__imp__sub_8259C2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259C2C8"))) PPC_WEAK_FUNC(sub_8259C2C8);
PPC_FUNC_IMPL(__imp__sub_8259C2C8) {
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
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24312);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259c38c
	if (!ctx.cr6.eq) goto loc_8259C38C;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// li r5,160
	ctx.r5.s64 = 160;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,24488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24488);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// li r11,0
	ctx.r11.s64 = 0;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r31,r10,16224
	ctx.r31.s64 = ctx.r10.s64 + 16224;
	// xori r30,r8,1
	ctx.r30.u64 = ctx.r8.u64 ^ 1;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// stw r11,6564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6564, ctx.r11.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8259C328;
	sub_825A8B10(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8259c374
	if (ctx.cr6.eq) goto loc_8259C374;
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// bne cr6,0x8259c354
	if (!ctx.cr6.eq) goto loc_8259C354;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,4716(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4716);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4824);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,7080(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7080, temp.u32);
	// stfs f13,7084(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7084, temp.u32);
	// bl 0x825a27f0
	ctx.lr = 0x8259C354;
	sub_825A27F0(ctx, base);
loc_8259C354:
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,-22752
	ctx.r9.s64 = ctx.r11.s64 + -22752;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259c374
	if (ctx.cr6.eq) goto loc_8259C374;
	// bl 0x8257d230
	ctx.lr = 0x8259C374;
	sub_8257D230(ctx, base);
loc_8259C374:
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
loc_8259C38C:
	// bl 0x8259bee0
	ctx.lr = 0x8259C390;
	sub_8259BEE0(ctx, base);
	// bl 0x8259c0e8
	ctx.lr = 0x8259C394;
	sub_8259C0E8(ctx, base);
	// b 0x8259c354
	goto loc_8259C354;
}

__attribute__((alias("__imp__sub_8259C398"))) PPC_WEAK_FUNC(sub_8259C398);
PPC_FUNC_IMPL(__imp__sub_8259C398) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r3,r11,23312
	ctx.r3.s64 = r11.s64 + 23312;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259C3A4"))) PPC_WEAK_FUNC(sub_8259C3A4);
PPC_FUNC_IMPL(__imp__sub_8259C3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259C3A8"))) PPC_WEAK_FUNC(sub_8259C3A8);
PPC_FUNC_IMPL(__imp__sub_8259C3A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r3,r11,23440
	ctx.r3.s64 = r11.s64 + 23440;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259C3B4"))) PPC_WEAK_FUNC(sub_8259C3B4);
PPC_FUNC_IMPL(__imp__sub_8259C3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259C3B8"))) PPC_WEAK_FUNC(sub_8259C3B8);
PPC_FUNC_IMPL(__imp__sub_8259C3B8) {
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
	// lwz r11,80(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 80);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259c3f4
	if (cr6.eq) goto loc_8259C3F4;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x822eb4f8
	ctx.lr = 0x8259C3E0;
	sub_822EB4F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8259C3F4:
	// li r11,0
	r11.s64 = 0;
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
loc_8259C3FC:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8259c42c
	if (!cr6.eq) goto loc_8259C42C;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, ctx.xer);
	// blt cr6,0x8259c3fc
	if (cr6.lt) goto loc_8259C3FC;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8259C42C:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r9,r10,r4
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// lwz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x822eb4f8
	ctx.lr = 0x8259C440;
	sub_822EB4F8(ctx, base);
	// lbz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8259c488
	if (cr6.eq) goto loc_8259C488;
loc_8259C450:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,42
	cr6.compare<uint32_t>(ctx.r10.u32, 42, ctx.xer);
	// beq cr6,0x8259c480
	if (cr6.eq) goto loc_8259C480;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259c450
	if (!cr6.eq) goto loc_8259C450;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8259C480:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
loc_8259C488:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8259C49C"))) PPC_WEAK_FUNC(sub_8259C49C);
PPC_FUNC_IMPL(__imp__sub_8259C49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259C4A0"))) PPC_WEAK_FUNC(sub_8259C4A0);
PPC_FUNC_IMPL(__imp__sub_8259C4A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// addi r6,r5,3
	ctx.r6.s64 = ctx.r5.s64 + 3;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,76(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// lwz r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lwz r6,8(r5)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwzx r11,r7,r10
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwzx r10,r6,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// addi r5,r11,8
	ctx.r5.s64 = r11.s64 + 8;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r5,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// bl 0x825a7368
	ctx.lr = 0x8259C4F8;
	sub_825A7368(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259C508"))) PPC_WEAK_FUNC(sub_8259C508);
PPC_FUNC_IMPL(__imp__sub_8259C508) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8259C510;
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lwz r10,76(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 76);
	// lwz r11,76(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 76);
	// lwz r24,8(r10)
	r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r25,8(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r28,40(r24)
	r28.u64 = PPC_LOAD_U32(r24.u32 + 40);
	// lwz r29,40(r25)
	r29.u64 = PPC_LOAD_U32(r25.u32 + 40);
	// cntlzw r8,r28
	ctx.r8.u64 = r28.u32 == 0 ? 32 : __builtin_clz(r28.u32);
	// cntlzw r9,r29
	ctx.r9.u64 = r29.u32 == 0 ? 32 : __builtin_clz(r29.u32);
	// rlwinm r5,r8,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r9,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r4,r5,1
	ctx.r4.u64 = ctx.r5.u64 ^ 1;
	// xori r6,r7,1
	ctx.r6.u64 = ctx.r7.u64 ^ 1;
	// subf. r11,r6,r4
	r11.s64 = ctx.r4.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8259c5b4
	if (!cr0.eq) goto loc_8259C5B4;
	// lwz r10,76(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 76);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// lwz r7,76(r26)
	ctx.r7.u64 = PPC_LOAD_U32(r26.u32 + 76);
	// lbz r11,16(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 16);
	// lbz r8,16(r26)
	ctx.r8.u64 = PPC_LOAD_U8(r26.u32 + 16);
	// rlwinm r9,r11,31,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	// lwz r5,8(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r8,r8,31,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x1;
	// lwz r4,8(r7)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lwz r31,32(r5)
	r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + 32);
	// lwz r30,32(r4)
	r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// cntlzw r3,r31
	ctx.r3.u64 = r31.u32 == 0 ? 32 : __builtin_clz(r31.u32);
	// cntlzw r11,r30
	r11.u64 = r30.u32 == 0 ? 32 : __builtin_clz(r30.u32);
	// rlwinm r5,r3,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x1;
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 ^ 1;
	// xori r11,r4,1
	r11.u64 = ctx.r4.u64 ^ 1;
	// beq cr6,0x8259c5c8
	if (cr6.eq) goto loc_8259C5C8;
	// lbz r11,17(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 17);
	// lbz r4,17(r26)
	ctx.r4.u64 = PPC_LOAD_U8(r26.u32 + 17);
	// subf. r11,r4,r11
	r11.s64 = r11.s64 - ctx.r4.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8259c5b4
	if (!cr0.eq) goto loc_8259C5B4;
	// subf. r11,r9,r8
	r11.s64 = ctx.r8.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8259c5f4
	if (cr0.eq) goto loc_8259C5F4;
loc_8259C5B4:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x825a8a38
	return;
loc_8259C5C8:
	// subf. r11,r5,r11
	r11.s64 = r11.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8259c5b4
	if (!cr0.eq) goto loc_8259C5B4;
	// lbz r11,17(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 17);
	// lbz r9,17(r26)
	ctx.r9.u64 = PPC_LOAD_U8(r26.u32 + 17);
	// subf. r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8259c5f4
	if (cr0.eq) goto loc_8259C5F4;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x825a8a38
	return;
loc_8259C5F4:
	// lwz r11,12(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259c608
	if (!cr6.eq) goto loc_8259C608;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x8259c62c
	goto loc_8259C62C;
loc_8259C608:
	// lbz r10,63(r27)
	ctx.r10.u64 = PPC_LOAD_U8(r27.u32 + 63);
	// rlwinm r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8259c620
	if (cr6.eq) goto loc_8259C620;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x8259c62c
	goto loc_8259C62C;
loc_8259C620:
	// lhz r11,4(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// not r10,r11
	ctx.r10.u64 = ~r11.u64;
	// rlwinm r10,r10,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
loc_8259C62C:
	// lwz r11,12(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259c640
	if (!cr6.eq) goto loc_8259C640;
	// li r11,3
	r11.s64 = 3;
	// b 0x8259c664
	goto loc_8259C664;
loc_8259C640:
	// lbz r9,63(r26)
	ctx.r9.u64 = PPC_LOAD_U8(r26.u32 + 63);
	// rlwinm r8,r9,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8259c658
	if (cr6.eq) goto loc_8259C658;
	// li r11,3
	r11.s64 = 3;
	// b 0x8259c664
	goto loc_8259C664;
loc_8259C658:
	// lhz r11,4(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// not r9,r11
	ctx.r9.u64 = ~r11.u64;
	// rlwinm r11,r9,30,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
loc_8259C664:
	// subf. r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8259c5b4
	if (!cr0.eq) goto loc_8259C5B4;
	// lbz r11,63(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 63);
	// lbz r10,63(r26)
	ctx.r10.u64 = PPC_LOAD_U8(r26.u32 + 63);
	// rlwinm r8,r11,29,31,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1;
	// rlwinm r9,r10,29,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1;
	// subf. r11,r8,r9
	r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8259c5b4
	if (!cr0.eq) goto loc_8259C5B4;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8259c764
	if (cr6.eq) goto loc_8259C764;
	// lwz r11,92(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 92);
	// lwz r9,92(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 92);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
loc_8259C69C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// beq cr6,0x8259c6c0
	if (cr6.eq) goto loc_8259C6C0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259c69c
	if (cr6.eq) goto loc_8259C69C;
loc_8259C6C0:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8259c874
	if (!cr6.eq) goto loc_8259C874;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8259c6fc
	if (cr6.eq) goto loc_8259C6FC;
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8259c4a0
	ctx.lr = 0x8259C6E0;
	sub_8259C4A0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259c6fc
	if (cr6.eq) goto loc_8259C6FC;
loc_8259C6E8:
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x825a8a38
	return;
loc_8259C6FC:
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r4,r29,8
	ctx.r4.s64 = r29.s64 + 8;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8259c3b8
	ctx.lr = 0x8259C70C;
	sub_8259C3B8(ctx, base);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r4,r28,8
	ctx.r4.s64 = r28.s64 + 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8259c3b8
	ctx.lr = 0x8259C71C;
	sub_8259C3B8(ctx, base);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r11,r1,208
	r11.s64 = ctx.r1.s64 + 208;
loc_8259C724:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x8259c748
	if (cr6.eq) goto loc_8259C748;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259c724
	if (cr6.eq) goto loc_8259C724;
loc_8259C748:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259c814
	if (cr6.eq) goto loc_8259C814;
	// cntlzw r11,r9
	r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x825a8a38
	return;
loc_8259C764:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8259c814
	if (cr6.eq) goto loc_8259C814;
	// lwz r11,92(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 92);
	// lwz r9,92(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
loc_8259C77C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x8259c7a0
	if (cr6.eq) goto loc_8259C7A0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259c77c
	if (cr6.eq) goto loc_8259C77C;
loc_8259C7A0:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8259c874
	if (!cr6.eq) goto loc_8259C874;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8259c4a0
	ctx.lr = 0x8259C7B8;
	sub_8259C4A0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8259c6e8
	if (!cr6.eq) goto loc_8259C6E8;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8259c3b8
	ctx.lr = 0x8259C7D0;
	sub_8259C3B8(ctx, base);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8259c3b8
	ctx.lr = 0x8259C7E0;
	sub_8259C3B8(ctx, base);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r11,r1,208
	r11.s64 = ctx.r1.s64 + 208;
loc_8259C7E8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x8259c80c
	if (cr6.eq) goto loc_8259C80C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259c7e8
	if (cr6.eq) goto loc_8259C7E8;
loc_8259C80C:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8259c874
	if (!cr6.eq) goto loc_8259C874;
loc_8259C814:
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
loc_8259C81C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x8259c840
	if (cr6.eq) goto loc_8259C840;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259c81c
	if (cr6.eq) goto loc_8259C81C;
loc_8259C840:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8259c874
	if (!cr6.eq) goto loc_8259C874;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
loc_8259C850:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x8259c874
	if (cr6.eq) goto loc_8259C874;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259c850
	if (cr6.eq) goto loc_8259C850;
loc_8259C874:
	// cntlzw r11,r9
	r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_8259C888"))) PPC_WEAK_FUNC(sub_8259C888);
PPC_FUNC_IMPL(__imp__sub_8259C888) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8259C890;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmpw cr6,r26,r31
	cr6.compare<int32_t>(r26.s32, r31.s32, ctx.xer);
	// addze r29,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r29.s64 = temp.s64;
	// bge cr6,0x8259c900
	if (!cr6.lt) goto loc_8259C900;
loc_8259C8BC:
	// rlwinm r28,r29,2,0,29
	r28.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwzx r3,r28,r30
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// mtctr r25
	ctr.u64 = r25.u64;
	// bctrl 
	ctx.lr = 0x8259C8D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259c900
	if (cr6.eq) goto loc_8259C900;
	// lwzx r11,r28,r30
	r11.u64 = PPC_LOAD_U32(r28.u32 + r30.u32);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r29,-1
	ctx.r9.s64 = r29.s64 + -1;
	// mr r31,r29
	r31.u64 = r29.u64;
	// srawi r8,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 1;
	// cmpw cr6,r26,r31
	cr6.compare<int32_t>(r26.s32, r31.s32, ctx.xer);
	// stwx r11,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + r30.u32, r11.u32);
	// addze r29,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	r29.s64 = temp.s64;
	// blt cr6,0x8259c8bc
	if (cr6.lt) goto loc_8259C8BC;
loc_8259C900:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r27,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, r27.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8259C910"))) PPC_WEAK_FUNC(sub_8259C910);
PPC_FUNC_IMPL(__imp__sub_8259C910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// subf r11,r3,r4
	r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// subf r10,r3,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r3.s64;
	// srawi. r7,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r7.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// beq 0x8259c94c
	if (cr0.eq) goto loc_8259C94C;
loc_8259C934:
	// divw r10,r6,r11
	ctx.r10.s32 = PPCDivide(ctx.r6.s32, r11.s32);
	// mullw r8,r10,r11
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// subf. r10,r8,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// bne 0x8259c934
	if (!cr0.eq) goto loc_8259C934;
loc_8259C94C:
	// cmpw cr6,r6,r9
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8259c9d0
	if (!cr6.lt) goto loc_8259C9D0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x8259c9d0
	if (!cr6.gt) goto loc_8259C9D0;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r4,r7,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
loc_8259C968:
	// add r11,r9,r4
	r11.u64 = ctx.r9.u64 + ctx.r4.u64;
	// lwz r31,0(r9)
	r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, ctx.xer);
	// bne cr6,0x8259c980
	if (!cr6.eq) goto loc_8259C980;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_8259C980:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8259c9c0
	if (cr6.eq) goto loc_8259C9C0;
loc_8259C988:
	// lwz r30,0(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// subf r10,r11,r5
	ctx.r10.s64 = ctx.r5.s64 - r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// stw r30,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r30.u32);
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// bge cr6,0x8259c9ac
	if (!cr6.lt) goto loc_8259C9AC;
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// b 0x8259c9b8
	goto loc_8259C9B8;
loc_8259C9AC:
	// subf r11,r10,r7
	r11.s64 = ctx.r7.s64 - ctx.r10.s64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
loc_8259C9B8:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8259c988
	if (!cr6.eq) goto loc_8259C988;
loc_8259C9C0:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r31.u32);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// bgt 0x8259c968
	if (cr0.gt) goto loc_8259C968;
loc_8259C9D0:
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259C9DC"))) PPC_WEAK_FUNC(sub_8259C9DC);
PPC_FUNC_IMPL(__imp__sub_8259C9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259C9E0"))) PPC_WEAK_FUNC(sub_8259C9E0);
PPC_FUNC_IMPL(__imp__sub_8259C9E0) {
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
	ctx.lr = 0x8259C9E8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8259CA0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259ca28
	if (cr6.eq) goto loc_8259CA28;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r10.u32);
loc_8259CA28:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8259CA38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259ca54
	if (cr6.eq) goto loc_8259CA54;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
loc_8259CA54:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8259CA64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259ca80
	if (cr6.eq) goto loc_8259CA80;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r10.u32);
loc_8259CA80:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8259CA88"))) PPC_WEAK_FUNC(sub_8259CA88);
PPC_FUNC_IMPL(__imp__sub_8259CA88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8259CA90;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplw cr6,r26,r25
	cr6.compare<uint32_t>(r26.u32, r25.u32, ctx.xer);
	// beq cr6,0x8259cb68
	if (cr6.eq) goto loc_8259CB68;
	// addi r31,r26,4
	r31.s64 = r26.s64 + 4;
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, ctx.xer);
	// beq cr6,0x8259cb68
	if (cr6.eq) goto loc_8259CB68;
	// addi r29,r31,4
	r29.s64 = r31.s64 + 4;
loc_8259CAB8:
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8259CAC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259caec
	if (cr6.eq) goto loc_8259CAEC;
	// cmplw cr6,r26,r31
	cr6.compare<uint32_t>(r26.u32, r31.u32, ctx.xer);
	// beq cr6,0x8259cb58
	if (cr6.eq) goto loc_8259CB58;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, ctx.xer);
	// beq cr6,0x8259cb58
	if (cr6.eq) goto loc_8259CB58;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// b 0x8259cb44
	goto loc_8259CB44;
loc_8259CAEC:
	// lwz r4,-8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + -8);
	// addi r30,r29,-8
	r30.s64 = r29.s64 + -8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8259CB00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259cb58
	if (cr6.eq) goto loc_8259CB58;
loc_8259CB0C:
	// mr r28,r30
	r28.u64 = r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8259CB24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259cb0c
	if (!cr6.eq) goto loc_8259CB0C;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(r28.u32, r31.u32, ctx.xer);
	// beq cr6,0x8259cb58
	if (cr6.eq) goto loc_8259CB58;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, ctx.xer);
	// beq cr6,0x8259cb58
	if (cr6.eq) goto loc_8259CB58;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_8259CB44:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8259c910
	ctx.lr = 0x8259CB58;
	sub_8259C910(ctx, base);
loc_8259CB58:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, ctx.xer);
	// bne cr6,0x8259cab8
	if (!cr6.eq) goto loc_8259CAB8;
loc_8259CB68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8259CB70"))) PPC_WEAK_FUNC(sub_8259CB70);
PPC_FUNC_IMPL(__imp__sub_8259CB70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// lis r11,-32166
	r11.s64 = -2108030976;
	// subf r10,r31,r4
	ctx.r10.s64 = ctx.r4.s64 - r31.s64;
	// addi r6,r11,-15096
	ctx.r6.s64 = r11.s64 + -15096;
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// bl 0x8258e198
	ctx.lr = 0x8259CBA8;
	sub_8258E198(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// beq cr6,0x8259cc98
	if (cr6.eq) goto loc_8259CC98;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r7,r11,-11740
	ctx.r7.s64 = r11.s64 + -11740;
loc_8259CBC0:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// std r6,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r6.u64);
	// lbz r10,17(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 17);
	// rldicl r9,r10,56,2
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u64, 56) & 0x3FFFFFFFFFFFFFFF;
	// std r9,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r9.u64);
	// lwz r5,76(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259cbec
	if (!cr6.eq) goto loc_8259CBEC;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x8259cc10
	goto loc_8259CC10;
loc_8259CBEC:
	// lbz r5,63(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 63);
	// rlwinm r4,r5,0,29,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8259cc04
	if (cr6.eq) goto loc_8259CC04;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x8259cc10
	goto loc_8259CC10;
loc_8259CC04:
	// lhz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// not r5,r10
	ctx.r5.u64 = ~ctx.r10.u64;
	// rlwinm r10,r5,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x1;
loc_8259CC10:
	// li r12,-4
	r12.s64 = -4;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// rldicr r12,r12,40,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 40) & 0xFFFFFFFFFFFFFFFF;
	// and r9,r9,r12
	ctx.r9.u64 = ctx.r9.u64 & r12.u64;
	// rldimi r9,r10,40,22
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u64, 40) & 0x30000000000) | (ctx.r9.u64 & 0xFFFFFCFFFFFFFFFF);
	// std r9,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r9.u64);
	// lwz r5,76(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r10,20(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 20);
	// addi r4,r10,3
	ctx.r4.s64 = ctx.r10.s64 + 3;
	// lwz r3,8(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r3
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8259cc5c
	if (cr6.eq) goto loc_8259CC5C;
	// lbz r10,63(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 63);
	// rlwinm r5,r10,0,29,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8259cc60
	if (cr6.eq) goto loc_8259CC60;
loc_8259CC5C:
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
loc_8259CC60:
	// lis r12,-256
	r12.s64 = -16777216;
	// clrldi r5,r8,32
	ctx.r5.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// clrldi r4,r10,59
	ctx.r4.u64 = ctx.r10.u64 & 0x1F;
	// ori r12,r12,8160
	r12.u64 = r12.u64 | 8160;
	// rldimi r4,r5,13,40
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r5.u64, 13) & 0xFFE000) | (ctx.r4.u64 & 0xFFFFFFFFFF001FFF);
	// rldicr r12,r12,16,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 16) & 0xFFFFFFFFFFFFFFFF;
	// rldicr r10,r4,16,47
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u64, 16) & 0xFFFFFFFFFFFF0000;
	// and r3,r9,r12
	ctx.r3.u64 = ctx.r9.u64 & r12.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, ctx.xer);
	// std r9,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r9.u64);
	// blt cr6,0x8259cbc0
	if (cr6.lt) goto loc_8259CBC0;
loc_8259CC98:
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

__attribute__((alias("__imp__sub_8259CCB0"))) PPC_WEAK_FUNC(sub_8259CCB0);
PPC_FUNC_IMPL(__imp__sub_8259CCB0) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r5,1626
	ctx.r5.s64 = 1626;
	// addi r31,r11,-18968
	r31.s64 = r11.s64 + -18968;
	// li r3,6
	ctx.r3.s64 = 6;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// bl 0x822dfb40
	ctx.lr = 0x8259CCD8;
	sub_822DFB40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// stw r4,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r4.u32);
	// bl 0x8259cb70
	ctx.lr = 0x8259CCE8;
	sub_8259CB70(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8259CCFC"))) PPC_WEAK_FUNC(sub_8259CCFC);
PPC_FUNC_IMPL(__imp__sub_8259CCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259CD00"))) PPC_WEAK_FUNC(sub_8259CD00);
PPC_FUNC_IMPL(__imp__sub_8259CD00) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwinm r30,r11,31,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259cd68
	if (cr6.eq) goto loc_8259CD68;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82415cb0
	ctx.lr = 0x8259CD64;
	sub_82415CB0(ctx, base);
	// b 0x8259cdd8
	goto loc_8259CDD8;
loc_8259CD68:
	// rlwinm r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x8259cdac
	if (cr6.eq) goto loc_8259CDAC;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bl 0x82415d20
	ctx.lr = 0x8259CDA8;
	sub_82415D20(ctx, base);
	// b 0x8259cdd8
	goto loc_8259CDD8;
loc_8259CDAC:
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// addi r7,r1,240
	ctx.r7.s64 = ctx.r1.s64 + 240;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82415c40
	ctx.lr = 0x8259CDD8;
	sub_82415C40(ctx, base);
loc_8259CDD8:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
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

__attribute__((alias("__imp__sub_8259CDF0"))) PPC_WEAK_FUNC(sub_8259CDF0);
PPC_FUNC_IMPL(__imp__sub_8259CDF0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8259CDF8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// lwz r25,4(r30)
	r25.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r11,16(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 16);
	// lhz r10,18(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 18);
	// lhz r23,20(r30)
	r23.u64 = PPC_LOAD_U16(r30.u32 + 20);
	// bne cr6,0x8259ce44
	if (!cr6.eq) goto loc_8259CE44;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82415ec0
	ctx.lr = 0x8259CE34;
	sub_82415EC0(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
loc_8259CE44:
	// clrlwi r29,r10,16
	r29.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r28,r11,16
	r28.u64 = r11.u32 & 0xFFFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824168e8
	ctx.lr = 0x8259CE58;
	sub_824168E8(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(r31.u32, r27.u32, ctx.xer);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bgt cr6,0x8259ce78
	if (cr6.gt) goto loc_8259CE78;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82415ec0
	ctx.lr = 0x8259CE74;
	sub_82415EC0(ctx, base);
	// b 0x8259ced4
	goto loc_8259CED4;
loc_8259CE78:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// clrlwi r26,r24,26
	r26.u64 = r24.u32 & 0x3F;
	// bl 0x82415ec0
	ctx.lr = 0x8259CE84;
	sub_82415EC0(ctx, base);
	// clrlwi r25,r23,16
	r25.u64 = r23.u32 & 0xFFFF;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82416af0
	ctx.lr = 0x8259CEAC;
	sub_82416AF0(ctx, base);
	// subf r24,r3,r24
	r24.s64 = r24.s64 - ctx.r3.s64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82416af0
	ctx.lr = 0x8259CED0;
	sub_82416AF0(ctx, base);
	// add r3,r3,r24
	ctx.r3.u64 = ctx.r3.u64 + r24.u64;
loc_8259CED4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8259cee4
	if (cr6.eq) goto loc_8259CEE4;
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
loc_8259CEE4:
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8259CEF4"))) PPC_WEAK_FUNC(sub_8259CEF4);
PPC_FUNC_IMPL(__imp__sub_8259CEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259CEF8"))) PPC_WEAK_FUNC(sub_8259CEF8);
PPC_FUNC_IMPL(__imp__sub_8259CEF8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8259CF00;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// bl 0x8259cdf0
	ctx.lr = 0x8259CF18;
	sub_8259CDF0(ctx, base);
	// lhz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// li r27,1
	ctx.r27.s64 = 1;
	// ble cr6,0x8259cf38
	if (!ctx.cr6.gt) goto loc_8259CF38;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
loc_8259CF38:
	// lhz r11,18(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 18);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// srw r28,r11,r10
	ctx.r28.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// cmpwi cr6,r28,1
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1, ctx.xer);
	// bgt cr6,0x8259cf50
	if (ctx.cr6.gt) goto loc_8259CF50;
	// li r28,1
	ctx.r28.s64 = 1;
loc_8259CF50:
	// clrlwi r31,r31,26
	ctx.r31.u64 = ctx.r31.u32 & 0x3F;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b18
	ctx.lr = 0x8259CF64;
	sub_82416B18(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r9,r27,-1
	ctx.r9.s64 = ctx.r27.s64 + -1;
	// addi r7,r10,14000
	ctx.r7.s64 = ctx.r10.s64 + 14000;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r6,r28,-1
	ctx.r6.s64 = ctx.r28.s64 + -1;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r27,r9,1
	ctx.r27.s64 = ctx.r9.s64 + 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lbzx r9,r31,r7
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r7.u32);
	// divwu r8,r6,r10
	ctx.r8.u32 = PPCDivide(ctx.r6.u32, ctx.r10.u32);
	// addi r26,r8,1
	ctx.r26.s64 = ctx.r8.s64 + 1;
	// mullw r8,r9,r11
	ctx.r8.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// mullw r7,r8,r10
	ctx.r7.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// rlwinm r28,r7,29,3,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FFFFFFF;
	// bl 0x824165e8
	ctx.lr = 0x8259CFAC;
	sub_824165E8(ctx, base);
	// lwz r6,164(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r5,r6,0,30,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8259cff8
	if (ctx.cr6.eq) goto loc_8259CFF8;
	// mullw r10,r27,r28
	ctx.r10.s64 = int64_t(ctx.r27.s32) * int64_t(ctx.r28.s32);
	// lhz r4,18(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 18);
	// lhz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x824181d8
	ctx.lr = 0x8259CFF0;
	sub_824181D8(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_8259CFF8:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mullw r8,r27,r28
	ctx.r8.s64 = int64_t(ctx.r27.s32) * int64_t(ctx.r28.s32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x824181d0
	ctx.lr = 0x8259D018;
	sub_824181D0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259D020"))) PPC_WEAK_FUNC(sub_8259D020);
PPC_FUNC_IMPL(__imp__sub_8259D020) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8259D028;
	__savegprlr_23(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// lhz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 16);
	// srw r27,r10,r11
	ctx.r27.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// bgt cr6,0x8259d054
	if (ctx.cr6.gt) goto loc_8259D054;
	// li r27,1
	ctx.r27.s64 = 1;
loc_8259D054:
	// lhz r10,18(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 18);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// srw r25,r10,r9
	ctx.r25.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// cmpwi cr6,r25,1
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 1, ctx.xer);
	// bgt cr6,0x8259d06c
	if (ctx.cr6.gt) goto loc_8259D06C;
	// li r25,1
	ctx.r25.s64 = 1;
loc_8259D06C:
	// lhz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// li r24,1
	ctx.r24.s64 = 1;
	// srw r11,r10,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x8259d088
	if (!ctx.cr6.gt) goto loc_8259D088;
	// mr r24,r11
	ctx.r24.u64 = ctx.r11.u64;
loc_8259D088:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259cdf0
	ctx.lr = 0x8259D09C;
	sub_8259CDF0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// clrlwi r29,r30,26
	ctx.r29.u64 = ctx.r30.u32 & 0x3F;
	// addi r10,r11,14000
	ctx.r10.s64 = ctx.r11.s64 + 14000;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbzx r9,r29,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r10.u32);
	// rlwinm r30,r9,29,3,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// bl 0x824165e8
	ctx.lr = 0x8259D0C4;
	sub_824165E8(ctx, base);
	// lwz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// rlwinm r7,r8,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8259d11c
	if (ctx.cr6.eq) goto loc_8259D11C;
	// mullw r11,r30,r25
	ctx.r11.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r25.s32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// lhz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// lhz r4,18(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 18);
	// lhz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 16);
	// mullw r9,r11,r27
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r27.s32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mullw r8,r30,r27
	ctx.r8.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r27.s32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// bl 0x824174d0
	ctx.lr = 0x8259D114;
	sub_824174D0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_8259D11C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mullw r10,r30,r25
	ctx.r10.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r25.s32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mullw r10,r10,r27
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r27.s32);
	// mullw r9,r30,r27
	ctx.r9.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r27.s32);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82417498
	ctx.lr = 0x8259D150;
	sub_82417498(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259D158"))) PPC_WEAK_FUNC(sub_8259D158);
PPC_FUNC_IMPL(__imp__sub_8259D158) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// cmpwi cr6,r10,4
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// bne cr6,0x8259d174
	if (!ctx.cr6.eq) goto loc_8259D174;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// b 0x8259d020
	sub_8259D020(ctx, base);
	return;
loc_8259D174:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// b 0x8259cef8
	sub_8259CEF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259D17C"))) PPC_WEAK_FUNC(sub_8259D17C);
PPC_FUNC_IMPL(__imp__sub_8259D17C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259D180"))) PPC_WEAK_FUNC(sub_8259D180);
PPC_FUNC_IMPL(__imp__sub_8259D180) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8259D188;
	__savegprlr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// sth r27,16(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16, ctx.r27.u16);
	// rlwinm r8,r29,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x4;
	// sth r26,18(r31)
	PPC_STORE_U16(ctx.r31.u32 + 18, ctx.r26.u16);
	// rlwinm r28,r29,31,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x1;
	// sth r25,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r25.u16);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,32
	ctx.r4.s64 = 32;
	// li r3,52
	ctx.r3.s64 = 52;
	// beq cr6,0x8259d218
	if (ctx.cr6.eq) goto loc_8259D218;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822e9a98
	ctx.lr = 0x8259D1DC;
	sub_822E9A98(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r31,28
	ctx.r8.s64 = ctx.r31.s64 + 28;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82415cb0
	ctx.lr = 0x8259D214;
	sub_82415CB0(ctx, base);
	// b 0x8259d2d0
	goto loc_8259D2D0;
loc_8259D218:
	// rlwinm r11,r29,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259d27c
	if (ctx.cr6.eq) goto loc_8259D27C;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822e9a98
	ctx.lr = 0x8259D230;
	sub_822E9A98(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r7,r31,28
	ctx.r7.s64 = ctx.r31.s64 + 28;
	// lhz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 20);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r6,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r6.u32);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// li r24,-1
	ctx.r24.s64 = -1;
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r4,18(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 18);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lhz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82415d20
	ctx.lr = 0x8259D278;
	sub_82415D20(ctx, base);
	// b 0x8259d2d0
	goto loc_8259D2D0;
loc_8259D27C:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822e9a98
	ctx.lr = 0x8259D288;
	sub_822E9A98(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r6,r31,28
	ctx.r6.s64 = ctx.r31.s64 + 28;
	// lhz r4,18(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 18);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r5,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r5.u32);
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r5,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r5.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 16);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82415c40
	ctx.lr = 0x8259D2CC;
	sub_82415C40(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_8259D2D0:
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x8257bf98
	ctx.lr = 0x8259D2D8;
	sub_8257BF98(ctx, base);
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259cd00
	ctx.lr = 0x8259D2F4;
	sub_8259CD00(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259D300"))) PPC_WEAK_FUNC(sub_8259D300);
PPC_FUNC_IMPL(__imp__sub_8259D300) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8259D308;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x8259d180
	ctx.lr = 0x8259D32C;
	sub_8259D180(ctx, base);
	// rlwinm r10,r27,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 31) & 0x1;
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stb r27,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r27.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// sth r30,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r30.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r29,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r29.u16);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// sth r28,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r28.u16);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bl 0x8257bfc8
	ctx.lr = 0x8259D368;
	sub_8257BFC8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259D370"))) PPC_WEAK_FUNC(sub_8259D370);
PPC_FUNC_IMPL(__imp__sub_8259D370) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x8259d388
	if (cr6.lt) goto loc_8259D388;
	// li r11,0
	r11.s64 = 0;
loc_8259D388:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259D390"))) PPC_WEAK_FUNC(sub_8259D390);
PPC_FUNC_IMPL(__imp__sub_8259D390) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r30,r31,24
	r30.s64 = r31.s64 + 24;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// addis r9,r11,11
	ctx.r9.s64 = r11.s64 + 720896;
	// lfs f0,11552(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11552);
	f0.f64 = double(temp.f32);
	// addi r9,r9,-10196
	ctx.r9.s64 = ctx.r9.s64 + -10196;
	// lfs f13,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f10,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fneg f9,f10
	ctx.f9.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fmr f7,f9
	ctx.f7.f64 = ctx.f9.f64;
	// stfs f9,4(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f11,f12
	ctx.f11.f64 = ctx.f12.f64;
	// lfs f8,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fneg f4,f8
	ctx.f4.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// stfs f4,8(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// fmuls f6,f7,f7
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmadds f5,f11,f11,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x8259d41c
	if (!cr6.lt) goto loc_8259D41C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// b 0x8259d434
	goto loc_8259D434;
loc_8259D41C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f13,32(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
loc_8259D434:
	// stfs f0,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmsubs f9,f11,f10,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 - ctx.f12.f64));
	// stfs f9,12(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f5,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// fmsubs f3,f4,f5,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f5.f64 - ctx.f6.f64));
	// stfs f3,16(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// lfs f2,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmsubs f11,f2,f1,f12
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 - ctx.f12.f64));
	// stfs f11,20(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8259D494;
	sub_822DB948(ctx, base);
	// lfs f10,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f7,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmsubs f5,f7,f6,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f6.f64 - ctx.f8.f64));
	// stfs f5,0(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fmsubs f13,f4,f3,f0
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f3.f64 - f0.f64));
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f12,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// fmsubs f7,f12,f11,f8
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 - ctx.f8.f64));
	// stfs f7,8(r30)
	temp.f32 = float(ctx.f7.f64);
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

__attribute__((alias("__imp__sub_8259D500"))) PPC_WEAK_FUNC(sub_8259D500);
PPC_FUNC_IMPL(__imp__sub_8259D500) {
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
	ctx.lr = 0x8259D508;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x8259d390
	ctx.lr = 0x8259D520;
	sub_8259D390(ctx, base);
	// lfs f0,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	f0.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f13,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// fneg f8,f0
	ctx.f8.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f12,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// fneg f7,f13
	ctx.f7.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f6,f12
	ctx.f6.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f7,128(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f6,132(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
loc_8259D548:
	// clrlwi r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8259d55c
	if (cr6.eq) goto loc_8259D55C;
	// lfs f11,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// b 0x8259d560
	goto loc_8259D560;
loc_8259D55C:
	// lfs f11,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
loc_8259D560:
	// rlwinm r11,r9,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8259d574
	if (cr6.eq) goto loc_8259D574;
	// lfs f12,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x8259d578
	goto loc_8259D578;
loc_8259D574:
	// lfs f12,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
loc_8259D578:
	// rlwinm r11,r9,0,29,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8259d58c
	if (cr6.eq) goto loc_8259D58C;
	// lfs f13,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8259d590
	goto loc_8259D590;
loc_8259D58C:
	// lfs f13,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
loc_8259D590:
	// addi r10,r1,116
	ctx.r10.s64 = ctx.r1.s64 + 116;
	// li r11,0
	r11.s64 = 0;
loc_8259D598:
	// lfs f0,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f5,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f9,f13,f10
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fmadds f0,f12,f5,f4
	f0.f64 = double(float(ctx.f12.f64 * ctx.f5.f64 + ctx.f4.f64));
	// beq cr6,0x8259d5c8
	if (cr6.eq) goto loc_8259D5C8;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfsx f10,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x8259d5d0
	if (!cr6.gt) goto loc_8259D5D0;
loc_8259D5C8:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stfsx f0,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
loc_8259D5D0:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8259d5e8
	if (cr6.eq) goto loc_8259D5E8;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lfsx f10,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// bge cr6,0x8259d5f0
	if (!cr6.lt) goto loc_8259D5F0;
loc_8259D5E8:
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// stfsx f0,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
loc_8259D5F0:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, ctx.xer);
	// bne cr6,0x8259d598
	if (!cr6.eq) goto loc_8259D598;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, ctx.xer);
	// bne cr6,0x8259d548
	if (!cr6.eq) goto loc_8259D548;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// lis r6,21845
	ctx.r6.s64 = 1431633920;
	// lfs f3,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f3.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f11,-9108(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9108);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r1,116
	ctx.r10.s64 = ctx.r1.s64 + 116;
	// lfs f9,-796(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -796);
	ctx.f9.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f10,-9096(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -9096);
	ctx.f10.f64 = double(temp.f32);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// ori r6,r6,21846
	ctx.r6.u64 = ctx.r6.u64 | 21846;
loc_8259D644:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r7,2
	ctx.r3.s64 = ctx.r7.s64 + 2;
	// mulhw r11,r3,r6
	r11.s64 = (int64_t(ctx.r3.s32) * int64_t(ctx.r6.s32)) >> 32;
	// lfsx f13,r9,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f13,f12
	f0.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fdivs f5,f10,f0
	ctx.f5.f64 = double(float(ctx.f10.f64 / f0.f64));
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// subf r11,r11,r3
	r11.s64 = ctx.r3.s64 - r11.s64;
	// fmuls f0,f5,f9
	f0.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x8259d6d8
	if (cr6.eq) goto loc_8259D6D8;
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f5,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f1,f5,f0
	ctx.f1.f64 = double(float(ctx.f5.f64 * f0.f64));
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
	// addi r4,r11,8
	ctx.r4.s64 = r11.s64 + 8;
	// lfs f12,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// lfs f4,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f2,f12,f0
	ctx.f2.f64 = double(float(ctx.f12.f64 * f0.f64));
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f12,f4,f0
	ctx.f12.f64 = double(float(ctx.f4.f64 * f0.f64));
	// rlwinm r4,r4,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f2,r11,r31
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r11.u32 + r31.u32, temp.u32);
	// fmuls f5,f13,f0
	ctx.f5.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfsx f1,r8,r31
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r8.u32 + r31.u32, temp.u32);
	// stfsx f12,r4,r31
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + r31.u32, temp.u32);
	// fmuls f4,f5,f11
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// stfsx f4,r3,r31
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + r31.u32, temp.u32);
	// b 0x8259d734
	goto loc_8259D734;
loc_8259D6D8:
	// fadds f0,f12,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lwz r11,23488(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 23488);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f5,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fmr f2,f12
	ctx.f2.f64 = ctx.f12.f64;
	// lfs f13,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fmr f1,f5
	ctx.f1.f64 = ctx.f5.f64;
	// stfs f5,40(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f12,24(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// fmuls f4,f0,f11
	ctx.f4.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f4,56(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f5,f3,f12
	ctx.f5.f64 = double(float(ctx.f3.f64 / ctx.f12.f64));
	// fmr f0,f4
	f0.f64 = ctx.f4.f64;
	// fmuls f4,f5,f13
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// stfs f4,8(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// fmuls f2,f5,f2
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// stfs f2,24(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// fmuls f1,f5,f1
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// stfs f1,40(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// fmuls f0,f5,f0
	f0.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f0,56(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
loc_8259D734:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpwi cr6,r9,12
	cr6.compare<int32_t>(ctx.r9.s32, 12, ctx.xer);
	// bne cr6,0x8259d644
	if (!cr6.eq) goto loc_8259D644;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stfs f3,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// lfs f13,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f12,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// fneg f10,f13
	ctx.f10.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f11,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// fneg f9,f12
	ctx.f9.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lfs f2,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f2.f64 = double(temp.f32);
	// fneg f4,f11
	ctx.f4.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// addi r3,r31,64
	ctx.r3.s64 = r31.s64 + 64;
	// stfs f0,12(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f0,28(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// stfs f13,464(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 464, temp.u32);
	// stfs f12,468(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 468, temp.u32);
	// stfs f11,472(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 472, temp.u32);
	// stfs f8,476(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 476, temp.u32);
	// stfs f7,480(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 480, temp.u32);
	// stfs f6,484(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 484, temp.u32);
	// lfs f1,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lfs f5,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f5.f64 = double(temp.f32);
	// stfs f2,492(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 492, temp.u32);
	// stfs f1,496(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 496, temp.u32);
	// stfs f5,488(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 488, temp.u32);
	// stfs f10,448(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 448, temp.u32);
	// stfs f9,452(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 452, temp.u32);
	// stfs f4,456(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 456, temp.u32);
	// stfs f0,460(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 460, temp.u32);
	// lfs f2,-800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -800);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x822dd738
	ctx.lr = 0x8259D7CC;
	sub_822DD738(ctx, base);
	// lfs f0,104(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 104);
	f0.f64 = double(temp.f32);
	// lfs f13,120(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f12,104(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f13,500(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 500, temp.u32);
	// bl 0x82560bd8
	ctx.lr = 0x8259D7E8;
	sub_82560BD8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8259D7F0"))) PPC_WEAK_FUNC(sub_8259D7F0);
PPC_FUNC_IMPL(__imp__sub_8259D7F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8259D7F8;
	__savegprlr_24(ctx, base);
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r30,r11,24544
	ctx.r30.s64 = ctx.r11.s64 + 24544;
	// rlwinm r10,r29,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0xFFFFFF80;
	// addis r11,r30,22
	ctx.r11.s64 = ctx.r30.s64 + 1441792;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// addi r11,r11,9924
	ctx.r11.s64 = ctx.r11.s64 + 9924;
	// li r6,1
	ctx.r6.s64 = 1;
	// add r25,r10,r11
	ctx.r25.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x825941a0
	ctx.lr = 0x8259D83C;
	sub_825941A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8259d864
	if (!ctx.cr6.eq) goto loc_8259D864;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8259da3c
	if (ctx.cr6.eq) goto loc_8259DA3C;
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// bl 0x82177e70
	ctx.lr = 0x8259D858;
	sub_82177E70(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_8259D864:
	// lwsync 
	PPC_LWSYNC();
	// lwz r11,3936(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 3936);
	// mulli r10,r11,164
	ctx.r10.s64 = ctx.r11.s64 * 164;
	// add r31,r10,r26
	ctx.r31.u64 = ctx.r10.u64 + ctx.r26.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,3936(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3936, ctx.r11.u32);
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// bl 0x82570bd8
	ctx.lr = 0x8259D884;
	sub_82570BD8(ctx, base);
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// addi r28,r25,64
	ctx.r28.s64 = ctx.r25.s64 + 64;
	// addi r27,r25,52
	ctx.r27.s64 = ctx.r25.s64 + 52;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8259d500
	ctx.lr = 0x8259D8A0;
	sub_8259D500(ctx, base);
	// stfs f31,92(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// bl 0x825a8c70
	ctx.lr = 0x8259D8B8;
	sub_825A8C70(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f13,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// lfs f10,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// li r10,2
	ctx.r10.s64 = 2;
	// lfs f8,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f9,20(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f7,36(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// fmuls f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfs f0,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f6,52(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
loc_8259D908:
	// lfs f12,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f10,-32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -16);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f0.f64));
	// stfs f8,-32(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + -32, temp.u32);
	// stfs f6,-16(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + -16, temp.u32);
	// stfs f5,0(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmuls f4,f11,f0
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f4,16(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x8259d908
	if (!ctx.cr0.eq) goto loc_8259D908;
	// lfs f0,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lfs f13,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// ori r9,r11,9864
	ctx.r9.u64 = ctx.r11.u64 | 9864;
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// ori r29,r10,9716
	ctx.r29.u64 = ctx.r10.u64 | 9716;
	// lfs f12,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stfs f12,72(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lfs f11,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// ori r6,r8,9864
	ctx.r6.u64 = ctx.r8.u64 | 9864;
	// stfs f11,76(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// lfs f10,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// ori r4,r5,9568
	ctx.r4.u64 = ctx.r5.u64 | 9568;
	// stfs f10,80(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lfs f9,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,84(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// lwzx r27,r30,r29
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r29.u32);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0xFFFFFFF8;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r28,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r28.u32);
	// lwz r11,24440(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24440);
	// lwz r3,3936(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 3936);
	// lwzx r9,r30,r6
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r6.u32);
	// lwzx r10,r30,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r4.u32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// add r26,r10,r9
	ctx.r26.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bgt cr6,0x8259da18
	if (ctx.cr6.gt) goto loc_8259DA18;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r10,r11,-11712
	ctx.r10.s64 = ctx.r11.s64 + -11712;
	// stw r24,7940(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7940, ctx.r24.u32);
	// bl 0x825678a0
	ctx.lr = 0x8259D9E8;
	sub_825678A0(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825616c8
	ctx.lr = 0x8259D9FC;
	sub_825616C8(ctx, base);
	// subf r9,r28,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r28.s64;
	// lwzx r11,r30,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r29.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// srawi r4,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r4
	ctx.r8.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stwx r8,r30,r29
	PPC_STORE_U32(ctx.r30.u32 + ctx.r29.u32, ctx.r8.u32);
	// bl 0x8258f058
	ctx.lr = 0x8259DA18;
	sub_8258F058(ctx, base);
loc_8259DA18:
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// lwzx r10,r30,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r29.u32);
	// ori r9,r11,9864
	ctx.r9.u64 = ctx.r11.u64 | 9864;
	// subf r8,r27,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r27.s64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r8,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r7,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r7.u32);
loc_8259DA3C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259DA48"))) PPC_WEAK_FUNC(sub_8259DA48);
PPC_FUNC_IMPL(__imp__sub_8259DA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8259DA50;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa4
	ctx.lr = 0x8259DA58;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r11,r27
	r11.u64 = r27.u64;
	// li r10,24
	ctx.r10.s64 = 24;
	// lfs f27,-10852(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -10852);
	f27.f64 = double(temp.f32);
	// li r9,-1
	ctx.r9.s64 = -1;
loc_8259DA78:
	// stfs f27,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bne 0x8259da78
	if (!cr0.eq) goto loc_8259DA78;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r11,r11,24544
	r11.s64 = r11.s64 + 24544;
	// ori r9,r10,9920
	ctx.r9.u64 = ctx.r10.u64 | 9920;
	// mr r31,r27
	r31.u64 = r27.u64;
	// li r28,0
	r28.s64 = 0;
	// lwzx r26,r11,r9
	r26.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8259dbd0
	if (cr6.eq) goto loc_8259DBD0;
	// addis r11,r11,22
	r11.s64 = r11.s64 + 1441792;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r29,r11,10036
	r29.s64 = r11.s64 + 10036;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lfs f29,-8480(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8480);
	f29.f64 = double(temp.f32);
	// lfs f28,-9052(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9052);
	f28.f64 = double(temp.f32);
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lfs f30,-9096(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9096);
	f30.f64 = double(temp.f32);
loc_8259DAD8:
	// lhz r11,0(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 0);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259dbc0
	if (!cr6.eq) goto loc_8259DBC0;
	// rlwinm r30,r11,0,20,22
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xE00;
	// cmpwi cr6,r30,512
	cr6.compare<int32_t>(r30.s32, 512, ctx.xer);
	// beq cr6,0x8259dbc0
	if (cr6.eq) goto loc_8259DBC0;
	// lwz r11,-64(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -64);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// beq cr6,0x8259dbc0
	if (cr6.eq) goto loc_8259DBC0;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// bl 0x822ed7a0
	ctx.lr = 0x8259DB08;
	sub_822ED7A0(ctx, base);
	// fmuls f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x8259dbc0
	if (cr6.eq) goto loc_8259DBC0;
	// lfs f13,-72(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -72);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,456(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 456);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f10,-80(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,448(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 448);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f7,-76(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -76);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,452(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 452);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fmuls f4,f11,f11
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f3,f8,f8,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f4.f64));
	// fmadds f2,f5,f5,f3
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f5.f64 + ctx.f3.f64));
	// fsqrts f1,f2
	ctx.f1.f64 = double(float(sqrt(ctx.f2.f64)));
	// fdivs f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 / f0.f64));
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x8259dbc0
	if (!cr6.lt) goto loc_8259DBC0;
	// cmpwi cr6,r30,2048
	cr6.compare<int32_t>(r30.s32, 2048, ctx.xer);
	// bne cr6,0x8259db64
	if (!cr6.eq) goto loc_8259DB64;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// b 0x8259db80
	goto loc_8259DB80;
loc_8259DB64:
	// cmpwi cr6,r30,1536
	cr6.compare<int32_t>(r30.s32, 1536, ctx.xer);
	// bne cr6,0x8259db74
	if (!cr6.eq) goto loc_8259DB74;
	// fmuls f0,f0,f29
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * f29.f64));
	// b 0x8259db80
	goto loc_8259DB80;
loc_8259DB74:
	// cmpwi cr6,r30,1024
	cr6.compare<int32_t>(r30.s32, 1024, ctx.xer);
	// bne cr6,0x8259db80
	if (!cr6.eq) goto loc_8259DB80;
	// fmuls f0,f0,f28
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * f28.f64));
loc_8259DB80:
	// lfs f13,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x8259dbc0
	if (cr6.gt) goto loc_8259DBC0;
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
	// mr r31,r27
	r31.u64 = r27.u64;
	// addi r11,r27,8
	r11.s64 = r27.s64 + 8;
	// li r10,23
	ctx.r10.s64 = 23;
loc_8259DBA0:
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x8259dbb4
	if (!cr6.gt) goto loc_8259DBB4;
	// mr r31,r11
	r31.u64 = r11.u64;
loc_8259DBB4:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bne 0x8259dba0
	if (!cr0.eq) goto loc_8259DBA0;
loc_8259DBC0:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,128
	r29.s64 = r29.s64 + 128;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, ctx.xer);
	// blt cr6,0x8259dad8
	if (cr6.lt) goto loc_8259DAD8;
loc_8259DBD0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af0
	ctx.lr = 0x8259DBDC;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8259DBE0"))) PPC_WEAK_FUNC(sub_8259DBE0);
PPC_FUNC_IMPL(__imp__sub_8259DBE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8259DBE8;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8aa8
	ctx.lr = 0x8259DBF0;
	__savefpr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r11,-31681
	ctx.r11.s64 = -2076246016;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r31,3936(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3936, ctx.r31.u32);
	// addi r25,r11,-27664
	ctx.r25.s64 = ctx.r11.s64 + -27664;
	// lwz r11,24164(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24164);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lfs f31,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// lfs f0,0(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fsubs f11,f31,f13
	ctx.f11.f64 = double(float(ctx.f31.f64 - ctx.f13.f64));
	// fdivs f30,f31,f12
	ctx.f30.f64 = double(float(ctx.f31.f64 / ctx.f12.f64));
	// fmuls f28,f11,f0
	ctx.f28.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// bl 0x8246c7f0
	ctx.lr = 0x8259DC44;
	sub_8246C7F0(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// li r8,24
	ctx.r8.s64 = 24;
	// divw. r29,r8,r3
	ctx.r29.s32 = PPCDivide(ctx.r8.s32, ctx.r3.s32);
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// lfs f29,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f29.f64 = double(temp.f32);
	// beq 0x8259dcb4
	if (ctx.cr0.eq) goto loc_8259DCB4;
loc_8259DC58:
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lfs f13,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// blt cr6,0x8259dcfc
	if (ctx.cr6.lt) goto loc_8259DCFC;
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x8259dcc0
	if (ctx.cr6.gt) goto loc_8259DCC0;
	// fcmpu cr6,f0,f28
	ctx.cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x8259dc90
	if (!ctx.cr6.gt) goto loc_8259DC90;
	// fcmpu cr6,f0,f29
	ctx.cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// beq cr6,0x8259dc90
	if (ctx.cr6.eq) goto loc_8259DC90;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fmuls f1,f0,f30
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// b 0x8259dc94
	goto loc_8259DC94;
loc_8259DC90:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_8259DC94:
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8259d7f0
	ctx.lr = 0x8259DCA4;
	sub_8259D7F0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r31,r29
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// bne cr6,0x8259dc58
	if (!ctx.cr6.eq) goto loc_8259DC58;
loc_8259DCB4:
	// lfs f13,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// li r24,-1
	ctx.r24.s64 = -1;
	// b 0x8259dcfc
	goto loc_8259DCFC;
loc_8259DCC0:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,24020(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24020);
	// lwz r10,23984(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23984);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpw cr6,r31,r9
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x8259dcec
	if (!ctx.cr6.gt) goto loc_8259DCEC;
	// li r24,-1
	ctx.r24.s64 = -1;
	// b 0x8259dcfc
	goto loc_8259DCFC;
loc_8259DCEC:
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8259dcfc
	if (!ctx.cr6.lt) goto loc_8259DCFC;
	// li r24,1
	ctx.r24.s64 = 1;
loc_8259DCFC:
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// lwz r10,24544(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24544);
	// beq cr6,0x8259dd3c
	if (ctx.cr6.eq) goto loc_8259DD3C;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// lfs f0,-8816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f10,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f29
	ctx.cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// bge cr6,0x8259dd40
	if (!ctx.cr6.lt) goto loc_8259DD40;
loc_8259DD3C:
	// fmr f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f29.f64;
loc_8259DD40:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// stw r10,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r10.u32);
	// ble cr6,0x8259dd60
	if (!ctx.cr6.gt) goto loc_8259DD60;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24360(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24360);
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f13,f12,f0,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64));
	// b 0x8259dd74
	goto loc_8259DD74;
loc_8259DD60:
	// bge cr6,0x8259dd78
	if (!ctx.cr6.lt) goto loc_8259DD78;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23496);
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fnmsubs f13,f12,f0,f13
	ctx.f13.f64 = double(float(-(ctx.f12.f64 * ctx.f0.f64 - ctx.f13.f64)));
loc_8259DD74:
	// stfs f13,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r25.u32 + 0, temp.u32);
loc_8259DD78:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6900(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6900);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8259dd8c
	if (!ctx.cr6.lt) goto loc_8259DD8C;
	// stfs f0,0(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 0, temp.u32);
loc_8259DD8C:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r10,3936(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 3936);
	// lwz r11,23544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23544);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8259ddb8
	if (ctx.cr6.lt) goto loc_8259DDB8;
	// stw r10,3936(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3936, ctx.r10.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8af4
	ctx.lr = 0x8259DDB4;
	__restfpr_28(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_8259DDB8:
	// stw r11,3936(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3936, ctx.r11.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8af4
	ctx.lr = 0x8259DDC8;
	__restfpr_28(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259DDCC"))) PPC_WEAK_FUNC(sub_8259DDCC);
PPC_FUNC_IMPL(__imp__sub_8259DDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259DDD0"))) PPC_WEAK_FUNC(sub_8259DDD0);
PPC_FUNC_IMPL(__imp__sub_8259DDD0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31681
	r11.s64 = -2076246016;
	// lwz r11,-27652(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -27652);
	// lbzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259ddec
	if (!cr6.eq) goto loc_8259DDEC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8259DDEC:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mulli r10,r3,72
	ctx.r10.s64 = ctx.r3.s64 * 72;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r11,68(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// lwz r7,40(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// lwz r6,76(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// lwz r5,8(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,108(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 108);
	// cntlzw r3,r4
	ctx.r3.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// rlwinm r11,r3,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259DE24"))) PPC_WEAK_FUNC(sub_8259DE24);
PPC_FUNC_IMPL(__imp__sub_8259DE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259DE28"))) PPC_WEAK_FUNC(sub_8259DE28);
PPC_FUNC_IMPL(__imp__sub_8259DE28) {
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x8259DE30;
	// stfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r28,r11,24544
	r28.s64 = r11.s64 + 24544;
	// ori r9,r10,9920
	ctx.r9.u64 = ctx.r10.u64 | 9920;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// li r23,0
	r23.s64 = 0;
	// lwzx r20,r28,r9
	r20.u64 = PPC_LOAD_U32(r28.u32 + ctx.r9.u32);
	// lwz r21,3936(r22)
	r21.u64 = PPC_LOAD_U32(r22.u32 + 3936);
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, ctx.xer);
	// beq cr6,0x8259df88
	if (cr6.eq) goto loc_8259DF88;
	// addis r11,r28,22
	r11.s64 = r28.s64 + 1441792;
	// addi r24,r11,9976
	r24.s64 = r11.s64 + 9976;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
loc_8259DE70:
	// addis r11,r28,23
	r11.s64 = r28.s64 + 1507328;
	// addi r11,r11,9924
	r11.s64 = r11.s64 + 9924;
	// lbzx r10,r23,r11
	ctx.r10.u64 = PPC_LOAD_U8(r23.u32 + r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8259df78
	if (!cr6.eq) goto loc_8259DF78;
	// lhz r11,60(r24)
	r11.u64 = PPC_LOAD_U16(r24.u32 + 60);
	// addi r25,r24,-52
	r25.s64 = r24.s64 + -52;
	// rlwinm r10,r11,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259df78
	if (cr6.eq) goto loc_8259DF78;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// beq cr6,0x8259df78
	if (cr6.eq) goto loc_8259DF78;
	// addis r11,r28,1
	r11.s64 = r28.s64 + 65536;
	// li r29,0
	r29.s64 = 0;
	// addi r26,r22,96
	r26.s64 = r22.s64 + 96;
	// mr r27,r21
	r27.u64 = r21.u64;
	// addi r31,r11,-22156
	r31.s64 = r11.s64 + -22156;
loc_8259DEB4:
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, ctx.xer);
	// beq cr6,0x8259df64
	if (cr6.eq) goto loc_8259DF64;
	// addi r6,r31,2052
	ctx.r6.s64 = r31.s64 + 2052;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r6,-2140
	r11.s64 = ctx.r6.s64 + -2140;
loc_8259DECC:
	// lbz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// lfs f0,-12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lbz r8,5(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// lfs f12,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// lbz r7,6(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// lfs f11,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f10,r9,r24
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + r24.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f10,f0,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f13.f64));
	// lfsx f8,r8,r24
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + r24.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r7,r24
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + r24.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f11,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f31
	cr6.compare(ctx.f5.f64, f31.f64);
	// ble cr6,0x8259df94
	if (!cr6.gt) goto loc_8259DF94;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, ctx.xer);
	// bne cr6,0x8259decc
	if (!cr6.eq) goto loc_8259DECC;
	// li r11,0
	r11.s64 = 0;
loc_8259DF1C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259df64
	if (!cr6.eq) goto loc_8259DF64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addis r11,r28,1
	r11.s64 = r28.s64 + 65536;
	// li r4,24
	ctx.r4.s64 = 24;
	// add r9,r29,r10
	ctx.r9.u64 = r29.u64 + ctx.r10.u64;
	// addi r10,r11,-22152
	ctx.r10.s64 = r11.s64 + -22152;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825616c8
	ctx.lr = 0x8259DF50;
	sub_825616C8(ctx, base);
	// subf r8,r30,r3
	ctx.r8.s64 = ctx.r3.s64 - r30.s64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// srawi r11,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	r11.s64 = ctx.r8.s32 >> 3;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// stw r7,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r7.u32);
loc_8259DF64:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r26,r26,164
	r26.s64 = r26.s64 + 164;
	// addi r29,r29,269
	r29.s64 = r29.s64 + 269;
	// addi r31,r31,2152
	r31.s64 = r31.s64 + 2152;
	// bne 0x8259deb4
	if (!cr0.eq) goto loc_8259DEB4;
loc_8259DF78:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r24,r24,128
	r24.s64 = r24.s64 + 128;
	// cmplw cr6,r23,r20
	cr6.compare<uint32_t>(r23.u32, r20.u32, ctx.xer);
	// blt cr6,0x8259de70
	if (cr6.lt) goto loc_8259DE70;
loc_8259DF88:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x825a8a28
	return;
loc_8259DF94:
	// li r11,1
	r11.s64 = 1;
	// b 0x8259df1c
	goto loc_8259DF1C;
}

__attribute__((alias("__imp__sub_8259DF9C"))) PPC_WEAK_FUNC(sub_8259DF9C);
PPC_FUNC_IMPL(__imp__sub_8259DF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259DFA0"))) PPC_WEAK_FUNC(sub_8259DFA0);
PPC_FUNC_IMPL(__imp__sub_8259DFA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-31681
	ctx.r10.s64 = -2076246016;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r10,-27664
	ctx.r8.s64 = ctx.r10.s64 + -27664;
	// li r11,-1
	r11.s64 = -1;
	// lfs f0,-8752(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8752);
	f0.f64 = double(temp.f32);
	// stfs f0,-27664(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -27664, temp.u32);
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259DFC0"))) PPC_WEAK_FUNC(sub_8259DFC0);
PPC_FUNC_IMPL(__imp__sub_8259DFC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8259DFC8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// std r6,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r6.u64);
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(r27.s32, r31.s32, ctx.xer);
	// addze r30,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r30.s64 = temp.s64;
	// bge cr6,0x8259e05c
	if (!cr6.lt) goto loc_8259E05C;
loc_8259DFF4:
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
	// add r29,r11,r28
	r29.u64 = r11.u64 + r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E00C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259e048
	if (cr6.eq) goto loc_8259E048;
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r9,r30,-1
	ctx.r9.s64 = r30.s64 + -1;
	// add r8,r11,r28
	ctx.r8.u64 = r11.u64 + r28.u64;
	// mr r31,r30
	r31.u64 = r30.u64;
	// srawi r7,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 1;
	// stwx r10,r11,r28
	PPC_STORE_U32(r11.u32 + r28.u32, ctx.r10.u32);
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(r27.s32, r31.s32, ctx.xer);
	// lwz r6,4(r29)
	ctx.r6.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// addze r30,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	r30.s64 = temp.s64;
	// stw r6,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r6.u32);
	// blt cr6,0x8259dff4
	if (cr6.lt) goto loc_8259DFF4;
loc_8259E048:
	// ld r11,184(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r11,r10,r28
	PPC_STORE_U64(ctx.r10.u32 + r28.u32, r11.u64);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8259E05C:
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r6,r11,r28
	PPC_STORE_U64(r11.u32 + r28.u32, ctx.r6.u64);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8259E06C"))) PPC_WEAK_FUNC(sub_8259E06C);
PPC_FUNC_IMPL(__imp__sub_8259E06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259E070"))) PPC_WEAK_FUNC(sub_8259E070);
PPC_FUNC_IMPL(__imp__sub_8259E070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// subf r11,r3,r4
	r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// subf r10,r3,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r3.s64;
	// srawi. r7,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r7.s64 = r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// srawi r9,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 3;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// beq 0x8259e0ac
	if (cr0.eq) goto loc_8259E0AC;
loc_8259E094:
	// divw r10,r6,r11
	ctx.r10.s32 = PPCDivide(ctx.r6.s32, r11.s32);
	// mullw r8,r10,r11
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// subf. r10,r8,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// bne 0x8259e094
	if (!cr0.eq) goto loc_8259E094;
loc_8259E0AC:
	// cmpw cr6,r6,r9
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8259e138
	if (!cr6.lt) goto loc_8259E138;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x8259e138
	if (!cr6.gt) goto loc_8259E138;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r4,r7,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
loc_8259E0C8:
	// add r11,r8,r4
	r11.u64 = ctx.r8.u64 + ctx.r4.u64;
	// ld r31,0(r8)
	r31.u64 = PPC_LOAD_U64(ctx.r8.u32 + 0);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, ctx.xer);
	// bne cr6,0x8259e0e0
	if (!cr6.eq) goto loc_8259E0E0;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_8259E0E0:
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8259e128
	if (cr6.eq) goto loc_8259E128;
loc_8259E0E8:
	// lwz r30,0(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// subf r10,r11,r5
	ctx.r10.s64 = ctx.r5.s64 - r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r30.u32);
	// lwz r30,4(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r30.u32);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// bge cr6,0x8259e114
	if (!cr6.lt) goto loc_8259E114;
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// b 0x8259e120
	goto loc_8259E120;
loc_8259E114:
	// subf r11,r10,r7
	r11.s64 = ctx.r7.s64 - ctx.r10.s64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
loc_8259E120:
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x8259e0e8
	if (!cr6.eq) goto loc_8259E0E8;
loc_8259E128:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// std r31,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, r31.u64);
	// addi r8,r8,-8
	ctx.r8.s64 = ctx.r8.s64 + -8;
	// bgt 0x8259e0c8
	if (cr0.gt) goto loc_8259E0C8;
loc_8259E138:
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259E144"))) PPC_WEAK_FUNC(sub_8259E144);
PPC_FUNC_IMPL(__imp__sub_8259E144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259E148"))) PPC_WEAK_FUNC(sub_8259E148);
PPC_FUNC_IMPL(__imp__sub_8259E148) {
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
	ctx.lr = 0x8259E150;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8259E174;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259e198
	if (cr6.eq) goto loc_8259E198;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// ld r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// std r10,0(r30)
	PPC_STORE_U64(r30.u32 + 0, ctx.r10.u64);
loc_8259E198:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8259E1A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259e1cc
	if (cr6.eq) goto loc_8259E1CC;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// ld r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U64(r29.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r9,4(r29)
	PPC_STORE_U32(r29.u32 + 4, ctx.r9.u32);
	// std r10,0(r31)
	PPC_STORE_U64(r31.u32 + 0, ctx.r10.u64);
loc_8259E1CC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8259E1DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259e200
	if (cr6.eq) goto loc_8259E200;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// ld r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// std r10,0(r30)
	PPC_STORE_U64(r30.u32 + 0, ctx.r10.u64);
loc_8259E200:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8259E208"))) PPC_WEAK_FUNC(sub_8259E208);
PPC_FUNC_IMPL(__imp__sub_8259E208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8259E210;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// rlwinm r31,r11,1,0,30
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r25,r29
	r25.u64 = r29.u64;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, ctx.xer);
	// bge cr6,0x8259e298
	if (!cr6.lt) goto loc_8259E298;
loc_8259E23C:
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// addi r4,r3,-8
	ctx.r4.s64 = ctx.r3.s64 + -8;
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8259E250;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259e260
	if (cr6.eq) goto loc_8259E260;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_8259E260:
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r29,3,0,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 + r30.u64;
	// add r8,r11,r30
	ctx.r8.u64 = r11.u64 + r30.u64;
	// addi r7,r31,1
	ctx.r7.s64 = r31.s64 + 1;
	// lwzx r6,r10,r30
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + r30.u32);
	// mr r29,r31
	r29.u64 = r31.u64;
	// rlwinm r31,r7,1,0,30
	r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, ctx.xer);
	// stwx r6,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r6.u32);
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r5,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r5.u32);
	// blt cr6,0x8259e23c
	if (cr6.lt) goto loc_8259E23C;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, ctx.xer);
loc_8259E298:
	// bne cr6,0x8259e2c0
	if (!cr6.eq) goto loc_8259E2C0;
	// rlwinm r11,r28,3,0,28
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r29,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// add r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 + r30.u64;
	// addi r29,r28,-1
	r29.s64 = r28.s64 + -1;
	// lwz r8,-8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + -8);
	// stwx r8,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + r30.u32, ctx.r8.u32);
	// lwz r7,-4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// stw r7,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
loc_8259E2C0:
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259dfc0
	ctx.lr = 0x8259E2D8;
	sub_8259DFC0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8259E2E0"))) PPC_WEAK_FUNC(sub_8259E2E0);
PPC_FUNC_IMPL(__imp__sub_8259E2E0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8259E2E8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// subf r11,r3,r28
	r11.s64 = r28.s64 - ctx.r3.s64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(r11.s32, 40, ctx.xer);
	// ble cr6,0x8259e374
	if (!cr6.gt) goto loc_8259E374;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// srawi r10,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r10.s64 = r11.s32 >> 3;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r11.s64 = temp.s64;
	// rlwinm r29,r11,3,0,28
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r26,r11,4,0,27
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r27,r29,r3
	r27.u64 = r29.u64 + ctx.r3.u64;
	// add r5,r26,r3
	ctx.r5.u64 = r26.u64 + ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8259e148
	ctx.lr = 0x8259E32C;
	sub_8259E148(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// add r5,r29,r31
	ctx.r5.u64 = r29.u64 + r31.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// subf r3,r29,r31
	ctx.r3.s64 = r31.s64 - r29.s64;
	// bl 0x8259e148
	ctx.lr = 0x8259E340;
	sub_8259E148(ctx, base);
	// subf r29,r29,r28
	r29.s64 = r28.s64 - r29.s64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// subf r3,r26,r28
	ctx.r3.s64 = r28.s64 - r26.s64;
	// bl 0x8259e148
	ctx.lr = 0x8259E358;
	sub_8259E148(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8259e148
	ctx.lr = 0x8259E36C;
	sub_8259E148(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8259E374:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8259e148
	ctx.lr = 0x8259E380;
	sub_8259E148(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8259E388"))) PPC_WEAK_FUNC(sub_8259E388);
PPC_FUNC_IMPL(__imp__sub_8259E388) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8259E390;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// subf r11,r29,r4
	r11.s64 = ctx.r4.s64 - r29.s64;
	// srawi r28,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r28.s64 = r11.s32 >> 3;
	// srawi r10,r28,1
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x1) != 0);
	ctx.r10.s64 = r28.s32 >> 1;
	// addze. r31,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r31.s64 = temp.s64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// ble 0x8259e3e0
	if (!cr0.gt) goto loc_8259E3E0;
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
loc_8259E3B8:
	// addi r30,r30,-8
	r30.s64 = r30.s64 + -8;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// ld r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U64(r30.u32 + 0);
	// bl 0x8259e208
	ctx.lr = 0x8259E3D8;
	sub_8259E208(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bgt cr6,0x8259e3b8
	if (cr6.gt) goto loc_8259E3B8;
loc_8259E3E0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8259E3E8"))) PPC_WEAK_FUNC(sub_8259E3E8);
PPC_FUNC_IMPL(__imp__sub_8259E3E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8259E3F0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// subf r11,r25,r24
	r11.s64 = r24.s64 - r25.s64;
	// addi r5,r24,-8
	ctx.r5.s64 = r24.s64 + -8;
	// srawi r10,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r10.s64 = r11.s32 >> 3;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// addze r8,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r25
	r31.u64 = r11.u64 + r25.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8259e2e0
	ctx.lr = 0x8259E42C;
	sub_8259E2E0(ctx, base);
	// addi r27,r31,8
	r27.s64 = r31.s64 + 8;
	// cmplw cr6,r25,r31
	cr6.compare<uint32_t>(r25.u32, r31.u32, ctx.xer);
	// bge cr6,0x8259e480
	if (!cr6.lt) goto loc_8259E480;
loc_8259E438:
	// addi r30,r31,-8
	r30.s64 = r31.s64 + -8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E44C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e480
	if (!cr6.eq) goto loc_8259E480;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E468;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e480
	if (!cr6.eq) goto loc_8259E480;
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplw cr6,r25,r30
	cr6.compare<uint32_t>(r25.u32, r30.u32, ctx.xer);
	// blt cr6,0x8259e438
	if (cr6.lt) goto loc_8259E438;
loc_8259E480:
	// cmplw cr6,r27,r24
	cr6.compare<uint32_t>(r27.u32, r24.u32, ctx.xer);
	// bge cr6,0x8259e4cc
	if (!cr6.lt) goto loc_8259E4CC;
loc_8259E488:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e4cc
	if (!cr6.eq) goto loc_8259E4CC;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E4B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e4cc
	if (!cr6.eq) goto loc_8259E4CC;
	// addi r27,r27,8
	r27.s64 = r27.s64 + 8;
	// cmplw cr6,r27,r24
	cr6.compare<uint32_t>(r27.u32, r24.u32, ctx.xer);
	// blt cr6,0x8259e488
	if (cr6.lt) goto loc_8259E488;
loc_8259E4CC:
	// mr r29,r27
	r29.u64 = r27.u64;
	// mr r28,r31
	r28.u64 = r31.u64;
loc_8259E4D4:
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// bge cr6,0x8259e540
	if (!cr6.lt) goto loc_8259E540;
loc_8259E4DC:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E4EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e534
	if (!cr6.eq) goto loc_8259E534;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e540
	if (!cr6.eq) goto loc_8259E540;
	// mr r11,r27
	r11.u64 = r27.u64;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r27,r27,8
	r27.s64 = r27.s64 + 8;
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// std r9,0(r29)
	PPC_STORE_U64(r29.u32 + 0, ctx.r9.u64);
loc_8259E534:
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// blt cr6,0x8259e4dc
	if (cr6.lt) goto loc_8259E4DC;
loc_8259E540:
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, ctx.xer);
	// ble cr6,0x8259e5b4
	if (!cr6.gt) goto loc_8259E5B4;
	// addi r30,r28,-8
	r30.s64 = r28.s64 + -8;
loc_8259E54C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E55C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e5a0
	if (!cr6.eq) goto loc_8259E5A0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8259E578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e5b0
	if (!cr6.eq) goto loc_8259E5B0;
	// addi r31,r31,-8
	r31.s64 = r31.s64 + -8;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// ld r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// std r10,0(r30)
	PPC_STORE_U64(r30.u32 + 0, ctx.r10.u64);
loc_8259E5A0:
	// addi r28,r28,-8
	r28.s64 = r28.s64 + -8;
	// addi r30,r30,-8
	r30.s64 = r30.s64 + -8;
	// cmplw cr6,r25,r28
	cr6.compare<uint32_t>(r25.u32, r28.u32, ctx.xer);
	// blt cr6,0x8259e54c
	if (cr6.lt) goto loc_8259E54C;
loc_8259E5B0:
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, ctx.xer);
loc_8259E5B4:
	// bne cr6,0x8259e610
	if (!cr6.eq) goto loc_8259E610;
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// beq cr6,0x8259e680
	if (cr6.eq) goto loc_8259E680;
	// cmplw cr6,r27,r29
	cr6.compare<uint32_t>(r27.u32, r29.u32, ctx.xer);
	// beq cr6,0x8259e5e0
	if (cr6.eq) goto loc_8259E5E0;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// ld r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// std r10,0(r27)
	PPC_STORE_U64(r27.u32 + 0, ctx.r10.u64);
loc_8259E5E0:
	// mr r11,r29
	r11.u64 = r29.u64;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// addi r27,r27,8
	r27.s64 = r27.s64 + 8;
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// ld r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r7,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// std r8,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r8.u64);
	// b 0x8259e4d4
	goto loc_8259E4D4;
loc_8259E610:
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// addi r28,r28,-8
	r28.s64 = r28.s64 + -8;
	// bne cr6,0x8259e660
	if (!cr6.eq) goto loc_8259E660;
	// addi r31,r31,-8
	r31.s64 = r31.s64 + -8;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(r28.u32, r31.u32, ctx.xer);
	// beq cr6,0x8259e640
	if (cr6.eq) goto loc_8259E640;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// ld r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U64(r28.u32 + 0);
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r9,4(r28)
	PPC_STORE_U32(r28.u32 + 4, ctx.r9.u32);
	// std r10,0(r31)
	PPC_STORE_U64(r31.u32 + 0, ctx.r10.u64);
loc_8259E640:
	// addi r27,r27,-8
	r27.s64 = r27.s64 + -8;
	// ld r11,0(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 0);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r9,4(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// std r11,0(r27)
	PPC_STORE_U64(r27.u32 + 0, r11.u64);
	// b 0x8259e4d4
	goto loc_8259E4D4;
loc_8259E660:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// ld r11,0(r29)
	r11.u64 = PPC_LOAD_U64(r29.u32 + 0);
	// stw r10,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// lwz r9,4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// stw r9,4(r29)
	PPC_STORE_U32(r29.u32 + 4, ctx.r9.u32);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// std r11,0(r28)
	PPC_STORE_U64(r28.u32 + 0, r11.u64);
	// b 0x8259e4d4
	goto loc_8259E4D4;
loc_8259E680:
	// stw r31,0(r23)
	PPC_STORE_U32(r23.u32 + 0, r31.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r27,4(r23)
	PPC_STORE_U32(r23.u32 + 4, r27.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8259E694"))) PPC_WEAK_FUNC(sub_8259E694);
PPC_FUNC_IMPL(__imp__sub_8259E694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259E698"))) PPC_WEAK_FUNC(sub_8259E698);
PPC_FUNC_IMPL(__imp__sub_8259E698) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8259E6A0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplw cr6,r26,r25
	cr6.compare<uint32_t>(r26.u32, r25.u32, ctx.xer);
	// beq cr6,0x8259e778
	if (cr6.eq) goto loc_8259E778;
	// addi r31,r26,8
	r31.s64 = r26.s64 + 8;
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, ctx.xer);
	// beq cr6,0x8259e778
	if (cr6.eq) goto loc_8259E778;
	// addi r28,r31,8
	r28.s64 = r31.s64 + 8;
loc_8259E6C8:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8259E6D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259e6fc
	if (cr6.eq) goto loc_8259E6FC;
	// cmplw cr6,r26,r31
	cr6.compare<uint32_t>(r26.u32, r31.u32, ctx.xer);
	// beq cr6,0x8259e768
	if (cr6.eq) goto loc_8259E768;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, ctx.xer);
	// beq cr6,0x8259e768
	if (cr6.eq) goto loc_8259E768;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// b 0x8259e754
	goto loc_8259E754;
loc_8259E6FC:
	// addi r4,r28,-16
	ctx.r4.s64 = r28.s64 + -16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8259E710;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259e768
	if (cr6.eq) goto loc_8259E768;
loc_8259E71C:
	// mr r29,r30
	r29.u64 = r30.u64;
	// addi r30,r30,-8
	r30.s64 = r30.s64 + -8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8259E734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8259e71c
	if (!cr6.eq) goto loc_8259E71C;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, ctx.xer);
	// beq cr6,0x8259e768
	if (cr6.eq) goto loc_8259E768;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, ctx.xer);
	// beq cr6,0x8259e768
	if (cr6.eq) goto loc_8259E768;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_8259E754:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8259e070
	ctx.lr = 0x8259E768;
	sub_8259E070(ctx, base);
loc_8259E768:
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, ctx.xer);
	// bne cr6,0x8259e6c8
	if (!cr6.eq) goto loc_8259E6C8;
loc_8259E778:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8259E780"))) PPC_WEAK_FUNC(sub_8259E780);
PPC_FUNC_IMPL(__imp__sub_8259E780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x8259E788;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// subf r31,r30,r4
	r31.s64 = ctx.r4.s64 - r30.s64;
	// srawi r11,r31,3
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x7) != 0);
	r11.s64 = r31.s32 >> 3;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// ble cr6,0x8259e7e8
	if (!cr6.gt) goto loc_8259E7E8;
	// addi r29,r30,-8
	r29.s64 = r30.s64 + -8;
loc_8259E7A8:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r11,r29,r31
	r11.u64 = r29.u64 + r31.u64;
	// ldx r6,r29,r31
	ctx.r6.u64 = PPC_LOAD_U64(r29.u32 + r31.u32);
	// addi r9,r31,-8
	ctx.r9.s64 = r31.s64 + -8;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// srawi r5,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r5.s64 = ctx.r9.s32 >> 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// stwx r10,r29,r31
	PPC_STORE_U32(r29.u32 + r31.u32, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// bl 0x8259e208
	ctx.lr = 0x8259E7D8;
	sub_8259E208(ctx, base);
	// addi r31,r31,-8
	r31.s64 = r31.s64 + -8;
	// srawi r11,r31,3
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x7) != 0);
	r11.s64 = r31.s32 >> 3;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bgt cr6,0x8259e7a8
	if (cr6.gt) goto loc_8259E7A8;
loc_8259E7E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8259E7F0"))) PPC_WEAK_FUNC(sub_8259E7F0);
PPC_FUNC_IMPL(__imp__sub_8259E7F0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8259E7F8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// subf r11,r30,r31
	r11.s64 = r31.s64 - r30.s64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// ble cr6,0x8259e8a8
	if (!cr6.gt) goto loc_8259E8A8;
loc_8259E81C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x8259e8c8
	if (!cr6.gt) goto loc_8259E8C8;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8259e3e8
	ctx.lr = 0x8259E838;
	sub_8259E3E8(ctx, base);
	// srawi r11,r29,1
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x1) != 0);
	r11.s64 = r29.s32 >> 1;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r27,84(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,80(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r9,r27,r31
	ctx.r9.s64 = r31.s64 - r27.s64;
	// subf r8,r30,r26
	ctx.r8.s64 = r26.s64 - r30.s64;
	// rlwinm r7,r9,0,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r6,r8,0,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF8;
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, ctx.xer);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// bge cr6,0x8259e888
	if (!cr6.lt) goto loc_8259E888;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259e7f0
	ctx.lr = 0x8259E880;
	sub_8259E7F0(ctx, base);
	// mr r30,r27
	r30.u64 = r27.u64;
	// b 0x8259e898
	goto loc_8259E898;
loc_8259E888:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8259e7f0
	ctx.lr = 0x8259E894;
	sub_8259E7F0(ctx, base);
	// mr r31,r26
	r31.u64 = r26.u64;
loc_8259E898:
	// subf r11,r30,r31
	r11.s64 = r31.s64 - r30.s64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// bgt cr6,0x8259e81c
	if (cr6.gt) goto loc_8259E81C;
loc_8259E8A8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// ble cr6,0x8259e8c0
	if (!cr6.gt) goto loc_8259E8C0;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259e698
	ctx.lr = 0x8259E8C0;
	sub_8259E698(ctx, base);
loc_8259E8C0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8259E8C8:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// ble cr6,0x8259e8a8
	if (!cr6.gt) goto loc_8259E8A8;
	// subf r11,r30,r31
	r11.s64 = r31.s64 - r30.s64;
	// rlwinm r10,r11,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF8;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, ctx.xer);
	// ble cr6,0x8259e8f8
	if (!cr6.gt) goto loc_8259E8F8;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259e388
	ctx.lr = 0x8259E8F8;
	sub_8259E388(ctx, base);
loc_8259E8F8:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259e780
	ctx.lr = 0x8259E908;
	sub_8259E780(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8259E910"))) PPC_WEAK_FUNC(sub_8259E910);
PPC_FUNC_IMPL(__imp__sub_8259E910) {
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8259E918;
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31681
	ctx.r10.s64 = -2076246016;
	// addi r25,r11,-18968
	r25.s64 = r11.s64 + -18968;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r11,6648(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// lwz r30,3936(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 3936);
	// lwz r11,700(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 700);
	// stw r11,-27652(r10)
	PPC_STORE_U32(ctx.r10.u32 + -27652, r11.u32);
	// bl 0x82590800
	ctx.lr = 0x8259E948;
	sub_82590800(ctx, base);
	// lwz r11,6648(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// lwz r24,716(r11)
	r24.u64 = PPC_LOAD_U32(r11.u32 + 716);
	// ble cr6,0x8259eabc
	if (!cr6.gt) goto loc_8259EABC;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r26,0
	r26.s64 = 0;
	// addi r28,r31,88
	r28.s64 = r31.s64 + 88;
	// mr r22,r30
	r22.u64 = r30.u64;
	// lfs f31,-9176(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9176);
	f31.f64 = double(temp.f32);
	// li r23,72
	r23.s64 = 72;
	// addi r27,r11,24544
	r27.s64 = r11.s64 + 24544;
loc_8259E978:
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// rlwinm r10,r10,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// addi r11,r11,9924
	r11.s64 = r11.s64 + 9924;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// bl 0x822ed7a0
	ctx.lr = 0x8259E994;
	sub_822ED7A0(ctx, base);
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lfs f0,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	f0.f64 = double(temp.f32);
	// lfs f13,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// addis r10,r27,1
	ctx.r10.s64 = r27.s64 + 65536;
	// lfs f12,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-32166
	ctx.r9.s64 = -2108030976;
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r10,r10,-21128
	ctx.r10.s64 = ctx.r10.s64 + -21128;
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r8,r9,-8752
	ctx.r8.s64 = ctx.r9.s64 + -8752;
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// add r31,r26,r10
	r31.u64 = r26.u64 + ctx.r10.u64;
	// lfs f11,464(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 464);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f11,f31,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f31.f64 + f0.f64));
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r10,256
	ctx.r10.s64 = 256;
	// lfs f9,468(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 468);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f9,f31,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * f31.f64 + ctx.f13.f64));
	// stfs f8,92(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// li r7,5
	ctx.r7.s64 = 5;
	// lfs f7,472(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 472);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f7,f31,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 * f31.f64 + ctx.f12.f64));
	// stfs f6,96(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// addi r6,r31,-1128
	ctx.r6.s64 = r31.s64 + -1128;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82580e00
	ctx.lr = 0x8259EA04;
	sub_82580E00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8259eaac
	if (cr6.eq) goto loc_8259EAAC;
	// addi r11,r31,-1024
	r11.s64 = r31.s64 + -1024;
	// addi r10,r31,1024
	ctx.r10.s64 = r31.s64 + 1024;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r11.u32);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// lis r9,-32167
	ctx.r9.s64 = -2108096512;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// addi r6,r9,-13776
	ctx.r6.s64 = ctx.r9.s64 + -13776;
	// subf r8,r31,r4
	ctx.r8.s64 = ctx.r4.s64 - r31.s64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// srawi r5,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r8.s32 >> 2;
	// bl 0x8258e198
	ctx.lr = 0x8259EA40;
	sub_8258E198(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8259ea88
	if (cr6.eq) goto loc_8259EA88;
	// mr r29,r31
	r29.u64 = r31.u64;
loc_8259EA4C:
	// lwz r11,6648(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r9,68(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// subf r8,r9,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r7,r8,r23
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, r23.s32);
	// sth r7,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r7.u16);
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r3,r11,r24
	ctx.r3.u64 = PPC_LOAD_U64(r11.u32 + r24.u32);
	// bl 0x825915a0
	ctx.lr = 0x8259EA7C;
	sub_825915A0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x8259ea4c
	if (!cr0.eq) goto loc_8259EA4C;
loc_8259EA88:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825a6f20
	ctx.lr = 0x8259EA90;
	sub_825A6F20(ctx, base);
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// addis r11,r27,1
	r11.s64 = r27.s64 + 65536;
	// subf r9,r26,r10
	ctx.r9.s64 = ctx.r10.s64 - r26.s64;
	// addi r11,r11,-22152
	r11.s64 = r11.s64 + -22152;
	// subf r8,r11,r9
	ctx.r8.s64 = ctx.r9.s64 - r11.s64;
	// srawi r7,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 3;
	// stw r7,-1028(r31)
	PPC_STORE_U32(r31.u32 + -1028, ctx.r7.u32);
loc_8259EAAC:
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, ctx.xer);
	// addi r28,r28,164
	r28.s64 = r28.s64 + 164;
	// addi r26,r26,2152
	r26.s64 = r26.s64 + 2152;
	// bne 0x8259e978
	if (!cr0.eq) goto loc_8259E978;
loc_8259EABC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_8259EAC8"))) PPC_WEAK_FUNC(sub_8259EAC8);
PPC_FUNC_IMPL(__imp__sub_8259EAC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8259EAD0;
	__savegprlr_26(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r26,12(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8259da48
	ctx.lr = 0x8259EAF0;
	sub_8259DA48(ctx, base);
	// lis r10,-32166
	ctx.r10.s64 = -2108030976;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r6,r10,-11408
	ctx.r6.s64 = ctx.r10.s64 + -11408;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8259e7f0
	ctx.lr = 0x8259EB08;
	sub_8259E7F0(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8259dbe0
	ctx.lr = 0x8259EB1C;
	sub_8259DBE0(ctx, base);
	// lwz r30,3936(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 3936);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8259eb80
	if (ctx.cr6.eq) goto loc_8259EB80;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// addi r29,r26,88
	ctx.r29.s64 = ctx.r26.s64 + 88;
	// addi r10,r11,24544
	ctx.r10.s64 = ctx.r11.s64 + 24544;
	// li r27,0
	ctx.r27.s64 = 0;
	// addis r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 65536;
	// addi r31,r11,-22256
	ctx.r31.s64 = ctx.r11.s64 + -22256;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r28,r11,-880
	ctx.r28.s64 = ctx.r11.s64 + -880;
loc_8259EB48:
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x825685e0
	ctx.lr = 0x8259EB60;
	sub_825685E0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,2152
	ctx.r31.s64 = ctx.r31.s64 + 2152;
	// addi r29,r29,164
	ctx.r29.s64 = ctx.r29.s64 + 164;
	// bne 0x8259eb48
	if (!ctx.cr0.eq) goto loc_8259EB48;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8259e910
	ctx.lr = 0x8259EB78;
	sub_8259E910(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8259de28
	ctx.lr = 0x8259EB80;
	sub_8259DE28(ctx, base);
loc_8259EB80:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259EB88"))) PPC_WEAK_FUNC(sub_8259EB88);
PPC_FUNC_IMPL(__imp__sub_8259EB88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// rldicr r10,r10,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFE00000;
	// beqlr cr6
	if (cr6.eq) return;
loc_8259EBA0:
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// rldicr r8,r9,0,42
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r8,r10
	cr6.compare<uint64_t>(ctx.r8.u64, ctx.r10.u64, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x8259eba0
	if (cr6.lt) goto loc_8259EBA0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259EBC4"))) PPC_WEAK_FUNC(sub_8259EBC4);
PPC_FUNC_IMPL(__imp__sub_8259EBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259EBC8"))) PPC_WEAK_FUNC(sub_8259EBC8);
PPC_FUNC_IMPL(__imp__sub_8259EBC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8259EBD0;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// addi r11,r11,-11712
	ctx.r11.s64 = ctx.r11.s64 + -11712;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// lwz r30,132(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 132);
	// addi r10,r11,7908
	ctx.r10.s64 = ctx.r11.s64 + 7908;
	// ld r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// lwz r9,4776(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4776);
	// cmplw cr6,r9,r10
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8259ec0c
	if (ctx.cr6.eq) goto loc_8259EC0C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,7908
	ctx.r4.s64 = ctx.r11.s64 + 7908;
	// bl 0x82599a78
	ctx.lr = 0x8259EC0C;
	sub_82599A78(ctx, base);
loc_8259EC0C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825993d0
	ctx.lr = 0x8259EC18;
	sub_825993D0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259EC20;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8259ec64
	if (!ctx.cr6.eq) goto loc_8259EC64;
	// ld r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// rldicr r10,r11,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x8259ee20
	if (ctx.cr6.eq) goto loc_8259EE20;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8259EC3C:
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r8,r9,0,42
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r8,r10
	ctx.cr6.compare<uint64_t>(ctx.r8.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x8259ee20
	if (!ctx.cr6.eq) goto loc_8259EE20;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r3,r22
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r22.u32, ctx.xer);
	// blt cr6,0x8259ec3c
	if (ctx.cr6.lt) goto loc_8259EC3C;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_8259EC64:
	// lwz r11,132(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 132);
	// lwz r10,212(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259ec8c
	if (ctx.cr6.eq) goto loc_8259EC8C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259EC8C;
	sub_82599A30(ctx, base);
loc_8259EC8C:
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// lwz r29,3912(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3912);
	// rlwinm r11,r31,1,15,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1FFFE;
	// lis r24,4
	ctx.r24.s64 = 262144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r9,r10,r24
	ctx.r9.u64 = ctx.r10.u64 + ctx.r24.u64;
	// lhz r8,10(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 10);
	// lhz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 8);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8259ed14
	if (ctx.cr6.eq) goto loc_8259ED14;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r30,4658
	ctx.r9.s64 = ctx.r30.s64 + 4658;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r10,r30,3320
	ctx.r10.s64 = ctx.r30.s64 + 3320;
	// addis r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 327680;
	// addi r11,r11,-26616
	ctx.r11.s64 = ctx.r11.s64 + -26616;
loc_8259ECD4:
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stfs f11,-8(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// stfs f12,-4(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f0,4(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lhz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// sth r7,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r7.u16);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// bne 0x8259ecd4
	if (!ctx.cr0.eq) goto loc_8259ECD4;
loc_8259ED14:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a1628
	ctx.lr = 0x8259ED1C;
	sub_825A1628(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a14a8
	ctx.lr = 0x8259ED24;
	sub_825A14A8(ctx, base);
	// addis r4,r29,5
	ctx.r4.s64 = ctx.r29.s64 + 327680;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r4,-22528
	ctx.r4.s64 = ctx.r4.s64 + -22528;
	// bl 0x8259a930
	ctx.lr = 0x8259ED34;
	sub_8259A930(ctx, base);
	// li r10,16384
	ctx.r10.s64 = 16384;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// rldicr r23,r31,0,34
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r31.u64, 0) & 0xFFFFFFFFE0000000;
	// li r27,0
	ctx.r27.s64 = 0;
	// ori r25,r10,43048
	ctx.r25.u64 = ctx.r10.u64 | 43048;
loc_8259ED60:
	// rlwinm r9,r31,1,15,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1FFFE;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r7,r10,r29
	ctx.r7.u64 = ctx.r10.u64 + ctx.r29.u64;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r7,r24
	ctx.r31.u64 = ctx.r7.u64 + ctx.r24.u64;
	// add r6,r10,r8
	ctx.r6.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r6,r30
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8259edc0
	if (ctx.cr6.eq) goto loc_8259EDC0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259edbc
	if (ctx.cr6.eq) goto loc_8259EDBC;
	// lwzx r11,r29,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r25.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r26,136
	ctx.r3.s64 = ctx.r26.s64 + 136;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// srawi r9,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x82599cc0
	ctx.lr = 0x8259EDB8;
	sub_82599CC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8259EDBC:
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
loc_8259EDC0:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,8
	ctx.r28.s64 = ctx.r28.s64 + 8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r27,r22
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, ctx.r22.u32, ctx.xer);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// beq cr6,0x8259edf8
	if (ctx.cr6.eq) goto loc_8259EDF8;
	// lhz r10,10(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259edf8
	if (!ctx.cr6.eq) goto loc_8259EDF8;
	// ld r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// rldicr r10,r31,0,34
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u64, 0) & 0xFFFFFFFFE0000000;
	// cmpld cr6,r10,r23
	ctx.cr6.compare<uint64_t>(ctx.r10.u64, ctx.r23.u64, ctx.xer);
	// beq cr6,0x8259ed60
	if (ctx.cr6.eq) goto loc_8259ED60;
loc_8259EDF8:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259ee1c
	if (ctx.cr6.eq) goto loc_8259EE1C;
	// lwzx r11,r29,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r25.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r26,136
	ctx.r3.s64 = ctx.r26.s64 + 136;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// srawi r9,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x82599cc0
	ctx.lr = 0x8259EE1C;
	sub_82599CC0(ctx, base);
loc_8259EE1C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_8259EE20:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259EE28"))) PPC_WEAK_FUNC(sub_8259EE28);
PPC_FUNC_IMPL(__imp__sub_8259EE28) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-8816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8816);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8259ee6c
	if (!cr6.lt) goto loc_8259EE6C;
	// lfs f12,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bge cr6,0x8259ee6c
	if (!cr6.lt) goto loc_8259EE6C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f13,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,8(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// stfs f13,12(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// blr 
	return;
loc_8259EE6C:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f0,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r11,r5,8
	r11.s64 = ctx.r5.s64 + 8;
	// lfs f0,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	f0.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,4(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f12,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,8(r5)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// stfs f12,12(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// lfs f10,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f9
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// lfs f7,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f10,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f8.f64));
	// lfs f0,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsqrts f5,f6
	ctx.f5.f64 = double(float(sqrt(ctx.f6.f64)));
	// fdivs f0,f0,f5
	f0.f64 = double(float(f0.f64 / ctx.f5.f64));
	// fmuls f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f3,f10,f4
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// stfs f3,0(r5)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// fmuls f2,f9,f4
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// stfs f2,4(r5)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f1,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f5,f1
	cr6.compare(ctx.f5.f64, ctx.f1.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// fmr f13,f1
	ctx.f13.f64 = ctx.f1.f64;
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f10,0(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// stfs f8,4(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259EF00"))) PPC_WEAK_FUNC(sub_8259EF00);
PPC_FUNC_IMPL(__imp__sub_8259EF00) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,48(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 48);
	f0.f64 = double(temp.f32);
	// lfs f13,52(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x8259ef50
	if (cr6.eq) goto loc_8259EF50;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r4,r30,32
	ctx.r4.s64 = r30.s64 + 32;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// lfs f1,-8816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8816);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822db618
	ctx.lr = 0x8259EF44;
	sub_822DB618(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x8259ef54
	if (cr6.eq) goto loc_8259EF54;
loc_8259EF50:
	// li r11,1
	r11.s64 = 1;
loc_8259EF54:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8259ef78
	if (cr6.eq) goto loc_8259EF78;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f11,48(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 48);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,52(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// b 0x8259f050
	goto loc_8259F050;
loc_8259EF78:
	// lfs f0,32(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 32);
	f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,16(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,36(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,20(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,40(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,24(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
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
	// bl 0x822db948
	ctx.lr = 0x8259EFB0;
	sub_822DB948(ctx, base);
	// lfs f5,52(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 52);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f4.f64 = double(temp.f32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfs f3,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f5,f4
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// lfs f1,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f3,f5
	f0.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmuls f12,f1,f5
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// lfs f13,3920(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3920);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,3924(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3924);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfs f10,3928(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3928);
	ctx.f10.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f9,3936(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3936);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,3940(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3940);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,3944(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3944);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,3952(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3952);
	ctx.f6.f64 = double(temp.f32);
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f2,96(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f11,148(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f10,152(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f9,156(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f8,160(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f7,164(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lfs f5,3956(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3956);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,3960(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 3960);
	ctx.f4.f64 = double(temp.f32);
	// stfs f6,168(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f5,172(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stfs f4,176(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x8259F030;
	sub_822DBB38(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259ee28
	ctx.lr = 0x8259F040;
	sub_8259EE28(ctx, base);
	// lfs f13,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// lfs f11,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
loc_8259F050:
	// stfs f11,2624(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 2624, temp.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stfs f12,2632(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 2632, temp.u32);
	// stfs f13,2636(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 2636, temp.u32);
	// stfs f0,2628(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 2628, temp.u32);
	// lhz r11,4572(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4572);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// sth r9,4572(r31)
	PPC_STORE_U16(r31.u32 + 4572, ctx.r9.u16);
	// lbz r4,44(r30)
	ctx.r4.u64 = PPC_LOAD_U8(r30.u32 + 44);
	// lfs f0,-9116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	f0.f64 = double(temp.f32);
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lbz r3,46(r30)
	ctx.r3.u64 = PPC_LOAD_U8(r30.u32 + 46);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// fcfid f6,f13
	ctx.f6.f64 = double(ctx.f13.s64);
	// lbz r11,45(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 45);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// fcfid f8,f12
	ctx.f8.f64 = double(ctx.f12.s64);
	// lbz r9,47(r30)
	ctx.r9.u64 = PPC_LOAD_U8(r30.u32 + 47);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// fcfid f9,f11
	ctx.f9.f64 = double(ctx.f11.s64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// frsp f5,f9
	ctx.f5.f64 = double(float(ctx.f9.f64));
	// fcfid f7,f10
	ctx.f7.f64 = double(ctx.f10.s64);
	// frsp f4,f8
	ctx.f4.f64 = double(float(ctx.f8.f64));
	// frsp f2,f6
	ctx.f2.f64 = double(float(ctx.f6.f64));
	// fmuls f1,f5,f0
	ctx.f1.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f1,2384(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 2384, temp.u32);
	// frsp f3,f7
	ctx.f3.f64 = double(float(ctx.f7.f64));
	// fmuls f13,f4,f0
	ctx.f13.f64 = double(float(ctx.f4.f64 * f0.f64));
	// stfs f13,2388(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 2388, temp.u32);
	// fmuls f11,f2,f0
	ctx.f11.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f11,2396(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 2396, temp.u32);
	// fmuls f12,f3,f0
	ctx.f12.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f12,2392(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 2392, temp.u32);
	// lhz r11,4542(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4542);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// sth r8,4542(r31)
	PPC_STORE_U16(r31.u32 + 4542, ctx.r8.u16);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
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

__attribute__((alias("__imp__sub_8259F108"))) PPC_WEAK_FUNC(sub_8259F108);
PPC_FUNC_IMPL(__imp__sub_8259F108) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8259F110;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ld r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 0);
	// rlwinm r10,r11,6,10,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x3FFFC0;
	// lwz r30,132(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,3912(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3912);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r27,r10,5
	ctx.r27.s64 = ctx.r10.s64 + 327680;
	// addi r27,r27,-22432
	ctx.r27.s64 = ctx.r27.s64 + -22432;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8259ef00
	ctx.lr = 0x8259F140;
	sub_8259EF00(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825993d0
	ctx.lr = 0x8259F14C;
	sub_825993D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259F154;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259f20c
	if (ctx.cr6.eq) goto loc_8259F20C;
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// lwz r10,212(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f184
	if (ctx.cr6.eq) goto loc_8259F184;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F184;
	sub_82599A30(ctx, base);
loc_8259F184:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lwz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// addi r29,r31,136
	ctx.r29.s64 = ctx.r31.s64 + 136;
	// addi r28,r11,-6000
	ctx.r28.s64 = ctx.r11.s64 + -6000;
	// addi r9,r28,124
	ctx.r9.s64 = ctx.r28.s64 + 124;
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8259f1ac
	if (ctx.cr6.eq) goto loc_8259F1AC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r28,124
	ctx.r4.s64 = ctx.r28.s64 + 124;
	// bl 0x82598468
	ctx.lr = 0x8259F1AC;
	sub_82598468(ctx, base);
loc_8259F1AC:
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r28,92
	ctx.r4.s64 = ctx.r28.s64 + 92;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82593188
	ctx.lr = 0x8259F1C0;
	sub_82593188(ctx, base);
	// lwz r11,4776(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4776);
	// cmplw cr6,r11,r27
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x8259f1d8
	if (ctx.cr6.eq) goto loc_8259F1D8;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82599a78
	ctx.lr = 0x8259F1D8;
	sub_82599A78(ctx, base);
loc_8259F1D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a1628
	ctx.lr = 0x8259F1E0;
	sub_825A1628(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a14a8
	ctx.lr = 0x8259F1E8;
	sub_825A14A8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// li r9,2048
	ctx.r9.s64 = 2048;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82599cc0
	ctx.lr = 0x8259F20C;
	sub_82599CC0(ctx, base);
loc_8259F20C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259F218"))) PPC_WEAK_FUNC(sub_8259F218);
PPC_FUNC_IMPL(__imp__sub_8259F218) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x8259F220;
	__savegprlr_19(ctx, base);
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r9,r11,16020
	ctx.r9.s64 = ctx.r11.s64 + 16020;
	// lis r12,-32
	ctx.r12.s64 = -2097152;
	// lwz r30,132(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 132);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// ori r12,r12,8191
	ctx.r12.u64 = ctx.r12.u64 | 8191;
	// ld r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rldicr r12,r12,29,34
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 29) & 0xFFFFFFFFE0000000;
	// mr r20,r6
	ctx.r20.u64 = ctx.r6.u64;
	// stw r9,4776(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4776, ctx.r9.u32);
	// lfs f1,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// lwz r23,3912(r30)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3912);
	// and r19,r31,r12
	ctx.r19.u64 = ctx.r31.u64 & ctx.r12.u64;
	// bl 0x82599c00
	ctx.lr = 0x8259F26C;
	sub_82599C00(ctx, base);
	// lwz r8,212(r26)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + 212);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8259f284
	if (ctx.cr6.eq) goto loc_8259F284;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F284;
	sub_82599A30(ctx, base);
loc_8259F284:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a1180
	ctx.lr = 0x8259F28C;
	sub_825A1180(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259F294;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8259f2d8
	if (!ctx.cr6.eq) goto loc_8259F2D8;
	// ld r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// cmplwi cr6,r20,0
	ctx.cr6.compare<uint32_t>(ctx.r20.u32, 0, ctx.xer);
	// rldicr r11,r11,0,42
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x8259f40c
	if (ctx.cr6.eq) goto loc_8259F40C;
loc_8259F2AC:
	// ld r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// rldicr r9,r10,0,42
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r9,r11
	ctx.cr6.compare<uint64_t>(ctx.r9.u64, ctx.r11.u64, ctx.xer);
	// bne cr6,0x8259f40c
	if (!ctx.cr6.eq) goto loc_8259F40C;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r27,r27,8
	ctx.r27.s64 = ctx.r27.s64 + 8;
	// cmplw cr6,r3,r20
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x8259f2ac
	if (ctx.cr6.lt) goto loc_8259F2AC;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
loc_8259F2D8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r28,r30,4756
	ctx.r28.s64 = ctx.r30.s64 + 4756;
	// mr r22,r25
	ctx.r22.u64 = ctx.r25.u64;
	// addi r29,r26,136
	ctx.r29.s64 = ctx.r26.s64 + 136;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// lis r21,-31739
	ctx.r21.s64 = -2080047104;
loc_8259F2F8:
	// rlwinm r11,r31,2,14,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0x3FFFC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r31,r11,r23
	ctx.r31.u64 = ctx.r11.u64 + ctx.r23.u64;
	// bl 0x82599408
	ctx.lr = 0x8259F308;
	sub_82599408(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822dc380
	ctx.lr = 0x8259F314;
	sub_822DC380(ctx, base);
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f12,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfs f10,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fneg f9,f10
	ctx.f9.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823c90d8
	ctx.lr = 0x8259F34C;
	sub_823C90D8(ctx, base);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r27,r31,32
	ctx.r27.s64 = ctx.r31.s64 + 32;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// cmplw cr6,r9,r4
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, ctx.xer);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// beq cr6,0x8259f37c
	if (ctx.cr6.eq) goto loc_8259F37C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82598468
	ctx.lr = 0x8259F37C;
	sub_82598468(ctx, base);
loc_8259F37C:
	// li r9,44
	ctx.r9.s64 = 44;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// li r6,44
	ctx.r6.s64 = 44;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82593268
	ctx.lr = 0x8259F39C;
	sub_82593268(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82589828
	ctx.lr = 0x8259F3A8;
	sub_82589828(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a1628
	ctx.lr = 0x8259F3B0;
	sub_825A1628(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a14a8
	ctx.lr = 0x8259F3B8;
	sub_825A14A8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82599cc0
	ctx.lr = 0x8259F3C4;
	sub_82599CC0(ctx, base);
	// lwz r11,23744(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 23744);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259f3dc
	if (ctx.cr6.eq) goto loc_8259F3DC;
	// lwz r3,132(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 132);
	// bl 0x82599408
	ctx.lr = 0x8259F3DC;
	sub_82599408(ctx, base);
loc_8259F3DC:
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r24,r24,8
	ctx.r24.s64 = ctx.r24.s64 + 8;
	// cmplw cr6,r22,r20
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r20.u32, ctx.xer);
	// beq cr6,0x8259f408
	if (ctx.cr6.eq) goto loc_8259F408;
	// lis r12,-32
	ctx.r12.s64 = -2097152;
	// ld r31,0(r24)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r24.u32 + 0);
	// ori r12,r12,8191
	ctx.r12.u64 = ctx.r12.u64 | 8191;
	// rldicr r12,r12,29,34
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 29) & 0xFFFFFFFFE0000000;
	// and r11,r31,r12
	ctx.r11.u64 = ctx.r31.u64 & ctx.r12.u64;
	// cmpld cr6,r11,r19
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, ctx.r19.u64, ctx.xer);
	// beq cr6,0x8259f2f8
	if (ctx.cr6.eq) goto loc_8259F2F8;
loc_8259F408:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_8259F40C:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259F418"))) PPC_WEAK_FUNC(sub_8259F418);
PPC_FUNC_IMPL(__imp__sub_8259F418) {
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
	// li r11,0
	r11.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,132(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// stw r11,4776(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4776, r11.u32);
	// bl 0x825993d0
	ctx.lr = 0x8259F448;
	sub_825993D0(ctx, base);
	// lwz r10,132(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// lwz r9,212(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 212);
	// lwz r8,4824(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4824);
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// neg r4,r6
	ctx.r4.s64 = -ctx.r6.s64;
	// cmpw cr6,r4,r9
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x8259f470
	if (cr6.eq) goto loc_8259F470;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F470;
	sub_82599A30(ctx, base);
loc_8259F470:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8259f4a0
	if (cr6.eq) goto loc_8259F4A0;
	// lwz r11,132(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// lwz r10,212(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f4a0
	if (cr6.eq) goto loc_8259F4A0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F4A0;
	sub_82599A30(ctx, base);
loc_8259F4A0:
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

__attribute__((alias("__imp__sub_8259F4B8"))) PPC_WEAK_FUNC(sub_8259F4B8);
PPC_FUNC_IMPL(__imp__sub_8259F4B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8259F4C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r26,8(r7)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r11,r11,-11712
	ctx.r11.s64 = ctx.r11.s64 + -11712;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lwz r29,132(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// addi r10,r11,7908
	ctx.r10.s64 = ctx.r11.s64 + 7908;
	// lwz r9,4776(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4776);
	// lwz r25,3912(r29)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r29.u32 + 3912);
	// cmplw cr6,r9,r10
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8259f500
	if (ctx.cr6.eq) goto loc_8259F500;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,7908
	ctx.r4.s64 = ctx.r11.s64 + 7908;
	// bl 0x82599a78
	ctx.lr = 0x8259F500;
	sub_82599A78(ctx, base);
loc_8259F500:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825993d0
	ctx.lr = 0x8259F50C;
	sub_825993D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259F514;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259f608
	if (ctx.cr6.eq) goto loc_8259F608;
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// lwz r10,212(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f544
	if (ctx.cr6.eq) goto loc_8259F544;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F544;
	sub_82599A30(ctx, base);
loc_8259F544:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lwz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// addi r30,r11,-18968
	ctx.r30.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6648);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// cmplw cr6,r10,r4
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8259f568
	if (ctx.cr6.eq) goto loc_8259F568;
	// bl 0x82598468
	ctx.lr = 0x8259F568;
	sub_82598468(ctx, base);
loc_8259F568:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8259f5c4
	if (ctx.cr6.eq) goto loc_8259F5C4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259F578;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259f608
	if (ctx.cr6.eq) goto loc_8259F608;
	// lwz r11,132(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 132);
	// lwz r10,212(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f5a8
	if (ctx.cr6.eq) goto loc_8259F5A8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F5A8;
	sub_82599A30(ctx, base);
loc_8259F5A8:
	// lwz r11,6648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6648);
	// addi r3,r28,136
	ctx.r3.s64 = ctx.r28.s64 + 136;
	// lwz r10,140(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 140);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// cmplw cr6,r10,r4
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8259f5c4
	if (ctx.cr6.eq) goto loc_8259F5C4;
	// bl 0x82598468
	ctx.lr = 0x8259F5C4;
	sub_82598468(ctx, base);
loc_8259F5C4:
	// ld r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// addis r10,r25,11
	ctx.r10.s64 = ctx.r25.s64 + 720896;
	// cmpwi cr6,r26,7
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 7, ctx.xer);
	// addi r10,r10,-10136
	ctx.r10.s64 = ctx.r10.s64 + -10136;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x8259f604
	if (!ctx.cr6.eq) goto loc_8259F604;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// bl 0x82593430
	ctx.lr = 0x8259F5F8;
	sub_82593430(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8259F604:
	// bl 0x82593758
	ctx.lr = 0x8259F608;
	sub_82593758(ctx, base);
loc_8259F608:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259F614"))) PPC_WEAK_FUNC(sub_8259F614);
PPC_FUNC_IMPL(__imp__sub_8259F614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259F618"))) PPC_WEAK_FUNC(sub_8259F618);
PPC_FUNC_IMPL(__imp__sub_8259F618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x8259F620;
	__savegprlr_16(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r16,8(r7)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r17,r6
	ctx.r17.u64 = ctx.r6.u64;
	// lwz r26,132(r24)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r24.u32 + 132);
	// addi r31,r11,-18968
	ctx.r31.s64 = ctx.r11.s64 + -18968;
	// cmpwi cr6,r16,7
	ctx.cr6.compare<int32_t>(ctx.r16.s32, 7, ctx.xer);
	// lwz r19,3912(r26)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r26.u32 + 3912);
	// bne cr6,0x8259f67c
	if (!ctx.cr6.eq) goto loc_8259F67C;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24320);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259f674
	if (ctx.cr6.eq) goto loc_8259F674;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r10,r11,15504
	ctx.r10.s64 = ctx.r11.s64 + 15504;
	// lwz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// b 0x8259f678
	goto loc_8259F678;
loc_8259F674:
	// lwz r11,6512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6512);
loc_8259F678:
	// stw r11,3688(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3688, ctx.r11.u32);
loc_8259F67C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825993d0
	ctx.lr = 0x8259F688;
	sub_825993D0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2992(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 2992, temp.u32);
	// lhz r11,4618(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 4618);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// sth r10,4618(r26)
	PPC_STORE_U16(ctx.r26.u32 + 4618, ctx.r10.u16);
	// bl 0x825a1b20
	ctx.lr = 0x8259F6A8;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8259f6ec
	if (!ctx.cr6.eq) goto loc_8259F6EC;
	// ld r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r18.u32 + 0);
	// cmplwi cr6,r17,0
	ctx.cr6.compare<uint32_t>(ctx.r17.u32, 0, ctx.xer);
	// rldicr r10,r11,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x8259f91c
	if (ctx.cr6.eq) goto loc_8259F91C;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8259F6C4:
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r8,r9,0,42
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r8,r10
	ctx.cr6.compare<uint64_t>(ctx.r8.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x8259f91c
	if (!ctx.cr6.eq) goto loc_8259F91C;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r3,r17
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r17.u32, ctx.xer);
	// blt cr6,0x8259f6c4
	if (ctx.cr6.lt) goto loc_8259F6C4;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a18
	__restgprlr_16(ctx, base);
	return;
loc_8259F6EC:
	// lwz r11,132(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 132);
	// lwz r10,212(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f714
	if (ctx.cr6.eq) goto loc_8259F714;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F714;
	sub_82599A30(ctx, base);
loc_8259F714:
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// addi r22,r24,136
	ctx.r22.s64 = ctx.r24.s64 + 136;
	// lwz r10,140(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 140);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// cmplw cr6,r10,r4
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8259f734
	if (ctx.cr6.eq) goto loc_8259F734;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82598468
	ctx.lr = 0x8259F734;
	sub_82598468(ctx, base);
loc_8259F734:
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8259f7d4
	if (ctx.cr6.eq) goto loc_8259F7D4;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259F744;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8259f788
	if (!ctx.cr6.eq) goto loc_8259F788;
	// ld r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r18.u32 + 0);
	// cmplwi cr6,r17,0
	ctx.cr6.compare<uint32_t>(ctx.r17.u32, 0, ctx.xer);
	// rldicr r10,r11,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x8259f91c
	if (ctx.cr6.eq) goto loc_8259F91C;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_8259F760:
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r8,r9,0,42
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r8,r10
	ctx.cr6.compare<uint64_t>(ctx.r8.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x8259f91c
	if (!ctx.cr6.eq) goto loc_8259F91C;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r3,r17
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r17.u32, ctx.xer);
	// blt cr6,0x8259f760
	if (ctx.cr6.lt) goto loc_8259F760;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a18
	__restgprlr_16(ctx, base);
	return;
loc_8259F788:
	// lwz r11,132(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 132);
	// lwz r10,212(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f7b0
	if (ctx.cr6.eq) goto loc_8259F7B0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F7B0;
	sub_82599A30(ctx, base);
loc_8259F7B0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825a1628
	ctx.lr = 0x8259F7B8;
	sub_825A1628(ctx, base);
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// addi r3,r25,136
	ctx.r3.s64 = ctx.r25.s64 + 136;
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// lwz r11,140(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 140);
	// cmplw cr6,r11,r4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8259f7d4
	if (ctx.cr6.eq) goto loc_8259F7D4;
	// bl 0x82598468
	ctx.lr = 0x8259F7D4;
	sub_82598468(ctx, base);
loc_8259F7D4:
	// ld r31,0(r18)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r18.u32 + 0);
	// lis r23,-1
	ctx.r23.s64 = -65536;
	// cmpwi cr6,r16,7
	ctx.cr6.compare<int32_t>(ctx.r16.s32, 7, ctx.xer);
	// beq cr6,0x8259f7f8
	if (ctx.cr6.eq) goto loc_8259F7F8;
	// lis r23,-32
	ctx.r23.s64 = -2097152;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// ori r23,r23,8191
	ctx.r23.u64 = ctx.r23.u64 | 8191;
	// rldicr r23,r23,29,34
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r23.u64, 29) & 0xFFFFFFFFE0000000;
	// bl 0x825a1628
	ctx.lr = 0x8259F7F8;
	sub_825A1628(ctx, base);
loc_8259F7F8:
	// li r21,0
	ctx.r21.s64 = 0;
	// rldicr r20,r31,0,42
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r31.u64, 0) & 0xFFFFFFFFFFE00000;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// and r30,r23,r31
	ctx.r30.u64 = ctx.r23.u64 & ctx.r31.u64;
loc_8259F808:
	// cmpwi cr6,r16,7
	ctx.cr6.compare<int32_t>(ctx.r16.s32, 7, ctx.xer);
	// bne cr6,0x8259f84c
	if (!ctx.cr6.eq) goto loc_8259F84C;
	// rldicl r11,r31,48,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u64, 48) & 0xFFFFFFFFFFFF;
	// clrlwi r4,r11,27
	ctx.r4.u64 = ctx.r11.u32 & 0x1F;
	// cmplwi cr6,r4,31
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 31, ctx.xer);
	// beq cr6,0x8259f834
	if (ctx.cr6.eq) goto loc_8259F834;
	// lwz r11,4788(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4788);
	// cmplw cr6,r11,r4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8259f834
	if (ctx.cr6.eq) goto loc_8259F834;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82599b38
	ctx.lr = 0x8259F834;
	sub_82599B38(ctx, base);
loc_8259F834:
	// rldicl r11,r31,43,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u64, 43) & 0x7FFFFFFFFFF;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8259a998
	ctx.lr = 0x8259F844;
	sub_8259A998(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x825a1628
	ctx.lr = 0x8259F84C;
	sub_825A1628(ctx, base);
loc_8259F84C:
	// rlwinm r11,r28,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// add r29,r11,r18
	ctx.r29.u64 = ctx.r11.u64 + ctx.r18.u64;
loc_8259F858:
	// rlwinm r11,r31,2,14,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0x3FFFC;
	// lwz r10,4776(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4776);
	// add r31,r11,r19
	ctx.r31.u64 = ctx.r11.u64 + ctx.r19.u64;
	// lwzx r4,r11,r19
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r19.u32);
	// cmplw cr6,r10,r4
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8259f878
	if (ctx.cr6.eq) goto loc_8259F878;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82599a78
	ctx.lr = 0x8259F878;
	sub_82599A78(ctx, base);
loc_8259F878:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// lhz r10,10(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82593340
	ctx.lr = 0x8259F898;
	sub_82593340(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x825a14a8
	ctx.lr = 0x8259F8A0;
	sub_825A14A8(ctx, base);
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x82599cc0
	ctx.lr = 0x8259F8B4;
	sub_82599CC0(ctx, base);
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8259f8e8
	if (ctx.cr6.eq) goto loc_8259F8E8;
	// addi r30,r25,136
	ctx.r30.s64 = ctx.r25.s64 + 136;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82593340
	ctx.lr = 0x8259F8CC;
	sub_82593340(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825a14a8
	ctx.lr = 0x8259F8D4;
	sub_825A14A8(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82599cc0
	ctx.lr = 0x8259F8E8;
	sub_82599CC0(ctx, base);
loc_8259F8E8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stw r21,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// cmplw cr6,r28,r17
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r17.u32, ctx.xer);
	// beq cr6,0x8259f918
	if (ctx.cr6.eq) goto loc_8259F918;
	// ld r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r29.u32 + 0);
	// and r30,r23,r31
	ctx.r30.u64 = ctx.r23.u64 & ctx.r31.u64;
	// cmpld cr6,r30,r27
	ctx.cr6.compare<uint64_t>(ctx.r30.u64, ctx.r27.u64, ctx.xer);
	// beq cr6,0x8259f858
	if (ctx.cr6.eq) goto loc_8259F858;
	// rldicr r11,r31,0,42
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r11,r20
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, ctx.r20.u64, ctx.xer);
	// beq cr6,0x8259f808
	if (ctx.cr6.eq) goto loc_8259F808;
loc_8259F918:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8259F91C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a18
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259F924"))) PPC_WEAK_FUNC(sub_8259F924);
PPC_FUNC_IMPL(__imp__sub_8259F924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8259F928"))) PPC_WEAK_FUNC(sub_8259F928);
PPC_FUNC_IMPL(__imp__sub_8259F928) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8259F930;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r10,r11,16020
	ctx.r10.s64 = ctx.r11.s64 + 16020;
	// lwz r30,132(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r26,8(r28)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,4776(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4776, ctx.r10.u32);
	// lwz r25,3912(r30)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3912);
	// bl 0x825993d0
	ctx.lr = 0x8259F968;
	sub_825993D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259F970;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259fa2c
	if (ctx.cr6.eq) goto loc_8259FA2C;
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// lwz r10,212(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f9a0
	if (ctx.cr6.eq) goto loc_8259F9A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F9A0;
	sub_82599A30(ctx, base);
loc_8259F9A0:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8259f9e0
	if (ctx.cr6.eq) goto loc_8259F9E0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259F9B0;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259fa2c
	if (ctx.cr6.eq) goto loc_8259FA2C;
	// lwz r11,132(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 132);
	// lwz r10,212(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 212);
	// lwz r9,4824(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// neg r4,r7
	ctx.r4.s64 = -ctx.r7.s64;
	// cmpw cr6,r4,r10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8259f9e0
	if (ctx.cr6.eq) goto loc_8259F9E0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259F9E0;
	sub_82599A30(ctx, base);
loc_8259F9E0:
	// ld r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// addis r10,r25,11
	ctx.r10.s64 = ctx.r25.s64 + 720896;
	// cmpwi cr6,r26,7
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 7, ctx.xer);
	// addi r10,r10,-10136
	ctx.r10.s64 = ctx.r10.s64 + -10136;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x8259fa24
	if (!ctx.cr6.eq) goto loc_8259FA24;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x825a7fb8
	ctx.lr = 0x8259FA18;
	sub_825A7FB8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8259FA24:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// bl 0x825a8130
	ctx.lr = 0x8259FA2C;
	sub_825A8130(ctx, base);
loc_8259FA2C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259FA38"))) PPC_WEAK_FUNC(sub_8259FA38);
PPC_FUNC_IMPL(__imp__sub_8259FA38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8259FA40;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r4,r31,144
	ctx.r4.s64 = ctx.r31.s64 + 144;
	// addi r30,r28,136
	ctx.r30.s64 = ctx.r28.s64 + 136;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// lhz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4);
	// lwz r9,140(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 140);
	// cmplw cr6,r9,r4
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, ctx.xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x8259fa80
	if (ctx.cr6.eq) goto loc_8259FA80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598468
	ctx.lr = 0x8259FA80;
	sub_82598468(ctx, base);
loc_8259FA80:
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8259fa98
	if (ctx.cr6.eq) goto loc_8259FA98;
	// addi r10,r31,104
	ctx.r10.s64 = ctx.r31.s64 + 104;
loc_8259FA98:
	// addi r7,r31,68
	ctx.r7.s64 = ctx.r31.s64 + 68;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// beq cr6,0x8259facc
	if (ctx.cr6.eq) goto loc_8259FACC;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x82599d10
	ctx.lr = 0x8259FAC8;
	sub_82599D10(ctx, base);
	// b 0x8259fad0
	goto loc_8259FAD0;
loc_8259FACC:
	// bl 0x82593268
	ctx.lr = 0x8259FAD0;
	sub_82593268(ctx, base);
loc_8259FAD0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825a1628
	ctx.lr = 0x8259FAD8;
	sub_825A1628(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825a14a8
	ctx.lr = 0x8259FAE0;
	sub_825A14A8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82599cc0
	ctx.lr = 0x8259FAEC;
	sub_82599CC0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23744(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23744);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8259fb08
	if (ctx.cr6.eq) goto loc_8259FB08;
	// lwz r3,132(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 132);
	// bl 0x82599408
	ctx.lr = 0x8259FB08;
	sub_82599408(ctx, base);
loc_8259FB08:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259FB10"))) PPC_WEAK_FUNC(sub_8259FB10);
PPC_FUNC_IMPL(__imp__sub_8259FB10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x8259FB18;
	__savegprlr_14(ctx, base);
	// stfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lwz r27,8(r7)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// stw r28,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r28.u32);
	// stw r30,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r30.u32);
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r31,132(r22)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r22.u32 + 132);
	// li r25,1
	ctx.r25.s64 = 1;
	// ld r29,0(r28)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// lwz r11,3912(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3912);
	// lwz r10,4824(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4824);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bne cr6,0x8259fc54
	if (!ctx.cr6.eq) goto loc_8259FC54;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825993d0
	ctx.lr = 0x8259FB74;
	sub_825993D0(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259FB7C;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8259fbc8
	if (!ctx.cr6.eq) goto loc_8259FBC8;
	// ld r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// rldicr r10,r11,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x825a0174
	if (ctx.cr6.eq) goto loc_825A0174;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8259FB98:
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r8,r9,0,42
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r8,r10
	ctx.cr6.compare<uint64_t>(ctx.r8.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x825a0174
	if (!ctx.cr6.eq) goto loc_825A0174;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r3,r30
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, ctx.xer);
	// blt cr6,0x8259fb98
	if (ctx.cr6.lt) goto loc_8259FB98;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_8259FBC8:
	// lwz r11,212(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 212);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x8259fbe0
	if (ctx.cr6.eq) goto loc_8259FBE0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259FBE0;
	sub_82599A30(ctx, base);
loc_8259FBE0:
	// cmplwi cr6,r17,0
	ctx.cr6.compare<uint32_t>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8259fc54
	if (ctx.cr6.eq) goto loc_8259FC54;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259FBF0;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8259fc3c
	if (!ctx.cr6.eq) goto loc_8259FC3C;
	// ld r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// rldicr r10,r11,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x825a0174
	if (ctx.cr6.eq) goto loc_825A0174;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8259FC0C:
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r8,r9,0,42
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r8,r10
	ctx.cr6.compare<uint64_t>(ctx.r8.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x825a0174
	if (!ctx.cr6.eq) goto loc_825A0174;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r3,r30
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, ctx.xer);
	// blt cr6,0x8259fc0c
	if (ctx.cr6.lt) goto loc_8259FC0C;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_8259FC3C:
	// lwz r11,212(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 212);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x8259fc54
	if (ctx.cr6.eq) goto loc_8259FC54;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259FC54;
	sub_82599A30(ctx, base);
loc_8259FC54:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r14,-1
	ctx.r14.s64 = -65536;
	// addi r10,r11,16020
	ctx.r10.s64 = ctx.r11.s64 + 16020;
	// cmpwi cr6,r27,7
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 7, ctx.xer);
	// stw r10,4776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4776, ctx.r10.u32);
	// beq cr6,0x8259fc78
	if (ctx.cr6.eq) goto loc_8259FC78;
	// lis r14,-32
	ctx.r14.s64 = -2097152;
	// ori r14,r14,8191
	ctx.r14.u64 = ctx.r14.u64 | 8191;
	// rldicr r14,r14,29,34
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r14.u64, 29) & 0xFFFFFFFFE0000000;
loc_8259FC78:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// rldicr r9,r29,0,42
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u64, 0) & 0xFFFFFFFFFFE00000;
	// lis r7,9
	ctx.r7.s64 = 589824;
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r6,9
	ctx.r6.s64 = 589824;
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// lis r5,9
	ctx.r5.s64 = 589824;
	// stfs f0,2992(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2992, temp.u32);
	// lhz r10,4618(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4618);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// sth r8,4618(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4618, ctx.r8.u16);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lfs f30,-24408(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -24408);
	ctx.f30.f64 = double(temp.f32);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// addi r4,r10,-18968
	ctx.r4.s64 = ctx.r10.s64 + -18968;
	// addi r18,r31,4756
	ctx.r18.s64 = ctx.r31.s64 + 4756;
	// lfs f31,-1044(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -1044);
	ctx.f31.f64 = double(temp.f32);
	// li r15,0
	ctx.r15.s64 = 0;
	// and r11,r14,r29
	ctx.r11.u64 = ctx.r14.u64 & ctx.r29.u64;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// ori r19,r7,28204
	ctx.r19.u64 = ctx.r7.u64 | 28204;
	// ori r20,r6,28272
	ctx.r20.u64 = ctx.r6.u64 | 28272;
	// ori r16,r5,32512
	ctx.r16.u64 = ctx.r5.u64 | 32512;
	// addi r23,r9,15504
	ctx.r23.s64 = ctx.r9.s64 + 15504;
loc_8259FCE0:
	// cmpwi cr6,r27,7
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 7, ctx.xer);
	// bne cr6,0x8259fd1c
	if (!ctx.cr6.eq) goto loc_8259FD1C;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r10,24320(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24320);
	// lbz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259fd10
	if (ctx.cr6.eq) goto loc_8259FD10;
	// rlwinm r10,r29,0,11,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x1F0000;
	// cmpldi cr6,r10,0
	ctx.cr6.compare<uint64_t>(ctx.r10.u64, 0, ctx.xer);
	// beq cr6,0x8259fd10
	if (ctx.cr6.eq) goto loc_8259FD10;
	// lwz r10,120(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 120);
	// b 0x8259fd18
	goto loc_8259FD18;
loc_8259FD10:
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,6512(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6512);
loc_8259FD18:
	// stw r10,3688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3688, ctx.r10.u32);
loc_8259FD1C:
	// rlwinm r10,r15,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
	// add r26,r10,r28
	ctx.r26.u64 = ctx.r10.u64 + ctx.r28.u64;
loc_8259FD28:
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r11,r29,2,14,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0x3FFFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82599408
	ctx.lr = 0x8259FD3C;
	sub_82599408(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8259fd28
	if (ctx.cr6.eq) goto loc_8259FD28;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8259fd28
	if (ctx.cr6.eq) goto loc_8259FD28;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r27,28
	ctx.r3.s64 = ctx.r27.s64 + 28;
	// bl 0x822dd1a8
	ctx.lr = 0x8259FD5C;
	sub_822DD1A8(ctx, base);
	// lfs f0,0(r18)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,44(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f11,48(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lfs f10,4(r18)
	temp.u32 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f8,52(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 52);
	ctx.f8.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f9,108(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f7,8(r18)
	temp.u32 = PPC_LOAD_U32(ctx.r18.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f1,56(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 56);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823c90d8
	ctx.lr = 0x8259FDA0;
	sub_823C90D8(ctx, base);
	// lwz r11,4824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4824);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8259ffb8
	if (ctx.cr6.eq) goto loc_8259FFB8;
	// lhz r28,22(r27)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r27.u32 + 22);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8259ffc4
	if (ctx.cr6.eq) goto loc_8259FFC4;
	// rldicl r30,r29,22,56
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u64, 22) & 0xFF;
	// cmpldi cr6,r30,1
	ctx.cr6.compare<uint64_t>(ctx.r30.u64, 1, ctx.xer);
	// bne cr6,0x8259fe00
	if (!ctx.cr6.eq) goto loc_8259FE00;
	// rldicl r11,r29,14,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u64, 14) & 0x1;
	// cmpldi cr6,r11,1
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, 1, ctx.xer);
	// bne cr6,0x8259fe00
	if (!ctx.cr6.eq) goto loc_8259FE00;
	// lwz r11,3912(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3912);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r4,r11,r19
	ctx.r4.u64 = ctx.r11.u64 + ctx.r19.u64;
	// bl 0x825a4dc0
	ctx.lr = 0x8259FDE0;
	sub_825A4DC0(ctx, base);
	// lwz r10,3912(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3912);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r4,r10,r20
	ctx.r4.u64 = ctx.r10.u64 + ctx.r20.u64;
	// bl 0x82599448
	ctx.lr = 0x8259FDF4;
	sub_82599448(ctx, base);
	// lwz r11,280(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 280);
	// ori r24,r24,1
	ctx.r24.u64 = ctx.r24.u64 | 1;
	// stw r11,3544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3544, ctx.r11.u32);
loc_8259FE00:
	// rldicl r11,r29,14,63
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u64, 14) & 0x1;
	// cmpldi cr6,r11,1
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, 1, ctx.xer);
	// bne cr6,0x8259fe80
	if (!ctx.cr6.eq) goto loc_8259FE80;
	// cmpldi cr6,r30,1
	ctx.cr6.compare<uint64_t>(ctx.r30.u64, 1, ctx.xer);
	// beq cr6,0x8259fe80
	if (ctx.cr6.eq) goto loc_8259FE80;
	// lfs f0,3216(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3216);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8259fe44
	if (!ctx.cr6.eq) goto loc_8259FE44;
	// lfs f0,3220(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3220);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8259fe44
	if (!ctx.cr6.eq) goto loc_8259FE44;
	// lfs f0,3224(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3224);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bne cr6,0x8259fe44
	if (!ctx.cr6.eq) goto loc_8259FE44;
	// lfs f0,3228(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3228);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// beq cr6,0x8259fe60
	if (ctx.cr6.eq) goto loc_8259FE60;
loc_8259FE44:
	// stfs f30,3228(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3228, temp.u32);
	// stfs f31,3216(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3216, temp.u32);
	// stfs f31,3220(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3220, temp.u32);
	// stfs f30,3224(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3224, temp.u32);
	// lhz r11,4646(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4646);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,4646(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4646, ctx.r11.u16);
loc_8259FE60:
	// lwz r11,3912(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3912);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r4,r11,r16
	ctx.r4.u64 = ctx.r11.u64 + ctx.r16.u64;
	// bl 0x82599448
	ctx.lr = 0x8259FE74;
	sub_82599448(ctx, base);
	// lwz r11,280(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 280);
	// ori r24,r24,2
	ctx.r24.u64 = ctx.r24.u64 | 2;
	// stw r11,3556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3556, ctx.r11.u32);
loc_8259FE80:
	// lwz r11,4840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4840);
	// rlwinm r10,r28,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r9,7
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 7, ctx.xer);
	// beq cr6,0x8259fea8
	if (ctx.cr6.eq) goto loc_8259FEA8;
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8259fec4
	if (ctx.cr6.eq) goto loc_8259FEC4;
loc_8259FEA8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r3,2(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// bl 0x82572948
	ctx.lr = 0x8259FEB4;
	sub_82572948(ctx, base);
	// rldicl r11,r29,43,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u64, 43) & 0x7FFFFFFFFFF;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8259a998
	ctx.lr = 0x8259FEC4;
	sub_8259A998(ctx, base);
loc_8259FEC4:
	// lfs f0,24(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2992(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2992);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x8259fee4
	if (ctx.cr6.eq) goto loc_8259FEE4;
	// stfs f0,2992(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2992, temp.u32);
	// lhz r11,4618(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4618);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,4618(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4618, ctx.r11.u16);
loc_8259FEE4:
	// lwz r11,4428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4428);
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// rlwinm r9,r11,0,26,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// rlwinm r29,r10,0,30,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r9,32
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 32, ctx.xer);
	// bne cr6,0x8259ff00
	if (!ctx.cr6.eq) goto loc_8259FF00;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8259FF00:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825993d0
	ctx.lr = 0x8259FF0C;
	sub_825993D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82599c00
	ctx.lr = 0x8259FF18;
	sub_82599C00(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// or r28,r30,r25
	ctx.r28.u64 = ctx.r30.u64 | ctx.r25.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8259ff30
	if (ctx.cr6.eq) goto loc_8259FF30;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825a1180
	ctx.lr = 0x8259FF30;
	sub_825A1180(ctx, base);
loc_8259FF30:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8259ff48
	if (ctx.cr6.eq) goto loc_8259FF48;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259FF40;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825a0004
	if (ctx.cr6.eq) goto loc_825A0004;
loc_8259FF48:
	// lwz r11,212(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 212);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8259ff60
	if (ctx.cr6.eq) goto loc_8259FF60;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259FF60;
	sub_82599A30(ctx, base);
loc_8259FF60:
	// cmplwi cr6,r17,0
	ctx.cr6.compare<uint32_t>(ctx.r17.u32, 0, ctx.xer);
	// beq cr6,0x8259ffb4
	if (ctx.cr6.eq) goto loc_8259FFB4;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8259ff78
	if (ctx.cr6.eq) goto loc_8259FF78;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x825a1180
	ctx.lr = 0x8259FF78;
	sub_825A1180(ctx, base);
loc_8259FF78:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8259ff90
	if (ctx.cr6.eq) goto loc_8259FF90;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x825a1b20
	ctx.lr = 0x8259FF88;
	sub_825A1B20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825a0050
	if (ctx.cr6.eq) goto loc_825A0050;
loc_8259FF90:
	// lwz r11,212(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 212);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8259ffa8
	if (ctx.cr6.eq) goto loc_8259FFA8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82599a30
	ctx.lr = 0x8259FFA8;
	sub_82599A30(ctx, base);
loc_8259FFA8:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// lwz r4,12(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x8259fa38
	ctx.lr = 0x8259FFB4;
	sub_8259FA38(ctx, base);
loc_8259FFB4:
	// li r25,0
	ctx.r25.s64 = 0;
loc_8259FFB8:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r4,12(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x8259fa38
	ctx.lr = 0x8259FFC4;
	sub_8259FA38(ctx, base);
loc_8259FFC4:
	// lwz r11,380(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	// addi r15,r15,1
	ctx.r15.s64 = ctx.r15.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmplw cr6,r15,r11
	ctx.cr6.compare<uint32_t>(ctx.r15.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825a009c
	if (ctx.cr6.eq) goto loc_825A009C;
	// ld r29,0(r26)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r26.u32 + 0);
	// and r11,r14,r29
	ctx.r11.u64 = ctx.r14.u64 & ctx.r29.u64;
	// cmpld cr6,r11,r21
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, ctx.r21.u64, ctx.xer);
	// beq cr6,0x8259fd28
	if (ctx.cr6.eq) goto loc_8259FD28;
	// ld r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// rldicr r9,r29,0,42
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r9,r10
	ctx.cr6.compare<uint64_t>(ctx.r9.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x825a009c
	if (!ctx.cr6.eq) goto loc_825A009C;
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r28,372(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// b 0x8259fce0
	goto loc_8259FCE0;
loc_825A0004:
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r9,380(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r10,r10,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x825a0174
	if (ctx.cr6.eq) goto loc_825A0174;
loc_825A0020:
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r7,r8,0,42
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r7,r10
	ctx.cr6.compare<uint64_t>(ctx.r7.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x825a0174
	if (!ctx.cr6.eq) goto loc_825A0174;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r3,r9
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825a0020
	if (ctx.cr6.lt) goto loc_825A0020;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_825A0050:
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r9,380(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r10,r10,0,42
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFE00000;
	// beq cr6,0x825a0174
	if (ctx.cr6.eq) goto loc_825A0174;
loc_825A006C:
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// rldicr r7,r8,0,42
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u64, 0) & 0xFFFFFFFFFFE00000;
	// cmpld cr6,r7,r10
	ctx.cr6.compare<uint64_t>(ctx.r7.u64, ctx.r10.u64, ctx.xer);
	// bne cr6,0x825a0174
	if (!ctx.cr6.eq) goto loc_825A0174;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r3,r9
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825a006c
	if (ctx.cr6.lt) goto loc_825A006C;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_825A009C:
	// clrlwi r11,r24,31
	ctx.r11.u64 = ctx.r24.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825a00dc
	if (ctx.cr6.eq) goto loc_825A00DC;
	// lwz r11,3912(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3912);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addis r4,r11,9
	ctx.r4.s64 = ctx.r11.s64 + 589824;
	// addi r4,r4,26812
	ctx.r4.s64 = ctx.r4.s64 + 26812;
	// bl 0x825a3fb0
	ctx.lr = 0x825A00BC;
	sub_825A3FB0(ctx, base);
	// lwz r10,3912(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3912);
	// li r5,0
	ctx.r5.s64 = 0;
	// addis r4,r10,9
	ctx.r4.s64 = ctx.r10.s64 + 589824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,26880
	ctx.r4.s64 = ctx.r4.s64 + 26880;
	// bl 0x82599448
	ctx.lr = 0x825A00D4;
	sub_82599448(ctx, base);
	// lwz r11,240(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 240);
	// stw r11,3544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3544, ctx.r11.u32);
loc_825A00DC:
	// rlwinm r11,r24,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825a0170
	if (ctx.cr6.eq) goto loc_825A0170;
	// lwz r11,260(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 260);
	// stw r11,3556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3556, ctx.r11.u32);
	// lwz r4,4496(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4496);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825a0108
	if (ctx.cr6.eq) goto loc_825A0108;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599448
	ctx.lr = 0x825A0108;
	sub_82599448(ctx, base);
loc_825A0108:
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// ori r8,r11,65535
	ctx.r8.u64 = ctx.r11.u64 | 65535;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stw r8,4772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4772, ctx.r8.u32);
	// lfs f13,11116(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3216(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3216);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// lfs f0,-14652(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14652);
	ctx.f0.f64 = double(temp.f32);
	// bne cr6,0x825a0154
	if (!ctx.cr6.eq) goto loc_825A0154;
	// lfs f12,3220(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3220);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	ctx.cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bne cr6,0x825a0154
	if (!ctx.cr6.eq) goto loc_825A0154;
	// lfs f12,3224(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3224);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f30
	ctx.cr6.compare(ctx.f12.f64, ctx.f30.f64);
	// bne cr6,0x825a0154
	if (!ctx.cr6.eq) goto loc_825A0154;
	// lfs f12,3228(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3228);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	ctx.cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// beq cr6,0x825a0170
	if (ctx.cr6.eq) goto loc_825A0170;
loc_825A0154:
	// stfs f0,3220(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3220, temp.u32);
	// stfs f13,3228(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3228, temp.u32);
	// stfs f30,3224(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3224, temp.u32);
	// stfs f31,3216(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3216, temp.u32);
	// lhz r11,4646(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4646);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,4646(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4646, ctx.r11.u16);
loc_825A0170:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
loc_825A0174:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825A0184"))) PPC_WEAK_FUNC(sub_825A0184);
PPC_FUNC_IMPL(__imp__sub_825A0184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825A0188"))) PPC_WEAK_FUNC(sub_825A0188);
PPC_FUNC_IMPL(__imp__sub_825A0188) {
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
	ctx.lr = 0x825A0190;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r28,132(r3)
	r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,140(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// addi r31,r3,136
	r31.s64 = ctx.r3.s64 + 136;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lwz r11,12(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r4,r11,144
	ctx.r4.s64 = r11.s64 + 144;
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, ctx.xer);
	// lhz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lhz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// lwz r29,3912(r28)
	r29.u64 = PPC_LOAD_U32(r28.u32 + 3912);
	// beq cr6,0x825a01d8
	if (cr6.eq) goto loc_825A01D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82598468
	ctx.lr = 0x825A01D8;
	sub_82598468(ctx, base);
loc_825A01D8:
	// lis r11,9
	r11.s64 = 589824;
	// lwz r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// li r9,16
	ctx.r9.s64 = 16;
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// ori r10,r11,3344
	ctx.r10.u64 = r11.u64 | 3344;
	// li r6,16
	ctx.r6.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r11,r29,r10
	r11.u64 = PPC_LOAD_U32(r29.u32 + ctx.r10.u32);
	// addi r7,r11,8
	ctx.r7.s64 = r11.s64 + 8;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// bl 0x82593268
	ctx.lr = 0x825A0204;
	sub_82593268(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82599cc0
	ctx.lr = 0x825A0210;
	sub_82599CC0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lwz r11,23744(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23744);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x825a022c
	if (cr6.eq) goto loc_825A022C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82599408
	ctx.lr = 0x825A022C;
	sub_82599408(ctx, base);
loc_825A022C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825A0234"))) PPC_WEAK_FUNC(sub_825A0234);
PPC_FUNC_IMPL(__imp__sub_825A0234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

