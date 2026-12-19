#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_822E5798"))) PPC_WEAK_FUNC(sub_822E5798);
PPC_FUNC_IMPL(__imp__sub_822E5798) {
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
	PPCVRegister v53{};
	PPCVRegister v54{};
	PPCVRegister v55{};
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
	// bl 0x825a89f4
	ctx.lr = 0x822E57A0;
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4208(r1)
	ea = -4208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,1
	r11.s64 = 1;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// subfic r5,r4,8
	xer.ca = ctx.r4.u32 <= 8;
	ctx.r5.s64 = 8 - ctx.r4.s64;
	// slw. r31,r11,r4
	r31.u64 = ctx.r4.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r4.u8 & 0x3F));
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x822e57f8
	if (cr0.eq) goto loc_822E57F8;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
loc_822E57C4:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r1,2112
	ctx.r8.s64 = ctx.r1.s64 + 2112;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// sraw r7,r7,r5
	temp.u32 = ctx.r5.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r7.s32 < 0) & (((ctx.r7.s32 >> temp.u32) << temp.u32) != ctx.r7.s32);
	ctx.r7.s64 = ctx.r7.s32 >> temp.u32;
	// lwz r30,4(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// add r29,r7,r8
	r29.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stwx r4,r7,r8
	PPC_STORE_U32(ctx.r7.u32 + ctx.r8.u32, ctx.r4.u32);
	// stw r30,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r30.u32);
	// bne 0x822e57c4
	if (!cr0.eq) goto loc_822E57C4;
loc_822E57F8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x822e58bc
	if (cr6.eq) goto loc_822E58BC;
	// addi r10,r31,-1
	ctx.r10.s64 = r31.s64 + -1;
	// addi r11,r1,2128
	r11.s64 = ctx.r1.s64 + 2128;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_822E5810:
	// ld r9,-16(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + -16);
	// lfs f0,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// lfs f10,-16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16);
	ctx.f10.f64 = double(temp.f32);
	// fadds f6,f10,f0
	ctx.f6.f64 = double(float(ctx.f10.f64 + f0.f64));
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f5,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fadds f3,f5,f13
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// std r9,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r9.u64);
	// lfs f10,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// std r8,16(r1)
	PPC_STORE_U64(ctx.r1.u32 + 16, ctx.r8.u64);
	// lfs f8,20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f5,f2,f11
	ctx.f5.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// lfs f4,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f9,24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// fadds f1,f4,f12
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// fsubs f2,f9,f0
	ctx.f2.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fsubs f4,f10,f12
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fsubs f0,f8,f11
	f0.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fsubs f13,f7,f13
	ctx.f13.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// fadds f12,f3,f6
	ctx.f12.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f12,-16(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + -16, temp.u32);
	// fsubs f11,f6,f3
	ctx.f11.f64 = double(float(ctx.f6.f64 - ctx.f3.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// fadds f10,f5,f1
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// stfs f10,-12(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + -12, temp.u32);
	// fsubs f9,f1,f5
	ctx.f9.f64 = double(float(ctx.f1.f64 - ctx.f5.f64));
	// stfs f9,4(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// fsubs f8,f2,f0
	ctx.f8.f64 = double(float(ctx.f2.f64 - f0.f64));
	// stfs f8,-8(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + -8, temp.u32);
	// fadds f7,f0,f2
	ctx.f7.f64 = double(float(f0.f64 + ctx.f2.f64));
	// stfs f7,8(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// fadds f6,f4,f13
	ctx.f6.f64 = double(float(ctx.f4.f64 + ctx.f13.f64));
	// stfs f6,-4(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// fsubs f5,f4,f13
	ctx.f5.f64 = double(float(ctx.f4.f64 - ctx.f13.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// bne 0x822e5810
	if (!cr0.eq) goto loc_822E5810;
loc_822E58BC:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x822e5940
	if (cr6.eq) goto loc_822E5940;
	// addi r11,r1,2120
	r11.s64 = ctx.r1.s64 + 2120;
loc_822E58CC:
	// rlwinm r9,r10,3,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFE0;
	// lfs f0,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// addi r8,r1,64
	ctx.r8.s64 = ctx.r1.s64 + 64;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r1,68
	ctx.r7.s64 = ctx.r1.s64 + 68;
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,72
	ctx.r5.s64 = ctx.r1.s64 + 72;
	// lfs f11,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,76
	ctx.r4.s64 = ctx.r1.s64 + 76;
	// lfs f10,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// addi r29,r1,84
	r29.s64 = ctx.r1.s64 + 84;
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// addi r28,r1,88
	r28.s64 = ctx.r1.s64 + 88;
	// lfs f7,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// addi r27,r1,92
	r27.s64 = ctx.r1.s64 + 92;
	// stfsx f0,r9,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stfsx f13,r9,r7
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, temp.u32);
	// stfsx f12,r9,r5
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r5.u32, temp.u32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stfsx f11,r9,r4
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r4.u32, temp.u32);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, ctx.xer);
	// stfsx f10,r9,r30
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + r30.u32, temp.u32);
	// stfsx f9,r9,r29
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + r29.u32, temp.u32);
	// stfsx f8,r9,r28
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + r28.u32, temp.u32);
	// stfsx f7,r9,r27
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + r27.u32, temp.u32);
	// blt cr6,0x822e58cc
	if (cr6.lt) goto loc_822E58CC;
loc_822E5940:
	// li r29,4
	r29.s64 = 4;
	// li r30,5
	r30.s64 = 5;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// ble cr6,0x822e5a94
	if (!cr6.gt) goto loc_822E5A94;
loc_822E5950:
	// rlwinm r28,r29,1,0,30
	r28.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x822e5a84
	if (cr6.eq) goto loc_822E5A84;
	// li r4,2
	ctx.r4.s64 = 2;
loc_822E5960:
	// addi r11,r4,-2
	r11.s64 = ctx.r4.s64 + -2;
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// addi r9,r4,1
	ctx.r9.s64 = ctx.r4.s64 + 1;
	// slw r7,r10,r30
	ctx.r7.u64 = r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r30.u8 & 0x3F));
	// slw r8,r11,r30
	ctx.r8.u64 = r30.u8 & 0x20 ? 0 : (r11.u32 << (r30.u8 & 0x3F));
	// slw r10,r9,r30
	ctx.r10.u64 = r30.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r30.u8 & 0x3F));
	// slw r5,r4,r30
	ctx.r5.u64 = r30.u8 & 0x20 ? 0 : (ctx.r4.u32 << (r30.u8 & 0x3F));
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r7,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r7,r10,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r8,r5,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r6
	ctx.r10.u64 = r11.u64 + ctx.r6.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// addi r11,r4,-2
	r11.s64 = ctx.r4.s64 + -2;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// lfs f12,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f0,32(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 32, temp.u32);
	// stfs f13,36(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 36, temp.u32);
	// stfs f12,40(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 40, temp.u32);
	// stfs f11,44(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 44, temp.u32);
	// stfs f10,48(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 48, temp.u32);
	// stfs f9,52(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 52, temp.u32);
	// stfs f8,56(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 56, temp.u32);
	// stfs f7,60(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 60, temp.u32);
	// bge cr6,0x822e5a74
	if (!cr6.lt) goto loc_822E5A74;
	// addi r10,r1,48
	ctx.r10.s64 = ctx.r1.s64 + 48;
	// addi r9,r1,32
	ctx.r9.s64 = ctx.r1.s64 + 32;
	// lvx128 v63,r0,r10
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v13,r0,r9
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_822E59F8:
	// add r10,r29,r11
	ctx.r10.u64 = r29.u64 + r11.u64;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r10,3,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFE0;
	// addi r8,r1,64
	ctx.r8.s64 = ctx.r1.s64 + 64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r7,r11,3,0,26
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFE0;
	// addi r8,r1,64
	ctx.r8.s64 = ctx.r1.s64 + 64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lvx128 v62,r0,r10
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmulfp128 v61,v63,v0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v61.f32, simde_mm_mul_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v12,v63,v62
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// vmulfp128 v60,v13,v62
	simde_mm_store_ps(v60.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(v62.f32)));
	// add r11,r28,r11
	r11.u64 = r28.u64 + r11.u64;
	// lvx128 v59,r0,r8
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// lvx128 v58,r0,r7
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r7.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmaddfp v0,v13,v0,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vsubfp128 v57,v60,v61
	simde_mm_store_ps(v57.f32, simde_mm_sub_ps(simde_mm_load_ps(v60.f32), simde_mm_load_ps(v61.f32)));
	// vsubfp128 v56,v58,v0
	simde_mm_store_ps(v56.f32, simde_mm_sub_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsubfp128 v55,v59,v57
	simde_mm_store_ps(v55.f32, simde_mm_sub_ps(simde_mm_load_ps(v59.f32), simde_mm_load_ps(v57.f32)));
	// vaddfp128 v54,v58,v0
	simde_mm_store_ps(v54.f32, simde_mm_add_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vaddfp128 v53,v59,v57
	simde_mm_store_ps(v53.f32, simde_mm_add_ps(simde_mm_load_ps(v59.f32), simde_mm_load_ps(v57.f32)));
	// stvx128 v56,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v55,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v54,r0,r7
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r7.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v54.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v53,r0,r8
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v53.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blt cr6,0x822e59f8
	if (cr6.lt) goto loc_822E59F8;
loc_822E5A74:
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// addi r11,r4,-2
	r11.s64 = ctx.r4.s64 + -2;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// blt cr6,0x822e5960
	if (cr6.lt) goto loc_822E5960;
loc_822E5A84:
	// mr r29,r28
	r29.u64 = r28.u64;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(r28.u32, r31.u32, ctx.xer);
	// blt cr6,0x822e5950
	if (cr6.lt) goto loc_822E5950;
loc_822E5A94:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x822e5b18
	if (cr6.eq) goto loc_822E5B18;
	// addi r11,r3,8
	r11.s64 = ctx.r3.s64 + 8;
loc_822E5AA4:
	// rlwinm r9,r10,3,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFE0;
	// addi r8,r1,64
	ctx.r8.s64 = ctx.r1.s64 + 64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,68
	ctx.r6.s64 = ctx.r1.s64 + 68;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,72
	ctx.r4.s64 = ctx.r1.s64 + 72;
	// lfsx f0,r9,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lfsx f13,r9,r7
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,76
	ctx.r8.s64 = ctx.r1.s64 + 76;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// lfsx f12,r9,r6
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lfsx f11,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f10,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r9,r3
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	ctx.f9.f64 = double(temp.f32);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, ctx.xer);
	// lfsx f8,r9,r8
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r9,r7
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f7.f64 = double(temp.f32);
	// stfs f0,-8(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + -8, temp.u32);
	// stfs f13,-4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f11,4(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f10,8(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f9,12(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f8,16(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 16, temp.u32);
	// stfs f7,20(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// blt cr6,0x822e5aa4
	if (cr6.lt) goto loc_822E5AA4;
loc_822E5B18:
	// addi r1,r1,4208
	ctx.r1.s64 = ctx.r1.s64 + 4208;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_822E5B20"))) PPC_WEAK_FUNC(sub_822E5B20);
PPC_FUNC_IMPL(__imp__sub_822E5B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822E5B28;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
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
	ctx.lr = 0x822E5B70;
	sub_822DB948(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,-16836(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16836);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e5bf0
	if (ctx.cr6.eq) goto loc_822E5BF0;
	// lis r10,-31869
	ctx.r10.s64 = -2088566784;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-31869
	ctx.r9.s64 = -2088566784;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r10,12928
	ctx.r8.s64 = ctx.r10.s64 + 12928;
	// lis r7,-31869
	ctx.r7.s64 = -2088566784;
	// addi r6,r9,12916
	ctx.r6.s64 = ctx.r9.s64 + 12916;
	// stfs f0,12928(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12928, temp.u32);
	// addi r5,r7,12904
	ctx.r5.s64 = ctx.r7.s64 + 12904;
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f0,4(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,-16836(r11)
	PPC_STORE_U32(ctx.r11.u32 + -16836, ctx.r10.u32);
	// stfs f0,8(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12916(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12916, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r6)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r6)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// stfs f13,12904(r7)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12904, temp.u32);
	// stfs f12,4(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// stfs f11,8(r5)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822E5BF0:
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// lfs f10,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r29,r11,12904
	ctx.r29.s64 = ctx.r11.s64 + 12904;
	// lfs f0,12904(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12904);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f9,f0,f13
	ctx.f9.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f12,988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 988);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f8,f0,f11,f9
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f11.f64 + ctx.f9.f64));
	// fmadds f7,f13,f10,f8
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f10.f64 + ctx.f8.f64));
	// fcmpu cr6,f7,f12
	ctx.cr6.compare(ctx.f7.f64, ctx.f12.f64);
	// blt cr6,0x822e5c54
	if (ctx.cr6.lt) goto loc_822E5C54;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x822e5c54
	if (!ctx.cr6.eq) goto loc_822E5C54;
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r11,12916
	ctx.r10.s64 = ctx.r11.s64 + 12916;
	// stfs f0,12916(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12916, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822E5C54:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r28,-31869
	ctx.r28.s64 = -2088566784;
	// lis r27,-31869
	ctx.r27.s64 = -2088566784;
	// addi r26,r28,12916
	ctx.r26.s64 = ctx.r28.s64 + 12916;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// addi r25,r27,12928
	ctx.r25.s64 = ctx.r27.s64 + 12928;
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f0,108(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x82234b08
	ctx.lr = 0x822E5C98;
	sub_82234B08(ctx, base);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12928(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 12928, temp.u32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 4, temp.u32);
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 8, temp.u32);
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12916(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 12916, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 4, temp.u32);
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 8, temp.u32);
	// stfs f13,0(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f12,4(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// stfs f11,8(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E5CE8"))) PPC_WEAK_FUNC(sub_822E5CE8);
PPC_FUNC_IMPL(__imp__sub_822E5CE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822E5CF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r11,-16816
	ctx.r31.s64 = ctx.r11.s64 + -16816;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,-16816(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16816);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e5d38
	if (ctx.cr6.eq) goto loc_822E5D38;
loc_822E5D14:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x822E5D20;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822e5d7c
	if (ctx.cr6.eq) goto loc_822E5D7C;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e5d14
	if (!ctx.cr6.eq) goto loc_822E5D14;
loc_822E5D38:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b1438
	ctx.lr = 0x822E5D44;
	sub_822B1438(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822e6024
	if (ctx.cr6.eq) goto loc_822E6024;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x822e6008
	if (ctx.cr6.eq) goto loc_822E6008;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x822e5ff4
	if (ctx.cr6.eq) goto loc_822E5FF4;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x822e6024
	if (!ctx.cr6.eq) goto loc_822E6024;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822E5D74;
	sub_825A9460(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822E5D78;
	sub_822B7F58(ctx, base);
	// b 0x822e6010
	goto loc_822E6010;
loc_822E5D7C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,11
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 11, ctx.xer);
	// bgt cr6,0x822e6024
	if (ctx.cr6.gt) goto loc_822E6024;
	// lis r12,-32210
	ctx.r12.s64 = -2110914560;
	// addi r12,r12,23968
	ctx.r12.s64 = ctx.r12.s64 + 23968;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822E5EA8;
	case 1:
		goto loc_822E5EDC;
	case 2:
		goto loc_822E5F10;
	case 3:
		goto loc_822E5F44;
	case 4:
		goto loc_822E5DD0;
	case 5:
		goto loc_822E5E10;
	case 6:
		goto loc_822E6024;
	case 7:
		goto loc_822E6024;
	case 8:
		goto loc_822E6024;
	case 9:
		goto loc_822E6024;
	case 10:
		goto loc_822E6024;
	case 11:
		goto loc_822E5F90;
	default:
		return;
	}
	// lwz r17,24232(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24232);
	// lwz r17,24284(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24284);
	// lwz r17,24336(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24336);
	// lwz r17,24388(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24388);
	// lwz r17,24016(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24016);
	// lwz r17,24080(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24080);
	// lwz r17,24612(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24612);
	// lwz r17,24612(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24612);
	// lwz r17,24612(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24612);
	// lwz r17,24612(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24612);
	// lwz r17,24612(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24612);
	// lwz r17,24464(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + 24464);
loc_822E5DD0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x822E5DE0;
	sub_822AFAD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8223a6a8
	ctx.lr = 0x822E5DE8;
	sub_8223A6A8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// sthx r3,r11,r30
	PPC_STORE_U16(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u16);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822e6024
	if (ctx.cr6.lt) goto loc_822E6024;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lhzx r9,r10,r30
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r30.u32);
	// sthx r9,r11,r30
	PPC_STORE_U16(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E5E10:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r4,r10,-28264
	ctx.r4.s64 = ctx.r10.s64 + -28264;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x825aa7b0
	ctx.lr = 0x822E5E40;
	sub_825AA7B0(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r9,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r30.u32, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stfs f13,4(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// add r7,r11,r30
	ctx.r7.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stfs f12,8(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822e6024
	if (ctx.cr6.lt) goto loc_822E6024;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E5EA8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822E5EB0;
	sub_825A9460(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6024
	if (ctx.cr6.lt) goto loc_822E6024;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822E5ECC;
	sub_825A9460(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E5EDC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822E5EE4;
	sub_825A9460(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// sthx r3,r11,r30
	PPC_STORE_U16(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u16);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x822e6024
	if (ctx.cr6.lt) goto loc_822E6024;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822E5F00;
	sub_825A9460(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r3,r30,r11
	PPC_STORE_U16(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E5F10:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822E5F18;
	sub_825A9460(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stbx r3,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u8);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x822e6024
	if (ctx.cr6.lt) goto loc_822E6024;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822E5F34;
	sub_825A9460(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stbx r3,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E5F44:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9e08
	ctx.lr = 0x822E5F4C;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f13,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfsx f12,r11,r30
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6024
	if (ctx.cr6.lt) goto loc_822E6024;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9e08
	ctx.lr = 0x822E5F74;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f13,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfsx f12,r30,r11
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E5F90:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r4,r10,-28264
	ctx.r4.s64 = ctx.r10.s64 + -28264;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x825aa7b0
	ctx.lr = 0x822E5FC0;
	sub_825AA7B0(ctx, base);
	// lfs f1,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822ddc58
	ctx.lr = 0x822E5FC8;
	sub_822DDC58(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stfsx f1,r9,r30
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r30.u32, temp.u32);
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// blt cr6,0x822e6024
	if (ctx.cr6.lt) goto loc_822E6024;
	// lfs f1,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822ddc58
	ctx.lr = 0x822E5FE4;
	sub_822DDC58(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stfsx f1,r30,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E5FF4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9e08
	ctx.lr = 0x822E5FFC;
	sub_825A9E08(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822E6004;
	sub_822B7FD8(ctx, base);
	// b 0x822e6010
	goto loc_822E6010;
loc_822E6008:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b8230
	ctx.lr = 0x822E6010;
	sub_822B8230(ctx, base);
loc_822E6010:
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// bl 0x822b88f8
	ctx.lr = 0x822E6024;
	sub_822B88F8(ctx, base);
loc_822E6024:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E602C"))) PPC_WEAK_FUNC(sub_822E602C);
PPC_FUNC_IMPL(__imp__sub_822E602C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E6030"))) PPC_WEAK_FUNC(sub_822E6030);
PPC_FUNC_IMPL(__imp__sub_822E6030) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822afad8
	ctx.lr = 0x822E604C;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// bl 0x822afad8
	ctx.lr = 0x822E6058;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822afad8
	ctx.lr = 0x822E6064;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 6;
	// bl 0x822afad8
	ctx.lr = 0x822E6070;
	sub_822AFAD8(ctx, base);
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

__attribute__((alias("__imp__sub_822E6084"))) PPC_WEAK_FUNC(sub_822E6084);
PPC_FUNC_IMPL(__imp__sub_822E6084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E6088"))) PPC_WEAK_FUNC(sub_822E6088);
PPC_FUNC_IMPL(__imp__sub_822E6088) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x822afad8
	ctx.lr = 0x822E60B0;
	sub_822AFAD8(ctx, base);
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// lhz r4,2(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// bl 0x822afad8
	ctx.lr = 0x822E60BC;
	sub_822AFAD8(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// lhz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// bl 0x822afad8
	ctx.lr = 0x822E60C8;
	sub_822AFAD8(ctx, base);
	// addi r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 6;
	// lhz r4,6(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 6);
	// bl 0x822afad8
	ctx.lr = 0x822E60D4;
	sub_822AFAD8(ctx, base);
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// sth r11,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r11.u16);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// lfs f0,16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f13,20(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,20(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f12,24(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,24(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f11,28(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,28(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f10,32(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,32(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lfs f9,36(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,36(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f8,40(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,40(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f7,44(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,44(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lfs f6,48(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,48(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lfs f5,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,52(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lfs f4,56(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,56(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lfs f3,60(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,60(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f2,64(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,64(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f1,68(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,68(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// lfs f0,76(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// lfs f13,72(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,72(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// lhz r9,80(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 80);
	// sth r9,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r9.u16);
	// lhz r8,82(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 82);
	// sth r8,82(r31)
	PPC_STORE_U16(ctx.r31.u32 + 82, ctx.r8.u16);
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

__attribute__((alias("__imp__sub_822E618C"))) PPC_WEAK_FUNC(sub_822E618C);
PPC_FUNC_IMPL(__imp__sub_822E618C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E6190"))) PPC_WEAK_FUNC(sub_822E6190);
PPC_FUNC_IMPL(__imp__sub_822E6190) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-31874
	ctx.r10.s64 = -2088894464;
	// extsh r11,r3
	r11.s64 = ctx.r3.s16;
	// lhz r10,4576(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4576);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x822e61c4
	if (!cr6.lt) goto loc_822E61C4;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt cr6,0x822e61c4
	if (cr6.lt) goto loc_822E61C4;
	// lis r9,-31874
	ctx.r9.s64 = -2088894464;
	// mulli r10,r11,84
	ctx.r10.s64 = r11.s64 * 84;
	// addi r11,r9,4584
	r11.s64 = ctx.r9.s64 + 4584;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// blr 
	return;
loc_822E61C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E61CC"))) PPC_WEAK_FUNC(sub_822E61CC);
PPC_FUNC_IMPL(__imp__sub_822E61CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E61D0"))) PPC_WEAK_FUNC(sub_822E61D0);
PPC_FUNC_IMPL(__imp__sub_822E61D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31874
	r11.s64 = -2088894464;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// addi r7,r11,4584
	ctx.r7.s64 = r11.s64 + 4584;
	// mulli r10,r5,84
	ctx.r10.s64 = ctx.r5.s64 * 84;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f1,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lhz r8,82(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 82);
	// lis r6,-31874
	ctx.r6.s64 = -2088894464;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f13,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lhz r6,4576(r6)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r6.u32 + 4576);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// blt cr6,0x822e628c
	if (cr6.lt) goto loc_822E628C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e628c
	if (!cr6.gt) goto loc_822E628C;
loc_822E623C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f9,68(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// bge cr6,0x822e6288
	if (!cr6.lt) goto loc_822E6288;
	// lhz r10,82(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 82);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e628c
	if (cr6.lt) goto loc_822E628C;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e628c
	if (cr6.eq) goto loc_822E628C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e623c
	if (cr6.lt) goto loc_822E623C;
	// b 0x822e628c
	goto loc_822E628C;
loc_822E6288:
	// lfs f13,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
loc_822E628C:
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e62ec
	if (!cr6.gt) goto loc_822E62EC;
loc_822E629C:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// lfs f9,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// bge cr6,0x822e62e8
	if (!cr6.lt) goto loc_822E62E8;
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e62ec
	if (cr6.lt) goto loc_822E62EC;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e62ec
	if (cr6.eq) goto loc_822E62EC;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// lfs f9,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e629c
	if (cr6.lt) goto loc_822E629C;
	// b 0x822e62ec
	goto loc_822E62EC;
loc_822E62E8:
	// lfs f10,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
loc_822E62EC:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e62fc
	if (!cr6.lt) goto loc_822E62FC;
	// fsel f1,f10,f10,f0
	ctx.f1.f64 = ctx.f10.f64 >= 0.0 ? ctx.f10.f64 : f0.f64;
	// blr 
	return;
loc_822E62FC:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x822e630c
	if (!cr6.lt) goto loc_822E630C;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// blr 
	return;
loc_822E630C:
	// fadds f12,f12,f11
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bgt cr6,0x822e6320
	if (cr6.gt) goto loc_822E6320;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
loc_822E6320:
	// fdivs f0,f11,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f11.f64 / ctx.f12.f64));
	// fsubs f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmadds f1,f0,f12,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E6330"))) PPC_WEAK_FUNC(sub_822E6330);
PPC_FUNC_IMPL(__imp__sub_822E6330) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31874
	r11.s64 = -2088894464;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// addi r7,r11,4584
	ctx.r7.s64 = r11.s64 + 4584;
	// mulli r10,r5,84
	ctx.r10.s64 = ctx.r5.s64 * 84;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// add r6,r10,r7
	ctx.r6.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f1,20(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lhz r9,82(r6)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r6.u32 + 82);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// fmr f9,f0
	ctx.f9.f64 = f0.f64;
	// lis r4,-31874
	ctx.r4.s64 = -2088894464;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// extsh r11,r9
	r11.s64 = ctx.r9.s16;
	// lfs f13,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lfs f12,-9204(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9204);
	ctx.f12.f64 = double(temp.f32);
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// lhz r8,4576(r4)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4576);
	// blt cr6,0x822e6410
	if (cr6.lt) goto loc_822E6410;
	// mulli r11,r11,84
	r11.s64 = r11.s64 * 84;
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822e6410
	if (!cr6.gt) goto loc_822E6410;
loc_822E63A4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f8,68(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fadds f10,f8,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, f0.f64);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// bne cr6,0x822e63f0
	if (!cr6.eq) goto loc_822E63F0;
	// lhz r11,82(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 82);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt cr6,0x822e6410
	if (cr6.lt) goto loc_822E6410;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e6410
	if (cr6.eq) goto loc_822E6410;
	// mulli r11,r11,84
	r11.s64 = r11.s64 * 84;
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r9
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822e63a4
	if (cr6.lt) goto loc_822E63A4;
	// b 0x822e6410
	goto loc_822E6410;
loc_822E63F0:
	// lfs f13,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e6404
	if (!cr6.lt) goto loc_822E6404;
	// lfs f8,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// fadds f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
loc_822E6404:
	// fcmpu cr6,f13,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bge cr6,0x822e6410
	if (!cr6.lt) goto loc_822E6410;
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
loc_822E6410:
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e6490
	if (!cr6.gt) goto loc_822E6490;
loc_822E6424:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// lfs f8,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// bne cr6,0x822e6470
	if (!cr6.eq) goto loc_822E6470;
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6490
	if (cr6.lt) goto loc_822E6490;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e6490
	if (cr6.eq) goto loc_822E6490;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// lfs f8,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f8.f64 = double(temp.f32);
	// fadds f9,f8,f9
	ctx.f9.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e6424
	if (cr6.lt) goto loc_822E6424;
	// b 0x822e6490
	goto loc_822E6490;
loc_822E6470:
	// lfs f11,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// bge cr6,0x822e6484
	if (!cr6.lt) goto loc_822E6484;
	// lfs f8,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
loc_822E6484:
	// fcmpu cr6,f11,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x822e6490
	if (!cr6.lt) goto loc_822E6490;
	// fmr f11,f12
	ctx.f11.f64 = ctx.f12.f64;
loc_822E6490:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e64c0
	if (!cr6.lt) goto loc_822E64C0;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// bge cr6,0x822e64a8
	if (!cr6.lt) goto loc_822E64A8;
	// lfs f1,16(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822E64A8:
	// lfs f0,16(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// bge cr6,0x822e64f0
	if (!cr6.lt) goto loc_822E64F0;
	// fmr f0,f11
	f0.f64 = ctx.f11.f64;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
loc_822E64C0:
	// fcmpu cr6,f11,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, f0.f64);
	// blt cr6,0x822e64e0
	if (cr6.lt) goto loc_822E64E0;
	// fadds f12,f9,f10
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x822e64f0
	if (!cr6.gt) goto loc_822E64F0;
	// fdivs f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 / ctx.f12.f64));
	// fsubs f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fmadds f13,f12,f11,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f13.f64));
loc_822E64E0:
	// lfs f0,16(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e64f0
	if (!cr6.lt) goto loc_822E64F0;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_822E64F0:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E64F8"))) PPC_WEAK_FUNC(sub_822E64F8);
PPC_FUNC_IMPL(__imp__sub_822E64F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31874
	r11.s64 = -2088894464;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// addi r7,r11,4584
	ctx.r7.s64 = r11.s64 + 4584;
	// mulli r10,r5,84
	ctx.r10.s64 = ctx.r5.s64 * 84;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// add r6,r10,r7
	ctx.r6.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f1,24(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lhz r9,82(r6)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r6.u32 + 82);
	// lis r8,-31874
	ctx.r8.s64 = -2088894464;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// extsh r11,r9
	r11.s64 = ctx.r9.s16;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lfs f13,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lhz r8,4576(r8)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + 4576);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// blt cr6,0x822e65c4
	if (cr6.lt) goto loc_822E65C4;
	// mulli r11,r11,84
	r11.s64 = r11.s64 * 84;
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822e65c4
	if (!cr6.gt) goto loc_822E65C4;
loc_822E6564:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f9,68(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// bne cr6,0x822e65b0
	if (!cr6.eq) goto loc_822E65B0;
	// lhz r11,82(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 82);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt cr6,0x822e65c4
	if (cr6.lt) goto loc_822E65C4;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e65c4
	if (cr6.eq) goto loc_822E65C4;
	// mulli r11,r11,84
	r11.s64 = r11.s64 * 84;
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r9
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822e6564
	if (cr6.lt) goto loc_822E6564;
	// b 0x822e65c4
	goto loc_822E65C4;
loc_822E65B0:
	// lfs f13,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e65c4
	if (!cr6.lt) goto loc_822E65C4;
	// lfs f9,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
loc_822E65C4:
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e6638
	if (!cr6.gt) goto loc_822E6638;
loc_822E65D8:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// lfs f9,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// bne cr6,0x822e6624
	if (!cr6.eq) goto loc_822E6624;
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6638
	if (cr6.lt) goto loc_822E6638;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e6638
	if (cr6.eq) goto loc_822E6638;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// lfs f9,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e65d8
	if (cr6.lt) goto loc_822E65D8;
	// b 0x822e6638
	goto loc_822E6638;
loc_822E6624:
	// lfs f10,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x822e6638
	if (!cr6.lt) goto loc_822E6638;
	// lfs f9,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
loc_822E6638:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e6668
	if (!cr6.lt) goto loc_822E6668;
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x822e6650
	if (!cr6.lt) goto loc_822E6650;
	// lfs f1,16(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822E6650:
	// lfs f0,16(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x822e6698
	if (!cr6.gt) goto loc_822E6698;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
loc_822E6668:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f0.f64);
	// blt cr6,0x822e6688
	if (cr6.lt) goto loc_822E6688;
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x822e6698
	if (!cr6.gt) goto loc_822E6698;
	// fdivs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 / ctx.f12.f64));
	// fsubs f11,f10,f13
	ctx.f11.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmadds f13,f12,f11,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f13.f64));
loc_822E6688:
	// lfs f0,16(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x822e6698
	if (!cr6.gt) goto loc_822E6698;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_822E6698:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E66A0"))) PPC_WEAK_FUNC(sub_822E66A0);
PPC_FUNC_IMPL(__imp__sub_822E66A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31874
	r11.s64 = -2088894464;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// addi r7,r11,4584
	ctx.r7.s64 = r11.s64 + 4584;
	// mulli r10,r5,84
	ctx.r10.s64 = ctx.r5.s64 * 84;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f1,76(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 76);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lhz r8,82(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 82);
	// lis r6,-31874
	ctx.r6.s64 = -2088894464;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f13,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lhz r6,4576(r6)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r6.u32 + 4576);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// blt cr6,0x822e675c
	if (cr6.lt) goto loc_822E675C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e675c
	if (!cr6.gt) goto loc_822E675C;
loc_822E670C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f9,68(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,76(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// bge cr6,0x822e6758
	if (!cr6.lt) goto loc_822E6758;
	// lhz r10,82(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 82);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e675c
	if (cr6.lt) goto loc_822E675C;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e675c
	if (cr6.eq) goto loc_822E675C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e670c
	if (cr6.lt) goto loc_822E670C;
	// b 0x822e675c
	goto loc_822E675C;
loc_822E6758:
	// lfs f13,76(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
loc_822E675C:
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e67bc
	if (!cr6.gt) goto loc_822E67BC;
loc_822E676C:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// lfs f9,76(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 76);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// bge cr6,0x822e67b8
	if (!cr6.lt) goto loc_822E67B8;
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e67bc
	if (cr6.lt) goto loc_822E67BC;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e67bc
	if (cr6.eq) goto loc_822E67BC;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// lfs f9,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e676c
	if (cr6.lt) goto loc_822E676C;
	// b 0x822e67bc
	goto loc_822E67BC;
loc_822E67B8:
	// lfs f10,76(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 76);
	ctx.f10.f64 = double(temp.f32);
loc_822E67BC:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e67cc
	if (!cr6.lt) goto loc_822E67CC;
	// fsel f1,f10,f10,f0
	ctx.f1.f64 = ctx.f10.f64 >= 0.0 ? ctx.f10.f64 : f0.f64;
	// blr 
	return;
loc_822E67CC:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x822e67dc
	if (!cr6.lt) goto loc_822E67DC;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// blr 
	return;
loc_822E67DC:
	// fadds f12,f12,f11
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bgt cr6,0x822e67f0
	if (cr6.gt) goto loc_822E67F0;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
loc_822E67F0:
	// fdivs f0,f11,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f11.f64 / ctx.f12.f64));
	// fsubs f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmadds f1,f0,f12,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E6800"))) PPC_WEAK_FUNC(sub_822E6800);
PPC_FUNC_IMPL(__imp__sub_822E6800) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31874
	r11.s64 = -2088894464;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// addi r7,r11,4584
	ctx.r7.s64 = r11.s64 + 4584;
	// mulli r10,r5,84
	ctx.r10.s64 = ctx.r5.s64 * 84;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f1,72(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lhz r8,82(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 82);
	// lis r6,-31874
	ctx.r6.s64 = -2088894464;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f13,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lhz r6,4576(r6)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r6.u32 + 4576);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// blt cr6,0x822e68bc
	if (cr6.lt) goto loc_822E68BC;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e68bc
	if (!cr6.gt) goto loc_822E68BC;
loc_822E686C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f9,68(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,72(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// bge cr6,0x822e68b8
	if (!cr6.lt) goto loc_822E68B8;
	// lhz r10,82(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 82);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e68bc
	if (cr6.lt) goto loc_822E68BC;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e68bc
	if (cr6.eq) goto loc_822E68BC;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e686c
	if (cr6.lt) goto loc_822E686C;
	// b 0x822e68bc
	goto loc_822E68BC;
loc_822E68B8:
	// lfs f13,72(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
loc_822E68BC:
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e691c
	if (!cr6.gt) goto loc_822E691C;
loc_822E68CC:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// lfs f9,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// bge cr6,0x822e6918
	if (!cr6.lt) goto loc_822E6918;
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e691c
	if (cr6.lt) goto loc_822E691C;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e691c
	if (cr6.eq) goto loc_822E691C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// lfs f9,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e68cc
	if (cr6.lt) goto loc_822E68CC;
	// b 0x822e691c
	goto loc_822E691C;
loc_822E6918:
	// lfs f10,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	ctx.f10.f64 = double(temp.f32);
loc_822E691C:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e692c
	if (!cr6.lt) goto loc_822E692C;
	// fsel f1,f10,f10,f0
	ctx.f1.f64 = ctx.f10.f64 >= 0.0 ? ctx.f10.f64 : f0.f64;
	// blr 
	return;
loc_822E692C:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x822e693c
	if (!cr6.lt) goto loc_822E693C;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// blr 
	return;
loc_822E693C:
	// fadds f12,f12,f11
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bgt cr6,0x822e6950
	if (cr6.gt) goto loc_822E6950;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
loc_822E6950:
	// fdivs f0,f11,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f11.f64 / ctx.f12.f64));
	// fsubs f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmadds f1,f0,f12,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E6960"))) PPC_WEAK_FUNC(sub_822E6960);
PPC_FUNC_IMPL(__imp__sub_822E6960) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31874
	r11.s64 = -2088894464;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// addi r7,r11,4584
	ctx.r7.s64 = r11.s64 + 4584;
	// mulli r10,r5,84
	ctx.r10.s64 = ctx.r5.s64 * 84;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f1,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lhz r8,82(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 82);
	// lis r6,-31874
	ctx.r6.s64 = -2088894464;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f13,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lhz r6,4576(r6)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r6.u32 + 4576);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// blt cr6,0x822e6a1c
	if (cr6.lt) goto loc_822E6A1C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e6a1c
	if (!cr6.gt) goto loc_822E6A1C;
loc_822E69CC:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f9,68(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,28(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// bgt cr6,0x822e6a18
	if (cr6.gt) goto loc_822E6A18;
	// lhz r10,82(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 82);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6a1c
	if (cr6.lt) goto loc_822E6A1C;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e6a1c
	if (cr6.eq) goto loc_822E6A1C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e69cc
	if (cr6.lt) goto loc_822E69CC;
	// b 0x822e6a1c
	goto loc_822E6A1C;
loc_822E6A18:
	// lfs f13,28(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
loc_822E6A1C:
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e6a7c
	if (!cr6.gt) goto loc_822E6A7C;
loc_822E6A2C:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// lfs f9,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// bgt cr6,0x822e6a78
	if (cr6.gt) goto loc_822E6A78;
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6a7c
	if (cr6.lt) goto loc_822E6A7C;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e6a7c
	if (cr6.eq) goto loc_822E6A7C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// lfs f9,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e6a2c
	if (cr6.lt) goto loc_822E6A2C;
	// b 0x822e6a7c
	goto loc_822E6A7C;
loc_822E6A78:
	// lfs f10,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
loc_822E6A7C:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x822e6a8c
	if (!cr6.lt) goto loc_822E6A8C;
	// fsel f1,f10,f10,f0
	ctx.f1.f64 = ctx.f10.f64 >= 0.0 ? ctx.f10.f64 : f0.f64;
	// blr 
	return;
loc_822E6A8C:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x822e6a9c
	if (!cr6.lt) goto loc_822E6A9C;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// blr 
	return;
loc_822E6A9C:
	// fadds f12,f12,f11
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bgt cr6,0x822e6ab0
	if (cr6.gt) goto loc_822E6AB0;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// blr 
	return;
loc_822E6AB0:
	// fdivs f0,f11,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f11.f64 / ctx.f12.f64));
	// fsubs f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmadds f1,f0,f12,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E6AC0"))) PPC_WEAK_FUNC(sub_822E6AC0);
PPC_FUNC_IMPL(__imp__sub_822E6AC0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8aa4
	ctx.lr = 0x822E6AD4;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31874
	r11.s64 = -2088894464;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// addi r7,r11,4584
	ctx.r7.s64 = r11.s64 + 4584;
	// mulli r10,r5,84
	ctx.r10.s64 = ctx.r5.s64 * 84;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r10,r9,-16832
	ctx.r10.s64 = ctx.r9.s64 + -16832;
	// lfs f0,-16832(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -16832);
	f0.f64 = double(temp.f32);
	// lfs f13,56(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x822e6b28
	if (!cr6.eq) goto loc_822E6B28;
	// lfs f12,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bne cr6,0x822e6b28
	if (!cr6.eq) goto loc_822E6B28;
	// lfs f11,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// beq cr6,0x822e6b44
	if (cr6.eq) goto loc_822E6B44;
loc_822E6B28:
	// lfs f0,56(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f13,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f12,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// b 0x822e6d58
	goto loc_822E6D58;
loc_822E6B44:
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lhz r8,82(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 82);
	// lis r6,-31874
	ctx.r6.s64 = -2088894464;
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f0.f64;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// fmr f29,f13
	f29.f64 = ctx.f13.f64;
	// fmr f28,f12
	f28.f64 = ctx.f12.f64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// fmr f2,f0
	ctx.f2.f64 = f0.f64;
	// lfs f11,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f11.f64 = double(temp.f32);
	// fmr f31,f13
	f31.f64 = ctx.f13.f64;
	// lhz r6,4576(r6)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r6.u32 + 4576);
	// fmr f9,f11
	ctx.f9.f64 = ctx.f11.f64;
	// fmr f10,f11
	ctx.f10.f64 = ctx.f11.f64;
	// fmr f30,f12
	f30.f64 = ctx.f12.f64;
	// blt cr6,0x822e6c0c
	if (cr6.lt) goto loc_822E6C0C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e6c0c
	if (!cr6.gt) goto loc_822E6C0C;
loc_822E6B9C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f8,68(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,56(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f7.f64 = double(temp.f32);
	// fadds f10,f8,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, f0.f64);
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// bne cr6,0x822e6c00
	if (!cr6.eq) goto loc_822E6C00;
	// lfs f8,60(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f8,f13
	cr6.compare(ctx.f8.f64, ctx.f13.f64);
	// bne cr6,0x822e6c00
	if (!cr6.eq) goto loc_822E6C00;
	// lfs f8,64(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f8,f12
	cr6.compare(ctx.f8.f64, ctx.f12.f64);
	// bne cr6,0x822e6c00
	if (!cr6.eq) goto loc_822E6C00;
	// lhz r10,82(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 82);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6c0c
	if (cr6.lt) goto loc_822E6C0C;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e6c0c
	if (cr6.eq) goto loc_822E6C0C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e6b9c
	if (cr6.lt) goto loc_822E6B9C;
	// b 0x822e6c0c
	goto loc_822E6C0C;
loc_822E6C00:
	// lfs f1,56(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f1.f64 = double(temp.f32);
	// lfs f29,60(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	f29.f64 = double(temp.f32);
	// lfs f28,64(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	f28.f64 = double(temp.f32);
loc_822E6C0C:
	// extsh r8,r6
	ctx.r8.s64 = ctx.r6.s16;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822e6c8c
	if (!cr6.gt) goto loc_822E6C8C;
loc_822E6C1C:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// lfs f8,56(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// bne cr6,0x822e6c80
	if (!cr6.eq) goto loc_822E6C80;
	// lfs f8,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f8,f13
	cr6.compare(ctx.f8.f64, ctx.f13.f64);
	// bne cr6,0x822e6c80
	if (!cr6.eq) goto loc_822E6C80;
	// lfs f8,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f8,f12
	cr6.compare(ctx.f8.f64, ctx.f12.f64);
	// bne cr6,0x822e6c80
	if (!cr6.eq) goto loc_822E6C80;
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e6c8c
	if (cr6.lt) goto loc_822E6C8C;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// beq cr6,0x822e6c8c
	if (cr6.eq) goto loc_822E6C8C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// lfs f8,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f8.f64 = double(temp.f32);
	// fadds f9,f8,f9
	ctx.f9.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e6c1c
	if (cr6.lt) goto loc_822E6C1C;
	// b 0x822e6c8c
	goto loc_822E6C8C;
loc_822E6C80:
	// lfs f2,56(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	ctx.f2.f64 = double(temp.f32);
	// lfs f31,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	f31.f64 = double(temp.f32);
	// lfs f30,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	f30.f64 = double(temp.f32);
loc_822E6C8C:
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f0.f64);
	// bne cr6,0x822e6cec
	if (!cr6.eq) goto loc_822E6CEC;
	// fcmpu cr6,f29,f13
	cr6.compare(f29.f64, ctx.f13.f64);
	// bne cr6,0x822e6ccc
	if (!cr6.eq) goto loc_822E6CCC;
	// fcmpu cr6,f28,f12
	cr6.compare(f28.f64, ctx.f12.f64);
	// bne cr6,0x822e6ccc
	if (!cr6.eq) goto loc_822E6CCC;
	// fcmpu cr6,f2,f0
	cr6.compare(ctx.f2.f64, f0.f64);
	// bne cr6,0x822e6ccc
	if (!cr6.eq) goto loc_822E6CCC;
	// fcmpu cr6,f31,f13
	cr6.compare(f31.f64, ctx.f13.f64);
	// bne cr6,0x822e6ccc
	if (!cr6.eq) goto loc_822E6CCC;
	// fcmpu cr6,f30,f12
	cr6.compare(f30.f64, ctx.f12.f64);
	// bne cr6,0x822e6ccc
	if (!cr6.eq) goto loc_822E6CCC;
loc_822E6CBC:
	// stfs f11,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f11,8(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// b 0x822e6d58
	goto loc_822E6D58;
loc_822E6CCC:
	// fcmpu cr6,f29,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f29.f64, ctx.f13.f64);
	// bne cr6,0x822e6cec
	if (!cr6.eq) goto loc_822E6CEC;
	// fcmpu cr6,f28,f12
	cr6.compare(f28.f64, ctx.f12.f64);
	// bne cr6,0x822e6cec
	if (!cr6.eq) goto loc_822E6CEC;
	// stfs f2,0(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// b 0x822e6d58
	goto loc_822E6D58;
loc_822E6CEC:
	// fcmpu cr6,f2,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f2.f64, f0.f64);
	// bne cr6,0x822e6d14
	if (!cr6.eq) goto loc_822E6D14;
	// fcmpu cr6,f31,f13
	cr6.compare(f31.f64, ctx.f13.f64);
	// bne cr6,0x822e6d14
	if (!cr6.eq) goto loc_822E6D14;
	// fcmpu cr6,f30,f12
	cr6.compare(f30.f64, ctx.f12.f64);
	// bne cr6,0x822e6d14
	if (!cr6.eq) goto loc_822E6D14;
	// stfs f1,0(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f29,4(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f28,8(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// b 0x822e6d58
	goto loc_822E6D58;
loc_822E6D14:
	// fadds f0,f9,f10
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// ble cr6,0x822e6cbc
	if (!cr6.gt) goto loc_822E6CBC;
	// fdivs f27,f10,f0
	f27.f64 = double(float(ctx.f10.f64 / f0.f64));
	// fmr f3,f27
	ctx.f3.f64 = f27.f64;
	// bl 0x822ddb20
	ctx.lr = 0x822E6D2C;
	sub_822DDB20(ctx, base);
	// stfs f1,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmr f3,f27
	ctx.f3.f64 = f27.f64;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x822ddb20
	ctx.lr = 0x822E6D40;
	sub_822DDB20(ctx, base);
	// stfs f1,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f3,f27
	ctx.f3.f64 = f27.f64;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// bl 0x822ddb20
	ctx.lr = 0x822E6D54;
	sub_822DDB20(ctx, base);
	// stfs f1,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
loc_822E6D58:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af0
	ctx.lr = 0x822E6D64;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E6D74"))) PPC_WEAK_FUNC(sub_822E6D74);
PPC_FUNC_IMPL(__imp__sub_822E6D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E6D78"))) PPC_WEAK_FUNC(sub_822E6D78);
PPC_FUNC_IMPL(__imp__sub_822E6D78) {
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
	ctx.lr = 0x822E6D80;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa8
	ctx.lr = 0x822E6D88;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-31874
	r11.s64 = -2088894464;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(r29.u32 + 0);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// addi r10,r11,4584
	ctx.r10.s64 = r11.s64 + 4584;
	// mulli r11,r9,84
	r11.s64 = ctx.r9.s64 * 84;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lhz r8,80(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bge cr6,0x822e6df0
	if (!cr6.lt) goto loc_822E6DF0;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e6ef4
	if (cr6.eq) goto loc_822E6EF4;
	// lfs f0,56(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f13,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f12,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af4
	ctx.lr = 0x822E6DEC;
	// b 0x825a8a4c
	return;
loc_822E6DF0:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mulli r9,r9,84
	ctx.r9.s64 = ctx.r9.s64 * 84;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bne cr6,0x822e6e18
	if (!cr6.eq) goto loc_822E6E18;
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822e6ef4
	if (cr6.eq) goto loc_822E6EF4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822e6e3c
	if (cr6.eq) goto loc_822E6E3C;
loc_822E6E18:
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822e6e34
	if (cr6.eq) goto loc_822E6E34;
	// lfs f11,56(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,60(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,64(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	ctx.f9.f64 = double(temp.f32);
	// b 0x822e6e70
	goto loc_822E6E70;
loc_822E6E34:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822e6e64
	if (!cr6.eq) goto loc_822E6E64;
loc_822E6E3C:
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822e6e64
	if (cr6.eq) goto loc_822E6E64;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,56(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,60(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,64(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	ctx.f9.f64 = double(temp.f32);
	// b 0x822e6e7c
	goto loc_822E6E7C;
loc_822E6E64:
	// lfs f11,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
loc_822E6E70:
	// lfs f12,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,56(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	f0.f64 = double(temp.f32);
loc_822E6E7C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r31,0
	r31.s64 = 0;
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f29,2420(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2420);
	f29.f64 = double(temp.f32);
	// lfs f30,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f30.f64 = double(temp.f32);
	// lfs f31,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	f31.f64 = double(temp.f32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_822E6EB0:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lfs f3,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lfsx f2,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	ctx.f2.f64 = double(temp.f32);
	// lfsx f1,r31,r10
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822ddb20
	ctx.lr = 0x822E6EC8;
	sub_822DDB20(ctx, base);
	// stfsx f1,r31,r30
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + r30.u32, temp.u32);
	// fmuls f28,f1,f31
	f28.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(f28.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x822E6ED8;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// fsubs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 - f0.f64));
	// fmuls f12,f13,f29
	ctx.f12.f64 = double(float(ctx.f13.f64 * f29.f64));
	// stfsx f12,r31,r30
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + r30.u32, temp.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(r31.s32, 12, ctx.xer);
	// blt cr6,0x822e6eb0
	if (cr6.lt) goto loc_822E6EB0;
loc_822E6EF4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af4
	ctx.lr = 0x822E6F00;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822E6F04"))) PPC_WEAK_FUNC(sub_822E6F04);
PPC_FUNC_IMPL(__imp__sub_822E6F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E6F08"))) PPC_WEAK_FUNC(sub_822E6F08);
PPC_FUNC_IMPL(__imp__sub_822E6F08) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// lis r11,-31874
	r11.s64 = -2088894464;
	// lfs f13,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-31874
	ctx.r9.s64 = -2088894464;
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// lfs f0,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	f0.f64 = double(temp.f32);
	// addi r8,r11,4584
	ctx.r8.s64 = r11.s64 + 4584;
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// mulli r11,r7,84
	r11.s64 = ctx.r7.s64 * 84;
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lhz r10,4576(r9)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + 4576);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// extsh r7,r10
	ctx.r7.s64 = ctx.r10.s16;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lfs f10,68(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f13,f10,f11,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 + ctx.f12.f64));
	// ble cr6,0x822e6fa4
	if (!cr6.gt) goto loc_822E6FA4;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f12,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
loc_822E6F58:
	// lhz r9,80(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x822e6fa0
	if (cr6.lt) goto loc_822E6FA0;
	// lfs f0,68(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// beq cr6,0x822e6fa0
	if (cr6.eq) goto loc_822E6FA0;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x822e6fa4
	if (cr6.lt) goto loc_822E6FA4;
	// mulli r11,r9,84
	r11.s64 = ctx.r9.s64 * 84;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822e6f58
	if (cr6.lt) goto loc_822E6F58;
	// b 0x822e6fa4
	goto loc_822E6FA4;
loc_822E6FA0:
	// fmr f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f12.f64;
loc_822E6FA4:
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	f0.f64 = double(temp.f32);
	// lfs f12,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f13,f0,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f12.f64));
	// stfs f11,0(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f10,48(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f10,f13,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 + ctx.f9.f64));
	// stfs f8,4(r4)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f7,52(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 52);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f13,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f6.f64));
	// stfs f5,8(r4)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E6FD8"))) PPC_WEAK_FUNC(sub_822E6FD8);
PPC_FUNC_IMPL(__imp__sub_822E6FD8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// sth r5,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r5.u16);
	// lis r11,-31874
	r11.s64 = -2088894464;
	// stfs f1,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// extsh r9,r4
	ctx.r9.s64 = ctx.r4.s16;
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// addi r8,r11,4584
	ctx.r8.s64 = r11.s64 + 4584;
	// cntlzw r7,r10
	ctx.r7.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// mulli r11,r9,84
	r11.s64 = ctx.r9.s64 * 84;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// sth r5,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r5.u16);
	// lhz r4,80(r11)
	ctx.r4.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r4
	ctx.r10.s64 = ctx.r4.s16;
	// lfs f0,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e7034
	if (cr6.lt) goto loc_822E7034;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// addi r9,r8,16
	ctx.r9.s64 = ctx.r8.s64 + 16;
	// lfsx f13,r10,r9
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmadds f0,f12,f1,f0
	f0.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + f0.f64));
loc_822E7034:
	// stfs f0,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lfs f0,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e7060
	if (cr6.lt) goto loc_822E7060;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// addi r9,r8,20
	ctx.r9.s64 = ctx.r8.s64 + 20;
	// lfsx f13,r10,r9
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmadds f0,f12,f1,f0
	f0.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + f0.f64));
loc_822E7060:
	// stfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// lfs f0,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	f0.f64 = double(temp.f32);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e708c
	if (cr6.lt) goto loc_822E708C;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// addi r9,r8,24
	ctx.r9.s64 = ctx.r8.s64 + 24;
	// lfsx f13,r10,r9
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmadds f0,f12,f1,f0
	f0.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + f0.f64));
loc_822E708C:
	// stfs f0,20(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// lfs f0,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	f0.f64 = double(temp.f32);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e70b8
	if (cr6.lt) goto loc_822E70B8;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// addi r9,r8,28
	ctx.r9.s64 = ctx.r8.s64 + 28;
	// lfsx f13,r10,r9
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmadds f0,f12,f1,f0
	f0.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + f0.f64));
loc_822E70B8:
	// stfs f0,24(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bge cr6,0x822e70e4
	if (!cr6.lt) goto loc_822E70E4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e714c
	if (cr6.eq) goto loc_822E714C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// b 0x822e7154
	goto loc_822E7154;
loc_822E70E4:
	// mulli r9,r9,84
	ctx.r9.s64 = ctx.r9.s64 * 84;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// beq cr6,0x822e7114
	if (cr6.eq) goto loc_822E7114;
	// lwz r7,12(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x822e710c
	if (cr6.eq) goto loc_822E710C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// b 0x822e7154
	goto loc_822E7154;
loc_822E710C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822e7130
	if (!cr6.eq) goto loc_822E7130;
loc_822E7114:
	// lwz r7,12(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x822e7128
	if (cr6.eq) goto loc_822E7128;
	// fmr f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f1.f64;
	// b 0x822e7154
	goto loc_822E7154;
loc_822E7128:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e714c
	if (cr6.eq) goto loc_822E714C;
loc_822E7130:
	// lwz r10,12(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822e714c
	if (!cr6.eq) goto loc_822E714C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f1
	f0.f64 = double(float(f0.f64 - ctx.f1.f64));
	// b 0x822e7154
	goto loc_822E7154;
loc_822E714C:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
loc_822E7154:
	// stfs f0,28(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// lfs f0,76(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 76);
	f0.f64 = double(temp.f32);
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e7180
	if (cr6.lt) goto loc_822E7180;
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// addi r9,r8,76
	ctx.r9.s64 = ctx.r8.s64 + 76;
	// lfsx f13,r10,r9
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmadds f0,f12,f1,f0
	f0.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + f0.f64));
loc_822E7180:
	// stfs f0,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// lhz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// lfs f0,72(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	f0.f64 = double(temp.f32);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bge cr6,0x822e71a0
	if (!cr6.lt) goto loc_822E71A0;
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// blr 
	return;
loc_822E71A0:
	// mulli r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 * 84;
	// addi r9,r8,72
	ctx.r9.s64 = ctx.r8.s64 + 72;
	// lfsx f13,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmadds f11,f12,f1,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + f0.f64));
	// stfs f11,36(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E71BC"))) PPC_WEAK_FUNC(sub_822E71BC);
PPC_FUNC_IMPL(__imp__sub_822E71BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E71C0"))) PPC_WEAK_FUNC(sub_822E71C0);
PPC_FUNC_IMPL(__imp__sub_822E71C0) {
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
	ctx.lr = 0x822E71C8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31874
	ctx.r9.s64 = -2088894464;
	// lfs f1,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lis r11,-31874
	r11.s64 = -2088894464;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// lhz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addi r8,r11,4584
	ctx.r8.s64 = r11.s64 + 4584;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// lhz r11,4576(r9)
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 4576);
	// li r29,0
	r29.s64 = 0;
	// mulli r10,r6,84
	ctx.r10.s64 = ctx.r6.s64 * 84;
	// extsh r31,r11
	r31.s64 = r11.s16;
	// add r11,r10,r8
	r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// ble cr6,0x822e7334
	if (!cr6.gt) goto loc_822E7334;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// extsh r30,r5
	r30.s64 = ctx.r5.s16;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
loc_822E7214:
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// extsh r10,r4
	ctx.r10.s64 = ctx.r4.s16;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// mulli r11,r10,84
	r11.s64 = ctx.r10.s64 * 84;
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, r30.s32, ctx.xer);
	// bne cr6,0x822e7238
	if (!cr6.eq) goto loc_822E7238;
	// li r29,1
	r29.s64 = 1;
loc_822E7238:
	// lhz r5,80(r11)
	ctx.r5.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e7330
	if (cr6.lt) goto loc_822E7330;
	// lfs f13,68(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x822e7330
	if (cr6.eq) goto loc_822E7330;
	// lfs f13,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// mulli r9,r10,84
	ctx.r9.s64 = ctx.r10.s64 * 84;
	// lfs f12,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fmr f7,f13
	ctx.f7.f64 = ctx.f13.f64;
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f9,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f8.f64 = double(temp.f32);
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// lfs f4,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f6,f9,f8
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// lfs f3,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f3.f64 = double(temp.f32);
	// fmr f9,f4
	ctx.f9.f64 = ctx.f4.f64;
	// fsubs f13,f4,f3
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// lfs f10,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f5,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// addi r10,r8,32
	ctx.r10.s64 = ctx.r8.s64 + 32;
	// lfs f12,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r9,r3,40
	ctx.r9.s64 = ctx.r3.s64 + 40;
	// fmuls f8,f10,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f4,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f4,f7
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f7.f64));
	// lfs f11,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f7,f11,f2
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f2.f64));
	// lfs f4,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f2,f4,f9
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f9.f64));
	// fmadds f11,f5,f6,f8
	ctx.f11.f64 = double(float(ctx.f5.f64 * ctx.f6.f64 + ctx.f8.f64));
	// fmuls f10,f10,f3
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f3.f64));
	// fmadds f13,f12,f13,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f9,f5,f7,f10
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f7.f64 + ctx.f10.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// fmadds f12,f12,f2,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f2.f64 + ctx.f9.f64));
	// bne cr6,0x822e72e0
	if (!cr6.eq) goto loc_822E72E0;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// beq cr6,0x822e7330
	if (cr6.eq) goto loc_822E7330;
loc_822E72E0:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x822e72f0
	if (cr6.lt) goto loc_822E72F0;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bge cr6,0x822e7314
	if (!cr6.lt) goto loc_822E7314;
loc_822E72F0:
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, r31.s32, ctx.xer);
	// blt cr6,0x822e7214
	if (cr6.lt) goto loc_822E7214;
	// lhz r5,80(r11)
	ctx.r5.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// bl 0x822e6fd8
	ctx.lr = 0x822E7308;
	sub_822E6FD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822E7314:
	// fadds f0,f12,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lhz r5,80(r11)
	ctx.r5.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// fdivs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 / f0.f64));
	// bl 0x822e6fd8
	ctx.lr = 0x822E7324;
	sub_822E6FD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822E7330:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f0.f64;
loc_822E7334:
	// lhz r5,80(r11)
	ctx.r5.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// bl 0x822e6fd8
	ctx.lr = 0x822E733C;
	sub_822E6FD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822E7348"))) PPC_WEAK_FUNC(sub_822E7348);
PPC_FUNC_IMPL(__imp__sub_822E7348) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,76
	ctx.r3.s64 = ctx.r3.s64 + 76;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// addi r7,r11,4584
	ctx.r7.s64 = ctx.r11.s64 + 4584;
	// lhz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822e73a0
	if (ctx.cr6.eq) goto loc_822E73A0;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r11,4576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4576);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822e73a0
	if (!ctx.cr6.gt) goto loc_822E73A0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822E737C:
	// mulli r6,r11,84
	ctx.r6.s64 = ctx.r11.s64 * 84;
	// lhzx r5,r6,r7
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r5,r8
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822e73a4
	if (ctx.cr6.eq) goto loc_822E73A4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822e737c
	if (ctx.cr6.lt) goto loc_822E737C;
loc_822E73A0:
	// li r10,-1
	ctx.r10.s64 = -1;
loc_822E73A4:
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bltlr cr6
	if (ctx.cr6.lt) return;
	// mulli r11,r11,84
	ctx.r11.s64 = ctx.r11.s64 * 84;
	// add r4,r11,r7
	ctx.r4.u64 = ctx.r11.u64 + ctx.r7.u64;
	// b 0x822e6088
	sub_822E6088(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E73BC"))) PPC_WEAK_FUNC(sub_822E73BC);
PPC_FUNC_IMPL(__imp__sub_822E73BC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E73C0"))) PPC_WEAK_FUNC(sub_822E73C0);
PPC_FUNC_IMPL(__imp__sub_822E73C0) {
	PPC_FUNC_PROLOGUE();
	// lhz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 76);
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// addi r7,r11,4584
	ctx.r7.s64 = ctx.r11.s64 + 4584;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822e7414
	if (ctx.cr6.eq) goto loc_822E7414;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r11,4576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4576);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822e7414
	if (!ctx.cr6.gt) goto loc_822E7414;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822E73F0:
	// mulli r6,r11,84
	ctx.r6.s64 = ctx.r11.s64 * 84;
	// lhzx r5,r6,r7
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r5,r8
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822e7418
	if (ctx.cr6.eq) goto loc_822E7418;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822e73f0
	if (ctx.cr6.lt) goto loc_822E73F0;
loc_822E7414:
	// li r10,-1
	ctx.r10.s64 = -1;
loc_822E7418:
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bltlr cr6
	if (ctx.cr6.lt) return;
	// mulli r11,r11,84
	ctx.r11.s64 = ctx.r11.s64 * 84;
	// addi r3,r3,160
	ctx.r3.s64 = ctx.r3.s64 + 160;
	// add r4,r11,r7
	ctx.r4.u64 = ctx.r11.u64 + ctx.r7.u64;
	// b 0x822e6088
	sub_822E6088(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E7434"))) PPC_WEAK_FUNC(sub_822E7434);
PPC_FUNC_IMPL(__imp__sub_822E7434) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E7438"))) PPC_WEAK_FUNC(sub_822E7438);
PPC_FUNC_IMPL(__imp__sub_822E7438) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31874
	ctx.r10.s64 = -2088894464;
	// li r11,0
	r11.s64 = 0;
	// sth r11,4576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4576, r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E7448"))) PPC_WEAK_FUNC(sub_822E7448);
PPC_FUNC_IMPL(__imp__sub_822E7448) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822E7450;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31874
	ctx.r29.s64 = -2088894464;
	// lhz r11,4576(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4576);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e74d4
	if (!ctx.cr6.gt) goto loc_822E74D4;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,4584
	ctx.r28.s64 = ctx.r11.s64 + 4584;
loc_822E7474:
	// mulli r11,r30,84
	ctx.r11.s64 = ctx.r30.s64 * 84;
	// add r31,r11,r28
	ctx.r31.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// bl 0x822b4580
	ctx.lr = 0x822E748C;
	sub_822B4580(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822afad8
	ctx.lr = 0x822E7498;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// bl 0x822afad8
	ctx.lr = 0x822E74A4;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822afad8
	ctx.lr = 0x822E74B0;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 6;
	// bl 0x822afad8
	ctx.lr = 0x822E74BC;
	sub_822AFAD8(ctx, base);
	// lhz r11,4576(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4576);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// extsh r30,r10
	ctx.r30.s64 = ctx.r10.s16;
	// cmpw cr6,r30,r8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822e7474
	if (ctx.cr6.lt) goto loc_822E7474;
loc_822E74D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,4576(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4576, ctx.r11.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E74E4"))) PPC_WEAK_FUNC(sub_822E74E4);
PPC_FUNC_IMPL(__imp__sub_822E74E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E74E8"))) PPC_WEAK_FUNC(sub_822E74E8);
PPC_FUNC_IMPL(__imp__sub_822E74E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822E74F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31874
	ctx.r29.s64 = -2088894464;
	// lhz r11,4576(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4576);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e7544
	if (!ctx.cr6.gt) goto loc_822E7544;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,4584
	ctx.r30.s64 = ctx.r11.s64 + 4584;
loc_822E7514:
	// mulli r11,r31,84
	ctx.r11.s64 = ctx.r31.s64 * 84;
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// li r4,3
	ctx.r4.s64 = 3;
	// lhzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// extsh r3,r9
	ctx.r3.s64 = ctx.r9.s16;
	// bl 0x822b4580
	ctx.lr = 0x822E752C;
	sub_822B4580(ctx, base);
	// lhz r11,4576(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4576);
	// addi r8,r31,1
	ctx.r8.s64 = ctx.r31.s64 + 1;
	// extsh r6,r11
	ctx.r6.s64 = ctx.r11.s16;
	// extsh r31,r8
	ctx.r31.s64 = ctx.r8.s16;
	// cmpw cr6,r31,r6
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x822e7514
	if (ctx.cr6.lt) goto loc_822E7514;
loc_822E7544:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E754C"))) PPC_WEAK_FUNC(sub_822E754C);
PPC_FUNC_IMPL(__imp__sub_822E754C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E7550"))) PPC_WEAK_FUNC(sub_822E7550);
PPC_FUNC_IMPL(__imp__sub_822E7550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x822E7558;
	__savegprlr_21(ctx, base);
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8a9c
	ctx.lr = 0x822E7560;
	__savefpr_25(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r22,-31874
	ctx.r22.s64 = -2088894464;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// li r21,-1
	ctx.r21.s64 = -1;
	// addi r23,r11,4584
	ctx.r23.s64 = ctx.r11.s64 + 4584;
	// lhz r24,4576(r22)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r22.u32 + 4576);
	// extsh r7,r24
	ctx.r7.s64 = ctx.r24.s16;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x822e7708
	if (!ctx.cr6.gt) goto loc_822E7708;
	// li r6,0
	ctx.r6.s64 = 0;
loc_822E7588:
	// mulli r11,r6,84
	ctx.r11.s64 = ctx.r6.s64 * 84;
	// add r8,r11,r23
	ctx.r8.u64 = ctx.r11.u64 + ctx.r23.u64;
	// lhz r11,2(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 2);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e75e4
	if (ctx.cr6.eq) goto loc_822E75E4;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822e75dc
	if (ctx.cr6.eq) goto loc_822E75DC;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x822e75dc
	if (!ctx.cr6.gt) goto loc_822E75DC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822E75B8:
	// mulli r5,r11,84
	ctx.r5.s64 = ctx.r11.s64 * 84;
	// lhzx r4,r5,r23
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r23.u32);
	// cmplw cr6,r4,r9
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822e75e0
	if (ctx.cr6.eq) goto loc_822E75E0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r11,r7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822e75b8
	if (ctx.cr6.lt) goto loc_822E75B8;
loc_822E75DC:
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_822E75E0:
	// sth r10,80(r8)
	PPC_STORE_U16(ctx.r8.u32 + 80, ctx.r10.u16);
loc_822E75E4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x822e7630
	if (!ctx.cr6.gt) goto loc_822E7630;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822E75F4:
	// cmpw cr6,r6,r11
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x822e7614
	if (ctx.cr6.eq) goto loc_822E7614;
	// mulli r9,r11,84
	ctx.r9.s64 = ctx.r11.s64 * 84;
	// lhz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// addi r4,r23,2
	ctx.r4.s64 = ctx.r23.s64 + 2;
	// lhzx r3,r9,r4
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r4.u32);
	// cmplw cr6,r5,r3
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822e762c
	if (ctx.cr6.eq) goto loc_822E762C;
loc_822E7614:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r11,r7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822e75f4
	if (ctx.cr6.lt) goto loc_822E75F4;
	// b 0x822e7630
	goto loc_822E7630;
loc_822E762C:
	// sth r10,82(r8)
	PPC_STORE_U16(ctx.r8.u32 + 82, ctx.r10.u16);
loc_822E7630:
	// lhz r11,80(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 80);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x822e7644
	if (!ctx.cr6.eq) goto loc_822E7644;
	// sth r21,80(r8)
	PPC_STORE_U16(ctx.r8.u32 + 80, ctx.r21.u16);
loc_822E7644:
	// lhz r11,82(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 82);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x822e7658
	if (!ctx.cr6.eq) goto loc_822E7658;
	// sth r21,82(r8)
	PPC_STORE_U16(ctx.r8.u32 + 82, ctx.r21.u16);
loc_822E7658:
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// extsh r6,r11
	ctx.r6.s64 = ctx.r11.s16;
	// cmpw cr6,r6,r7
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822e7588
	if (ctx.cr6.lt) goto loc_822E7588;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// ble cr6,0x822e7708
	if (!ctx.cr6.gt) goto loc_822E7708;
	// li r29,0
	ctx.r29.s64 = 0;
loc_822E7674:
	// mulli r11,r29,84
	ctx.r11.s64 = ctx.r29.s64 * 84;
	// add r31,r11,r23
	ctx.r31.u64 = ctx.r11.u64 + ctx.r23.u64;
	// lhz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 80);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822e76f4
	if (ctx.cr6.lt) goto loc_822E76F4;
	// mulli r10,r11,84
	ctx.r10.s64 = ctx.r11.s64 * 84;
	// lfs f0,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r23,32
	ctx.r11.s64 = ctx.r23.s64 + 32;
	// addi r30,r31,44
	ctx.r30.s64 = ctx.r31.s64 + 44;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,48(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,52(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x822E76D4;
	sub_822DB948(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stfs f1,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822e76f0
	if (!ctx.cr6.eq) goto loc_822E76F0;
	// addi r4,r31,56
	ctx.r4.s64 = ctx.r31.s64 + 56;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822dbe08
	ctx.lr = 0x822E76F0;
	sub_822DBE08(ctx, base);
loc_822E76F0:
	// lhz r24,4576(r22)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r22.u32 + 4576);
loc_822E76F4:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// extsh r10,r24
	ctx.r10.s64 = ctx.r24.s16;
	// extsh r29,r11
	ctx.r29.s64 = ctx.r11.s16;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822e7674
	if (ctx.cr6.lt) goto loc_822E7674;
loc_822E7708:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// extsh r9,r24
	ctx.r9.s64 = ctx.r24.s16;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f31,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r27,r11,-27444
	ctx.r27.s64 = ctx.r11.s64 + -27444;
	// ble cr6,0x822e7934
	if (!ctx.cr6.gt) goto loc_822E7934;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f27,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f27.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f28,2420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2420);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,8824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8824);
	ctx.f29.f64 = double(temp.f32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lfs f30,2424(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2424);
	ctx.f30.f64 = double(temp.f32);
	// addi r28,r11,-27508
	ctx.r28.s64 = ctx.r11.s64 + -27508;
	// addi r26,r10,-27568
	ctx.r26.s64 = ctx.r10.s64 + -27568;
	// addi r25,r9,-27624
	ctx.r25.s64 = ctx.r9.s64 + -27624;
loc_822E7764:
	// mulli r11,r29,84
	ctx.r11.s64 = ctx.r29.s64 * 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r31,r11,r23
	ctx.r31.u64 = ctx.r11.u64 + ctx.r23.u64;
	// bl 0x822e61d0
	ctx.lr = 0x822E7774;
	sub_822E61D0(ctx, base);
	// stfs f1,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// bl 0x822e6960
	ctx.lr = 0x822E777C;
	sub_822E6960(ctx, base);
	// stfs f1,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// bl 0x822e66a0
	ctx.lr = 0x822E7784;
	sub_822E66A0(ctx, base);
	// stfs f1,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// bl 0x822e6800
	ctx.lr = 0x822E778C;
	sub_822E6800(ctx, base);
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// stfs f1,72(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822e77d4
	if (!ctx.cr6.lt) goto loc_822E77D4;
	// lfs f3,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f1,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// li r4,1751
	ctx.r4.s64 = 1751;
	// bl 0x8229a700
	ctx.lr = 0x822E77D4;
	sub_8229A700(ctx, base);
loc_822E77D4:
	// lfs f0,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822e7818
	if (!ctx.cr6.lt) goto loc_822E7818;
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// lfs f3,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// lfs f1,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// li r4,1753
	ctx.r4.s64 = 1753;
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// bl 0x8229a700
	ctx.lr = 0x822E7818;
	sub_8229A700(ctx, base);
loc_822E7818:
	// lfs f0,72(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822e785c
	if (!ctx.cr6.lt) goto loc_822E785C;
	// lfs f3,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f1,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// li r4,1755
	ctx.r4.s64 = 1755;
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// bl 0x8229a700
	ctx.lr = 0x822E785C;
	sub_8229A700(ctx, base);
loc_822E785C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822e7874
	if (ctx.cr6.eq) goto loc_822E7874;
	// addi r4,r31,56
	ctx.r4.s64 = ctx.r31.s64 + 56;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e6ac0
	ctx.lr = 0x822E7874;
	sub_822E6AC0(ctx, base);
loc_822E7874:
	// lfs f0,56(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f26,f0,f30
	ctx.f26.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fadds f1,f26,f29
	ctx.f1.f64 = double(float(ctx.f26.f64 + ctx.f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x822E7884;
	sub_825A88A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lfs f12,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f25,f12,f30
	ctx.f25.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// fsubs f11,f26,f13
	ctx.f11.f64 = double(float(ctx.f26.f64 - ctx.f13.f64));
	// fadds f1,f25,f29
	ctx.f1.f64 = double(float(ctx.f25.f64 + ctx.f29.f64));
	// fmuls f10,f11,f28
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f28.f64));
	// stfs f10,56(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// bl 0x825a88a8
	ctx.lr = 0x822E78A4;
	sub_825A88A8(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// lfs f8,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f26,f8,f30
	ctx.f26.f64 = double(float(ctx.f8.f64 * ctx.f30.f64));
	// fsubs f7,f25,f9
	ctx.f7.f64 = double(float(ctx.f25.f64 - ctx.f9.f64));
	// fadds f1,f26,f29
	ctx.f1.f64 = double(float(ctx.f26.f64 + ctx.f29.f64));
	// fmuls f6,f7,f28
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f28.f64));
	// stfs f6,60(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// bl 0x825a88a8
	ctx.lr = 0x822E78C4;
	sub_825A88A8(ctx, base);
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// lfs f0,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// fsubs f4,f26,f5
	ctx.f4.f64 = double(float(ctx.f26.f64 - ctx.f5.f64));
	// fmuls f3,f4,f28
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f28.f64));
	// stfs f3,64(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// ble cr6,0x822e78ec
	if (!ctx.cr6.gt) goto loc_822E78EC;
	// lfs f13,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	ctx.cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bgt cr6,0x822e78f0
	if (ctx.cr6.gt) goto loc_822E78F0;
loc_822E78EC:
	// sth r21,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r21.u16);
loc_822E78F0:
	// lhz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 80);
	// cmplwi cr6,r11,32768
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32768, ctx.xer);
	// blt cr6,0x822e7918
	if (ctx.cr6.lt) goto loc_822E7918;
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x822e7908
	if (ctx.cr6.gt) goto loc_822E7908;
	// stfs f27,16(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
loc_822E7908:
	// lfs f0,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x822e7918
	if (ctx.cr6.gt) goto loc_822E7918;
	// stfs f27,28(r31)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
loc_822E7918:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// lhz r24,4576(r22)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r22.u32 + 4576);
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// extsh r10,r24
	ctx.r10.s64 = ctx.r24.s16;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822e7764
	if (ctx.cr6.lt) goto loc_822E7764;
loc_822E7934:
	// extsh r11,r24
	ctx.r11.s64 = ctx.r24.s16;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e7a18
	if (!ctx.cr6.gt) goto loc_822E7A18;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r10,-27684
	ctx.r29.s64 = ctx.r10.s64 + -27684;
	// addi r28,r11,-27744
	ctx.r28.s64 = ctx.r11.s64 + -27744;
loc_822E7958:
	// mulli r11,r30,84
	ctx.r11.s64 = ctx.r30.s64 * 84;
	// add r31,r11,r23
	ctx.r31.u64 = ctx.r11.u64 + ctx.r23.u64;
	// bl 0x822e6330
	ctx.lr = 0x822E7964;
	sub_822E6330(ctx, base);
	// stfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// bl 0x822e64f8
	ctx.lr = 0x822E796C;
	sub_822E64F8(ctx, base);
	// lfs f0,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfs f1,24(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822e79b8
	if (!ctx.cr6.lt) goto loc_822E79B8;
	// lfs f3,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f1,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// li r4,1790
	ctx.r4.s64 = 1790;
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// bl 0x8229a700
	ctx.lr = 0x822E79B4;
	sub_8229A700(ctx, base);
	// lhz r24,4576(r22)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r22.u32 + 4576);
loc_822E79B8:
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822e7a00
	if (!ctx.cr6.lt) goto loc_822E7A00;
	// lfs f3,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f1,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// li r4,1792
	ctx.r4.s64 = 1792;
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// bl 0x8229a700
	ctx.lr = 0x822E79FC;
	sub_8229A700(ctx, base);
	// lhz r24,4576(r22)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r22.u32 + 4576);
loc_822E7A00:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsh r10,r24
	ctx.r10.s64 = ctx.r24.s16;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822e7958
	if (ctx.cr6.lt) goto loc_822E7958;
loc_822E7A18:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8ae8
	ctx.lr = 0x822E7A24;
	__restfpr_25(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E7A28"))) PPC_WEAK_FUNC(sub_822E7A28);
PPC_FUNC_IMPL(__imp__sub_822E7A28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// li r11,0
	r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// sth r11,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, r11.u16);
	// lis r7,-32161
	ctx.r7.s64 = -2107703296;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// sth r10,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r10.u16);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// sth r10,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r6,r7,-16832
	ctx.r6.s64 = ctx.r7.s64 + -16832;
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// addi r9,r3,76
	ctx.r9.s64 = ctx.r3.s64 + 76;
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// addi r9,r3,160
	ctx.r9.s64 = ctx.r3.s64 + 160;
	// lfs f13,-9168(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,16(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f13,20(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f13,32(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f13,36(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f0,52(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// stfs f0,68(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f0,72(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// sth r11,76(r3)
	PPC_STORE_U16(ctx.r3.u32 + 76, r11.u16);
	// stfs f13,92(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 92, temp.u32);
	// sth r11,78(r3)
	PPC_STORE_U16(ctx.r3.u32 + 78, r11.u16);
	// stfs f0,96(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// sth r11,80(r3)
	PPC_STORE_U16(ctx.r3.u32 + 80, r11.u16);
	// stfs f0,100(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// sth r11,82(r3)
	PPC_STORE_U16(ctx.r3.u32 + 82, r11.u16);
	// stfs f13,104(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// sth r10,84(r3)
	PPC_STORE_U16(ctx.r3.u32 + 84, ctx.r10.u16);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, r11.u32);
	// stfs f0,108(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// stfs f0,112(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// stfs f0,116(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// stfs f0,120(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// stfs f0,124(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 124, temp.u32);
	// stfs f0,128(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 128, temp.u32);
	// lfs f12,-16832(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -16832);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,132(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 132, temp.u32);
	// lfs f12,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,136(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 136, temp.u32);
	// lfs f12,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,140(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 140, temp.u32);
	// sth r10,156(r3)
	PPC_STORE_U16(ctx.r3.u32 + 156, ctx.r10.u16);
	// stfs f0,144(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
	// sth r10,158(r3)
	PPC_STORE_U16(ctx.r3.u32 + 158, ctx.r10.u16);
	// stfs f13,152(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 152, temp.u32);
	// stfs f13,148(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 148, temp.u32);
	// sth r11,160(r3)
	PPC_STORE_U16(ctx.r3.u32 + 160, r11.u16);
	// stfs f13,176(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 176, temp.u32);
	// sth r11,162(r3)
	PPC_STORE_U16(ctx.r3.u32 + 162, r11.u16);
	// stfs f0,180(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 180, temp.u32);
	// sth r11,164(r3)
	PPC_STORE_U16(ctx.r3.u32 + 164, r11.u16);
	// stfs f0,184(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 184, temp.u32);
	// sth r11,166(r3)
	PPC_STORE_U16(ctx.r3.u32 + 166, r11.u16);
	// stfs f13,188(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 188, temp.u32);
	// sth r10,168(r3)
	PPC_STORE_U16(ctx.r3.u32 + 168, ctx.r10.u16);
	// stw r11,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, r11.u32);
	// stfs f0,192(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 192, temp.u32);
	// stfs f0,196(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 196, temp.u32);
	// stfs f0,200(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 200, temp.u32);
	// stfs f0,204(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 204, temp.u32);
	// stfs f0,208(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stfs f0,212(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// lfs f12,-16832(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -16832);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,216(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
	// lfs f12,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,220(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 220, temp.u32);
	// lfs f12,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,224(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 224, temp.u32);
	// sth r10,240(r3)
	PPC_STORE_U16(ctx.r3.u32 + 240, ctx.r10.u16);
	// stfs f0,228(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 228, temp.u32);
	// stfs f13,236(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 236, temp.u32);
	// sth r10,242(r3)
	PPC_STORE_U16(ctx.r3.u32 + 242, ctx.r10.u16);
	// stfs f13,232(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 232, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E7B7C"))) PPC_WEAK_FUNC(sub_822E7B7C);
PPC_FUNC_IMPL(__imp__sub_822E7B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E7B80"))) PPC_WEAK_FUNC(sub_822E7B80);
PPC_FUNC_IMPL(__imp__sub_822E7B80) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r30,76
	ctx.r31.s64 = ctx.r30.s64 + 76;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822afad8
	ctx.lr = 0x822E7BA8;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// bl 0x822afad8
	ctx.lr = 0x822E7BB4;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822afad8
	ctx.lr = 0x822E7BC0;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 6;
	// bl 0x822afad8
	ctx.lr = 0x822E7BCC;
	sub_822AFAD8(ctx, base);
	// addi r31,r30,160
	ctx.r31.s64 = ctx.r30.s64 + 160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822afad8
	ctx.lr = 0x822E7BDC;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// bl 0x822afad8
	ctx.lr = 0x822E7BE8;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822afad8
	ctx.lr = 0x822E7BF4;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 6;
	// bl 0x822afad8
	ctx.lr = 0x822E7C00;
	sub_822AFAD8(ctx, base);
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

__attribute__((alias("__imp__sub_822E7C18"))) PPC_WEAK_FUNC(sub_822E7C18);
PPC_FUNC_IMPL(__imp__sub_822E7C18) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// extsh r11,r4
	r11.s64 = ctx.r4.s16;
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// lis r10,-31874
	ctx.r10.s64 = -2088894464;
	// mulli r9,r11,84
	ctx.r9.s64 = r11.s64 * 84;
	// addi r11,r10,4584
	r11.s64 = ctx.r10.s64 + 4584;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,-3068(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lhz r7,80(r11)
	ctx.r7.u64 = PPC_LOAD_U16(r11.u32 + 80);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// sth r7,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r7.u16);
	// sth r10,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r10.u16);
	// lfs f13,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lfs f12,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// lfs f11,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,20(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// lfs f10,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,24(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x822e7c84
	if (cr6.eq) goto loc_822E7C84;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// b 0x822e7c88
	goto loc_822E7C88;
loc_822E7C84:
	// fmr f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f0.f64;
loc_822E7C88:
	// stfs f13,28(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lfs f13,76(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// stfs f13,32(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// lis r6,-32161
	ctx.r6.s64 = -2107703296;
	// lfs f12,72(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r6,-16832
	ctx.r5.s64 = ctx.r6.s64 + -16832;
	// stfs f12,36(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// addi r8,r3,76
	ctx.r8.s64 = ctx.r3.s64 + 76;
	// lfs f11,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// addi r8,r11,32
	ctx.r8.s64 = r11.s64 + 32;
	// stfs f11,40(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// addi r8,r3,160
	ctx.r8.s64 = ctx.r3.s64 + 160;
	// lfs f10,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,44(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f13,-9168(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,48(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// lfs f8,56(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,52(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// lfs f7,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,56(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// lfs f6,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,60(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// lfs f5,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,64(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// lfs f4,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,68(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// lfs f3,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,72(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// sth r9,84(r3)
	PPC_STORE_U16(ctx.r3.u32 + 84, ctx.r9.u16);
	// stfs f13,92(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 92, temp.u32);
	// sth r10,76(r3)
	PPC_STORE_U16(ctx.r3.u32 + 76, ctx.r10.u16);
	// stfs f0,96(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// sth r10,78(r3)
	PPC_STORE_U16(ctx.r3.u32 + 78, ctx.r10.u16);
	// stfs f0,100(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// sth r10,80(r3)
	PPC_STORE_U16(ctx.r3.u32 + 80, ctx.r10.u16);
	// stfs f13,104(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// sth r10,82(r3)
	PPC_STORE_U16(ctx.r3.u32 + 82, ctx.r10.u16);
	// stw r10,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r10.u32);
	// stfs f0,108(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// stfs f0,112(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// stfs f0,116(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// stfs f0,120(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// stfs f0,124(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 124, temp.u32);
	// stfs f0,128(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 128, temp.u32);
	// lfs f12,-16832(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -16832);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,132(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 132, temp.u32);
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,136(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 136, temp.u32);
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,140(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 140, temp.u32);
	// sth r9,156(r3)
	PPC_STORE_U16(ctx.r3.u32 + 156, ctx.r9.u16);
	// stfs f0,144(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
	// sth r9,158(r3)
	PPC_STORE_U16(ctx.r3.u32 + 158, ctx.r9.u16);
	// stfs f13,152(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 152, temp.u32);
	// stfs f13,148(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 148, temp.u32);
	// sth r10,160(r3)
	PPC_STORE_U16(ctx.r3.u32 + 160, ctx.r10.u16);
	// stfs f13,176(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 176, temp.u32);
	// sth r10,162(r3)
	PPC_STORE_U16(ctx.r3.u32 + 162, ctx.r10.u16);
	// stfs f0,180(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 180, temp.u32);
	// sth r10,164(r3)
	PPC_STORE_U16(ctx.r3.u32 + 164, ctx.r10.u16);
	// stfs f0,184(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 184, temp.u32);
	// sth r10,166(r3)
	PPC_STORE_U16(ctx.r3.u32 + 166, ctx.r10.u16);
	// stfs f13,188(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 188, temp.u32);
	// sth r9,168(r3)
	PPC_STORE_U16(ctx.r3.u32 + 168, ctx.r9.u16);
	// stw r10,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r10.u32);
	// stfs f0,192(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 192, temp.u32);
	// stfs f0,196(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 196, temp.u32);
	// stfs f0,200(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 200, temp.u32);
	// stfs f0,204(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 204, temp.u32);
	// stfs f0,208(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// stfs f0,212(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// lfs f12,-16832(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -16832);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,216(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,220(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 220, temp.u32);
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,224(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 224, temp.u32);
	// sth r9,240(r3)
	PPC_STORE_U16(ctx.r3.u32 + 240, ctx.r9.u16);
	// stfs f0,228(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 228, temp.u32);
	// sth r9,242(r3)
	PPC_STORE_U16(ctx.r3.u32 + 242, ctx.r9.u16);
	// stfs f13,236(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 236, temp.u32);
	// stfs f13,232(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 232, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E7DE0"))) PPC_WEAK_FUNC(sub_822E7DE0);
PPC_FUNC_IMPL(__imp__sub_822E7DE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822E7DE8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lhz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e7e10
	if (ctx.cr6.eq) goto loc_822E7E10;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822E7E10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e7348
	ctx.lr = 0x822E7E18;
	sub_822E7348(ctx, base);
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e6f08
	ctx.lr = 0x822E7E24;
	sub_822E6F08(ctx, base);
	// lfs f0,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,68(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f10.f64 = double(temp.f32);
	// addi r30,r31,40
	ctx.r30.s64 = ctx.r31.s64 + 40;
	// lfs f9,72(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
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
	ctx.lr = 0x822E7E60;
	sub_822DB948(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x822e7f18
	if (!ctx.cr6.gt) goto loc_822E7F18;
	// addi r29,r31,52
	ctx.r29.s64 = ctx.r31.s64 + 52;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822dbe08
	ctx.lr = 0x822E7E80;
	sub_822DBE08(ctx, base);
	// lfs f1,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82124ff8
	ctx.lr = 0x822E7E88;
	sub_82124FF8(ctx, base);
	// stfs f1,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lfs f1,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82124ff8
	ctx.lr = 0x822E7E94;
	sub_82124FF8(ctx, base);
	// stfs f1,56(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lfs f1,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82124ff8
	ctx.lr = 0x822E7EA0;
	sub_82124FF8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// stfs f1,60(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,3816(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3816);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f9,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f10,f12,f11
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 + ctx.f11.f64));
	// stfs f7,0(r30)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f6,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f10,f9,f6
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f6.f64));
	// stfs f5,4(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f4,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f8,f10,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f10.f64 + ctx.f4.f64));
	// stfs f3,8(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// bl 0x822e71c0
	ctx.lr = 0x822E7EF4;
	sub_822E71C0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e6d78
	ctx.lr = 0x822E7F04;
	sub_822E6D78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e73c0
	ctx.lr = 0x822E7F0C;
	sub_822E73C0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822E7F18:
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r11.u16);
	// bl 0x822e73c0
	ctx.lr = 0x822E7F28;
	sub_822E73C0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E7F34"))) PPC_WEAK_FUNC(sub_822E7F34);
PPC_FUNC_IMPL(__imp__sub_822E7F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E7F38"))) PPC_WEAK_FUNC(sub_822E7F38);
PPC_FUNC_IMPL(__imp__sub_822E7F38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822E7F40;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x822e7b80
	ctx.lr = 0x822E7F54;
	sub_822E7B80(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lis r7,-32161
	ctx.r7.s64 = -2107703296;
	// sth r11,76(r30)
	PPC_STORE_U16(ctx.r30.u32 + 76, ctx.r11.u16);
	// lfs f13,-9168(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// sth r11,78(r30)
	PPC_STORE_U16(ctx.r30.u32 + 78, ctx.r11.u16);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// sth r11,80(r30)
	PPC_STORE_U16(ctx.r30.u32 + 80, ctx.r11.u16);
	// stfs f13,92(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 92, temp.u32);
	// sth r11,82(r30)
	PPC_STORE_U16(ctx.r30.u32 + 82, ctx.r11.u16);
	// stfs f0,96(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 96, temp.u32);
	// sth r10,84(r30)
	PPC_STORE_U16(ctx.r30.u32 + 84, ctx.r10.u16);
	// stfs f0,100(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 100, temp.u32);
	// stw r11,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r11.u32);
	// stfs f13,104(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 104, temp.u32);
	// addi r6,r7,-16832
	ctx.r6.s64 = ctx.r7.s64 + -16832;
	// stfs f0,108(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 108, temp.u32);
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// stfs f0,112(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 112, temp.u32);
	// addi r31,r30,160
	ctx.r31.s64 = ctx.r30.s64 + 160;
	// stfs f0,116(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 116, temp.u32);
	// addi r4,r30,76
	ctx.r4.s64 = ctx.r30.s64 + 76;
	// stfs f0,120(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 120, temp.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stfs f0,124(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 124, temp.u32);
	// stfs f0,128(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 128, temp.u32);
	// lfs f12,-16832(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -16832);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,132(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 132, temp.u32);
	// lfs f12,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,136(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 136, temp.u32);
	// lfs f12,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,140(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 140, temp.u32);
	// sth r10,156(r30)
	PPC_STORE_U16(ctx.r30.u32 + 156, ctx.r10.u16);
	// stfs f0,144(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 144, temp.u32);
	// sth r10,158(r30)
	PPC_STORE_U16(ctx.r30.u32 + 158, ctx.r10.u16);
	// stfs f13,152(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 152, temp.u32);
	// stfs f13,148(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 148, temp.u32);
	// sth r11,160(r30)
	PPC_STORE_U16(ctx.r30.u32 + 160, ctx.r11.u16);
	// stfs f13,176(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 176, temp.u32);
	// sth r11,162(r30)
	PPC_STORE_U16(ctx.r30.u32 + 162, ctx.r11.u16);
	// stfs f0,180(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 180, temp.u32);
	// sth r11,164(r30)
	PPC_STORE_U16(ctx.r30.u32 + 164, ctx.r11.u16);
	// stfs f0,184(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 184, temp.u32);
	// sth r11,166(r30)
	PPC_STORE_U16(ctx.r30.u32 + 166, ctx.r11.u16);
	// stfs f13,188(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 188, temp.u32);
	// sth r10,168(r30)
	PPC_STORE_U16(ctx.r30.u32 + 168, ctx.r10.u16);
	// stw r11,172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 172, ctx.r11.u32);
	// stfs f0,192(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 192, temp.u32);
	// stfs f0,196(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 196, temp.u32);
	// stfs f0,200(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 200, temp.u32);
	// stfs f0,204(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 204, temp.u32);
	// stfs f0,208(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 208, temp.u32);
	// stfs f0,212(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 212, temp.u32);
	// lfs f12,-16832(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -16832);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,216(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 216, temp.u32);
	// lfs f12,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,220(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 220, temp.u32);
	// lfs f12,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,224(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 224, temp.u32);
	// sth r10,240(r30)
	PPC_STORE_U16(ctx.r30.u32 + 240, ctx.r10.u16);
	// stfs f0,228(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 228, temp.u32);
	// sth r10,242(r30)
	PPC_STORE_U16(ctx.r30.u32 + 242, ctx.r10.u16);
	// stfs f13,236(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 236, temp.u32);
	// stfs f13,232(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 232, temp.u32);
	// blt cr6,0x822e80dc
	if (ctx.cr6.lt) goto loc_822E80DC;
	// extsh r26,r27
	ctx.r26.s64 = ctx.r27.s16;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x822e80dc
	if (ctx.cr6.lt) goto loc_822E80DC;
	// lis r10,-31874
	ctx.r10.s64 = -2088894464;
	// mulli r11,r9,84
	ctx.r11.s64 = ctx.r9.s64 * 84;
	// addi r28,r10,4584
	ctx.r28.s64 = ctx.r10.s64 + 4584;
	// add r29,r11,r28
	ctx.r29.u64 = ctx.r11.u64 + ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e6088
	ctx.lr = 0x822E8084;
	sub_822E6088(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e6088
	ctx.lr = 0x822E8090;
	sub_822E6088(ctx, base);
	// mulli r10,r26,84
	ctx.r10.s64 = ctx.r26.s64 * 84;
	// sth r27,156(r30)
	PPC_STORE_U16(ctx.r30.u32 + 156, ctx.r27.u16);
	// lfs f13,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r28,32
	ctx.r11.s64 = ctx.r28.s64 + 32;
	// addi r3,r30,120
	ctx.r3.s64 = ctx.r30.s64 + 120;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f12,120(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 120, temp.u32);
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,36(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,124(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 124, temp.u32);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,40(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,128(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 128, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x822E80D8;
	sub_822DB948(ctx, base);
	// stfs f1,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r30.u32 + 144, temp.u32);
loc_822E80DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E80E4"))) PPC_WEAK_FUNC(sub_822E80E4);
PPC_FUNC_IMPL(__imp__sub_822E80E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E80E8"))) PPC_WEAK_FUNC(sub_822E80E8);
PPC_FUNC_IMPL(__imp__sub_822E80E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822E80F0;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31874
	ctx.r30.s64 = -2088894464;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r27,r11,-27444
	ctx.r27.s64 = ctx.r11.s64 + -27444;
	// lhz r10,4576(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4576);
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// cmpwi cr6,r11,4000
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4000, ctx.xer);
	// blt cr6,0x822e8138
	if (ctx.cr6.lt) goto loc_822E8138;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r6,r11,-27336
	ctx.r6.s64 = ctx.r11.s64 + -27336;
	// li r7,4000
	ctx.r7.s64 = 4000;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2107
	ctx.r4.s64 = 2107;
	// bl 0x8229a700
	ctx.lr = 0x822E8134;
	sub_8229A700(ctx, base);
	// lhz r10,4576(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4576);
loc_822E8138:
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// mulli r7,r9,84
	ctx.r7.s64 = ctx.r9.s64 * 84;
	// addi r8,r11,4584
	ctx.r8.s64 = ctx.r11.s64 + 4584;
	// lis r6,-32048
	ctx.r6.s64 = -2100297728;
	// lis r5,-32161
	ctx.r5.s64 = -2107703296;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// add r31,r7,r8
	ctx.r31.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r28,r6,25224
	ctx.r28.s64 = ctx.r6.s64 + 25224;
	// addi r6,r5,-16832
	ctx.r6.s64 = ctx.r5.s64 + -16832;
	// lfs f13,-16832(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -16832);
	ctx.f13.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,-9168(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,-3068(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r4,r9,1
	ctx.r4.s64 = ctx.r9.s64 + 1;
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// sth r10,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r10.u16);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// sthx r11,r7,r8
	PPC_STORE_U16(ctx.r7.u32 + ctx.r8.u32, ctx.r11.u16);
	// stfs f31,20(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// sth r11,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r11.u16);
	// stfs f31,24(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// sth r11,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r11.u16);
	// sth r11,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r11.u16);
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stfs f31,32(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f31,36(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lwz r9,80(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// stfs f31,40(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// stfs f31,44(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// sth r4,4576(r30)
	PPC_STORE_U16(ctx.r30.u32 + 4576, ctx.r4.u16);
	// stfs f31,48(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stfs f31,52(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lfs f12,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,56(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stfs f12,60(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stfs f11,64(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// sth r5,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r5.u16);
	// stfs f31,68(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// sth r5,82(r31)
	PPC_STORE_U16(ctx.r31.u32 + 82, ctx.r5.u16);
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// ble cr6,0x822e8220
	if (!ctx.cr6.gt) goto loc_822E8220;
	// addi r30,r28,84
	ctx.r30.s64 = ctx.r28.s64 + 84;
loc_822E81FC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822e5ce8
	ctx.lr = 0x822E820C;
	sub_822E5CE8(ctx, base);
	// lwz r11,80(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822e81fc
	if (ctx.cr6.lt) goto loc_822E81FC;
loc_822E8220:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// stw r26,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r26.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e826c
	if (!ctx.cr6.eq) goto loc_822E826C;
	// lfs f3,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f3.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f1,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r11,-27392
	ctx.r6.s64 = ctx.r11.s64 + -27392;
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2119
	ctx.r4.s64 = 2119;
	// bl 0x8229a700
	ctx.lr = 0x822E826C;
	sub_8229A700(ctx, base);
loc_822E826C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// lfs f13,-27748(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27748);
	ctx.f13.f64 = double(temp.f32);
	// blt cr6,0x822e8288
	if (ctx.cr6.lt) goto loc_822E8288;
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
loc_822E8288:
	// lfs f0,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x822e829c
	if (ctx.cr6.eq) goto loc_822E829C;
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
loc_822E829C:
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x822e82b0
	if (ctx.cr6.eq) goto loc_822E82B0;
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
loc_822E82B0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E82BC"))) PPC_WEAK_FUNC(sub_822E82BC);
PPC_FUNC_IMPL(__imp__sub_822E82BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E82C0"))) PPC_WEAK_FUNC(sub_822E82C0);
PPC_FUNC_IMPL(__imp__sub_822E82C0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822bcd80
	ctx.lr = 0x822E82D8;
	sub_822BCD80(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi cr6,r10,3
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// bne cr6,0x822e8300
	if (!ctx.cr6.eq) goto loc_822E8300;
	// lhz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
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
loc_822E8300:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-27296
	ctx.r4.s64 = ctx.r11.s64 + -27296;
	// bl 0x822b86d8
	ctx.lr = 0x822E8310;
	sub_822B86D8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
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

__attribute__((alias("__imp__sub_822E8328"))) PPC_WEAK_FUNC(sub_822E8328);
PPC_FUNC_IMPL(__imp__sub_822E8328) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822E8330;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r30,r11,-16816
	ctx.r30.s64 = ctx.r11.s64 + -16816;
	// lwz r4,-16816(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16816);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822e8374
	if (ctx.cr6.eq) goto loc_822E8374;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,20
	ctx.r29.s64 = 20;
loc_822E8350:
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// li r3,3
	ctx.r3.s64 = 3;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x822b46f0
	ctx.lr = 0x822E8360;
	sub_822B46F0(ctx, base);
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x822e8350
	if (!ctx.cr6.eq) goto loc_822E8350;
loc_822E8374:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E837C"))) PPC_WEAK_FUNC(sub_822E837C);
PPC_FUNC_IMPL(__imp__sub_822E837C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8380"))) PPC_WEAK_FUNC(sub_822E8380);
PPC_FUNC_IMPL(__imp__sub_822E8380) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// lis r8,-31874
	ctx.r8.s64 = -2088894464;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-16816
	ctx.r11.s64 = ctx.r9.s64 + -16816;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r10,r3,84
	ctx.r10.s64 = ctx.r3.s64 * 84;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r8,4584
	ctx.r11.s64 = ctx.r8.s64 + 4584;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82276e78
	sub_82276E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E83B4"))) PPC_WEAK_FUNC(sub_822E83B4);
PPC_FUNC_IMPL(__imp__sub_822E83B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E83B8"))) PPC_WEAK_FUNC(sub_822E83B8);
PPC_FUNC_IMPL(__imp__sub_822E83B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822E83C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822E83CC;
	sub_822BC7E0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822E83D8;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822b0e98
	ctx.lr = 0x822E83E4;
	sub_822B0E98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x822e84b0
	if (ctx.cr6.lt) goto loc_822E84B0;
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r11,r10,-16816
	ctx.r11.s64 = ctx.r10.s64 + -16816;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,12(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r8,4
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 4, ctx.xer);
	// beq cr6,0x822e8420
	if (ctx.cr6.eq) goto loc_822E8420;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,-23228
	ctx.r4.s64 = ctx.r11.s64 + -23228;
	// bl 0x822b86d8
	ctx.lr = 0x822E8420;
	sub_822B86D8(ctx, base);
loc_822E8420:
	// lis r26,-31874
	ctx.r26.s64 = -2088894464;
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r9,4576(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 4576);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e84b0
	if (!ctx.cr6.gt) goto loc_822E84B0;
	// lis r10,-31874
	ctx.r10.s64 = -2088894464;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r10,4584
	ctx.r29.s64 = ctx.r10.s64 + 4584;
	// addi r27,r11,-27276
	ctx.r27.s64 = ctx.r11.s64 + -27276;
loc_822E844C:
	// mulli r11,r30,84
	ctx.r11.s64 = ctx.r30.s64 * 84;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// add r31,r11,r29
	ctx.r31.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lhzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e8484
	if (ctx.cr6.eq) goto loc_822E8484;
	// cmplw cr6,r11,r25
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822e8484
	if (!ctx.cr6.eq) goto loc_822E8484;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822e8480
	if (ctx.cr6.eq) goto loc_822E8480;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822b85a0
	ctx.lr = 0x822E847C;
	sub_822B85A0(ctx, base);
	// lhz r9,4576(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 4576);
loc_822E8480:
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
loc_822E8484:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsh r10,r9
	ctx.r10.s64 = ctx.r9.s16;
	// extsh r30,r11
	ctx.r30.s64 = ctx.r11.s16;
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822e844c
	if (ctx.cr6.lt) goto loc_822E844C;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822e84b0
	if (ctx.cr6.eq) goto loc_822E84B0;
	// lhz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 8);
	// li r4,3
	ctx.r4.s64 = 3;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// bl 0x822b81d0
	ctx.lr = 0x822E84B0;
	sub_822B81D0(ctx, base);
loc_822E84B0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E84B8"))) PPC_WEAK_FUNC(sub_822E84B8);
PPC_FUNC_IMPL(__imp__sub_822E84B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822E84C0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822E84CC;
	sub_822BC7E0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822E84D8;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822b0e98
	ctx.lr = 0x822E84E4;
	sub_822B0E98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x822e8588
	if (ctx.cr6.lt) goto loc_822E8588;
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r11,r10,-16816
	ctx.r11.s64 = ctx.r10.s64 + -16816;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,12(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r8,4
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 4, ctx.xer);
	// beq cr6,0x822e8520
	if (ctx.cr6.eq) goto loc_822E8520;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,-23228
	ctx.r4.s64 = ctx.r11.s64 + -23228;
	// bl 0x822b86d8
	ctx.lr = 0x822E8520;
	sub_822B86D8(ctx, base);
loc_822E8520:
	// bl 0x822b8460
	ctx.lr = 0x822E8524;
	sub_822B8460(ctx, base);
	// lis r28,-31874
	ctx.r28.s64 = -2088894464;
	// li r30,0
	ctx.r30.s64 = 0;
	// lhz r10,4576(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4576);
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e8588
	if (!ctx.cr6.gt) goto loc_822E8588;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// addi r31,r11,4584
	ctx.r31.s64 = ctx.r11.s64 + 4584;
loc_822E8544:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lhzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e8574
	if (ctx.cr6.eq) goto loc_822E8574;
	// cmplw cr6,r11,r27
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// bne cr6,0x822e8574
	if (!ctx.cr6.eq) goto loc_822E8574;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// li r4,3
	ctx.r4.s64 = 3;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// bl 0x822b81d0
	ctx.lr = 0x822E856C;
	sub_822B81D0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x822E8570;
	sub_822B84D8(ctx, base);
	// lhz r10,4576(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4576);
loc_822E8574:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// addi r31,r31,84
	ctx.r31.s64 = ctx.r31.s64 + 84;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822e8544
	if (ctx.cr6.lt) goto loc_822E8544;
loc_822E8588:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E8590"))) PPC_WEAK_FUNC(sub_822E8590);
PPC_FUNC_IMPL(__imp__sub_822E8590) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822E8598;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b8460
	ctx.lr = 0x822E85A0;
	sub_822B8460(ctx, base);
	// lis r29,-31874
	ctx.r29.s64 = -2088894464;
	// lhz r11,4576(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4576);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e85f4
	if (!ctx.cr6.gt) goto loc_822E85F4;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,4584
	ctx.r30.s64 = ctx.r11.s64 + 4584;
loc_822E85C0:
	// mulli r11,r31,84
	ctx.r11.s64 = ctx.r31.s64 * 84;
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// li r4,3
	ctx.r4.s64 = 3;
	// lhzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// extsh r3,r9
	ctx.r3.s64 = ctx.r9.s16;
	// bl 0x822b81d0
	ctx.lr = 0x822E85D8;
	sub_822B81D0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x822E85DC;
	sub_822B84D8(ctx, base);
	// lhz r11,4576(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4576);
	// addi r8,r31,1
	ctx.r8.s64 = ctx.r31.s64 + 1;
	// extsh r6,r11
	ctx.r6.s64 = ctx.r11.s16;
	// extsh r31,r8
	ctx.r31.s64 = ctx.r8.s16;
	// cmpw cr6,r31,r6
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x822e85c0
	if (ctx.cr6.lt) goto loc_822E85C0;
loc_822E85F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E85FC"))) PPC_WEAK_FUNC(sub_822E85FC);
PPC_FUNC_IMPL(__imp__sub_822E85FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8600"))) PPC_WEAK_FUNC(sub_822E8600);
PPC_FUNC_IMPL(__imp__sub_822E8600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822E8608;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,244
	ctx.r5.s64 = 244;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,-1
	ctx.r31.s64 = -1;
	// bl 0x825a8c70
	ctx.lr = 0x822E8634;
	sub_825A8C70(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r5,244
	ctx.r5.s64 = 244;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822E8644;
	sub_825A8C70(ctx, base);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,-16836(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16836, ctx.r11.u32);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r28,r11,50000
	ctx.r28.u64 = ctx.r11.u64 | 50000;
loc_822E8658:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r28
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r28.s32, ctx.xer);
	// bgt cr6,0x822e86d0
	if (ctx.cr6.gt) goto loc_822E86D0;
	// lhz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lhz r10,400(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 400);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// extsh r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x822e8680
	if (ctx.cr6.eq) goto loc_822E8680;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_822E8680:
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,244
	ctx.r5.s64 = 244;
	// bl 0x825a8c70
	ctx.lr = 0x822E8690;
	sub_825A8C70(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822e7de0
	ctx.lr = 0x822E869C;
	sub_822E7DE0(ctx, base);
	// lhz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e86b0
	if (!ctx.cr6.eq) goto loc_822E86B0;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822e86b4
	if (ctx.cr6.eq) goto loc_822E86B4;
loc_822E86B0:
	// li r29,1
	ctx.r29.s64 = 1;
loc_822E86B4:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
	// addi r3,r1,440
	ctx.r3.s64 = ctx.r1.s64 + 440;
	// bl 0x822e5b20
	ctx.lr = 0x822E86C4;
	sub_822E5B20(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x822e8658
	if (ctx.cr6.eq) goto loc_822E8658;
	// b 0x822e86e0
	goto loc_822E86E0;
loc_822E86D0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-27232
	ctx.r4.s64 = ctx.r11.s64 + -27232;
	// bl 0x8229a470
	ctx.lr = 0x822E86E0;
	sub_8229A470(ctx, base);
loc_822E86E0:
	// lis r28,-31874
	ctx.r28.s64 = -2088894464;
	// lhz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r29,r11,4584
	ctx.r29.s64 = ctx.r11.s64 + 4584;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lhz r11,4576(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4576);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// li r30,0
	ctx.r30.s64 = 0;
	// mulli r9,r10,84
	ctx.r9.s64 = ctx.r10.s64 * 84;
	// lfs f0,-3068(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f13,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// extsh r6,r11
	ctx.r6.s64 = ctx.r11.s16;
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f13,140(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// add r31,r9,r29
	ctx.r31.u64 = ctx.r9.u64 + ctx.r29.u64;
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x822e87d8
	if (!ctx.cr6.gt) goto loc_822E87D8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lfs f30,-9052(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9052);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,-9048(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9048);
	ctx.f31.f64 = double(temp.f32);
loc_822E8750:
	// mulli r11,r10,84
	ctx.r11.s64 = ctx.r10.s64 * 84;
	// lfs f1,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,80(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f30,88(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// beq cr6,0x822e879c
	if (ctx.cr6.eq) goto loc_822E879C;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
loc_822E879C:
	// bl 0x82234b20
	ctx.lr = 0x822E87A0;
	sub_82234B20(ctx, base);
	// lhz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 80);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x822e87d8
	if (ctx.cr6.lt) goto loc_822E87D8;
	// lhz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x822e87d8
	if (ctx.cr6.eq) goto loc_822E87D8;
	// lhz r11,4576(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4576);
	// mulli r9,r9,84
	ctx.r9.s64 = ctx.r9.s64 * 84;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// add r31,r9,r29
	ctx.r31.u64 = ctx.r9.u64 + ctx.r29.u64;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822e8750
	if (ctx.cr6.lt) goto loc_822E8750;
loc_822E87D8:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E87E8"))) PPC_WEAK_FUNC(sub_822E87E8);
PPC_FUNC_IMPL(__imp__sub_822E87E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822E87F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32053
	ctx.r28.s64 = -2100625408;
	// lwz r11,-29364(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -29364);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822e88d8
	if (ctx.cr6.eq) goto loc_822E88D8;
	// cmpwi cr6,r11,48
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 48, ctx.xer);
	// beq cr6,0x822e88d8
	if (ctx.cr6.eq) goto loc_822E88D8;
	// lis r27,-31874
	ctx.r27.s64 = -2088894464;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// lhz r11,4576(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 4576);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e88d8
	if (!ctx.cr6.gt) goto loc_822E88D8;
	// lis r11,-31874
	ctx.r11.s64 = -2088894464;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// addi r29,r11,4584
	ctx.r29.s64 = ctx.r11.s64 + 4584;
loc_822E8840:
	// mulli r11,r31,84
	ctx.r11.s64 = ctx.r31.s64 * 84;
	// lhzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x822aea28
	ctx.lr = 0x822E884C;
	sub_822AEA28(ctx, base);
	// lwz r11,-29364(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -29364);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_822E8854:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// beq cr6,0x822e8878
	if (ctx.cr6.eq) goto loc_822E8878;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e8854
	if (ctx.cr6.eq) goto loc_822E8854;
loc_822E8878:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e88a4
	if (ctx.cr6.eq) goto loc_822E88A4;
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lhz r11,4576(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 4576);
	// extsh r30,r10
	ctx.r30.s64 = ctx.r10.s16;
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmpw cr6,r31,r9
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822e8840
	if (ctx.cr6.lt) goto loc_822E8840;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822E88A4:
	// sth r26,156(r1)
	PPC_STORE_U16(ctx.r1.u32 + 156, ctx.r26.u16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// sth r26,158(r1)
	PPC_STORE_U16(ctx.r1.u32 + 158, ctx.r26.u16);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// sth r26,160(r1)
	PPC_STORE_U16(ctx.r1.u32 + 160, ctx.r26.u16);
	// sth r26,162(r1)
	PPC_STORE_U16(ctx.r1.u32 + 162, ctx.r26.u16);
	// sth r26,240(r1)
	PPC_STORE_U16(ctx.r1.u32 + 240, ctx.r26.u16);
	// sth r26,242(r1)
	PPC_STORE_U16(ctx.r1.u32 + 242, ctx.r26.u16);
	// sth r26,244(r1)
	PPC_STORE_U16(ctx.r1.u32 + 244, ctx.r26.u16);
	// sth r26,246(r1)
	PPC_STORE_U16(ctx.r1.u32 + 246, ctx.r26.u16);
	// bl 0x822e7c18
	ctx.lr = 0x822E88D0;
	sub_822E7C18(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822e8600
	ctx.lr = 0x822E88D8;
	sub_822E8600(ctx, base);
loc_822E88D8:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E88E0"))) PPC_WEAK_FUNC(sub_822E88E0);
PPC_FUNC_IMPL(__imp__sub_822E88E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,21(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r8,12(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lis r11,-31869
	r11.s64 = -2088566784;
	// addi r9,r11,12944
	ctx.r9.s64 = r11.s64 + 12944;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// blt cr6,0x822e890c
	if (cr6.lt) goto loc_822E890C;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
loc_822E890C:
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bltlr cr6
	if (cr6.lt) return;
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x822e8934
	if (cr6.eq) goto loc_822E8934;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_822E8924:
	// lwzx r8,r7,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// bne 0x822e8924
	if (!cr0.eq) goto loc_822E8924;
loc_822E8934:
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
	// lbz r10,22(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// li r11,1
	r11.s64 = 1;
	// stw r7,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// stw r8,8208(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8208, ctx.r8.u32);
	// stb r10,12(r9)
	PPC_STORE_U8(ctx.r9.u32 + 12, ctx.r10.u8);
	// stw r7,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E8960"))) PPC_WEAK_FUNC(sub_822E8960);
PPC_FUNC_IMPL(__imp__sub_822E8960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e899c
	if (cr6.eq) goto loc_822E899C;
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
loc_822E898C:
	// lwzx r9,r7,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// bne 0x822e898c
	if (!cr0.eq) goto loc_822E898C;
loc_822E899C:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// lwz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// subf r11,r4,r9
	r11.s64 = ctx.r9.s64 - ctx.r4.s64;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// beq cr6,0x822e89c0
	if (cr6.eq) goto loc_822E89C0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822E89C0;
	sub_825A8C70(ctx, base);
loc_822E89C0:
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

__attribute__((alias("__imp__sub_822E89D8"))) PPC_WEAK_FUNC(sub_822E89D8);
PPC_FUNC_IMPL(__imp__sub_822E89D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31869
	r11.s64 = -2088566784;
	// lwz r10,12944(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12944);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x822e89f0
	if (cr6.eq) goto loc_822E89F0;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_822E89F0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12944(r11)
	PPC_STORE_U32(r11.u32 + 12944, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E89FC"))) PPC_WEAK_FUNC(sub_822E89FC);
PPC_FUNC_IMPL(__imp__sub_822E89FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8A00"))) PPC_WEAK_FUNC(sub_822E8A00);
PPC_FUNC_IMPL(__imp__sub_822E8A00) {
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
	// lis r9,-31869
	ctx.r9.s64 = -2088566784;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lbz r8,20(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// addi r30,r10,-27132
	ctx.r30.s64 = ctx.r10.s64 + -27132;
	// stw r11,12944(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12944, ctx.r11.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822e8a50
	if (ctx.cr6.eq) goto loc_822E8A50;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r11,-27176
	ctx.r3.s64 = ctx.r11.s64 + -27176;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,436
	ctx.r4.s64 = 436;
	// bl 0x8229a700
	ctx.lr = 0x822E8A50;
	sub_8229A700(ctx, base);
loc_822E8A50:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a258
	ctx.lr = 0x822E8A5C;
	sub_8229A258(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_822E8A7C"))) PPC_WEAK_FUNC(sub_822E8A7C);
PPC_FUNC_IMPL(__imp__sub_822E8A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8A80"))) PPC_WEAK_FUNC(sub_822E8A80);
PPC_FUNC_IMPL(__imp__sub_822E8A80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822E8A88;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,21(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e8afc
	if (!ctx.cr6.eq) goto loc_822E8AFC;
	// lis r10,-31869
	ctx.r10.s64 = -2088566784;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// addi r30,r10,12948
	ctx.r30.s64 = ctx.r10.s64 + 12948;
	// lwz r10,12948(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12948);
	// lwz r9,8208(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8208);
	// lwz r31,4(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r6,8204(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8204);
	// ble cr6,0x822e8aec
	if (!ctx.cr6.gt) goto loc_822E8AEC;
	// li r29,63
	ctx.r29.s64 = 63;
loc_822E8ABC:
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x822e8b58
	if (ctx.cr6.eq) goto loc_822E8B58;
loc_822E8AC4:
	// lbzx r7,r11,r5
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x822e8b0c
	if (!ctx.cr6.eq) goto loc_822E8B0C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r10,63
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 63, ctx.xer);
	// beq cr6,0x822e8b04
	if (ctx.cr6.eq) goto loc_822E8B04;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822e8ac4
	if (ctx.cr6.lt) goto loc_822E8AC4;
loc_822E8AEC:
	// stw r9,8208(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8208, ctx.r9.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r6,8204(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8204, ctx.r6.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_822E8AFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E8B04:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x822e8b10
	goto loc_822E8B10;
loc_822E8B0C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_822E8B10:
	// rlwinm r8,r6,6,0,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r6,8(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r28,0(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stbx r10,r28,r6
	PPC_STORE_U8(ctx.r28.u32 + ctx.r6.u32, ctx.r10.u8);
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r9,65
	ctx.r10.s64 = ctx.r9.s64 + 65;
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822e8c78
	if (ctx.cr6.gt) goto loc_822E8C78;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r7,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r7.u8);
	// b 0x822e8c34
	goto loc_822E8C34;
loc_822E8B58:
	// lbzx r8,r11,r5
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r5.u32);
	// cmpwi cr6,r10,63
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 63, ctx.xer);
	// bne cr6,0x822e8bb4
	if (!ctx.cr6.eq) goto loc_822E8BB4;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stbx r29,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r29.u8);
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r9,r10,65
	ctx.r9.s64 = ctx.r10.s64 + 65;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// cmpw cr6,r9,r6
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822e8c78
	if (ctx.cr6.gt) goto loc_822E8C78;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// add r28,r9,r10
	ctx.r28.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// rlwinm r31,r8,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// stb r7,1(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1, ctx.r7.u8);
	// b 0x822e8c68
	goto loc_822E8C68;
loc_822E8BB4:
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822e8c48
	if (!ctx.cr6.eq) goto loc_822E8C48;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// ble cr6,0x822e8c28
	if (!ctx.cr6.gt) goto loc_822E8C28;
	// cmpwi cr6,r31,3
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 3, ctx.xer);
	// blt cr6,0x822e8c4c
	if (ctx.cr6.lt) goto loc_822E8C4C;
	// addi r6,r10,253
	ctx.r6.s64 = ctx.r10.s64 + 253;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r9,r9,-3
	ctx.r9.s64 = ctx.r9.s64 + -3;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lbzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// stb r6,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r6,r9,65
	ctx.r6.s64 = ctx.r9.s64 + 65;
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// cmpw cr6,r6,r8
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// bgt cr6,0x822e8c78
	if (ctx.cr6.gt) goto loc_822E8C78;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r6,1
	ctx.r6.s64 = 1;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r7,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r7.u8);
	// b 0x822e8c38
	goto loc_822E8C38;
loc_822E8C28:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e8c4c
	if (ctx.cr6.lt) goto loc_822E8C4C;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
loc_822E8C34:
	// li r10,0
	ctx.r10.s64 = 0;
loc_822E8C38:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822e8abc
	if (ctx.cr6.lt) goto loc_822E8ABC;
	// b 0x822e8aec
	goto loc_822E8AEC;
loc_822E8C48:
	// li r31,0
	ctx.r31.s64 = 0;
loc_822E8C4C:
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stbx r28,r8,r9
	PPC_STORE_U8(ctx.r8.u32 + ctx.r9.u32, ctx.r28.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_822E8C68:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822e8b58
	if (ctx.cr6.lt) goto loc_822E8B58;
	// b 0x822e8aec
	goto loc_822E8AEC;
loc_822E8C78:
	// bl 0x822e8a00
	ctx.lr = 0x822E8C7C;
	sub_822E8A00(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E8C84"))) PPC_WEAK_FUNC(sub_822E8C84);
PPC_FUNC_IMPL(__imp__sub_822E8C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8C88"))) PPC_WEAK_FUNC(sub_822E8C88);
PPC_FUNC_IMPL(__imp__sub_822E8C88) {
	PPC_FUNC_PROLOGUE();
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_822E8C90:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822e8c90
	if (!ctx.cr6.eq) goto loc_822E8C90;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// b 0x822e8a80
	sub_822E8A80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E8CB4"))) PPC_WEAK_FUNC(sub_822E8CB4);
PPC_FUNC_IMPL(__imp__sub_822E8CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8CB8"))) PPC_WEAK_FUNC(sub_822E8CB8);
PPC_FUNC_IMPL(__imp__sub_822E8CB8) {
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
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x822e8cf4
	if (!ctx.cr6.lt) goto loc_822E8CF4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// b 0x822e8d38
	goto loc_822E8D38;
loc_822E8CF4:
	// lbz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r30,r11,-27096
	ctx.r30.s64 = ctx.r11.s64 + -27096;
	// beq cr6,0x822e8d20
	if (ctx.cr6.eq) goto loc_822E8D20;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r11,-27176
	ctx.r3.s64 = ctx.r11.s64 + -27176;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,773
	ctx.r4.s64 = 773;
	// bl 0x8229a700
	ctx.lr = 0x822E8D20;
	sub_8229A700(ctx, base);
loc_822E8D20:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a258
	ctx.lr = 0x822E8D2C;
	sub_8229A258(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r11.u8);
loc_822E8D38:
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

__attribute__((alias("__imp__sub_822E8D50"))) PPC_WEAK_FUNC(sub_822E8D50);
PPC_FUNC_IMPL(__imp__sub_822E8D50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822E8D58;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x822e8ec0
	if (ctx.cr6.eq) goto loc_822E8EC0;
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e8ec0
	if (!ctx.cr6.eq) goto loc_822E8EC0;
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,12952
	ctx.r31.s64 = ctx.r11.s64 + 12952;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r24,r10,-27176
	ctx.r24.s64 = ctx.r10.s64 + -27176;
	// addi r27,r11,-27096
	ctx.r27.s64 = ctx.r11.s64 + -27096;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r10,8200(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8200);
	// li r25,1
	ctx.r25.s64 = 1;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r26,0
	ctx.r26.s64 = 0;
loc_822E8DA4:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822e8e3c
	if (ctx.cr6.eq) goto loc_822E8E3C;
loc_822E8DAC:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// stw r10,8200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8200, ctx.r10.u32);
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x822e8ddc
	if (!ctx.cr6.lt) goto loc_822E8DDC;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stw r8,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r8.u32);
	// b 0x822e8e14
	goto loc_822E8E14;
loc_822E8DDC:
	// lbz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e8dfc
	if (ctx.cr6.eq) goto loc_822E8DFC;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,773
	ctx.r4.s64 = 773;
	// bl 0x8229a700
	ctx.lr = 0x822E8DFC;
	sub_8229A700(ctx, base);
loc_822E8DFC:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a258
	ctx.lr = 0x822E8E08;
	sub_8229A258(ctx, base);
	// lwz r10,8200(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8200);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r25,21(r30)
	PPC_STORE_U8(ctx.r30.u32 + 21, ctx.r25.u8);
loc_822E8E14:
	// stb r11,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r11.u8);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e8ec0
	if (!ctx.cr6.eq) goto loc_822E8EC0;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x822e8ec0
	if (ctx.cr6.eq) goto loc_822E8EC0;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822e8dac
	if (!ctx.cr6.eq) goto loc_822E8DAC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_822E8E3C:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822e8e6c
	if (ctx.cr6.eq) goto loc_822E8E6C;
loc_822E8E44:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x822e8e6c
	if (ctx.cr6.eq) goto loc_822E8E6C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stb r26,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r26.u8);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x822e8ec0
	if (ctx.cr0.eq) goto loc_822E8EC0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822e8e44
	if (!ctx.cr6.eq) goto loc_822E8E44;
loc_822E8E6C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8cb8
	ctx.lr = 0x822E8E74;
	sub_822E8CB8(ctx, base);
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e8ec0
	if (!ctx.cr6.eq) goto loc_822E8EC0;
	// rlwinm r10,r3,0,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xC0;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822e8ea8
	if (ctx.cr6.eq) goto loc_822E8EA8;
	// clrlwi r9,r11,26
	ctx.r9.u64 = ctx.r11.u32 & 0x3F;
	// rlwinm r10,r11,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,8200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8200, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x822e8da4
	goto loc_822E8DA4;
loc_822E8EA8:
	// clrlwi r10,r11,26
	ctx.r10.u64 = ctx.r11.u32 & 0x3F;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,8200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8200, ctx.r10.u32);
	// b 0x822e8da4
	goto loc_822E8DA4;
loc_822E8EC0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E8EC8"))) PPC_WEAK_FUNC(sub_822E8EC8);
PPC_FUNC_IMPL(__imp__sub_822E8EC8) {
	PPC_FUNC_PROLOGUE();
	// b 0x822e8a80
	sub_822E8A80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E8ECC"))) PPC_WEAK_FUNC(sub_822E8ECC);
PPC_FUNC_IMPL(__imp__sub_822E8ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8ED0"))) PPC_WEAK_FUNC(sub_822E8ED0);
PPC_FUNC_IMPL(__imp__sub_822E8ED0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r8,-31869
	ctx.r8.s64 = -2088566784;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// lis r5,-32209
	ctx.r5.s64 = -2110849024;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// li r11,0
	r11.s64 = 0;
	// stb r6,22(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22, ctx.r6.u8);
	// addi r7,r8,12944
	ctx.r7.s64 = ctx.r8.s64 + 12944;
	// addi r4,r5,-29360
	ctx.r4.s64 = ctx.r5.s64 + -29360;
	// stb r11,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, r11.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stb r10,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r10.u8);
	// stw r4,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r4.u32);
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// stw r10,12944(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12944, ctx.r10.u32);
	// stb r6,12(r7)
	PPC_STORE_U8(ctx.r7.u32 + 12, ctx.r6.u8);
	// stw r9,8208(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8208, ctx.r9.u32);
	// stw r11,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E8F28"))) PPC_WEAK_FUNC(sub_822E8F28);
PPC_FUNC_IMPL(__imp__sub_822E8F28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32209
	r11.s64 = -2110849024;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r9,r11,-28984
	ctx.r9.s64 = r11.s64 + -28984;
	// subf r8,r10,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r3,r7,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E8F44"))) PPC_WEAK_FUNC(sub_822E8F44);
PPC_FUNC_IMPL(__imp__sub_822E8F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8F48"))) PPC_WEAK_FUNC(sub_822E8F48);
PPC_FUNC_IMPL(__imp__sub_822E8F48) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822E8F50;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r29,r11,12960
	ctx.r29.s64 = ctx.r11.s64 + 12960;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822E8F70;
	sub_822E8D50(ctx, base);
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e8fd8
	if (!ctx.cr6.eq) goto loc_822E8FD8;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r28,r10,-27176
	ctx.r28.s64 = ctx.r10.s64 + -27176;
	// addi r27,r11,-27096
	ctx.r27.s64 = ctx.r11.s64 + -27096;
loc_822E8F8C:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e8fe8
	if (ctx.cr6.eq) goto loc_822E8FE8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r29,8192
	ctx.r11.s64 = ctx.r29.s64 + 8192;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822e8fbc
	if (ctx.cr6.lt) goto loc_822E8FBC;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,725
	ctx.r4.s64 = 725;
	// bl 0x8229a700
	ctx.lr = 0x822E8FBC;
	sub_8229A700(ctx, base);
loc_822E8FBC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822E8FCC;
	sub_822E8D50(ctx, base);
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e8f8c
	if (ctx.cr6.eq) goto loc_822E8F8C;
loc_822E8FD8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822E8FE8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E8FF4"))) PPC_WEAK_FUNC(sub_822E8FF4);
PPC_FUNC_IMPL(__imp__sub_822E8FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E8FF8"))) PPC_WEAK_FUNC(sub_822E8FF8);
PPC_FUNC_IMPL(__imp__sub_822E8FF8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822E9000;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e9178
	if (!ctx.cr6.eq) goto loc_822E9178;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// addi r30,r11,12944
	ctx.r30.s64 = ctx.r11.s64 + 12944;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822e90b8
	if (ctx.cr6.lt) goto loc_822E90B8;
	// lwz r9,8212(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8212);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x822e9088
	if (!ctx.cr6.gt) goto loc_822E9088;
	// lwz r11,8208(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8208);
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stbx r6,r8,r7
	PPC_STORE_U8(ctx.r8.u32 + ctx.r7.u32, ctx.r6.u8);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r3,r11,65
	ctx.r3.s64 = ctx.r11.s64 + 65;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// cmpw cr6,r3,r4
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r4.s32, ctx.xer);
	// bgt cr6,0x822e90d4
	if (ctx.cr6.gt) goto loc_822E90D4;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,8212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8212, ctx.r11.u32);
	// stb r9,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r9.u8);
loc_822E9088:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r6,r10,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r10.s64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stwx r6,r7,r10
	PPC_STORE_U32(ctx.r7.u32 + ctx.r10.u32, ctx.r6.u32);
loc_822E90AC:
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e9178
	if (!ctx.cr6.eq) goto loc_822E9178;
loc_822E90B8:
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bge cr6,0x822e90e0
	if (!ctx.cr6.lt) goto loc_822E90E0;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822E90D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a00
	ctx.lr = 0x822E90DC;
	sub_822E8A00(ctx, base);
	// b 0x822e90ac
	goto loc_822E90AC;
loc_822E90E0:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r9,r10,69
	ctx.r9.s64 = ctx.r10.s64 + 69;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// ble cr6,0x822e9140
	if (!ctx.cr6.gt) goto loc_822E9140;
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e9120
	if (ctx.cr6.eq) goto loc_822E9120;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,-27024
	ctx.r6.s64 = ctx.r11.s64 + -27024;
	// addi r3,r10,-27176
	ctx.r3.s64 = ctx.r10.s64 + -27176;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,193
	ctx.r4.s64 = 193;
	// bl 0x8229a700
	ctx.lr = 0x822E9120;
	sub_8229A700(ctx, base);
loc_822E9120:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,10
	ctx.r3.s64 = 10;
	// addi r4,r11,-27064
	ctx.r4.s64 = ctx.r11.s64 + -27064;
	// bl 0x8229a258
	ctx.lr = 0x822E9130;
	sub_8229A258(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822E9140:
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// lbz r11,22(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 22);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r8,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r8.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,8212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8212, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r11,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r11.u8);
	// stw r8,8208(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8208, ctx.r8.u32);
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// stw r9,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r9.u32);
loc_822E9178:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E9180"))) PPC_WEAK_FUNC(sub_822E9180);
PPC_FUNC_IMPL(__imp__sub_822E9180) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-32209
	ctx.r10.s64 = -2110849024;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r6,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r6.u8);
	// addi r8,r10,-28984
	ctx.r8.s64 = ctx.r10.s64 + -28984;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stb r11,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stb r7,22(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22, ctx.r7.u8);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// b 0x822e8ff8
	sub_822E8FF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E91BC"))) PPC_WEAK_FUNC(sub_822E91BC);
PPC_FUNC_IMPL(__imp__sub_822E91BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E91C0"))) PPC_WEAK_FUNC(sub_822E91C0);
PPC_FUNC_IMPL(__imp__sub_822E91C0) {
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
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822ecd80
	ctx.lr = 0x822E91DC;
	sub_822ECD80(ctx, base);
	// lis r11,-31869
	r11.s64 = -2088566784;
	// stw r31,21168(r11)
	PPC_STORE_U32(r11.u32 + 21168, r31.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_822E91F8"))) PPC_WEAK_FUNC(sub_822E91F8);
PPC_FUNC_IMPL(__imp__sub_822E91F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31869
	ctx.r10.s64 = -2088566784;
	// li r11,0
	r11.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,21168(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21168, r11.u32);
	// b 0x822ecd98
	sub_822ECD98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E920C"))) PPC_WEAK_FUNC(sub_822E920C);
PPC_FUNC_IMPL(__imp__sub_822E920C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E9210"))) PPC_WEAK_FUNC(sub_822E9210);
PPC_FUNC_IMPL(__imp__sub_822E9210) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31869
	ctx.r10.s64 = -2088566784;
	// li r11,1
	r11.s64 = 1;
	// stw r11,21172(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21172, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E9220"))) PPC_WEAK_FUNC(sub_822E9220);
PPC_FUNC_IMPL(__imp__sub_822E9220) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31869
	ctx.r10.s64 = -2088566784;
	// li r11,0
	r11.s64 = 0;
	// stw r11,21172(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21172, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E9230"))) PPC_WEAK_FUNC(sub_822E9230);
PPC_FUNC_IMPL(__imp__sub_822E9230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31867
	r11.s64 = -2088435712;
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,24500
	r11.s64 = r11.s64 + 24500;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
	// addi r7,r11,12
	ctx.r7.s64 = r11.s64 + 12;
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stwx r9,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// stwx r6,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r6.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E9258"))) PPC_WEAK_FUNC(sub_822E9258);
PPC_FUNC_IMPL(__imp__sub_822E9258) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-31867
	r11.s64 = -2088435712;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r11,24532
	ctx.r10.s64 = r11.s64 + 24532;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r11,r10,-32
	r11.s64 = ctx.r10.s64 + -32;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_822E9270:
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x822e9270
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822E9270;
	// lis r8,-32161
	ctx.r8.s64 = -2107703296;
	// li r11,0
	r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r9,-16492(r8)
	PPC_STORE_U32(ctx.r8.u32 + -16492, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E9294"))) PPC_WEAK_FUNC(sub_822E9294);
PPC_FUNC_IMPL(__imp__sub_822E9294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E9298"))) PPC_WEAK_FUNC(sub_822E9298);
PPC_FUNC_IMPL(__imp__sub_822E9298) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r3,-16492(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16492);
	// stw r11,-16492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16492, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E92AC"))) PPC_WEAK_FUNC(sub_822E92AC);
PPC_FUNC_IMPL(__imp__sub_822E92AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E92B0"))) PPC_WEAK_FUNC(sub_822E92B0);
PPC_FUNC_IMPL(__imp__sub_822E92B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// lwz r3,-16492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -16492);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E92BC"))) PPC_WEAK_FUNC(sub_822E92BC);
PPC_FUNC_IMPL(__imp__sub_822E92BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E92C0"))) PPC_WEAK_FUNC(sub_822E92C0);
PPC_FUNC_IMPL(__imp__sub_822E92C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822E92C8;
	__savegprlr_24(ctx, base);
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-26868
	ctx.r4.s64 = ctx.r11.s64 + -26868;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x822E92E8;
	sub_8229A258(ctx, base);
	// lis r11,-31867
	ctx.r11.s64 = -2088435712;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r25,r11,24500
	ctx.r25.s64 = ctx.r11.s64 + 24500;
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f31,-8388(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8388);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,32(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822e9394
	if (!ctx.cr6.gt) goto loc_822E9394;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r31,r25,4
	ctx.r31.s64 = ctx.r25.s64 + 4;
	// addi r24,r11,-26928
	ctx.r24.s64 = ctx.r11.s64 + -26928;
loc_822E9314:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r9,-4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r3,16
	ctx.r3.s64 = 16;
	// subf r29,r9,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subf r28,r11,r10
	ctx.r28.s64 = ctx.r10.s64 - ctx.r11.s64;
	// extsw r7,r29
	ctx.r7.s64 = ctx.r29.s32;
	// extsw r8,r28
	ctx.r8.s64 = ctx.r28.s32;
	// std r7,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r7.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fmuls f2,f9,f31
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// stfd f2,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f2.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// fmuls f1,f10,f31
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f31.f64));
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// bl 0x8229a258
	ctx.lr = 0x822E9378;
	sub_8229A258(ctx, base);
	// lwz r11,32(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// add r27,r29,r27
	ctx.r27.u64 = ctx.r29.u64 + ctx.r27.u64;
	// add r26,r28,r26
	ctx.r26.u64 = ctx.r28.u64 + ctx.r26.u64;
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822e9314
	if (ctx.cr6.lt) goto loc_822E9314;
loc_822E9394:
	// extsw r11,r27
	ctx.r11.s64 = ctx.r27.s32;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r4,r10,-26948
	ctx.r4.s64 = ctx.r10.s64 + -26948;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// li r3,16
	ctx.r3.s64 = 16;
	// fmuls f1,f12,f31
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a258
	ctx.lr = 0x822E93C4;
	sub_8229A258(ctx, base);
	// extsw r9,r26
	ctx.r9.s64 = ctx.r26.s32;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f11,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// addi r4,r8,-26972
	ctx.r4.s64 = ctx.r8.s64 + -26972;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// li r3,16
	ctx.r3.s64 = 16;
	// fmuls f1,f9,f31
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a258
	ctx.lr = 0x822E93F4;
	sub_8229A258(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E9400"))) PPC_WEAK_FUNC(sub_822E9400);
PPC_FUNC_IMPL(__imp__sub_822E9400) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31867
	r11.s64 = -2088435712;
	// addi r11,r11,24500
	r11.s64 = r11.s64 + 24500;
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822e9438
	if (cr6.lt) goto loc_822E9438;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,8760
	ctx.r9.s64 = ctx.r10.s64 + 8760;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, r11.u32);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// blr 
	return;
loc_822E9438:
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// subf r3,r4,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r4.s64;
	// stw r3,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// subf r5,r9,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r9.s64;
	// stw r5,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r10,r3,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r3.s64;
	// stw r10,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r10.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// stw r9,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E9484"))) PPC_WEAK_FUNC(sub_822E9484);
PPC_FUNC_IMPL(__imp__sub_822E9484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E9488"))) PPC_WEAK_FUNC(sub_822E9488);
PPC_FUNC_IMPL(__imp__sub_822E9488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31869
	r11.s64 = -2088566784;
	// lwz r9,0(r13)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// mulli r10,r4,656
	ctx.r10.s64 = ctx.r4.s64 * 656;
	// addi r11,r11,27032
	r11.s64 = r11.s64 + 27032;
	// li r8,1404
	ctx.r8.s64 = 1404;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stwx r4,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r4.u32);
	// lwz r10,392(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 392);
	// stw r3,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// addi r6,r10,50
	ctx.r6.s64 = ctx.r10.s64 + 50;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r6,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r5,392(r11)
	PPC_STORE_U32(r11.u32 + 392, ctx.r5.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r3,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r3.u32);
	// lwz r4,396(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 396);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E94DC"))) PPC_WEAK_FUNC(sub_822E94DC);
PPC_FUNC_IMPL(__imp__sub_822E94DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E94E0"))) PPC_WEAK_FUNC(sub_822E94E0);
PPC_FUNC_IMPL(__imp__sub_822E94E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31869
	r11.s64 = -2088566784;
	// mulli r10,r4,656
	ctx.r10.s64 = ctx.r4.s64 * 656;
	// addi r11,r11,27032
	r11.s64 = r11.s64 + 27032;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
	// stwx r9,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E94FC"))) PPC_WEAK_FUNC(sub_822E94FC);
PPC_FUNC_IMPL(__imp__sub_822E94FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E9500"))) PPC_WEAK_FUNC(sub_822E9500);
PPC_FUNC_IMPL(__imp__sub_822E9500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31869
	r11.s64 = -2088566784;
	// mulli r9,r4,656
	ctx.r9.s64 = ctx.r4.s64 * 656;
	// addi r11,r11,27032
	r11.s64 = r11.s64 + 27032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lwz r9,392(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 392);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// addi r9,r11,400
	ctx.r9.s64 = r11.s64 + 400;
loc_822E9528:
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822e954c
	if (cr6.eq) goto loc_822E954C;
	// lwz r8,392(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 392);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x822e9528
	if (cr6.lt) goto loc_822E9528;
	// blr 
	return;
loc_822E954C:
	// addi r9,r10,50
	ctx.r9.s64 = ctx.r10.s64 + 50;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + r11.u64;
	// stwx r7,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r7.u32);
	// lwz r9,392(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 392);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stw r9,392(r11)
	PPC_STORE_U32(r11.u32 + 392, ctx.r9.u32);
	// stw r10,396(r11)
	PPC_STORE_U32(r11.u32 + 396, ctx.r10.u32);
	// beqlr cr6
	if (cr6.eq) return;
loc_822E9584:
	// lwz r10,392(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 392);
	// addi r10,r10,49
	ctx.r10.s64 = ctx.r10.s64 + 49;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,396(r11)
	PPC_STORE_U32(r11.u32 + 396, ctx.r10.u32);
	// lwz r9,392(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 392);
	// addic. r10,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r10.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,392(r11)
	PPC_STORE_U32(r11.u32 + 392, ctx.r10.u32);
	// bne 0x822e9584
	if (!cr0.eq) goto loc_822E9584;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E95BC"))) PPC_WEAK_FUNC(sub_822E95BC);
PPC_FUNC_IMPL(__imp__sub_822E95BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E95C0"))) PPC_WEAK_FUNC(sub_822E95C0);
PPC_FUNC_IMPL(__imp__sub_822E95C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31867
	r11.s64 = -2088435712;
	// lwz r3,24488(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 24488);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E95CC"))) PPC_WEAK_FUNC(sub_822E95CC);
PPC_FUNC_IMPL(__imp__sub_822E95CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E95D0"))) PPC_WEAK_FUNC(sub_822E95D0);
PPC_FUNC_IMPL(__imp__sub_822E95D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31869
	r11.s64 = -2088566784;
	// addi r10,r11,27032
	ctx.r10.s64 = r11.s64 + 27032;
	// lwz r11,400(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r10,1056(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1056);
	// subf r3,r11,r10
	ctx.r3.s64 = ctx.r10.s64 - r11.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E95E8"))) PPC_WEAK_FUNC(sub_822E95E8);
PPC_FUNC_IMPL(__imp__sub_822E95E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822E95F0;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,27032
	ctx.r31.s64 = ctx.r11.s64 + 27032;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r9,-26732
	ctx.r4.s64 = ctx.r9.s64 + -26732;
	// lfs f31,-8388(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8388);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r10,1056(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1056);
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f31
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a258
	ctx.lr = 0x822E9644;
	sub_8229A258(ctx, base);
	// lis r6,-31867
	ctx.r6.s64 = -2088435712;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r5,-26760
	ctx.r4.s64 = ctx.r5.s64 + -26760;
	// lwz r11,24496(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24496);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fmuls f1,f9,f31
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a258
	ctx.lr = 0x822E967C;
	sub_8229A258(ctx, base);
	// lwz r11,1052(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1052);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e96fc
	if (ctx.cr6.eq) goto loc_822E96FC;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r30,r31,1064
	ctx.r30.s64 = ctx.r31.s64 + 1064;
	// addi r28,r10,-26780
	ctx.r28.s64 = ctx.r10.s64 + -26780;
loc_822E9698:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822e96ac
	if (!ctx.cr6.eq) goto loc_822E96AC;
	// lwz r11,1056(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1056);
	// b 0x822e96b0
	goto loc_822E96B0;
loc_822E96AC:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
loc_822E96B0:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r5,-4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f31
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// bl 0x8229a258
	ctx.lr = 0x822E96E8;
	sub_8229A258(ctx, base);
	// lwz r11,1052(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1052);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822e9698
	if (ctx.cr6.lt) goto loc_822E9698;
loc_822E96FC:
	// lwz r10,396(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// addic. r30,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r30.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x822e9768
	if (ctx.cr0.lt) goto loc_822E9768;
	// addi r10,r31,408
	ctx.r10.s64 = ctx.r31.s64 + 408;
	// rlwinm r9,r30,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r29,r10,-26800
	ctx.r29.s64 = ctx.r10.s64 + -26800;
loc_822E9720:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r5,-4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f31
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// bl 0x8229a258
	ctx.lr = 0x822E9758;
	sub_8229A258(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,-8
	ctx.r31.s64 = ctx.r31.s64 + -8;
	// bge 0x822e9720
	if (!ctx.cr0.lt) goto loc_822E9720;
loc_822E9768:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-26828
	ctx.r4.s64 = ctx.r11.s64 + -26828;
	// bl 0x8229a258
	ctx.lr = 0x822E9778;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E9784"))) PPC_WEAK_FUNC(sub_822E9784);
PPC_FUNC_IMPL(__imp__sub_822E9784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E9788"))) PPC_WEAK_FUNC(sub_822E9788);
PPC_FUNC_IMPL(__imp__sub_822E9788) {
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
	// bl 0x821d1b88
	ctx.lr = 0x822E9798;
	sub_821D1B88(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822e97b8
	if (cr6.eq) goto loc_822E97B8;
	// bl 0x821d1b90
	ctx.lr = 0x822E97A8;
	sub_821D1B90(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_822E97B8:
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,1404
	ctx.r10.s64 = 1404;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E97D4"))) PPC_WEAK_FUNC(sub_822E97D4);
PPC_FUNC_IMPL(__imp__sub_822E97D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E97D8"))) PPC_WEAK_FUNC(sub_822E97D8);
PPC_FUNC_IMPL(__imp__sub_822E97D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r11,r4,0,0,0
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x80000000;
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// rlwinm r11,r4,0,8,15
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFF0000;
	// lis r10,130
	ctx.r10.s64 = 8519680;
	// bne cr6,0x822e9848
	if (!cr6.eq) goto loc_822E9848;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31869
	r11.s64 = -2088566784;
	// addi r11,r11,21168
	r11.s64 = r11.s64 + 21168;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// beq cr6,0x822e9828
	if (cr6.eq) goto loc_822E9828;
	// lwz r10,220(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 220);
	// addi r9,r11,5640
	ctx.r9.s64 = r11.s64 + 5640;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,220(r11)
	PPC_STORE_U32(r11.u32 + 220, ctx.r10.u32);
	// stwx r3,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r3.u32);
	// blr 
	return;
loc_822E9828:
	// lwz r10,5632(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 5632);
	// lis r9,-31867
	ctx.r9.s64 = -2088435712;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r9,24480
	ctx.r7.s64 = ctx.r9.s64 + 24480;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,5632(r11)
	PPC_STORE_U32(r11.u32 + 5632, ctx.r10.u32);
	// stwx r3,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r3.u32);
	// blr 
	return;
loc_822E9848:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31869
	r11.s64 = -2088566784;
	// addi r11,r11,21168
	r11.s64 = r11.s64 + 21168;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// beq cr6,0x822e9888
	if (cr6.eq) goto loc_822E9888;
	// lwz r10,5860(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 5860);
	// addi r9,r11,8
	ctx.r9.s64 = r11.s64 + 8;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,5860(r11)
	PPC_STORE_U32(r11.u32 + 5860, ctx.r10.u32);
	// stwx r3,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r3.u32);
	// blr 
	return;
loc_822E9888:
	// lwz r10,5852(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 5852);
	// addi r9,r11,5624
	ctx.r9.s64 = r11.s64 + 5624;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,5852(r11)
	PPC_STORE_U32(r11.u32 + 5852, ctx.r10.u32);
	// stwx r3,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822E98A4"))) PPC_WEAK_FUNC(sub_822E98A4);
PPC_FUNC_IMPL(__imp__sub_822E98A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E98A8"))) PPC_WEAK_FUNC(sub_822E98A8);
PPC_FUNC_IMPL(__imp__sub_822E98A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822E98B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,-31867
	ctx.r9.s64 = -2088435712;
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// addi r9,r9,24500
	ctx.r9.s64 = ctx.r9.s64 + 24500;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r10,-16492(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16492);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// add r27,r10,r9
	ctx.r27.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r30,4(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// add r8,r30,r11
	ctx.r8.u64 = ctx.r30.u64 + ctx.r11.u64;
	// andc r31,r8,r11
	ctx.r31.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82423d70
	ctx.lr = 0x822E98EC;
	sub_82423D70(ctx, base);
	// cmplw cr6,r28,r3
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822e990c
	if (ctx.cr6.eq) goto loc_822E990C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r9,r29,r11
	ctx.r9.u64 = ctx.r29.u64 + ctx.r11.u64;
	// rlwinm r31,r10,0,0,15
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFF0000;
	// rlwinm r29,r9,0,0,15
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFF0000;
loc_822E990C:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// add r30,r31,r29
	ctx.r30.u64 = ctx.r31.u64 + ctx.r29.u64;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x822e993c
	if (!ctx.cr6.lt) goto loc_822E993C;
	// cmplw cr6,r28,r3
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822e9934
	if (ctx.cr6.eq) goto loc_822E9934;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82423d50
	ctx.lr = 0x822E9934;
	sub_82423D50(ctx, base);
loc_822E9934:
	// stw r30,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r30.u32);
	// b 0x822e9940
	goto loc_822E9940;
loc_822E993C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_822E9940:
	// bl 0x823d1918
	ctx.lr = 0x822E9944;
	sub_823D1918(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e9954
	if (ctx.cr6.eq) goto loc_822E9954;
	// bl 0x822e92c0
	ctx.lr = 0x822E9954;
	sub_822E92C0(ctx, base);
loc_822E9954:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E9960"))) PPC_WEAK_FUNC(sub_822E9960);
PPC_FUNC_IMPL(__imp__sub_822E9960) {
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
	ctx.lr = 0x822E9968;
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31867
	r11.s64 = -2088435712;
	// addi r31,r11,24496
	r31.s64 = r11.s64 + 24496;
	// lbz r11,-4(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + -4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822e9a90
	if (!cr6.eq) goto loc_822E9A90;
	// li r11,1
	r11.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r11,-4(r31)
	PPC_STORE_U8(r31.u32 + -4, r11.u8);
	// bl 0x824250d0
	ctx.lr = 0x822E9990;
	sub_824250D0(ctx, base);
	// lwz r10,124(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lis r11,7680
	r11.s64 = 503316480;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x824250d0
	ctx.lr = 0x822E99A8;
	sub_824250D0(ctx, base);
	// lis r9,8192
	ctx.r9.s64 = 536870912;
	// li r29,-1
	r29.s64 = -1;
	// ori r28,r9,4
	r28.u64 = ctx.r9.u64 | 4;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r3,64
	ctx.r3.s64 = 4194304;
	// bl 0x82423cc8
	ctx.lr = 0x822E99C8;
	sub_82423CC8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824250d0
	ctx.lr = 0x822E99D0;
	sub_824250D0(ctx, base);
	// lis r26,6576
	r26.s64 = 430964736;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lis r3,6576
	ctx.r3.s64 = 430964736;
	// mr r31,r26
	r31.u64 = r26.u64;
	// bl 0x82423cc8
	ctx.lr = 0x822E99EC;
	sub_82423CC8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x822e9a5c
	if (!cr6.eq) goto loc_822E9A5C;
	// lis r27,16
	r27.s64 = 1048576;
loc_822E99FC:
	// subf r31,r27,r31
	r31.s64 = r31.s64 - r27.s64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82423cc8
	ctx.lr = 0x822E9A14;
	sub_82423CC8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x822e99fc
	if (cr6.eq) goto loc_822E99FC;
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(r31.s32, r26.s32, ctx.xer);
	// beq cr6,0x822e9a5c
	if (cr6.eq) goto loc_822E9A5C;
	// srawi r11,r31,20
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xFFFFF) != 0);
	r11.s64 = r31.s32 >> 20;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// subf r7,r31,r26
	ctx.r7.s64 = r26.s64 - r31.s64;
	// addi r5,r10,-26704
	ctx.r5.s64 = ctx.r10.s64 + -26704;
	// addi r6,r11,-6
	ctx.r6.s64 = r11.s64 + -6;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822eb970
	ctx.lr = 0x822E9A4C;
	sub_822EB970(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82425150
	ctx.lr = 0x822E9A54;
	sub_82425150(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825abfd0
	ctx.lr = 0x822E9A5C;
	sub_825ABFD0(ctx, base);
loc_822E9A5C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824250d0
	ctx.lr = 0x822E9A64;
	sub_824250D0(ctx, base);
	// lis r31,-31869
	r31.s64 = -2088566784;
	// li r5,1316
	ctx.r5.s64 = 1316;
	// addi r29,r31,27032
	r29.s64 = r31.s64 + 27032;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a8b10
	ctx.lr = 0x822E9A7C;
	sub_825A8B10(ctx, base);
	// mr r11,r26
	r11.u64 = r26.u64;
	// stw r30,27032(r31)
	PPC_STORE_U32(r31.u32 + 27032, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,1056(r29)
	PPC_STORE_U32(r29.u32 + 1056, r11.u32);
	// bl 0x824250d0
	ctx.lr = 0x822E9A90;
	sub_824250D0(ctx, base);
loc_822E9A90:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_822E9A98"))) PPC_WEAK_FUNC(sub_822E9A98);
PPC_FUNC_IMPL(__imp__sub_822E9A98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x822E9AA0;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x822e9960
	ctx.lr = 0x822E9AB8;
	sub_822E9960(ctx, base);
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// addi r20,r29,6
	ctx.r20.s64 = ctx.r29.s64 + 6;
	// addi r31,r11,27032
	ctx.r31.s64 = ctx.r11.s64 + 27032;
	// mulli r23,r29,656
	ctx.r23.s64 = ctx.r29.s64 * 656;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// add r24,r23,r11
	ctx.r24.u64 = ctx.r23.u64 + ctx.r11.u64;
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// bl 0x822ecd80
	ctx.lr = 0x822E9ADC;
	sub_822ECD80(ctx, base);
	// lwz r5,4(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822e9b68
	if (ctx.cr6.eq) goto loc_822E9B68;
	// addi r10,r24,12
	ctx.r10.s64 = ctx.r24.s64 + 12;
	// lis r6,1
	ctx.r6.s64 = 65536;
loc_822E9AF4:
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r11,r10,-4
	ctx.r11.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r9,r21
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r21.u32, ctx.xer);
	// bne cr6,0x822e9b54
	if (!ctx.cr6.eq) goto loc_822E9B54;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822e9b4c
	if (!ctx.cr6.eq) goto loc_822E9B4C;
	// add r9,r30,r9
	ctx.r9.u64 = ctx.r30.u64 + ctx.r9.u64;
	// andc r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 & ~ctx.r30.u64;
	// add r9,r8,r27
	ctx.r9.u64 = ctx.r8.u64 + ctx.r27.u64;
	// cmplw cr6,r9,r6
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// bgt cr6,0x822e9b54
	if (ctx.cr6.gt) goto loc_822E9B54;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r6
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// add r31,r8,r10
	ctx.r31.u64 = ctx.r8.u64 + ctx.r10.u64;
	// beq cr6,0x822e9c98
	if (ctx.cr6.eq) goto loc_822E9C98;
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822ecd98
	ctx.lr = 0x822E9B40;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
loc_822E9B4C:
	// cmplw cr6,r9,r27
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r27.u32, ctx.xer);
	// bge cr6,0x822e9c7c
	if (!ctx.cr6.lt) goto loc_822E9C7C;
loc_822E9B54:
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplw cr6,r7,r11
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x822e9af4
	if (ctx.cr6.lt) goto loc_822E9AF4;
loc_822E9B68:
	// lis r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// ori r22,r11,65535
	ctx.r22.u64 = ctx.r11.u64 | 65535;
	// bne cr6,0x822e9cf4
	if (!ctx.cr6.eq) goto loc_822E9CF4;
	// lwz r11,1056(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1056);
	// lis r28,-31867
	ctx.r28.s64 = -2088435712;
	// rlwinm r10,r11,0,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFF0000;
	// lwz r11,396(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 396);
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// andc r30,r9,r30
	ctx.r30.u64 = ctx.r9.u64 & ~ctx.r30.u64;
	// add r29,r30,r27
	ctx.r29.u64 = ctx.r30.u64 + ctx.r27.u64;
	// subf. r11,r10,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r10.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,24488(r28)
	PPC_STORE_U32(ctx.r28.u32 + 24488, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt 0x822e9ba8
	if (ctx.cr0.gt) goto loc_822E9BA8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822E9BA8:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r26,r11,-26588
	ctx.r26.s64 = ctx.r11.s64 + -26588;
	// beq cr6,0x822e9be4
	if (ctx.cr6.eq) goto loc_822E9BE4;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822ecd98
	ctx.lr = 0x822E9BC4;
	sub_822ECD98(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r5,24488(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24488);
	// addi r4,r11,-26636
	ctx.r4.s64 = ctx.r11.s64 + -26636;
	// bl 0x8229a378
	ctx.lr = 0x822E9BD8;
	sub_8229A378(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r4,1085
	ctx.r4.s64 = 1085;
	// bl 0x82307750
	ctx.lr = 0x822E9BE4;
	sub_82307750(ctx, base);
loc_822E9BE4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82423d70
	ctx.lr = 0x822E9BF0;
	sub_82423D70(ctx, base);
	// cmplw cr6,r3,r21
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r21.u32, ctx.xer);
	// beq cr6,0x822e9c74
	if (ctx.cr6.eq) goto loc_822E9C74;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,396(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 396);
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x822e9c40
	if (ctx.cr6.eq) goto loc_822E9C40;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// add r7,r11,r8
	ctx.r7.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r10,0,0,15
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFF0000;
	// stw r8,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r8.u32);
	// add r11,r6,r5
	ctx.r11.u64 = ctx.r6.u64 + ctx.r5.u64;
	// add r4,r7,r9
	ctx.r4.u64 = ctx.r7.u64 + ctx.r9.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// stwx r4,r6,r5
	PPC_STORE_U32(ctx.r6.u32 + ctx.r5.u32, ctx.r4.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r3,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
loc_822E9C40:
	// add r10,r30,r22
	ctx.r10.u64 = ctx.r30.u64 + ctx.r22.u64;
	// lwz r11,1056(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1056);
	// rlwinm r30,r10,0,0,15
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFF0000;
	// add r29,r30,r27
	ctx.r29.u64 = ctx.r30.u64 + ctx.r27.u64;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822e9c74
	if (!ctx.cr6.gt) goto loc_822E9C74;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// li r3,6
	ctx.r3.s64 = 6;
	// stw r11,24488(r28)
	PPC_STORE_U32(ctx.r28.u32 + 24488, ctx.r11.u32);
	// bl 0x822ecd98
	ctx.lr = 0x822E9C68;
	sub_822ECD98(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r4,1102
	ctx.r4.s64 = 1102;
	// bl 0x82307750
	ctx.lr = 0x822E9C74;
	sub_82307750(ctx, base);
loc_822E9C74:
	// stw r29,396(r24)
	PPC_STORE_U32(ctx.r24.u32 + 396, ctx.r29.u32);
	// b 0x822e9df4
	goto loc_822E9DF4;
loc_822E9C7C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r8,r27,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r27.s64;
	// andc r10,r8,r30
	ctx.r10.u64 = ctx.r8.u64 & ~ctx.r30.u64;
	// add r31,r10,r9
	ctx.r31.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822e9cdc
	if (!ctx.cr6.eq) goto loc_822E9CDC;
loc_822E9C98:
	// addi r10,r5,-1
	ctx.r10.s64 = ctx.r5.s64 + -1;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r10,4(r24)
	PPC_STORE_U32(ctx.r24.u32 + 4, ctx.r10.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + ctx.r24.u64;
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// lwz r7,16(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// bl 0x822ecd98
	ctx.lr = 0x822E9CD0;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
loc_822E9CDC:
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822ecd98
	ctx.lr = 0x822E9CE8;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
loc_822E9CF4:
	// lwz r10,396(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 396);
	// not r28,r30
	ctx.r28.u64 = ~ctx.r30.u64;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// lis r26,-31867
	ctx.r26.s64 = -2088435712;
	// subf r9,r27,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r27.s64;
	// and r30,r9,r28
	ctx.r30.u64 = ctx.r9.u64 & ctx.r28.u64;
	// rlwinm r8,r30,0,0,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFF0000;
	// subf. r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,24488(r26)
	PPC_STORE_U32(ctx.r26.u32 + 24488, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt 0x822e9d24
	if (ctx.cr0.gt) goto loc_822E9D24;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822E9D24:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r25,r11,-26588
	ctx.r25.s64 = ctx.r11.s64 + -26588;
	// beq cr6,0x822e9d4c
	if (ctx.cr6.eq) goto loc_822E9D4C;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822ecd98
	ctx.lr = 0x822E9D40;
	sub_822ECD98(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,1118
	ctx.r4.s64 = 1118;
	// bl 0x82307750
	ctx.lr = 0x822E9D4C;
	sub_82307750(ctx, base);
loc_822E9D4C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r29,r30,r27
	ctx.r29.u64 = ctx.r30.u64 + ctx.r27.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
	// bl 0x82423d70
	ctx.lr = 0x822E9D60;
	sub_82423D70(ctx, base);
	// cmplw cr6,r3,r21
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r21.u32, ctx.xer);
	// beq cr6,0x822e9df0
	if (ctx.cr6.eq) goto loc_822E9DF0;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// lwz r9,396(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 396);
	// add r10,r23,r11
	ctx.r10.u64 = ctx.r23.u64 + ctx.r11.u64;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x822e9db8
	if (ctx.cr6.eq) goto loc_822E9DB8;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// add r5,r11,r8
	ctx.r5.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rlwinm r7,r9,0,0,15
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFF0000;
	// stw r6,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// stw r4,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r4.u32);
	// stw r3,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r3.u32);
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
loc_822E9DB8:
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// subf r9,r10,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r10.s64;
	// and r30,r9,r28
	ctx.r30.u64 = ctx.r9.u64 & ctx.r28.u64;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x822e9dec
	if (!ctx.cr6.lt) goto loc_822E9DEC;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// stw r11,24488(r26)
	PPC_STORE_U32(ctx.r26.u32 + 24488, ctx.r11.u32);
	// bl 0x822ecd98
	ctx.lr = 0x822E9DE0;
	sub_822ECD98(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,1136
	ctx.r4.s64 = 1136;
	// bl 0x82307750
	ctx.lr = 0x822E9DEC;
	sub_82307750(ctx, base);
loc_822E9DEC:
	// add r29,r30,r27
	ctx.r29.u64 = ctx.r30.u64 + ctx.r27.u64;
loc_822E9DF0:
	// stw r30,396(r24)
	PPC_STORE_U32(ctx.r24.u32 + 396, ctx.r30.u32);
loc_822E9DF4:
	// add r9,r29,r22
	ctx.r9.u64 = ctx.r29.u64 + ctx.r22.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,0,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFF0000;
	// rlwinm r8,r9,0,0,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFF0000;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r4,r10,r8
	ctx.r4.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82423d50
	ctx.lr = 0x822E9E18;
	sub_82423D50(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822ecd98
	ctx.lr = 0x822E9E20;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822E9E2C"))) PPC_WEAK_FUNC(sub_822E9E2C);
PPC_FUNC_IMPL(__imp__sub_822E9E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822E9E30"))) PPC_WEAK_FUNC(sub_822E9E30);
PPC_FUNC_IMPL(__imp__sub_822E9E30) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822E9E38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// rlwinm r11,r29,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x80000000;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// rlwinm r11,r29,8,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 8) & 0xF;
	// bne cr6,0x822e9fa4
	if (!ctx.cr6.eq) goto loc_822E9FA4;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822e9e68
	if (!ctx.cr6.eq) goto loc_822E9E68;
	// li r28,4096
	ctx.r28.s64 = 4096;
	// b 0x822e9e70
	goto loc_822E9E70;
loc_822E9E68:
	// li r10,1
	ctx.r10.s64 = 1;
	// slw r28,r10,r11
	ctx.r28.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
loc_822E9E70:
	// rlwinm r11,r29,4,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0x3;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e9e9c
	if (ctx.cr6.eq) goto loc_822E9E9C;
	// cmplwi cr6,r11,2
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 2, ctx.xer);
	// beq cr6,0x822e9e94
	if (ctx.cr6.eq) goto loc_822E9E94;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x822e9e9c
	if (ctx.cr6.eq) goto loc_822E9E9C;
	// li r31,516
	ctx.r31.s64 = 516;
	// b 0x822e9ea0
	goto loc_822E9EA0;
loc_822E9E94:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x822e9ea0
	goto loc_822E9EA0;
loc_822E9E9C:
	// li r31,1028
	ctx.r31.s64 = 1028;
loc_822E9EA0:
	// rlwinm r11,r29,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 16) & 0xFF;
	// cmplwi cr6,r11,128
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 128, ctx.xer);
	// beq cr6,0x822e9f7c
	if (ctx.cr6.eq) goto loc_822E9F7C;
	// cmplwi cr6,r11,130
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 130, ctx.xer);
	// beq cr6,0x822e9f14
	if (ctx.cr6.eq) goto loc_822E9F14;
	// cmplwi cr6,r11,141
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 141, ctx.xer);
	// beq cr6,0x822e9f7c
	if (ctx.cr6.eq) goto loc_822E9F7C;
loc_822E9EBC:
	// bl 0x822e9788
	ctx.lr = 0x822E9EC0;
	sub_822E9788(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e9a98
	ctx.lr = 0x822E9ED4;
	sub_822E9A98(ctx, base);
loc_822E9ED4:
	// rlwinm r11,r29,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x40000000;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822e9ef0
	if (ctx.cr6.eq) goto loc_822E9EF0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x822E9EF0;
	sub_825A8B10(ctx, base);
loc_822E9EF0:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822ea1b4
	if (!ctx.cr6.eq) goto loc_822EA1B4;
loc_822E9EF8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,1663
	ctx.r4.s64 = 1663;
	// addi r3,r11,-26588
	ctx.r3.s64 = ctx.r11.s64 + -26588;
	// bl 0x82307750
	ctx.lr = 0x822E9F08;
	sub_82307750(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822E9F14:
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// addi r11,r11,21168
	ctx.r11.s64 = ctx.r11.s64 + 21168;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// beq cr6,0x822e9f54
	if (ctx.cr6.eq) goto loc_822E9F54;
	// cmplwi cr6,r30,8448
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 8448, ctx.xer);
	// ble cr6,0x822e9f38
	if (!ctx.cr6.gt) goto loc_822E9F38;
loc_822E9F30:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x822e9ef8
	goto loc_822E9EF8;
loc_822E9F38:
	// lwz r10,220(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// addi r9,r11,5640
	ctx.r9.s64 = ctx.r11.s64 + 5640;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 220, ctx.r10.u32);
	// lwzx r31,r8,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// b 0x822e9ef0
	goto loc_822E9EF0;
loc_822E9F54:
	// cmplwi cr6,r30,25344
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 25344, ctx.xer);
	// bgt cr6,0x822e9f30
	if (ctx.cr6.gt) goto loc_822E9F30;
	// lwz r10,5632(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 5632);
	// lis r9,-31867
	ctx.r9.s64 = -2088435712;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r8,r9,24480
	ctx.r8.s64 = ctx.r9.s64 + 24480;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,5632(r11)
	PPC_STORE_U32(ctx.r11.u32 + 5632, ctx.r10.u32);
	// lwzx r31,r7,r8
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// b 0x822e9ef0
	goto loc_822E9EF0;
loc_822E9F7C:
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// addi r10,r11,21168
	ctx.r10.s64 = ctx.r11.s64 + 21168;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822e9ebc
	if (ctx.cr6.eq) goto loc_822E9EBC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e98a8
	ctx.lr = 0x822E9FA0;
	sub_822E98A8(ctx, base);
	// b 0x822e9ed4
	goto loc_822E9ED4;
loc_822E9FA4:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r31,16
	ctx.r31.s64 = 16;
	// beq cr6,0x822e9fb4
	if (ctx.cr6.eq) goto loc_822E9FB4;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_822E9FB4:
	// rlwinm r11,r29,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 16) & 0xFF;
	// addi r11,r11,-128
	ctx.r11.s64 = ctx.r11.s64 + -128;
	// cmplwi cr6,r11,13
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 13, ctx.xer);
	// bgt cr6,0x822ea148
	if (ctx.cr6.gt) goto loc_822EA148;
	// lis r12,-32209
	ctx.r12.s64 = -2110849024;
	// addi r12,r12,-24612
	ctx.r12.s64 = ctx.r12.s64 + -24612;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822EA014;
	case 1:
		goto loc_822EA058;
	case 2:
		goto loc_822EA0A4;
	case 3:
		goto loc_822EA148;
	case 4:
		goto loc_822EA148;
	case 5:
		goto loc_822EA148;
	case 6:
		goto loc_822EA148;
	case 7:
		goto loc_822EA058;
	case 8:
		goto loc_822EA148;
	case 9:
		goto loc_822EA148;
	case 10:
		goto loc_822EA148;
	case 11:
		goto loc_822EA148;
	case 12:
		goto loc_822EA148;
	case 13:
		goto loc_822EA058;
	default:
		return;
	}
	// lwz r17,-24556(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24556);
	// lwz r17,-24488(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24488);
	// lwz r17,-24412(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24412);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24488(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24488);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24248(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24248);
	// lwz r17,-24488(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -24488);
loc_822EA014:
	// bl 0x822a10a8
	ctx.lr = 0x822EA018;
	sub_822A10A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ea030
	if (ctx.cr6.eq) goto loc_822EA030;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822EA030:
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// addi r10,r11,21168
	ctx.r10.s64 = ctx.r11.s64 + 21168;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822ea098
	if (ctx.cr6.eq) goto loc_822EA098;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e98a8
	ctx.lr = 0x822EA054;
	sub_822E98A8(ctx, base);
	// b 0x822ea168
	goto loc_822EA168;
loc_822EA058:
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// addi r10,r11,21168
	ctx.r10.s64 = ctx.r11.s64 + 21168;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822ea08c
	if (ctx.cr6.eq) goto loc_822EA08C;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822ea078
	if (!ctx.cr6.eq) goto loc_822EA078;
	// li r30,1
	ctx.r30.s64 = 1;
loc_822EA078:
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e98a8
	ctx.lr = 0x822EA088;
	sub_822E98A8(ctx, base);
	// b 0x822ea168
	goto loc_822EA168;
loc_822EA08C:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822ea098
	if (!ctx.cr6.eq) goto loc_822EA098;
	// li r30,1
	ctx.r30.s64 = 1;
loc_822EA098:
	// bl 0x822e9788
	ctx.lr = 0x822EA09C;
	sub_822E9788(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x822ea158
	goto loc_822EA158;
loc_822EA0A4:
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// addi r11,r11,21168
	ctx.r11.s64 = ctx.r11.s64 + 21168;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ea100
	if (ctx.cr6.eq) goto loc_822EA100;
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// beq cr6,0x822ea0e4
	if (ctx.cr6.eq) goto loc_822EA0E4;
	// lwz r10,5860(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 5860);
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,5860(r11)
	PPC_STORE_U32(ctx.r11.u32 + 5860, ctx.r10.u32);
	// lwzx r31,r8,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// b 0x822ea180
	goto loc_822EA180;
loc_822EA0E4:
	// lwz r10,5852(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 5852);
	// addi r9,r11,5624
	ctx.r9.s64 = ctx.r11.s64 + 5624;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,5852(r11)
	PPC_STORE_U32(ctx.r11.u32 + 5852, ctx.r10.u32);
	// lwzx r31,r8,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// b 0x822ea180
	goto loc_822EA180;
loc_822EA100:
	// bl 0x822e9788
	ctx.lr = 0x822EA104;
	sub_822E9788(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r31,r30
	ctx.r3.u64 = ctx.r31.u64 + ctx.r30.u64;
	// bl 0x822e9a98
	ctx.lr = 0x822EA118;
	sub_822E9A98(ctx, base);
	// rlwinm r11,r29,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x40000000;
	// add r31,r3,r31
	ctx.r31.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ea138
	if (ctx.cr6.eq) goto loc_822EA138;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x822EA138;
	sub_825A8B10(ctx, base);
loc_822EA138:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822ea190
	if (ctx.cr6.eq) goto loc_822EA190;
	// stw r30,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r30.u32);
	// b 0x822ea188
	goto loc_822EA188;
loc_822EA148:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822ea154
	if (!ctx.cr6.eq) goto loc_822EA154;
	// li r30,1
	ctx.r30.s64 = 1;
loc_822EA154:
	// li r6,1
	ctx.r6.s64 = 1;
loc_822EA158:
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e9a98
	ctx.lr = 0x822EA168;
	sub_822E9A98(ctx, base);
loc_822EA168:
	// rlwinm r11,r29,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x40000000;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ea188
	if (ctx.cr6.eq) goto loc_822EA188;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
loc_822EA180:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x822EA188;
	sub_825A8B10(ctx, base);
loc_822EA188:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822ea1b4
	if (!ctx.cr6.eq) goto loc_822EA1B4;
loc_822EA190:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-26536
	ctx.r4.s64 = ctx.r11.s64 + -26536;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EA1A4;
	sub_8229A258(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r4,1766
	ctx.r4.s64 = 1766;
	// addi r3,r10,-26588
	ctx.r3.s64 = ctx.r10.s64 + -26588;
	// bl 0x82307750
	ctx.lr = 0x822EA1B4;
	sub_82307750(ctx, base);
loc_822EA1B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EA1C0"))) PPC_WEAK_FUNC(sub_822EA1C0);
PPC_FUNC_IMPL(__imp__sub_822EA1C0) {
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
	// bl 0x821d1b88
	ctx.lr = 0x822EA1E0;
	sub_821D1B88(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ea1f8
	if (ctx.cr6.eq) goto loc_822EA1F8;
	// bl 0x821d1b90
	ctx.lr = 0x822EA1F0;
	sub_821D1B90(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x822ea204
	goto loc_822EA204;
loc_822EA1F8:
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,1404
	ctx.r10.s64 = 1404;
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_822EA204:
	// li r5,4
	ctx.r5.s64 = 4;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e9a98
	ctx.lr = 0x822EA214;
	sub_822E9A98(ctx, base);
	// lis r11,-31867
	ctx.r11.s64 = -2088435712;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r11,24500
	ctx.r11.s64 = ctx.r11.s64 + 24500;
	// add r6,r9,r31
	ctx.r6.u64 = ctx.r9.u64 + ctx.r31.u64;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// addi r7,r11,16
	ctx.r7.s64 = ctx.r11.s64 + 16;
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// stw r8,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r8.u32);
	// add r8,r10,r7
	ctx.r8.u64 = ctx.r10.u64 + ctx.r7.u64;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// stwx r9,r10,r5
	PPC_STORE_U32(ctx.r10.u32 + ctx.r5.u32, ctx.r9.u32);
	// stwx r6,r10,r4
	PPC_STORE_U32(ctx.r10.u32 + ctx.r4.u32, ctx.r6.u32);
	// lbz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ea288
	if (ctx.cr6.eq) goto loc_822EA288;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_822EA268:
	// cmplw cr6,r8,r11
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x822ea288
	if (!ctx.cr6.lt) goto loc_822EA288;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stb r9,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lbz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ea268
	if (!ctx.cr6.eq) goto loc_822EA268;
loc_822EA288:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_822EA2A8"))) PPC_WEAK_FUNC(sub_822EA2A8);
PPC_FUNC_IMPL(__imp__sub_822EA2A8) {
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
	// lis r3,6
	ctx.r3.s64 = 393216;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,128
	ctx.r4.s64 = 128;
	// ori r3,r3,54528
	ctx.r3.u64 = ctx.r3.u64 | 54528;
	// bl 0x822e9a98
	ctx.lr = 0x822EA2D4;
	sub_822E9A98(ctx, base);
	// lis r11,-31869
	ctx.r11.s64 = -2088566784;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r31,r11,28352
	ctx.r31.s64 = ctx.r11.s64 + 28352;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r30,r11,-26588
	ctx.r30.s64 = ctx.r11.s64 + -26588;
	// stw r10,-1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1548, ctx.r10.u32);
	// bne cr6,0x822ea304
	if (!ctx.cr6.eq) goto loc_822EA304;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,585
	ctx.r4.s64 = 585;
	// bl 0x82307750
	ctx.lr = 0x822EA300;
	sub_82307750(ctx, base);
	// lwz r10,-1548(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1548);
loc_822EA304:
	// addi r9,r31,-1544
	ctx.r9.s64 = ctx.r31.s64 + -1544;
	// li r11,53
	ctx.r11.s64 = 53;
loc_822EA30C:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r10,r10,8448
	ctx.r10.s64 = ctx.r10.s64 + 8448;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x822ea30c
	if (!ctx.cr0.eq) goto loc_822EA30C;
	// li r11,53
	ctx.r11.s64 = 53;
	// addi r9,r31,-7176
	ctx.r9.s64 = ctx.r31.s64 + -7176;
	// stw r11,-6964(r31)
	PPC_STORE_U32(ctx.r31.u32 + -6964, ctx.r11.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_822EA330:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r10,r10,2400
	ctx.r10.s64 = ctx.r10.s64 + 2400;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x822ea330
	if (!ctx.cr0.eq) goto loc_822EA330;
	// lis r10,-31869
	ctx.r10.s64 = -2088566784;
	// li r11,53
	ctx.r11.s64 = 53;
	// addi r31,r10,27020
	ctx.r31.s64 = ctx.r10.s64 + 27020;
	// lis r3,0
	ctx.r3.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,128
	ctx.r4.s64 = 128;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// ori r3,r3,50688
	ctx.r3.u64 = ctx.r3.u64 | 50688;
	// bl 0x822e9a98
	ctx.lr = 0x822EA36C;
	sub_822E9A98(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822ea388
	if (!ctx.cr6.eq) goto loc_822EA388;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,605
	ctx.r4.s64 = 605;
	// bl 0x82307750
	ctx.lr = 0x822EA384;
	sub_82307750(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_822EA388:
	// lis r8,-31867
	ctx.r8.s64 = -2088435712;
	// addi r10,r31,-5628
	ctx.r10.s64 = ctx.r31.s64 + -5628;
	// addi r7,r8,24480
	ctx.r7.s64 = ctx.r8.s64 + 24480;
	// addi r11,r3,25344
	ctx.r11.s64 = ctx.r3.s64 + 25344;
	// stw r10,-228(r31)
	PPC_STORE_U32(ctx.r31.u32 + -228, ctx.r10.u32);
	// addi r9,r31,-5628
	ctx.r9.s64 = ctx.r31.s64 + -5628;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r3,24480(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24480, ctx.r3.u32);
	// addi r9,r9,2700
	ctx.r9.s64 = ctx.r9.s64 + 2700;
	// stw r11,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r11.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r10,-220(r31)
	PPC_STORE_U32(ctx.r31.u32 + -220, ctx.r10.u32);
	// stw r9,-224(r31)
	PPC_STORE_U32(ctx.r31.u32 + -224, ctx.r9.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822EA3D8"))) PPC_WEAK_FUNC(sub_822EA3D8);
PPC_FUNC_IMPL(__imp__sub_822EA3D8) {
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
	ctx.lr = 0x822EA3E8;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822ea40c
	if (cr6.eq) goto loc_822EA40C;
	// lis r11,-31867
	r11.s64 = -2088435712;
	// addi r3,r11,24544
	ctx.r3.s64 = r11.s64 + 24544;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_822EA40C:
	// bl 0x822a10a8
	ctx.lr = 0x822EA410;
	sub_822A10A8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822ea470
	if (!cr6.eq) goto loc_822EA470;
	// bl 0x822a11e0
	ctx.lr = 0x822EA420;
	sub_822A11E0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822ea470
	if (!cr6.eq) goto loc_822EA470;
	// bl 0x822a0dc0
	ctx.lr = 0x822EA430;
	sub_822A0DC0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822ea45c
	if (cr6.eq) goto loc_822EA45C;
	// lis r11,-31867
	r11.s64 = -2088435712;
	// addi r10,r11,24544
	ctx.r10.s64 = r11.s64 + 24544;
	// addis r11,r10,1
	r11.s64 = ctx.r10.s64 + 65536;
	// addi r3,r11,-29672
	ctx.r3.s64 = r11.s64 + -29672;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_822EA45C:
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
loc_822EA470:
	// lis r11,-31867
	r11.s64 = -2088435712;
	// addi r11,r11,24544
	r11.s64 = r11.s64 + 24544;
	// addi r3,r11,17932
	ctx.r3.s64 = r11.s64 + 17932;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EA48C"))) PPC_WEAK_FUNC(sub_822EA48C);
PPC_FUNC_IMPL(__imp__sub_822EA48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EA490"))) PPC_WEAK_FUNC(sub_822EA490);
PPC_FUNC_IMPL(__imp__sub_822EA490) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-31867
	ctx.r10.s64 = -2088435712;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r7,r10,24544
	ctx.r7.s64 = ctx.r10.s64 + 24544;
	// lis r6,0
	ctx.r6.s64 = 0;
	// addi r8,r11,14192
	ctx.r8.s64 = r11.s64 + 14192;
	// ori r3,r5,36904
	ctx.r3.u64 = ctx.r5.u64 | 36904;
	// ori r4,r6,36900
	ctx.r4.u64 = ctx.r6.u64 | 36900;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// stw r9,18968(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18968, ctx.r9.u32);
	// stwx r9,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stwx r10,r7,r4
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, ctx.r10.u32);
	// lis r8,0
	ctx.r8.s64 = 0;
	// stw r10,1040(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1040, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,1036(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1036, r11.u32);
	// lis r5,0
	ctx.r5.s64 = 0;
	// stw r11,18972(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18972, r11.u32);
	// li r11,1
	r11.s64 = 1;
	// stb r9,1029(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1029, ctx.r9.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,1028(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1028, ctx.r10.u8);
	// lis r4,0
	ctx.r4.s64 = 0;
	// stb r10,1031(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1031, ctx.r10.u8);
	// ori r6,r8,36893
	ctx.r6.u64 = ctx.r8.u64 | 36893;
	// stw r10,1048(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1048, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,1024(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1024, r11.u32);
	// li r11,0
	r11.s64 = 0;
	// stb r9,1032(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1032, ctx.r9.u8);
	// ori r8,r5,36888
	ctx.r8.u64 = ctx.r5.u64 | 36888;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r10,18961(r7)
	PPC_STORE_U8(ctx.r7.u32 + 18961, ctx.r10.u8);
	// ori r5,r4,36892
	ctx.r5.u64 = ctx.r4.u64 | 36892;
	// stb r11,1030(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1030, r11.u8);
	// lis r3,0
	ctx.r3.s64 = 0;
	// stw r11,1044(r7)
	PPC_STORE_U32(ctx.r7.u32 + 1044, r11.u32);
	// stb r11,18960(r7)
	PPC_STORE_U8(ctx.r7.u32 + 18960, r11.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,18963(r7)
	PPC_STORE_U8(ctx.r7.u32 + 18963, r11.u8);
	// ori r4,r3,36896
	ctx.r4.u64 = ctx.r3.u64 | 36896;
	// stw r11,18980(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18980, r11.u32);
	// li r11,1
	r11.s64 = 1;
	// stw r9,18956(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18956, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,18964(r7)
	PPC_STORE_U8(ctx.r7.u32 + 18964, ctx.r10.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r11,r7,r6
	PPC_STORE_U8(ctx.r7.u32 + ctx.r6.u32, r11.u8);
	// li r11,0
	r11.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// stbx r9,r7,r5
	PPC_STORE_U8(ctx.r7.u32 + ctx.r5.u32, ctx.r9.u8);
	// lis r3,0
	ctx.r3.s64 = 0;
	// stwx r10,r7,r8
	PPC_STORE_U32(ctx.r7.u32 + ctx.r8.u32, ctx.r10.u32);
	// lis r31,0
	r31.s64 = 0;
	// stbx r11,r7,r4
	PPC_STORE_U8(ctx.r7.u32 + ctx.r4.u32, r11.u8);
	// lis r5,0
	ctx.r5.s64 = 0;
	// stb r9,18962(r7)
	PPC_STORE_U8(ctx.r7.u32 + 18962, ctx.r9.u8);
	// ori r8,r6,36895
	ctx.r8.u64 = ctx.r6.u64 | 36895;
	// stw r9,18976(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18976, ctx.r9.u32);
	// ori r3,r3,36894
	ctx.r3.u64 = ctx.r3.u64 | 36894;
	// ori r6,r31,36908
	ctx.r6.u64 = r31.u64 | 36908;
	// ori r4,r5,36912
	ctx.r4.u64 = ctx.r5.u64 | 36912;
	// li r10,0
	ctx.r10.s64 = 0;
	// stbx r9,r7,r8
	PPC_STORE_U8(ctx.r7.u32 + ctx.r8.u32, ctx.r9.u8);
	// stbx r10,r7,r3
	PPC_STORE_U8(ctx.r7.u32 + ctx.r3.u32, ctx.r10.u8);
	// stwx r11,r7,r6
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, r11.u32);
	// stwx r11,r7,r4
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, r11.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EA5B4"))) PPC_WEAK_FUNC(sub_822EA5B4);
PPC_FUNC_IMPL(__imp__sub_822EA5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EA5B8"))) PPC_WEAK_FUNC(sub_822EA5B8);
PPC_FUNC_IMPL(__imp__sub_822EA5B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822EA5C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x822ea3d8
	ctx.lr = 0x822EA5CC;
	sub_822EA3D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,16896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// bne cr6,0x822ea654
	if (!ctx.cr6.eq) goto loc_822EA654;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,-26356
	ctx.r4.s64 = ctx.r11.s64 + -26356;
	// bl 0x8229a258
	ctx.lr = 0x822EA5F0;
	sub_8229A258(ctx, base);
	// lwz r10,16896(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x822ea634
	if (!ctx.cr6.gt) goto loc_822EA634;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r28,r31,1052
	ctx.r28.s64 = ctx.r31.s64 + 1052;
	// addi r27,r11,-26364
	ctx.r27.s64 = ctx.r11.s64 + -26364;
loc_822EA60C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822EA620;
	sub_8229A258(ctx, base);
	// lwz r11,16896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,1056
	ctx.r28.s64 = ctx.r28.s64 + 1056;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822ea60c
	if (ctx.cr6.lt) goto loc_822EA60C;
loc_822EA634:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,-26428
	ctx.r6.s64 = ctx.r11.s64 + -26428;
	// addi r3,r10,-26472
	ctx.r3.s64 = ctx.r10.s64 + -26472;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,164
	ctx.r4.s64 = 164;
	// bl 0x8229a700
	ctx.lr = 0x822EA654;
	sub_8229A700(ctx, base);
loc_822EA654:
	// lwz r11,16896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r10,14192
	ctx.r8.s64 = ctx.r10.s64 + 14192;
	// mulli r10,r11,1056
	ctx.r10.s64 = ctx.r11.s64 * 1056;
	// stw r11,16896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16896, ctx.r11.u32);
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stw r9,1024(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1024, ctx.r9.u32);
	// stb r30,1028(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1028, ctx.r30.u8);
	// stb r9,1029(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1029, ctx.r9.u8);
	// stb r30,1030(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1030, ctx.r30.u8);
	// stb r30,1031(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1031, ctx.r30.u8);
	// stb r30,1032(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1032, ctx.r30.u8);
	// stw r8,1036(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1036, ctx.r8.u32);
	// stw r8,1040(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1040, ctx.r8.u32);
	// stw r30,1044(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1044, ctx.r30.u32);
	// stw r30,1048(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1048, ctx.r30.u32);
	// stw r26,1052(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1052, ctx.r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EA6A8"))) PPC_WEAK_FUNC(sub_822EA6A8);
PPC_FUNC_IMPL(__imp__sub_822EA6A8) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EA6BC;
	sub_822EA3D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,16896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822ea6e8
	if (!ctx.cr6.eq) goto loc_822EA6E8;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,-26336
	ctx.r6.s64 = ctx.r11.s64 + -26336;
	// addi r3,r10,-26472
	ctx.r3.s64 = ctx.r10.s64 + -26472;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,185
	ctx.r4.s64 = 185;
	// bl 0x8229a700
	ctx.lr = 0x822EA6E8;
	sub_8229A700(ctx, base);
loc_822EA6E8:
	// lwz r11,16896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,16896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16896, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822EA708"))) PPC_WEAK_FUNC(sub_822EA708);
PPC_FUNC_IMPL(__imp__sub_822EA708) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EA718;
	sub_822EA3D8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16896(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16896, r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EA730"))) PPC_WEAK_FUNC(sub_822EA730);
PPC_FUNC_IMPL(__imp__sub_822EA730) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EA748;
	sub_822EA3D8(ctx, base);
	// cntlzw r11,r31
	r11.u64 = r31.u32 == 0 ? 32 : __builtin_clz(r31.u32);
	// lwz r9,16896(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16896);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// mulli r11,r9,1056
	r11.s64 = ctx.r9.s64 * 1056;
	// add r7,r11,r3
	ctx.r7.u64 = r11.u64 + ctx.r3.u64;
	// xori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 ^ 1;
	// stb r8,1031(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1031, ctx.r8.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_822EA778"))) PPC_WEAK_FUNC(sub_822EA778);
PPC_FUNC_IMPL(__imp__sub_822EA778) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EA788;
	sub_822EA3D8(ctx, base);
	// lwz r11,16896(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16896);
	// mulli r11,r11,1056
	r11.s64 = r11.s64 * 1056;
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// lwz r3,1024(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1024);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EA7A8"))) PPC_WEAK_FUNC(sub_822EA7A8);
PPC_FUNC_IMPL(__imp__sub_822EA7A8) {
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
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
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
	// stwu r1,-4224(r1)
	ea = -4224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea3d8
	ctx.lr = 0x822EA7E4;
	sub_822EA3D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,4248
	ctx.r10.s64 = ctx.r1.s64 + 4248;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,4096
	ctx.r4.s64 = 4096;
	// lwz r9,16896(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// mulli r11,r9,1056
	ctx.r11.s64 = ctx.r9.s64 * 1056;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// add r30,r11,r31
	ctx.r30.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x825a9450
	ctx.lr = 0x822EA814;
	sub_825A9450(ctx, base);
	// lwz r8,16896(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r3,r10,-26472
	ctx.r3.s64 = ctx.r10.s64 + -26472;
	// beq cr6,0x822ea850
	if (ctx.cr6.eq) goto loc_822EA850;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r9,1024(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1024);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r8,1052(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1052);
	// addi r6,r11,-26296
	ctx.r6.s64 = ctx.r11.s64 + -26296;
	// lwz r7,1036(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1036);
	// li r4,308
	ctx.r4.s64 = 308;
	// bl 0x8229a700
	ctx.lr = 0x822EA84C;
	sub_8229A700(ctx, base);
	// b 0x822ea864
	goto loc_822EA864;
loc_822EA850:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r11,8480
	ctx.r6.s64 = ctx.r11.s64 + 8480;
	// li r4,310
	ctx.r4.s64 = 310;
	// bl 0x8229a700
	ctx.lr = 0x822EA864;
	sub_8229A700(ctx, base);
loc_822EA864:
	// addi r1,r1,4224
	ctx.r1.s64 = ctx.r1.s64 + 4224;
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

__attribute__((alias("__imp__sub_822EA87C"))) PPC_WEAK_FUNC(sub_822EA87C);
PPC_FUNC_IMPL(__imp__sub_822EA87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EA880"))) PPC_WEAK_FUNC(sub_822EA880);
PPC_FUNC_IMPL(__imp__sub_822EA880) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EA898;
	sub_822EA3D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,16896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16896);
	// mulli r11,r11,1056
	ctx.r11.s64 = ctx.r11.s64 * 1056;
	// add r30,r11,r31
	ctx.r30.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,1028(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1028);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ea8c0
	if (ctx.cr6.eq) goto loc_822EA8C0;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r3,r11,-26272
	ctx.r3.s64 = ctx.r11.s64 + -26272;
	// bl 0x822ea7a8
	ctx.lr = 0x822EA8C0;
	sub_822EA7A8(ctx, base);
loc_822EA8C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1028(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1028, ctx.r11.u8);
	// lwz r10,16904(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16904);
	// stw r10,16900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16900, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_822EA8E8"))) PPC_WEAK_FUNC(sub_822EA8E8);
PPC_FUNC_IMPL(__imp__sub_822EA8E8) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EA8F8;
	sub_822EA3D8(ctx, base);
	// lwz r3,16900(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16900);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EA90C"))) PPC_WEAK_FUNC(sub_822EA90C);
PPC_FUNC_IMPL(__imp__sub_822EA90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EA910"))) PPC_WEAK_FUNC(sub_822EA910);
PPC_FUNC_IMPL(__imp__sub_822EA910) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822ea3d8
	ctx.lr = 0x822EA930;
	sub_822EA3D8(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// lwz r8,16896(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16896);
	// mulli r8,r8,1056
	ctx.r8.s64 = ctx.r8.s64 * 1056;
	// stbx r6,r8,r9
	PPC_STORE_U8(ctx.r8.u32 + ctx.r9.u32, ctx.r6.u8);
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// bne cr6,0x822ea9b0
	if (!cr6.eq) goto loc_822EA9B0;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// cmpwi cr6,r8,13
	cr6.compare<int32_t>(ctx.r8.s32, 13, ctx.xer);
	// beq cr6,0x822eaa8c
	if (cr6.eq) goto loc_822EAA8C;
	// cmpwi cr6,r8,10
	cr6.compare<int32_t>(ctx.r8.s32, 10, ctx.xer);
	// beq cr6,0x822eaa8c
	if (cr6.eq) goto loc_822EAA8C;
loc_822EA970:
	// lwz r8,16900(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16900);
	// stw r10,16900(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16900, ctx.r10.u32);
	// stw r8,16904(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16904, ctx.r8.u32);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822eaa50
	if (cr6.eq) goto loc_822EAA50;
	// li r7,34
	ctx.r7.s64 = 34;
loc_822EA990:
	// cmpwi cr6,r9,44
	cr6.compare<int32_t>(ctx.r9.s32, 44, ctx.xer);
	// beq cr6,0x822eaa50
	if (cr6.eq) goto loc_822EAA50;
	// cmpwi cr6,r9,10
	cr6.compare<int32_t>(ctx.r9.s32, 10, ctx.xer);
	// beq cr6,0x822eaa50
	if (cr6.eq) goto loc_822EAA50;
	// cmpwi cr6,r9,13
	cr6.compare<int32_t>(ctx.r9.s32, 13, ctx.xer);
	// bne cr6,0x822ea9d0
	if (!cr6.eq) goto loc_822EA9D0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x822eaa40
	goto loc_822EAA40;
loc_822EA9B0:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// cmpwi cr6,r8,13
	cr6.compare<int32_t>(ctx.r8.s32, 13, ctx.xer);
	// beq cr6,0x822ea9c8
	if (cr6.eq) goto loc_822EA9C8;
	// cmpwi cr6,r8,10
	cr6.compare<int32_t>(ctx.r8.s32, 10, ctx.xer);
	// bne cr6,0x822ea970
	if (!cr6.eq) goto loc_822EA970;
loc_822EA9C8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x822ea9b0
	goto loc_822EA9B0;
loc_822EA9D0:
	// cmpwi cr6,r9,34
	cr6.compare<int32_t>(ctx.r9.s32, 34, ctx.xer);
	// beq cr6,0x822ea9f0
	if (cr6.eq) goto loc_822EA9F0;
	// cmplwi cr6,r11,1023
	cr6.compare<uint32_t>(r11.u32, 1023, ctx.xer);
	// bge cr6,0x822ea9e8
	if (!cr6.lt) goto loc_822EA9E8;
	// stbx r8,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_822EA9E8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x822eaa40
	goto loc_822EAA40;
loc_822EA9F0:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
loc_822EA9F4:
	// lbz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi cr6,r10,34
	cr6.compare<uint32_t>(ctx.r10.u32, 34, ctx.xer);
	// bne cr6,0x822eaa24
	if (!cr6.eq) goto loc_822EAA24;
	// lbz r10,1(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// cmplwi cr6,r10,34
	cr6.compare<uint32_t>(ctx.r10.u32, 34, ctx.xer);
	// bne cr6,0x822eaa3c
	if (!cr6.eq) goto loc_822EAA3C;
	// cmplwi cr6,r11,1023
	cr6.compare<uint32_t>(r11.u32, 1023, ctx.xer);
	// bge cr6,0x822eaa1c
	if (!cr6.lt) goto loc_822EAA1C;
	// stbx r7,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r7.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_822EAA1C:
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// b 0x822ea9f4
	goto loc_822EA9F4;
loc_822EAA24:
	// cmplwi cr6,r11,1023
	cr6.compare<uint32_t>(r11.u32, 1023, ctx.xer);
	// bge cr6,0x822eaa34
	if (!cr6.lt) goto loc_822EAA34;
	// stbx r10,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_822EAA34:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// b 0x822ea9f4
	goto loc_822EA9F4;
loc_822EAA3C:
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
loc_822EAA40:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822ea990
	if (!cr6.eq) goto loc_822EA990;
loc_822EAA50:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822eaa6c
	if (cr6.eq) goto loc_822EAA6C;
	// cmpwi cr6,r9,10
	cr6.compare<int32_t>(ctx.r9.s32, 10, ctx.xer);
	// beq cr6,0x822eaa6c
	if (cr6.eq) goto loc_822EAA6C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_822EAA6C:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822eaa84
	if (!cr6.eq) goto loc_822EAA84;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822eaa84
	if (!cr6.eq) goto loc_822EAA84;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
loc_822EAA84:
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stbx r6,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r6.u8);
loc_822EAA8C:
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

__attribute__((alias("__imp__sub_822EAAA4"))) PPC_WEAK_FUNC(sub_822EAAA4);
PPC_FUNC_IMPL(__imp__sub_822EAAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EAAA8"))) PPC_WEAK_FUNC(sub_822EAAA8);
PPC_FUNC_IMPL(__imp__sub_822EAAA8) {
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
	ctx.lr = 0x822EAAB0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	r25.s64 = 0;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r29,r25
	r29.u64 = r25.u64;
	// bl 0x822ea3d8
	ctx.lr = 0x822EAAC8;
	sub_822EA3D8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r31,0(r24)
	r31.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// mr r30,r25
	r30.u64 = r25.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// lwz r11,16896(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 16896);
	// mulli r11,r11,1056
	r11.s64 = r11.s64 * 1056;
	// stbx r25,r11,r28
	PPC_STORE_U8(r11.u32 + r28.u32, r25.u8);
	// add r26,r11,r28
	r26.u64 = r11.u64 + r28.u64;
	// bne cr6,0x822eaafc
	if (!cr6.eq) goto loc_822EAAFC;
loc_822EAAEC:
	// stw r25,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r25.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_822EAAFC:
	// lwz r11,1024(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 1024);
	// lbz r10,1031(r26)
	ctx.r10.u64 = PPC_LOAD_U8(r26.u32 + 1031);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r11,1044(r26)
	PPC_STORE_U32(r26.u32 + 1044, r11.u32);
	// lwz r9,0(r24)
	ctx.r9.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// stw r9,1048(r26)
	PPC_STORE_U32(r26.u32 + 1048, ctx.r9.u32);
	// beq cr6,0x822eab2c
	if (cr6.eq) goto loc_822EAB2C;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x822ea910
	ctx.lr = 0x822EAB24;
	sub_822EA910(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_822EAB2C:
	// bl 0x822ea3d8
	ctx.lr = 0x822EAB30;
	sub_822EA3D8(ctx, base);
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lwz r10,16896(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16896);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// mulli r10,r10,1056
	ctx.r10.s64 = ctx.r10.s64 * 1056;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// bgt cr6,0x822eab80
	if (cr6.gt) goto loc_822EAB80;
loc_822EAB4C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822eaaec
	if (cr6.eq) goto loc_822EAAEC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// bne cr6,0x822eab6c
	if (!cr6.eq) goto loc_822EAB6C;
	// lwz r11,1024(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1024);
	// li r29,1
	r29.s64 = 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1024(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1024, r11.u32);
loc_822EAB6C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// ble cr6,0x822eab4c
	if (!cr6.gt) goto loc_822EAB4C;
loc_822EAB80:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x822eab90
	if (cr6.eq) goto loc_822EAB90;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// beq cr6,0x822eafc8
	if (cr6.eq) goto loc_822EAFC8;
loc_822EAB90:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r9,r11
	ctx.r9.s64 = r11.s8;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmpwi cr6,r9,47
	cr6.compare<int32_t>(ctx.r9.s32, 47, ctx.xer);
	// bne cr6,0x822eac50
	if (!cr6.eq) goto loc_822EAC50;
	// lbz r8,1(r31)
	ctx.r8.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r8,47
	cr6.compare<uint32_t>(ctx.r8.u32, 47, ctx.xer);
	// bne cr6,0x822eabdc
	if (!cr6.eq) goto loc_822EABDC;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822eab2c
	if (cr6.eq) goto loc_822EAB2C;
loc_822EABBC:
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// beq cr6,0x822eab2c
	if (cr6.eq) goto loc_822EAB2C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822eabbc
	if (!cr6.eq) goto loc_822EABBC;
	// b 0x822eab2c
	goto loc_822EAB2C;
loc_822EABDC:
	// cmpwi cr6,r9,47
	cr6.compare<int32_t>(ctx.r9.s32, 47, ctx.xer);
	// bne cr6,0x822eac50
	if (!cr6.eq) goto loc_822EAC50;
	// lbz r9,1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r9,42
	cr6.compare<uint32_t>(ctx.r9.u32, 42, ctx.xer);
	// bne cr6,0x822eac50
	if (!cr6.eq) goto loc_822EAC50;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822eac3c
	if (cr6.eq) goto loc_822EAC3C;
loc_822EABFC:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,42
	cr6.compare<int32_t>(r11.s32, 42, ctx.xer);
	// bne cr6,0x822eac18
	if (!cr6.eq) goto loc_822EAC18;
	// lbz r10,1(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, ctx.xer);
	// beq cr6,0x822eac3c
	if (cr6.eq) goto loc_822EAC3C;
loc_822EAC18:
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// bne cr6,0x822eac2c
	if (!cr6.eq) goto loc_822EAC2C;
	// lwz r11,1024(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 1024);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1024(r26)
	PPC_STORE_U32(r26.u32 + 1024, r11.u32);
loc_822EAC2C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822eabfc
	if (!cr6.eq) goto loc_822EABFC;
loc_822EAC3C:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eab2c
	if (cr6.eq) goto loc_822EAB2C;
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// b 0x822eab2c
	goto loc_822EAB2C;
loc_822EAC50:
	// lwz r9,16900(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 16900);
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// stw r31,16900(r28)
	PPC_STORE_U32(r28.u32 + 16900, r31.u32);
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(r11.s32, 34, ctx.xer);
	// stw r9,16904(r28)
	PPC_STORE_U32(r28.u32 + 16904, ctx.r9.u32);
	// bne cr6,0x822ead20
	if (!cr6.eq) goto loc_822EAD20;
	// lbz r11,1030(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 1030);
	// li r6,34
	ctx.r6.s64 = 34;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eac80
	if (cr6.eq) goto loc_822EAC80;
	// li r30,1
	r30.s64 = 1;
	// stb r6,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r6.u8);
loc_822EAC80:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
loc_822EAC84:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// extsb r8,r7
	ctx.r8.s64 = ctx.r7.s8;
	// cmpwi cr6,r8,92
	cr6.compare<int32_t>(ctx.r8.s32, 92, ctx.xer);
	// bne cr6,0x822eacbc
	if (!cr6.eq) goto loc_822EACBC;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,34
	cr6.compare<int32_t>(ctx.r9.s32, 34, ctx.xer);
	// beq cr6,0x822eacb0
	if (cr6.eq) goto loc_822EACB0;
	// cmpwi cr6,r9,92
	cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// bne cr6,0x822eacbc
	if (!cr6.eq) goto loc_822EACBC;
loc_822EACB0:
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// b 0x822eace4
	goto loc_822EACE4;
loc_822EACBC:
	// cmpwi cr6,r8,34
	cr6.compare<int32_t>(ctx.r8.s32, 34, ctx.xer);
	// beq cr6,0x822eacf8
	if (cr6.eq) goto loc_822EACF8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822eacf8
	if (cr6.eq) goto loc_822EACF8;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, ctx.xer);
	// bne cr6,0x822eace4
	if (!cr6.eq) goto loc_822EACE4;
	// lwz r10,1024(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 1024);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,1024(r26)
	PPC_STORE_U32(r26.u32 + 1024, ctx.r10.u32);
loc_822EACE4:
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x822eac84
	if (!cr6.lt) goto loc_822EAC84;
	// stbx r7,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, ctx.r7.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// b 0x822eac84
	goto loc_822EAC84;
loc_822EACF8:
	// lbz r10,1030(r26)
	ctx.r10.u64 = PPC_LOAD_U8(r26.u32 + 1030);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ead0c
	if (cr6.eq) goto loc_822EAD0C;
	// stbx r6,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, ctx.r6.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822EAD0C:
	// stbx r25,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, r25.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stw r11,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_822EAD20:
	// lbz r9,1029(r26)
	ctx.r9.u64 = PPC_LOAD_U8(r26.u32 + 1029);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ead54
	if (cr6.eq) goto loc_822EAD54;
loc_822EAD2C:
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x822ead3c
	if (!cr6.lt) goto loc_822EAD3C;
	// stbx r10,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822EAD3C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// bgt cr6,0x822ead2c
	if (cr6.gt) goto loc_822EAD2C;
	// b 0x822eafb4
	goto loc_822EAFB4;
loc_822EAD54:
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x822ead64
	if (cr6.lt) goto loc_822EAD64;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// ble cr6,0x822eadb0
	if (!cr6.gt) goto loc_822EADB0;
loc_822EAD64:
	// lbz r9,1032(r26)
	ctx.r9.u64 = PPC_LOAD_U8(r26.u32 + 1032);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ead90
	if (cr6.eq) goto loc_822EAD90;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// bne cr6,0x822ead90
	if (!cr6.eq) goto loc_822EAD90;
	// lbz r9,1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpwi cr6,r9,48
	cr6.compare<int32_t>(ctx.r9.s32, 48, ctx.xer);
	// blt cr6,0x822ead90
	if (cr6.lt) goto loc_822EAD90;
	// cmpwi cr6,r9,57
	cr6.compare<int32_t>(ctx.r9.s32, 57, ctx.xer);
	// ble cr6,0x822eadb0
	if (!cr6.gt) goto loc_822EADB0;
loc_822EAD90:
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(r11.s32, 46, ctx.xer);
	// bne cr6,0x822eae6c
	if (!cr6.eq) goto loc_822EAE6C;
	// lbz r9,1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpwi cr6,r9,48
	cr6.compare<int32_t>(ctx.r9.s32, 48, ctx.xer);
	// blt cr6,0x822eae6c
	if (cr6.lt) goto loc_822EAE6C;
	// cmpwi cr6,r9,57
	cr6.compare<int32_t>(ctx.r9.s32, 57, ctx.xer);
	// bgt cr6,0x822eae6c
	if (cr6.gt) goto loc_822EAE6C;
loc_822EADB0:
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x822eadc0
	if (!cr6.lt) goto loc_822EADC0;
	// stbx r10,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822EADC0:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x822eaddc
	if (cr6.lt) goto loc_822EADDC;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// ble cr6,0x822eadb0
	if (!cr6.gt) goto loc_822EADB0;
loc_822EADDC:
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(r11.s32, 46, ctx.xer);
	// beq cr6,0x822eadb0
	if (cr6.eq) goto loc_822EADB0;
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// beq cr6,0x822eadf8
	if (cr6.eq) goto loc_822EADF8;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(r11.s32, 69, ctx.xer);
	// bne cr6,0x822eafb4
	if (!cr6.eq) goto loc_822EAFB4;
loc_822EADF8:
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x822eae08
	if (!cr6.lt) goto loc_822EAE08;
	// stbx r10,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822EAE08:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = r11.s8;
	// cmpwi cr6,r10,45
	cr6.compare<int32_t>(ctx.r10.s32, 45, ctx.xer);
	// beq cr6,0x822eae24
	if (cr6.eq) goto loc_822EAE24;
	// cmpwi cr6,r10,43
	cr6.compare<int32_t>(ctx.r10.s32, 43, ctx.xer);
	// bne cr6,0x822eae3c
	if (!cr6.eq) goto loc_822EAE3C;
loc_822EAE24:
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x822eae34
	if (!cr6.lt) goto loc_822EAE34;
	// stbx r11,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, r11.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822EAE34:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
loc_822EAE3C:
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x822eae4c
	if (!cr6.lt) goto loc_822EAE4C;
	// stbx r11,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, r11.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822EAE4C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = r11.s8;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, ctx.xer);
	// blt cr6,0x822eafb4
	if (cr6.lt) goto loc_822EAFB4;
	// cmpwi cr6,r10,57
	cr6.compare<int32_t>(ctx.r10.s32, 57, ctx.xer);
	// ble cr6,0x822eae3c
	if (!cr6.gt) goto loc_822EAE3C;
	// b 0x822eafb4
	goto loc_822EAFB4;
loc_822EAE6C:
	// cmpwi cr6,r11,97
	cr6.compare<int32_t>(r11.s32, 97, ctx.xer);
	// blt cr6,0x822eae7c
	if (cr6.lt) goto loc_822EAE7C;
	// cmpwi cr6,r11,122
	cr6.compare<int32_t>(r11.s32, 122, ctx.xer);
	// ble cr6,0x822eaf60
	if (!cr6.gt) goto loc_822EAF60;
loc_822EAE7C:
	// cmpwi cr6,r11,65
	cr6.compare<int32_t>(r11.s32, 65, ctx.xer);
	// blt cr6,0x822eae8c
	if (cr6.lt) goto loc_822EAE8C;
	// cmpwi cr6,r11,90
	cr6.compare<int32_t>(r11.s32, 90, ctx.xer);
	// ble cr6,0x822eaf60
	if (!cr6.gt) goto loc_822EAF60;
loc_822EAE8C:
	// cmpwi cr6,r11,95
	cr6.compare<int32_t>(r11.s32, 95, ctx.xer);
	// beq cr6,0x822eaf60
	if (cr6.eq) goto loc_822EAF60;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(r11.s32, 47, ctx.xer);
	// beq cr6,0x822eaf60
	if (cr6.eq) goto loc_822EAF60;
	// cmpwi cr6,r11,92
	cr6.compare<int32_t>(r11.s32, 92, ctx.xer);
	// beq cr6,0x822eaf60
	if (cr6.eq) goto loc_822EAF60;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// addi r8,r11,-16480
	ctx.r8.s64 = r11.s64 + -16480;
	// lwz r10,-16480(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -16480);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822eaf18
	if (cr6.eq) goto loc_822EAF18;
loc_822EAEB8:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_822EAEBC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822eaebc
	if (!cr6.eq) goto loc_822EAEBC;
	// subf r9,r10,r11
	ctx.r9.s64 = r11.s64 - ctx.r10.s64;
	// mr r11,r25
	r11.u64 = r25.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// rotlwi r30,r9,0
	r30.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x822eaf00
	if (!cr6.gt) goto loc_822EAF00;
loc_822EAEE4:
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// lbzx r7,r31,r11
	ctx.r7.u64 = PPC_LOAD_U8(r31.u32 + r11.u32);
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x822eaf00
	if (!cr6.eq) goto loc_822EAF00;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, ctx.xer);
	// blt cr6,0x822eaee4
	if (cr6.lt) goto loc_822EAEE4;
loc_822EAF00:
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, ctx.xer);
	// beq cr6,0x822eaf38
	if (cr6.eq) goto loc_822EAF38;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822eaeb8
	if (!cr6.eq) goto loc_822EAEB8;
loc_822EAF18:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// addi r10,r31,1
	ctx.r10.s64 = r31.s64 + 1;
	// stb r25,1(r26)
	PPC_STORE_U8(r26.u32 + 1, r25.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stb r11,0(r26)
	PPC_STORE_U8(r26.u32 + 0, r11.u8);
	// stw r10,0(r24)
	PPC_STORE_U32(r24.u32 + 0, ctx.r10.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_822EAF38:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822EAF48;
	sub_825A8C70(ctx, base);
	// add r11,r31,r30
	r11.u64 = r31.u64 + r30.u64;
	// stbx r25,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, r25.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stw r11,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_822EAF60:
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x822eaf70
	if (!cr6.lt) goto loc_822EAF70;
	// stbx r10,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822EAF70:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,97
	cr6.compare<int32_t>(r11.s32, 97, ctx.xer);
	// blt cr6,0x822eaf8c
	if (cr6.lt) goto loc_822EAF8C;
	// cmpwi cr6,r11,122
	cr6.compare<int32_t>(r11.s32, 122, ctx.xer);
	// ble cr6,0x822eaf60
	if (!cr6.gt) goto loc_822EAF60;
loc_822EAF8C:
	// cmpwi cr6,r11,65
	cr6.compare<int32_t>(r11.s32, 65, ctx.xer);
	// blt cr6,0x822eaf9c
	if (cr6.lt) goto loc_822EAF9C;
	// cmpwi cr6,r11,90
	cr6.compare<int32_t>(r11.s32, 90, ctx.xer);
	// ble cr6,0x822eaf60
	if (!cr6.gt) goto loc_822EAF60;
loc_822EAF9C:
	// cmpwi cr6,r11,95
	cr6.compare<int32_t>(r11.s32, 95, ctx.xer);
	// beq cr6,0x822eaf60
	if (cr6.eq) goto loc_822EAF60;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x822eafb4
	if (cr6.lt) goto loc_822EAFB4;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// ble cr6,0x822eaf60
	if (!cr6.gt) goto loc_822EAF60;
loc_822EAFB4:
	// cmpwi cr6,r30,1024
	cr6.compare<int32_t>(r30.s32, 1024, ctx.xer);
	// bne cr6,0x822eafc0
	if (!cr6.eq) goto loc_822EAFC0;
	// mr r30,r25
	r30.u64 = r25.u64;
loc_822EAFC0:
	// stbx r25,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, r25.u8);
	// stw r31,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r31.u32);
loc_822EAFC8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_822EAFD4"))) PPC_WEAK_FUNC(sub_822EAFD4);
PPC_FUNC_IMPL(__imp__sub_822EAFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EAFD8"))) PPC_WEAK_FUNC(sub_822EAFD8);
PPC_FUNC_IMPL(__imp__sub_822EAFD8) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EAFF0;
	sub_822EA3D8(ctx, base);
	// lwz r11,16896(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16896);
	// mulli r11,r11,1056
	r11.s64 = r11.s64 * 1056;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lbz r10,1028(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 1028);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822eb020
	if (cr6.eq) goto loc_822EB020;
	// lwz r10,1048(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1048);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,1028(r11)
	PPC_STORE_U8(r11.u32 + 1028, ctx.r9.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r8,1044(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 1044);
	// stw r8,1024(r11)
	PPC_STORE_U32(r11.u32 + 1024, ctx.r8.u32);
loc_822EB020:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822eaaa8
	ctx.lr = 0x822EB02C;
	sub_822EAAA8(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_822EB040"))) PPC_WEAK_FUNC(sub_822EB040);
PPC_FUNC_IMPL(__imp__sub_822EB040) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EB058;
	sub_822EA3D8(ctx, base);
	// lwz r11,16896(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16896);
	// mulli r11,r11,1056
	r11.s64 = r11.s64 * 1056;
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// lbz r10,1028(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1028);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822eb094
	if (cr6.eq) goto loc_822EB094;
	// lbz r11,1029(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1029);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stb r10,1028(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1028, ctx.r10.u8);
	// beq cr6,0x822eb0a0
	if (cr6.eq) goto loc_822EB0A0;
	// lwz r11,1048(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1048);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r10,1044(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1044);
	// stw r10,1024(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1024, ctx.r10.u32);
loc_822EB094:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822eaaa8
	ctx.lr = 0x822EB0A0;
	sub_822EAAA8(ctx, base);
loc_822EB0A0:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_822EB0B4"))) PPC_WEAK_FUNC(sub_822EB0B4);
PPC_FUNC_IMPL(__imp__sub_822EB0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB0B8"))) PPC_WEAK_FUNC(sub_822EB0B8);
PPC_FUNC_IMPL(__imp__sub_822EB0B8) {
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
	// bl 0x822ea3d8
	ctx.lr = 0x822EB0D0;
	sub_822EA3D8(ctx, base);
	// lwz r10,16896(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16896);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mulli r10,r10,1056
	ctx.r10.s64 = ctx.r10.s64 * 1056;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// add r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 + ctx.r3.u64;
	// beq cr6,0x822eb128
	if (cr6.eq) goto loc_822EB128;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822eb124
	if (cr6.eq) goto loc_822EB124;
loc_822EB0F8:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, ctx.xer);
	// beq cr6,0x822eb118
	if (cr6.eq) goto loc_822EB118;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822eb0f8
	if (!cr6.eq) goto loc_822EB0F8;
	// b 0x822eb124
	goto loc_822EB124;
loc_822EB118:
	// lwz r10,1024(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1024);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,1024(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1024, ctx.r10.u32);
loc_822EB124:
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_822EB128:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_822EB13C"))) PPC_WEAK_FUNC(sub_822EB13C);
PPC_FUNC_IMPL(__imp__sub_822EB13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB140"))) PPC_WEAK_FUNC(sub_822EB140);
PPC_FUNC_IMPL(__imp__sub_822EB140) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,208
	r11.s64 = r11.s64 + 208;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, ctx.xer);
	// blt cr6,0x822eb158
	if (cr6.lt) goto loc_822EB158;
	// li r11,7
	r11.s64 = 7;
loc_822EB158:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB160"))) PPC_WEAK_FUNC(sub_822EB160);
PPC_FUNC_IMPL(__imp__sub_822EB160) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_822EB174:
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(r11.s32, 46, ctx.xer);
	// bne cr6,0x822eb184
	if (!cr6.eq) goto loc_822EB184;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// b 0x822eb198
	goto loc_822EB198;
loc_822EB184:
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(r11.s32, 47, ctx.xer);
	// beq cr6,0x822eb194
	if (cr6.eq) goto loc_822EB194;
	// cmpwi cr6,r11,92
	cr6.compare<int32_t>(r11.s32, 92, ctx.xer);
	// bne cr6,0x822eb198
	if (!cr6.eq) goto loc_822EB198;
loc_822EB194:
	// li r10,0
	ctx.r10.s64 = 0;
loc_822EB198:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822eb174
	if (!cr6.eq) goto loc_822EB174;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB1BC"))) PPC_WEAK_FUNC(sub_822EB1BC);
PPC_FUNC_IMPL(__imp__sub_822EB1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB1C0"))) PPC_WEAK_FUNC(sub_822EB1C0);
PPC_FUNC_IMPL(__imp__sub_822EB1C0) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// bl 0x822eb160
	ctx.lr = 0x822EB1D4;
	sub_822EB160(ctx, base);
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822eb1f4
	if (cr6.eq) goto loc_822EB1F4;
loc_822EB1DC:
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// bne cr6,0x822eb1dc
	if (!cr6.eq) goto loc_822EB1DC;
loc_822EB1F4:
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB20C"))) PPC_WEAK_FUNC(sub_822EB20C);
PPC_FUNC_IMPL(__imp__sub_822EB20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB210"))) PPC_WEAK_FUNC(sub_822EB210);
PPC_FUNC_IMPL(__imp__sub_822EB210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// extsh r10,r3
	ctx.r10.s64 = ctx.r3.s16;
	// rlwinm r11,r3,8,16,23
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFF00;
	// srawi r9,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 8;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB228"))) PPC_WEAK_FUNC(sub_822EB228);
PPC_FUNC_IMPL(__imp__sub_822EB228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// srawi r10,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 8;
	// rlwinm r11,r3,8,16,23
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFF00;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// srawi r9,r3,16
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 16;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r11,r8,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// srawi r7,r3,24
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFFFFFF) != 0);
	ctx.r7.s64 = ctx.r3.s32 >> 24;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// rlwinm r11,r6,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB25C"))) PPC_WEAK_FUNC(sub_822EB25C);
PPC_FUNC_IMPL(__imp__sub_822EB25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB260"))) PPC_WEAK_FUNC(sub_822EB260);
PPC_FUNC_IMPL(__imp__sub_822EB260) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// rldicl r10,r3,56,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u64, 56) & 0xFFFFFFFFFFFFFF;
	// rlwinm r11,r3,8,16,23
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFF00;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rldicl r7,r3,48,16
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u64, 48) & 0xFFFFFFFFFFFF;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// rldicr r11,r6,8,55
	r11.u64 = __builtin_rotateleft64(ctx.r6.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// rldicl r4,r3,40,24
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u64, 40) & 0xFFFFFFFFFF;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// rldicr r11,r11,8,55
	r11.u64 = __builtin_rotateleft64(r11.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// rldicl r9,r3,32,32
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u64, 32) & 0xFFFFFFFF;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// rldicr r11,r8,8,55
	r11.u64 = __builtin_rotateleft64(ctx.r8.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// rldicl r6,r3,24,40
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u64, 24) & 0xFFFFFF;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// rldicr r11,r5,8,55
	r11.u64 = __builtin_rotateleft64(ctx.r5.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// rldicl r9,r3,16,48
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u64, 16) & 0xFFFF;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// rldicr r11,r8,8,55
	r11.u64 = __builtin_rotateleft64(ctx.r8.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// rldicl r6,r3,8,56
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u64, 8) & 0xFF;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// rldicr r11,r5,8,55
	r11.u64 = __builtin_rotateleft64(ctx.r5.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// add r3,r11,r6
	ctx.r3.u64 = r11.u64 + ctx.r6.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB2D0"))) PPC_WEAK_FUNC(sub_822EB2D0);
PPC_FUNC_IMPL(__imp__sub_822EB2D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// stw r3,20(r1)
	PPC_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lbz r10,22(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 22);
	// lbz r9,21(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 21);
	// lbz r8,20(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 20);
	// lbz r11,23(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 23);
	// stb r11,-16(r1)
	PPC_STORE_U8(ctx.r1.u32 + -16, r11.u8);
	// stb r10,-15(r1)
	PPC_STORE_U8(ctx.r1.u32 + -15, ctx.r10.u8);
	// stb r9,-14(r1)
	PPC_STORE_U8(ctx.r1.u32 + -14, ctx.r9.u8);
	// stb r8,-13(r1)
	PPC_STORE_U8(ctx.r1.u32 + -13, ctx.r8.u8);
	// lfs f1,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB2FC"))) PPC_WEAK_FUNC(sub_822EB2FC);
PPC_FUNC_IMPL(__imp__sub_822EB2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB300"))) PPC_WEAK_FUNC(sub_822EB300);
PPC_FUNC_IMPL(__imp__sub_822EB300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stw r3,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r3.u32);
	// lfs f1,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB30C"))) PPC_WEAK_FUNC(sub_822EB30C);
PPC_FUNC_IMPL(__imp__sub_822EB30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB310"))) PPC_WEAK_FUNC(sub_822EB310);
PPC_FUNC_IMPL(__imp__sub_822EB310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// stfs f1,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lbz r10,-14(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -14);
	// lbz r9,-15(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -15);
	// lbz r11,-13(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + -13);
	// lbz r8,-16(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + -16);
	// stb r11,-16(r1)
	PPC_STORE_U8(ctx.r1.u32 + -16, r11.u8);
	// stb r10,-15(r1)
	PPC_STORE_U8(ctx.r1.u32 + -15, ctx.r10.u8);
	// stb r9,-14(r1)
	PPC_STORE_U8(ctx.r1.u32 + -14, ctx.r9.u8);
	// stb r8,-13(r1)
	PPC_STORE_U8(ctx.r1.u32 + -13, ctx.r8.u8);
	// lwz r3,-16(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB33C"))) PPC_WEAK_FUNC(sub_822EB33C);
PPC_FUNC_IMPL(__imp__sub_822EB33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB340"))) PPC_WEAK_FUNC(sub_822EB340);
PPC_FUNC_IMPL(__imp__sub_822EB340) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,20(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 20, temp.u32);
	// lwz r3,20(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB34C"))) PPC_WEAK_FUNC(sub_822EB34C);
PPC_FUNC_IMPL(__imp__sub_822EB34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB350"))) PPC_WEAK_FUNC(sub_822EB350);
PPC_FUNC_IMPL(__imp__sub_822EB350) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r4,-31865
	ctx.r4.s64 = -2088304640;
	// stb r11,-16(r1)
	PPC_STORE_U8(ctx.r1.u32 + -16, r11.u8);
	// stb r10,-15(r1)
	PPC_STORE_U8(ctx.r1.u32 + -15, ctx.r10.u8);
	// lhz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// addi r3,r4,-3564
	ctx.r3.s64 = ctx.r4.s64 + -3564;
	// bne cr6,0x822eb3cc
	if (!cr6.eq) goto loc_822EB3CC;
	// lis r11,-32209
	r11.s64 = -2110849024;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// addi r11,r11,-19952
	r11.s64 = r11.s64 + -19952;
	// lis r9,-32209
	ctx.r9.s64 = -2110849024;
	// lis r5,-32208
	ctx.r5.s64 = -2110783488;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// addi r10,r10,4520
	ctx.r10.s64 = ctx.r10.s64 + 4520;
	// addi r9,r9,-19928
	ctx.r9.s64 = ctx.r9.s64 + -19928;
	// addi r11,r5,4520
	r11.s64 = ctx.r5.s64 + 4520;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lis r6,-32208
	ctx.r6.s64 = -2110783488;
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// lis r7,-32209
	ctx.r7.s64 = -2110849024;
	// stw r11,-8(r3)
	PPC_STORE_U32(ctx.r3.u32 + -8, r11.u32);
	// lis r8,-32209
	ctx.r8.s64 = -2110849024;
	// addi r10,r6,4520
	ctx.r10.s64 = ctx.r6.s64 + 4520;
	// addi r9,r7,-19712
	ctx.r9.s64 = ctx.r7.s64 + -19712;
	// addi r11,r8,-19648
	r11.s64 = ctx.r8.s64 + -19648;
	// stw r10,-4(r3)
	PPC_STORE_U32(ctx.r3.u32 + -4, ctx.r10.u32);
	// stw r9,-12(r3)
	PPC_STORE_U32(ctx.r3.u32 + -12, ctx.r9.u32);
	// stw r11,-3564(r4)
	PPC_STORE_U32(ctx.r4.u32 + -3564, r11.u32);
	// blr 
	return;
loc_822EB3CC:
	// lis r11,-32208
	r11.s64 = -2110783488;
	// lis r10,-32209
	ctx.r10.s64 = -2110849024;
	// addi r11,r11,4520
	r11.s64 = r11.s64 + 4520;
	// lis r9,-32208
	ctx.r9.s64 = -2110783488;
	// lis r5,-32209
	ctx.r5.s64 = -2110849024;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// addi r10,r10,-19952
	ctx.r10.s64 = ctx.r10.s64 + -19952;
	// addi r9,r9,4520
	ctx.r9.s64 = ctx.r9.s64 + 4520;
	// addi r11,r5,-19928
	r11.s64 = ctx.r5.s64 + -19928;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lis r6,-32209
	ctx.r6.s64 = -2110849024;
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// lis r7,-32209
	ctx.r7.s64 = -2110849024;
	// stw r11,-8(r3)
	PPC_STORE_U32(ctx.r3.u32 + -8, r11.u32);
	// lis r8,-32209
	ctx.r8.s64 = -2110849024;
	// addi r10,r6,-19872
	ctx.r10.s64 = ctx.r6.s64 + -19872;
	// addi r9,r7,-19760
	ctx.r9.s64 = ctx.r7.s64 + -19760;
	// addi r11,r8,-19696
	r11.s64 = ctx.r8.s64 + -19696;
	// stw r10,-4(r3)
	PPC_STORE_U32(ctx.r3.u32 + -4, ctx.r10.u32);
	// stw r9,-12(r3)
	PPC_STORE_U32(ctx.r3.u32 + -12, ctx.r9.u32);
	// stw r11,-3564(r4)
	PPC_STORE_U32(ctx.r4.u32 + -3564, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB424"))) PPC_WEAK_FUNC(sub_822EB424);
PPC_FUNC_IMPL(__imp__sub_822EB424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB428"))) PPC_WEAK_FUNC(sub_822EB428);
PPC_FUNC_IMPL(__imp__sub_822EB428) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,97
	cr6.compare<int32_t>(ctx.r3.s32, 97, ctx.xer);
	// blt cr6,0x822eb43c
	if (cr6.lt) goto loc_822EB43C;
	// cmpwi cr6,r3,122
	cr6.compare<int32_t>(ctx.r3.s32, 122, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x822eb440
	if (!cr6.gt) goto loc_822EB440;
loc_822EB43C:
	// li r11,0
	r11.s64 = 0;
loc_822EB440:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB448"))) PPC_WEAK_FUNC(sub_822EB448);
PPC_FUNC_IMPL(__imp__sub_822EB448) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,48
	cr6.compare<int32_t>(ctx.r3.s32, 48, ctx.xer);
	// blt cr6,0x822eb45c
	if (cr6.lt) goto loc_822EB45C;
	// cmpwi cr6,r3,57
	cr6.compare<int32_t>(ctx.r3.s32, 57, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x822eb460
	if (!cr6.gt) goto loc_822EB460;
loc_822EB45C:
	// li r11,0
	r11.s64 = 0;
loc_822EB460:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB468"))) PPC_WEAK_FUNC(sub_822EB468);
PPC_FUNC_IMPL(__imp__sub_822EB468) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,97
	cr6.compare<int32_t>(ctx.r3.s32, 97, ctx.xer);
	// blt cr6,0x822eb478
	if (cr6.lt) goto loc_822EB478;
	// cmpwi cr6,r3,122
	cr6.compare<int32_t>(ctx.r3.s32, 122, ctx.xer);
	// ble cr6,0x822eb488
	if (!cr6.gt) goto loc_822EB488;
loc_822EB478:
	// cmpwi cr6,r3,65
	cr6.compare<int32_t>(ctx.r3.s32, 65, ctx.xer);
	// blt cr6,0x822eb490
	if (cr6.lt) goto loc_822EB490;
	// cmpwi cr6,r3,90
	cr6.compare<int32_t>(ctx.r3.s32, 90, ctx.xer);
	// bgt cr6,0x822eb490
	if (cr6.gt) goto loc_822EB490;
loc_822EB488:
	// li r11,1
	r11.s64 = 1;
	// b 0x822eb494
	goto loc_822EB494;
loc_822EB490:
	// li r11,0
	r11.s64 = 0;
loc_822EB494:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822eb4c8
	if (!cr6.eq) goto loc_822EB4C8;
	// cmpwi cr6,r3,48
	cr6.compare<int32_t>(ctx.r3.s32, 48, ctx.xer);
	// blt cr6,0x822eb4b4
	if (cr6.lt) goto loc_822EB4B4;
	// cmpwi cr6,r3,57
	cr6.compare<int32_t>(ctx.r3.s32, 57, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x822eb4b8
	if (!cr6.gt) goto loc_822EB4B8;
loc_822EB4B4:
	// li r11,0
	r11.s64 = 0;
loc_822EB4B8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x822eb4cc
	if (cr6.eq) goto loc_822EB4CC;
loc_822EB4C8:
	// li r11,1
	r11.s64 = 1;
loc_822EB4CC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822eb4e8
	if (!cr6.eq) goto loc_822EB4E8;
	// cmpwi cr6,r3,95
	cr6.compare<int32_t>(ctx.r3.s32, 95, ctx.xer);
	// beq cr6,0x822eb4e8
	if (cr6.eq) goto loc_822EB4E8;
	// cmpwi cr6,r3,45
	cr6.compare<int32_t>(ctx.r3.s32, 45, ctx.xer);
	// bne cr6,0x822eb4ec
	if (!cr6.eq) goto loc_822EB4EC;
loc_822EB4E8:
	// li r11,1
	r11.s64 = 1;
loc_822EB4EC:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB4F4"))) PPC_WEAK_FUNC(sub_822EB4F4);
PPC_FUNC_IMPL(__imp__sub_822EB4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB4F8"))) PPC_WEAK_FUNC(sub_822EB4F8);
PPC_FUNC_IMPL(__imp__sub_822EB4F8) {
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
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r5,r31,-1
	ctx.r5.s64 = r31.s64 + -1;
	// bl 0x825a96e8
	ctx.lr = 0x822EB51C;
	sub_825A96E8(ctx, base);
	// add r11,r30,r31
	r11.u64 = r30.u64 + r31.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,-1(r11)
	PPC_STORE_U8(r11.u32 + -1, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_822EB540"))) PPC_WEAK_FUNC(sub_822EB540);
PPC_FUNC_IMPL(__imp__sub_822EB540) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
loc_822EB540:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// lbz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// beq cr6,0x822eb5c4
	if (cr6.eq) goto loc_822EB5C4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x822eb5bc
	if (cr6.eq) goto loc_822EB5BC;
	// cmpwi cr6,r10,65
	cr6.compare<int32_t>(ctx.r10.s32, 65, ctx.xer);
	// blt cr6,0x822eb578
	if (cr6.lt) goto loc_822EB578;
	// cmpwi cr6,r10,90
	cr6.compare<int32_t>(ctx.r10.s32, 90, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x822eb57c
	if (!cr6.gt) goto loc_822EB57C;
loc_822EB578:
	// li r11,0
	r11.s64 = 0;
loc_822EB57C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb58c
	if (cr6.eq) goto loc_822EB58C;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
loc_822EB58C:
	// cmpwi cr6,r9,65
	cr6.compare<int32_t>(ctx.r9.s32, 65, ctx.xer);
	// blt cr6,0x822eb5a0
	if (cr6.lt) goto loc_822EB5A0;
	// cmpwi cr6,r9,90
	cr6.compare<int32_t>(ctx.r9.s32, 90, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x822eb5a4
	if (!cr6.gt) goto loc_822EB5A4;
loc_822EB5A0:
	// li r11,0
	r11.s64 = 0;
loc_822EB5A4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb5b4
	if (cr6.eq) goto loc_822EB5B4;
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
loc_822EB5B4:
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x822eb5cc
	if (!cr6.eq) goto loc_822EB5CC;
loc_822EB5BC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822eb540
	if (!cr6.eq) goto loc_822EB540;
loc_822EB5C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822EB5C8:
	// blr 
	return;
loc_822EB5CC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blt cr6,0x822eb5c8
	if (cr6.lt) goto loc_822EB5C8;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB5DC"))) PPC_WEAK_FUNC(sub_822EB5DC);
PPC_FUNC_IMPL(__imp__sub_822EB5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB5E0"))) PPC_WEAK_FUNC(sub_822EB5E0);
PPC_FUNC_IMPL(__imp__sub_822EB5E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
loc_822EB5E0:
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// beq cr6,0x822eb614
	if (cr6.eq) goto loc_822EB614;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x822eb61c
	if (!cr6.eq) goto loc_822EB61C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822eb5e0
	if (!cr6.eq) goto loc_822EB5E0;
loc_822EB614:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822EB618:
	// blr 
	return;
loc_822EB61C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blt cr6,0x822eb618
	if (cr6.lt) goto loc_822EB618;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB62C"))) PPC_WEAK_FUNC(sub_822EB62C);
PPC_FUNC_IMPL(__imp__sub_822EB62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB630"))) PPC_WEAK_FUNC(sub_822EB630);
PPC_FUNC_IMPL(__imp__sub_822EB630) {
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
	ctx.lr = 0x822EB638;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r28,0
	r28.s64 = 0;
	// lbz r11,0(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb6a4
	if (cr6.eq) goto loc_822EB6A4;
	// mr r30,r27
	r30.u64 = r27.u64;
loc_822EB658:
	// li r31,-1
	r31.s64 = -1;
loc_822EB65C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbzx r11,r31,r29
	r11.u64 = PPC_LOAD_U8(r31.u32 + r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb6b0
	if (cr6.eq) goto loc_822EB6B0;
	// lbzx r11,r30,r31
	r11.u64 = PPC_LOAD_U8(r30.u32 + r31.u32);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x822EB678;
	sub_825AA970(ctx, base);
	// lbzx r10,r31,r29
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + r29.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// extsb r3,r10
	ctx.r3.s64 = ctx.r10.s8;
	// bl 0x825aa970
	ctx.lr = 0x822EB688;
	sub_825AA970(ctx, base);
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(r26.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x822eb65c
	if (cr6.eq) goto loc_822EB65C;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822eb658
	if (!cr6.eq) goto loc_822EB658;
loc_822EB6A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_822EB6B0:
	// add r3,r28,r27
	ctx.r3.u64 = r28.u64 + r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_822EB6BC"))) PPC_WEAK_FUNC(sub_822EB6BC);
PPC_FUNC_IMPL(__imp__sub_822EB6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB6C0"))) PPC_WEAK_FUNC(sub_822EB6C0);
PPC_FUNC_IMPL(__imp__sub_822EB6C0) {
	PPC_FUNC_PROLOGUE();
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// b 0x822eb540
	sub_822EB540(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EB6CC"))) PPC_WEAK_FUNC(sub_822EB6CC);
PPC_FUNC_IMPL(__imp__sub_822EB6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB6D0"))) PPC_WEAK_FUNC(sub_822EB6D0);
PPC_FUNC_IMPL(__imp__sub_822EB6D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// subf r7,r11,r3
	ctx.r7.s64 = ctx.r3.s64 - r11.s64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
loc_822EB6E0:
	// lbzx r9,r7,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// beq cr6,0x822eb710
	if (cr6.eq) goto loc_822EB710;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x822eb718
	if (!cr6.eq) goto loc_822EB718;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822eb6e0
	if (!cr6.eq) goto loc_822EB6E0;
loc_822EB710:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822EB718:
	// bge cr6,0x822eb724
	if (!cr6.lt) goto loc_822EB724;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_822EB724:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB72C"))) PPC_WEAK_FUNC(sub_822EB72C);
PPC_FUNC_IMPL(__imp__sub_822EB72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EB730"))) PPC_WEAK_FUNC(sub_822EB730);
PPC_FUNC_IMPL(__imp__sub_822EB730) {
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
	ctx.lr = 0x822EB738;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
loc_822EB744:
	// lbz r11,0(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// extsb r31,r11
	r31.s64 = r11.s8;
	// cmpwi cr6,r31,42
	cr6.compare<int32_t>(r31.s32, 42, ctx.xer);
	// bne cr6,0x822eb790
	if (!cr6.eq) goto loc_822EB790;
	// lbz r11,0(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb784
	if (cr6.eq) goto loc_822EB784;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb7c4
	if (cr6.eq) goto loc_822EB7C4;
	// addi r4,r30,1
	ctx.r4.s64 = r30.s64 + 1;
	// addi r3,r29,-1
	ctx.r3.s64 = r29.s64 + -1;
	// bl 0x822eb730
	ctx.lr = 0x822EB77C;
	sub_822EB730(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822eb7c4
	if (!cr6.eq) goto loc_822EB7C4;
loc_822EB784:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822EB788:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_822EB790:
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(r31.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x822eb7c4
	if (cr6.eq) goto loc_822EB7C4;
	// cmpwi cr6,r31,63
	cr6.compare<int32_t>(r31.s32, 63, ctx.xer);
	// beq cr6,0x822eb7c4
	if (cr6.eq) goto loc_822EB7C4;
	// bl 0x825aa970
	ctx.lr = 0x822EB7B0;
	sub_825AA970(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa970
	ctx.lr = 0x822EB7BC;
	sub_825AA970(ctx, base);
	// subf. r11,r28,r3
	r11.s64 = ctx.r3.s64 - r28.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x822eb7d8
	if (!cr0.eq) goto loc_822EB7D8;
loc_822EB7C4:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x822eb744
	if (!cr6.eq) goto loc_822EB744;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_822EB7D8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// blt cr6,0x822eb788
	if (cr6.lt) goto loc_822EB788;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_822EB7F0"))) PPC_WEAK_FUNC(sub_822EB7F0);
PPC_FUNC_IMPL(__imp__sub_822EB7F0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_822EB800:
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = r11.s8;
	// cmpwi cr6,r10,65
	cr6.compare<int32_t>(ctx.r10.s32, 65, ctx.xer);
	// blt cr6,0x822eb81c
	if (cr6.lt) goto loc_822EB81C;
	// cmpwi cr6,r10,90
	cr6.compare<int32_t>(ctx.r10.s32, 90, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x822eb820
	if (!cr6.gt) goto loc_822EB820;
loc_822EB81C:
	// li r11,0
	r11.s64 = 0;
loc_822EB820:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb834
	if (cr6.eq) goto loc_822EB834;
	// addi r11,r10,32
	r11.s64 = ctx.r10.s64 + 32;
	// stb r11,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, r11.u8);
loc_822EB834:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822eb800
	if (!cr6.eq) goto loc_822EB800;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB848"))) PPC_WEAK_FUNC(sub_822EB848);
PPC_FUNC_IMPL(__imp__sub_822EB848) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_822EB858:
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = r11.s8;
	// cmpwi cr6,r10,97
	cr6.compare<int32_t>(ctx.r10.s32, 97, ctx.xer);
	// blt cr6,0x822eb874
	if (cr6.lt) goto loc_822EB874;
	// cmpwi cr6,r10,122
	cr6.compare<int32_t>(ctx.r10.s32, 122, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x822eb878
	if (!cr6.gt) goto loc_822EB878;
loc_822EB874:
	// li r11,0
	r11.s64 = 0;
loc_822EB878:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eb88c
	if (cr6.eq) goto loc_822EB88C;
	// addi r11,r10,-32
	r11.s64 = ctx.r10.s64 + -32;
	// stb r11,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, r11.u8);
loc_822EB88C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822eb858
	if (!cr6.eq) goto loc_822EB858;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB8A0"))) PPC_WEAK_FUNC(sub_822EB8A0);
PPC_FUNC_IMPL(__imp__sub_822EB8A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,97
	cr6.compare<int32_t>(ctx.r3.s32, 97, ctx.xer);
	// blt cr6,0x822eb8b8
	if (cr6.lt) goto loc_822EB8B8;
	// cmpwi cr6,r3,122
	cr6.compare<int32_t>(ctx.r3.s32, 122, ctx.xer);
	// bgt cr6,0x822eb8b8
	if (cr6.gt) goto loc_822EB8B8;
loc_822EB8B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_822EB8B8:
	// cmpwi cr6,r3,65
	cr6.compare<int32_t>(ctx.r3.s32, 65, ctx.xer);
	// blt cr6,0x822eb8c8
	if (cr6.lt) goto loc_822EB8C8;
	// cmpwi cr6,r3,90
	cr6.compare<int32_t>(ctx.r3.s32, 90, ctx.xer);
	// ble cr6,0x822eb8b0
	if (!cr6.gt) goto loc_822EB8B0;
loc_822EB8C8:
	// cmpwi cr6,r3,48
	cr6.compare<int32_t>(ctx.r3.s32, 48, ctx.xer);
	// blt cr6,0x822eb8d8
	if (cr6.lt) goto loc_822EB8D8;
	// cmpwi cr6,r3,57
	cr6.compare<int32_t>(ctx.r3.s32, 57, ctx.xer);
	// ble cr6,0x822eb8b0
	if (!cr6.gt) goto loc_822EB8B0;
loc_822EB8D8:
	// addi r11,r3,-95
	r11.s64 = ctx.r3.s64 + -95;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EB8E8"))) PPC_WEAK_FUNC(sub_822EB8E8);
PPC_FUNC_IMPL(__imp__sub_822EB8E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822EB8F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_822EB904:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822eb904
	if (!ctx.cr6.eq) goto loc_822EB904;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r31,r11,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpw cr6,r31,r30
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x822eb944
	if (ctx.cr6.lt) goto loc_822EB944;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,-25428
	ctx.r6.s64 = ctx.r11.s64 + -25428;
	// addi r3,r10,-25472
	ctx.r3.s64 = ctx.r10.s64 + -25472;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,805
	ctx.r4.s64 = 805;
	// bl 0x8229a700
	ctx.lr = 0x822EB944;
	sub_8229A700(ctx, base);
loc_822EB944:
	// subf r30,r31,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r31.s64;
	// add r31,r31,r29
	ctx.r31.u64 = ctx.r31.u64 + ctx.r29.u64;
	// addi r5,r30,-1
	ctx.r5.s64 = ctx.r30.s64 + -1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a96e8
	ctx.lr = 0x822EB95C;
	sub_825A96E8(ctx, base);
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r10.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EB970"))) PPC_WEAK_FUNC(sub_822EB970);
PPC_FUNC_IMPL(__imp__sub_822EB970) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9450
	ctx.lr = 0x822EB9B4;
	sub_825A9450(ctx, base);
	// add r9,r30,r31
	ctx.r9.u64 = r30.u64 + r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r8,-1(r9)
	PPC_STORE_U8(ctx.r9.u32 + -1, ctx.r8.u8);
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

__attribute__((alias("__imp__sub_822EB9D8"))) PPC_WEAK_FUNC(sub_822EB9D8);
PPC_FUNC_IMPL(__imp__sub_822EB9D8) {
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
	ctx.lr = 0x822EB9E0;
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r28,r4,-1
	r28.s64 = ctx.r4.s64 + -1;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(r11.s32, r28.s32, ctx.xer);
	// blt cr6,0x822eba14
	if (cr6.lt) goto loc_822EBA14;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_822EBA14:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// add r30,r11,r3
	r30.u64 = r11.u64 + ctx.r3.u64;
	// subf r31,r11,r4
	r31.s64 = ctx.r4.s64 - r11.s64;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9450
	ctx.lr = 0x822EBA3C;
	sub_825A9450(ctx, base);
	// add r8,r31,r30
	ctx.r8.u64 = r31.u64 + r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, r31.s32, ctx.xer);
	// stb r7,-1(r8)
	PPC_STORE_U8(ctx.r8.u32 + -1, ctx.r7.u8);
	// beq cr6,0x822eba6c
	if (cr6.eq) goto loc_822EBA6C;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x822eba6c
	if (cr6.eq) goto loc_822EBA6C;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_822EBA6C:
	// stw r28,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_822EBA78"))) PPC_WEAK_FUNC(sub_822EBA78);
PPC_FUNC_IMPL(__imp__sub_822EBA78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,1408
	ctx.r10.s64 = 1408;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r10,r10,2048
	ctx.r10.s64 = ctx.r10.s64 + 2048;
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r8,1408
	ctx.r8.s64 = 1408;
	// stw r6,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// li r4,1024
	ctx.r4.s64 = 1024;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// rlwinm r9,r9,10,0,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 10) & 0xFFFFFC00;
	// srawi r3,r7,1
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r3.s64 = ctx.r7.s32 >> 1;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addze r3,r3
	temp.s64 = ctx.r3.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r3.u32;
	ctx.r3.s64 = temp.s64;
	// add r31,r9,r8
	ctx.r31.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r9,r3,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subf r8,r9,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r9.s64;
	// stwx r8,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r8.u32);
	// bl 0x825a9450
	ctx.lr = 0x822EBAFC;
	sub_825A9450(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stb r7,1023(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1023, ctx.r7.u8);
	// blt cr6,0x822ebb14
	if (ctx.cr6.lt) goto loc_822EBB14;
	// cmpwi cr6,r3,1024
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1024, ctx.xer);
	// blt cr6,0x822ebb30
	if (ctx.cr6.lt) goto loc_822EBB30;
loc_822EBB14:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,-25396
	ctx.r6.s64 = ctx.r11.s64 + -25396;
	// addi r3,r10,-25472
	ctx.r3.s64 = ctx.r10.s64 + -25472;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,960
	ctx.r4.s64 = 960;
	// bl 0x8229a700
	ctx.lr = 0x822EBB30;
	sub_8229A700(ctx, base);
loc_822EBB30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_822EBB48"))) PPC_WEAK_FUNC(sub_822EBB48);
PPC_FUNC_IMPL(__imp__sub_822EBB48) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x822EBB50;
	__savegprlr_22(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8368(r1)
	ea = -8368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822ebd04
	if (ctx.cr6.eq) goto loc_822EBD04;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x822ebd04
	if (ctx.cr6.eq) goto loc_822EBD04;
	// lis r26,-31865
	ctx.r26.s64 = -2088304640;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,92
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 92, ctx.xer);
	// lwz r11,-3544(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -3544);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stw r11,-3544(r26)
	PPC_STORE_U32(ctx.r26.u32 + -3544, ctx.r11.u32);
	// bne cr6,0x822ebb94
	if (!ctx.cr6.eq) goto loc_822EBB94;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_822EBB94:
	// lis r10,-31866
	ctx.r10.s64 = -2088370176;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r23,0
	ctx.r23.s64 = 0;
	// addi r27,r10,12808
	ctx.r27.s64 = ctx.r10.s64 + 12808;
	// addi r25,r9,-25472
	ctx.r25.s64 = ctx.r9.s64 + -25472;
	// addi r24,r11,-25348
	ctx.r24.s64 = ctx.r11.s64 + -25348;
loc_822EBBB0:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// cmpwi cr6,r10,92
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 92, ctx.xer);
	// beq cr6,0x822ebc10
	if (ctx.cr6.eq) goto loc_822EBC10;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_822EBBC8:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ebd04
	if (ctx.cr6.eq) goto loc_822EBD04;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r31,8192
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 8192, ctx.xer);
	// blt cr6,0x822ebc00
	if (ctx.cr6.lt) goto loc_822EBC00;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1074
	ctx.r4.s64 = 1074;
	// bl 0x8229a700
	ctx.lr = 0x822EBC00;
	sub_8229A700(ctx, base);
loc_822EBC00:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// cmpwi cr6,r10,92
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 92, ctx.xer);
	// bne cr6,0x822ebbc8
	if (!ctx.cr6.eq) goto loc_822EBBC8;
loc_822EBC10:
	// stb r23,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r23.u8);
	// addi r28,r30,1
	ctx.r28.s64 = ctx.r30.s64 + 1;
	// bl 0x822a1198
	ctx.lr = 0x822EBC1C;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ebc38
	if (ctx.cr6.eq) goto loc_822EBC38;
	// lwz r11,-3544(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -3544);
	// rlwinm r11,r11,13,0,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0xFFFFE000;
	// add r29,r11,r27
	ctx.r29.u64 = ctx.r11.u64 + ctx.r27.u64;
	// b 0x822ebc64
	goto loc_822EBC64;
loc_822EBC38:
	// bl 0x822a0dc0
	ctx.lr = 0x822EBC3C;
	sub_822A0DC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,-3544(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -3544);
	// rlwinm r11,r11,13,0,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0xFFFFE000;
	// beq cr6,0x822ebc58
	if (ctx.cr6.eq) goto loc_822EBC58;
	// addi r10,r27,16384
	ctx.r10.s64 = ctx.r27.s64 + 16384;
	// b 0x822ebc60
	goto loc_822EBC60;
loc_822EBC58:
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// addi r10,r10,-32768
	ctx.r10.s64 = ctx.r10.s64 + -32768;
loc_822EBC60:
	// add r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_822EBC64:
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// cmpwi cr6,r10,92
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 92, ctx.xer);
	// beq cr6,0x822ebcc4
	if (ctx.cr6.eq) goto loc_822EBCC4;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_822EBC7C:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ebcc4
	if (ctx.cr6.eq) goto loc_822EBCC4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r31,8192
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 8192, ctx.xer);
	// blt cr6,0x822ebcb4
	if (ctx.cr6.lt) goto loc_822EBCB4;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1112
	ctx.r4.s64 = 1112;
	// bl 0x8229a700
	ctx.lr = 0x822EBCB4;
	sub_8229A700(ctx, base);
loc_822EBCB4:
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// cmpwi cr6,r10,92
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 92, ctx.xer);
	// bne cr6,0x822ebc7c
	if (!ctx.cr6.eq) goto loc_822EBC7C;
loc_822EBCC4:
	// stb r23,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r23.u8);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822eb540
	ctx.lr = 0x822EBCDC;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822ebcf8
	if (ctx.cr6.eq) goto loc_822EBCF8;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ebd04
	if (ctx.cr6.eq) goto loc_822EBD04;
	// addi r30,r28,1
	ctx.r30.s64 = ctx.r28.s64 + 1;
	// b 0x822ebbb0
	goto loc_822EBBB0;
loc_822EBCF8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,8368
	ctx.r1.s64 = ctx.r1.s64 + 8368;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_822EBD04:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// addi r1,r1,8368
	ctx.r1.s64 = ctx.r1.s64 + 8368;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EBD14"))) PPC_WEAK_FUNC(sub_822EBD14);
PPC_FUNC_IMPL(__imp__sub_822EBD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EBD18"))) PPC_WEAK_FUNC(sub_822EBD18);
PPC_FUNC_IMPL(__imp__sub_822EBD18) {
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
	// stwu r1,-2160(r1)
	ea = -2160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822EBD38:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ebd38
	if (!ctx.cr6.eq) goto loc_822EBD38;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r10,1024
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1024, ctx.xer);
	// blt cr6,0x822ebd78
	if (ctx.cr6.lt) goto loc_822EBD78;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,-25312
	ctx.r6.s64 = ctx.r11.s64 + -25312;
	// addi r3,r10,-25472
	ctx.r3.s64 = ctx.r10.s64 + -25472;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1188
	ctx.r4.s64 = 1188;
	// bl 0x8229a700
	ctx.lr = 0x822EBD78;
	sub_8229A700(ctx, base);
loc_822EBD78:
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EBD84;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822ebe80
	if (!ctx.cr6.eq) goto loc_822EBE80;
	// li r8,0
	ctx.r8.s64 = 0;
loc_822EBD90:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,92
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 92, ctx.xer);
	// bne cr6,0x822ebda4
	if (!ctx.cr6.eq) goto loc_822EBDA4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_822EBDA4:
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// beq cr6,0x822ebddc
	if (ctx.cr6.eq) goto loc_822EBDDC;
loc_822EBDB8:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822ebe80
	if (ctx.cr6.eq) goto loc_822EBE80;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// bne cr6,0x822ebdb8
	if (!ctx.cr6.eq) goto loc_822EBDB8;
loc_822EBDDC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r10,r1,1104
	ctx.r10.s64 = ctx.r1.s64 + 1104;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// beq cr6,0x822ebe1c
	if (ctx.cr6.eq) goto loc_822EBE1C;
loc_822EBDF8:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822ebe1c
	if (ctx.cr6.eq) goto loc_822EBE1C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// bne cr6,0x822ebdf8
	if (!ctx.cr6.eq) goto loc_822EBDF8;
loc_822EBE1C:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_822EBE28:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// subf r10,r6,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r6.s64;
	// beq cr6,0x822ebe4c
	if (ctx.cr6.eq) goto loc_822EBE4C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ebe28
	if (ctx.cr6.eq) goto loc_822EBE28;
loc_822EBE4C:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ebe64
	if (ctx.cr6.eq) goto loc_822EBE64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ebd90
	if (!ctx.cr6.eq) goto loc_822EBD90;
	// b 0x822ebe80
	goto loc_822EBE80;
loc_822EBE64:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subf r10,r31,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r31.s64;
loc_822EBE6C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x822ebe6c
	if (!ctx.cr6.eq) goto loc_822EBE6C;
loc_822EBE80:
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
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

__attribute__((alias("__imp__sub_822EBE98"))) PPC_WEAK_FUNC(sub_822EBE98);
PPC_FUNC_IMPL(__imp__sub_822EBE98) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822EBEC8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ebec8
	if (!ctx.cr6.eq) goto loc_822EBEC8;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r10,8192
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 8192, ctx.xer);
	// blt cr6,0x822ebf08
	if (ctx.cr6.lt) goto loc_822EBF08;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r6,r11,-25272
	ctx.r6.s64 = ctx.r11.s64 + -25272;
	// addi r3,r10,-25472
	ctx.r3.s64 = ctx.r10.s64 + -25472;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1246
	ctx.r4.s64 = 1246;
	// bl 0x8229a700
	ctx.lr = 0x822EBF08;
	sub_8229A700(ctx, base);
loc_822EBF08:
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EBF14;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822ec010
	if (!ctx.cr6.eq) goto loc_822EC010;
	// li r8,0
	ctx.r8.s64 = 0;
loc_822EBF20:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,92
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 92, ctx.xer);
	// bne cr6,0x822ebf34
	if (!ctx.cr6.eq) goto loc_822EBF34;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_822EBF34:
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// beq cr6,0x822ebf6c
	if (ctx.cr6.eq) goto loc_822EBF6C;
loc_822EBF48:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822ec010
	if (ctx.cr6.eq) goto loc_822EC010;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// bne cr6,0x822ebf48
	if (!ctx.cr6.eq) goto loc_822EBF48;
loc_822EBF6C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r10,r1,8272
	ctx.r10.s64 = ctx.r1.s64 + 8272;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// beq cr6,0x822ebfac
	if (ctx.cr6.eq) goto loc_822EBFAC;
loc_822EBF88:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822ebfac
	if (ctx.cr6.eq) goto loc_822EBFAC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// cmpwi cr6,r9,92
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 92, ctx.xer);
	// bne cr6,0x822ebf88
	if (!ctx.cr6.eq) goto loc_822EBF88;
loc_822EBFAC:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_822EBFB8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// subf r10,r6,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r6.s64;
	// beq cr6,0x822ebfdc
	if (ctx.cr6.eq) goto loc_822EBFDC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ebfb8
	if (ctx.cr6.eq) goto loc_822EBFB8;
loc_822EBFDC:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822ebff4
	if (ctx.cr6.eq) goto loc_822EBFF4;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ebf20
	if (!ctx.cr6.eq) goto loc_822EBF20;
	// b 0x822ec010
	goto loc_822EC010;
loc_822EBFF4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subf r10,r31,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r31.s64;
loc_822EBFFC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x822ebffc
	if (!ctx.cr6.eq) goto loc_822EBFFC;
loc_822EC010:
	// addi r1,r1,16496
	ctx.r1.s64 = ctx.r1.s64 + 16496;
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

__attribute__((alias("__imp__sub_822EC028"))) PPC_WEAK_FUNC(sub_822EC028);
PPC_FUNC_IMPL(__imp__sub_822EC028) {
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
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EC044;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ec064
	if (cr6.eq) goto loc_822EC064;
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
loc_822EC064:
	// li r4,59
	ctx.r4.s64 = 59;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EC070;
	sub_825AA9A0(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_822EC08C"))) PPC_WEAK_FUNC(sub_822EC08C);
PPC_FUNC_IMPL(__imp__sub_822EC08C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EC090"))) PPC_WEAK_FUNC(sub_822EC090);
PPC_FUNC_IMPL(__imp__sub_822EC090) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822EC098;
	__savegprlr_29(ctx, base);
	// stwu r1,-2208(r1)
	ea = -2208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822EC0AC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ec0ac
	if (!ctx.cr6.eq) goto loc_822EC0AC;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r10,1024
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1024, ctx.xer);
	// blt cr6,0x822ec0e8
	if (ctx.cr6.lt) goto loc_822EC0E8;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-24920
	ctx.r4.s64 = ctx.r11.s64 + -24920;
	// bl 0x8229a258
	ctx.lr = 0x822EC0E0;
	sub_8229A258(ctx, base);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC0E8:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
loc_822EC0F4:
	// lbzx r10,r9,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r29.u32);
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822ec134
	if (ctx.cr6.eq) goto loc_822EC134;
	// cmpwi cr6,r11,92
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 92, ctx.xer);
	// beq cr6,0x822ec128
	if (ctx.cr6.eq) goto loc_822EC128;
	// cmpwi cr6,r11,59
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 59, ctx.xer);
	// beq cr6,0x822ec128
	if (ctx.cr6.eq) goto loc_822EC128;
	// cmpwi cr6,r11,34
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 34, ctx.xer);
	// beq cr6,0x822ec128
	if (ctx.cr6.eq) goto loc_822EC128;
	// stb r10,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r10.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_822EC128:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,1023
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1023, ctx.xer);
	// blt cr6,0x822ec0f4
	if (ctx.cr6.lt) goto loc_822EC0F4;
loc_822EC134:
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// bl 0x825aa9a0
	ctx.lr = 0x822EC14C;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ec174
	if (ctx.cr6.eq) goto loc_822EC174;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,-24968
	ctx.r4.s64 = ctx.r11.s64 + -24968;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC16C;
	sub_8229A258(ctx, base);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC174:
	// li r4,59
	ctx.r4.s64 = 59;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EC180;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ec1a8
	if (ctx.cr6.eq) goto loc_822EC1A8;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,-25024
	ctx.r4.s64 = ctx.r11.s64 + -25024;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC1A0;
	sub_8229A258(ctx, base);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC1A8:
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EC1B4;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ec1dc
	if (ctx.cr6.eq) goto loc_822EC1DC;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,-25072
	ctx.r4.s64 = ctx.r11.s64 + -25072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC1D4;
	sub_8229A258(ctx, base);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC1DC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ebd18
	ctx.lr = 0x822EC1E8;
	sub_822EBD18(ctx, base);
	// lbz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ec2d8
	if (ctx.cr6.eq) goto loc_822EC2D8;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r5,r11,-25080
	ctx.r5.s64 = ctx.r11.s64 + -25080;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x822eb970
	ctx.lr = 0x822EC210;
	sub_822EB970(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x822ec230
	if (ctx.cr6.gt) goto loc_822EC230;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-25152
	ctx.r4.s64 = ctx.r11.s64 + -25152;
	// bl 0x8229a258
	ctx.lr = 0x822EC228;
	sub_8229A258(ctx, base);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC230:
	// addi r11,r1,1152
	ctx.r11.s64 = ctx.r1.s64 + 1152;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822EC238:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ec238
	if (!ctx.cr6.eq) goto loc_822EC238;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_822EC258:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ec258
	if (!ctx.cr6.eq) goto loc_822EC258;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplwi cr6,r10,1024
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1024, ctx.xer);
	// ble cr6,0x822ec2a4
	if (!ctx.cr6.gt) goto loc_822EC2A4;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r4,r11,-25224
	ctx.r4.s64 = ctx.r11.s64 + -25224;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC29C;
	sub_8229A258(ctx, base);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC2A4:
	// addi r10,r1,1152
	ctx.r10.s64 = ctx.r1.s64 + 1152;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822EC2AC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ec2ac
	if (!ctx.cr6.eq) goto loc_822EC2AC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_822EC2C0:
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
	// bne cr6,0x822ec2c0
	if (!ctx.cr6.eq) goto loc_822EC2C0;
loc_822EC2D8:
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EC2E0"))) PPC_WEAK_FUNC(sub_822EC2E0);
PPC_FUNC_IMPL(__imp__sub_822EC2E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822EC2E8;
	__savegprlr_29(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// ld r12,-12288(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -12288);
	// ld r12,-16384(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16384);
	// stwu r1,-16544(r1)
	ea = -16544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822EC30C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ec30c
	if (!ctx.cr6.eq) goto loc_822EC30C;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r10,8192
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 8192, ctx.xer);
	// blt cr6,0x822ec348
	if (ctx.cr6.lt) goto loc_822EC348;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-24920
	ctx.r4.s64 = ctx.r11.s64 + -24920;
	// bl 0x8229a258
	ctx.lr = 0x822EC340;
	sub_8229A258(ctx, base);
	// addi r1,r1,16544
	ctx.r1.s64 = ctx.r1.s64 + 16544;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC348:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
loc_822EC354:
	// lbzx r10,r9,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r29.u32);
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822ec394
	if (ctx.cr6.eq) goto loc_822EC394;
	// cmpwi cr6,r11,92
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 92, ctx.xer);
	// beq cr6,0x822ec388
	if (ctx.cr6.eq) goto loc_822EC388;
	// cmpwi cr6,r11,59
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 59, ctx.xer);
	// beq cr6,0x822ec388
	if (ctx.cr6.eq) goto loc_822EC388;
	// cmpwi cr6,r11,34
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 34, ctx.xer);
	// beq cr6,0x822ec388
	if (ctx.cr6.eq) goto loc_822EC388;
	// stb r10,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r10.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_822EC388:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,8191
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 8191, ctx.xer);
	// blt cr6,0x822ec354
	if (ctx.cr6.lt) goto loc_822EC354;
loc_822EC394:
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// bl 0x825aa9a0
	ctx.lr = 0x822EC3AC;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ec3d4
	if (ctx.cr6.eq) goto loc_822EC3D4;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,-24968
	ctx.r4.s64 = ctx.r11.s64 + -24968;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC3CC;
	sub_8229A258(ctx, base);
	// addi r1,r1,16544
	ctx.r1.s64 = ctx.r1.s64 + 16544;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC3D4:
	// li r4,59
	ctx.r4.s64 = 59;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EC3E0;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ec408
	if (ctx.cr6.eq) goto loc_822EC408;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,-25024
	ctx.r4.s64 = ctx.r11.s64 + -25024;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC400;
	sub_8229A258(ctx, base);
	// addi r1,r1,16544
	ctx.r1.s64 = ctx.r1.s64 + 16544;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC408:
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822EC414;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ec43c
	if (ctx.cr6.eq) goto loc_822EC43C;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r11,-25072
	ctx.r4.s64 = ctx.r11.s64 + -25072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC434;
	sub_8229A258(ctx, base);
	// addi r1,r1,16544
	ctx.r1.s64 = ctx.r1.s64 + 16544;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC43C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ebe98
	ctx.lr = 0x822EC448;
	sub_822EBE98(ctx, base);
	// lbz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ec538
	if (ctx.cr6.eq) goto loc_822EC538;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r5,r11,-25080
	ctx.r5.s64 = ctx.r11.s64 + -25080;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// addi r3,r1,8320
	ctx.r3.s64 = ctx.r1.s64 + 8320;
	// bl 0x822eb970
	ctx.lr = 0x822EC470;
	sub_822EB970(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x822ec490
	if (ctx.cr6.gt) goto loc_822EC490;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-25152
	ctx.r4.s64 = ctx.r11.s64 + -25152;
	// bl 0x8229a258
	ctx.lr = 0x822EC488;
	sub_8229A258(ctx, base);
	// addi r1,r1,16544
	ctx.r1.s64 = ctx.r1.s64 + 16544;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC490:
	// addi r11,r1,8320
	ctx.r11.s64 = ctx.r1.s64 + 8320;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822EC498:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ec498
	if (!ctx.cr6.eq) goto loc_822EC498;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_822EC4B8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ec4b8
	if (!ctx.cr6.eq) goto loc_822EC4B8;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplwi cr6,r10,1024
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1024, ctx.xer);
	// ble cr6,0x822ec504
	if (!ctx.cr6.gt) goto loc_822EC504;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r4,r11,-25224
	ctx.r4.s64 = ctx.r11.s64 + -25224;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822EC4FC;
	sub_8229A258(ctx, base);
	// addi r1,r1,16544
	ctx.r1.s64 = ctx.r1.s64 + 16544;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822EC504:
	// addi r10,r1,8320
	ctx.r10.s64 = ctx.r1.s64 + 8320;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822EC50C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ec50c
	if (!ctx.cr6.eq) goto loc_822EC50C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_822EC520:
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
	// bne cr6,0x822ec520
	if (!ctx.cr6.eq) goto loc_822EC520;
loc_822EC538:
	// addi r1,r1,16544
	ctx.r1.s64 = ctx.r1.s64 + 16544;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EC540"))) PPC_WEAK_FUNC(sub_822EC540);
PPC_FUNC_IMPL(__imp__sub_822EC540) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x822EC548;
	__savegprlr_19(ctx, base);
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8400(r1)
	ea = -8400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r21,r6
	ctx.r21.u64 = ctx.r6.u64;
	// mr r20,r7
	ctx.r20.u64 = ctx.r7.u64;
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// mr r19,r28
	ctx.r19.u64 = ctx.r28.u64;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// ble cr6,0x822ec7a0
	if (!ctx.cr6.gt) goto loc_822EC7A0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r4,4
	ctx.r31.s64 = ctx.r4.s64 + 4;
	// addi r23,r11,-25472
	ctx.r23.s64 = ctx.r11.s64 + -25472;
	// lfd f31,-23768(r9)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r9.u32 + -23768);
	// addi r22,r10,-24876
	ctx.r22.s64 = ctx.r10.s64 + -24876;
loc_822EC5A0:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r4,-4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// bl 0x822ebb48
	ctx.lr = 0x822EC5AC;
	sub_822EBB48(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ec790
	if (ctx.cr6.eq) goto loc_822EC790;
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r7,12
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 12, ctx.xer);
	// bge cr6,0x822ec74c
	if (!ctx.cr6.lt) goto loc_822EC74C;
	// cmplwi cr6,r7,11
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 11, ctx.xer);
	// bgt cr6,0x822ec790
	if (ctx.cr6.gt) goto loc_822EC790;
	// lis r12,-32209
	ctx.r12.s64 = -2110849024;
	// addi r12,r12,-14876
	ctx.r12.s64 = ctx.r12.s64 + -14876;
	// rlwinm r0,r7,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r7.u32) {
	case 0:
		goto loc_822EC614;
	case 1:
		goto loc_822EC62C;
	case 2:
		goto loc_822EC64C;
	case 3:
		goto loc_822EC66C;
	case 4:
		goto loc_822EC68C;
	case 5:
		goto loc_822EC69C;
	case 6:
		goto loc_822EC6B8;
	case 7:
		goto loc_822EC6CC;
	case 8:
		goto loc_822EC6E4;
	case 9:
		goto loc_822EC6F4;
	case 10:
		goto loc_822EC728;
	case 11:
		goto loc_822EC73C;
	default:
		return;
	}
	// lwz r17,-14828(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14828);
	// lwz r17,-14804(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14804);
	// lwz r17,-14772(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14772);
	// lwz r17,-14740(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14740);
	// lwz r17,-14708(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14708);
	// lwz r17,-14692(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14692);
	// lwz r17,-14664(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14664);
	// lwz r17,-14644(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14644);
	// lwz r17,-14620(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14620);
	// lwz r17,-14604(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14604);
	// lwz r17,-14552(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14552);
	// lwz r17,-14532(r14)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r14.u32 + -14532);
loc_822EC614:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mtctr r25
	ctx.ctr.u64 = ctx.r25.u64;
	// bctrl 
	ctx.lr = 0x822EC628;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC62C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1023
	ctx.r5.s64 = 1023;
	// add r29,r11,r30
	ctx.r29.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a96e8
	ctx.lr = 0x822EC644;
	sub_825A96E8(ctx, base);
	// stb r28,1023(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1023, ctx.r28.u8);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC64C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,63
	ctx.r5.s64 = 63;
	// add r29,r11,r30
	ctx.r29.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a96e8
	ctx.lr = 0x822EC664;
	sub_825A96E8(ctx, base);
	// stb r28,63(r29)
	PPC_STORE_U8(ctx.r29.u32 + 63, ctx.r28.u8);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC66C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,255
	ctx.r5.s64 = 255;
	// add r29,r11,r30
	ctx.r29.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a96e8
	ctx.lr = 0x822EC684;
	sub_825A96E8(ctx, base);
	// stb r28,255(r29)
	PPC_STORE_U8(ctx.r29.u32 + 255, ctx.r28.u8);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC68C:
	// bl 0x825a9460
	ctx.lr = 0x822EC690;
	sub_825A9460(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC69C:
	// bl 0x825a9460
	ctx.lr = 0x822EC6A0;
	sub_825A9460(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r11,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r8,r9,1
	ctx.r8.u64 = ctx.r9.u64 ^ 1;
	// stwx r8,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r8.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC6B8:
	// bl 0x825a9e08
	ctx.lr = 0x822EC6BC;
	sub_825A9E08(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfsx f0,r11,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC6CC:
	// bl 0x825a9e08
	ctx.lr = 0x822EC6D0;
	sub_825A9E08(ctx, base);
	// fmul f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f1.f64 * ctx.f31.f64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.f13.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC6E4:
	// bl 0x821e4170
	ctx.lr = 0x822EC6E8;
	sub_821E4170(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC6F4:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,8191
	ctx.r5.s64 = 8191;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a96e8
	ctx.lr = 0x822EC704;
	sub_825A96E8(ctx, base);
	// stb r28,8271(r1)
	PPC_STORE_U8(ctx.r1.u32 + 8271, ctx.r28.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825676a8
	ctx.lr = 0x822EC710;
	sub_825676A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// bne cr6,0x822ec790
	if (!ctx.cr6.eq) goto loc_822EC790;
	// li r19,1
	ctx.r19.s64 = 1;
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC728:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82565398
	ctx.lr = 0x822EC730;
	sub_82565398(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC73C:
	// bl 0x822e0dc0
	ctx.lr = 0x822EC740;
	sub_822E0DC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC74C:
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// ble cr6,0x822ec77c
	if (!ctx.cr6.gt) goto loc_822EC77C;
	// cmpw cr6,r7,r20
	ctx.cr6.compare<int32_t>(ctx.r7.s32, ctx.r20.s32, ctx.xer);
	// bge cr6,0x822ec77c
	if (!ctx.cr6.lt) goto loc_822EC77C;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r24
	ctx.ctr.u64 = ctx.r24.u64;
	// bctrl 
	ctx.lr = 0x822EC770;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822ec7b8
	if (ctx.cr6.eq) goto loc_822EC7B8;
	// b 0x822ec790
	goto loc_822EC790;
loc_822EC77C:
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1573
	ctx.r4.s64 = 1573;
	// bl 0x8229a700
	ctx.lr = 0x822EC790;
	sub_8229A700(ctx, base);
loc_822EC790:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// cmpw cr6,r27,r26
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r26.s32, ctx.xer);
	// blt cr6,0x822ec5a0
	if (ctx.cr6.lt) goto loc_822EC5A0;
loc_822EC7A0:
	// cmpw cr6,r27,r26
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x822ec7b8
	if (!ctx.cr6.eq) goto loc_822EC7B8;
	// clrlwi r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ec7bc
	if (ctx.cr6.eq) goto loc_822EC7BC;
loc_822EC7B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822EC7BC:
	// addi r1,r1,8400
	ctx.r1.s64 = ctx.r1.s64 + 8400;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822EC7C8"))) PPC_WEAK_FUNC(sub_822EC7C8);
PPC_FUNC_IMPL(__imp__sub_822EC7C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// fabs f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fmuls f1,f12,f1
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EC7E0"))) PPC_WEAK_FUNC(sub_822EC7E0);
PPC_FUNC_IMPL(__imp__sub_822EC7E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f1
	ctx.f13.f64 = double(float(f0.f64 - ctx.f1.f64));
	// fsqrts f12,f13
	ctx.f12.f64 = double(float(sqrt(ctx.f13.f64)));
	// fsubs f1,f0,f12
	ctx.f1.f64 = double(float(f0.f64 - ctx.f12.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EC7F8"))) PPC_WEAK_FUNC(sub_822EC7F8);
PPC_FUNC_IMPL(__imp__sub_822EC7F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fmr f31,f4
	f31.f64 = ctx.f4.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f2,f0
	cr6.compare(ctx.f2.f64, f0.f64);
	// beq cr6,0x822ec894
	if (cr6.eq) goto loc_822EC894;
	// fabs f13,f2
	ctx.f13.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fmuls f30,f12,f2
	f30.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmuls f11,f30,f3
	ctx.f11.f64 = double(float(f30.f64 * ctx.f3.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822df3a0
	ctx.lr = 0x822EC860;
	sub_822DF3A0(ctx, base);
	// fmuls f10,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(f30.f64 * f31.f64));
	// lfs f9,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f4,f6,f10,f9
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f10.f64 + ctx.f9.f64));
	// stfs f4,0(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmadds f2,f5,f10,f8
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f10.f64 + ctx.f8.f64));
	// stfs f2,4(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmadds f1,f3,f10,f7
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f10.f64 + ctx.f7.f64));
	// stfs f1,8(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
loc_822EC894:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822EC8B0"))) PPC_WEAK_FUNC(sub_822EC8B0);
PPC_FUNC_IMPL(__imp__sub_822EC8B0) {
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
	// lis r11,-32254
	r11.s64 = -2113798144;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r11,-6076
	ctx.r4.s64 = r11.s64 + -6076;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x822eb540
	ctx.lr = 0x822EC8D0;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822ec904
	if (!cr6.eq) goto loc_822EC904;
	// lbz r11,6(r8)
	r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 6);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(r11.s32, 47, ctx.xer);
	// beq cr6,0x822ec8f0
	if (cr6.eq) goto loc_822EC8F0;
	// cmpwi cr6,r11,92
	cr6.compare<int32_t>(r11.s32, 92, ctx.xer);
	// bne cr6,0x822ec904
	if (!cr6.eq) goto loc_822EC904;
loc_822EC8F0:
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
loc_822EC904:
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

__attribute__((alias("__imp__sub_822EC918"))) PPC_WEAK_FUNC(sub_822EC918);
PPC_FUNC_IMPL(__imp__sub_822EC918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x822EC920;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822ec978
	if (cr6.eq) goto loc_822EC978;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// subfic r29,r3,119
	xer.ca = ctx.r3.u32 <= 119;
	r29.s64 = 119 - ctx.r3.s64;
loc_822EC940:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x825aa970
	ctx.lr = 0x822EC948;
	sub_825AA970(ctx, base);
	// add r11,r29,r31
	r11.u64 = r29.u64 + r31.u64;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// extsb r9,r3
	ctx.r9.s64 = ctx.r3.s8;
	// mullw r10,r9,r11
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// lbz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r8
	r11.s64 = ctx.r8.s8;
	// add r30,r10,r30
	r30.u64 = ctx.r10.u64 + r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822ec940
	if (!cr6.eq) goto loc_822EC940;
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x822ec97c
	if (cr6.eq) goto loc_822EC97C;
loc_822EC978:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_822EC97C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822EC984"))) PPC_WEAK_FUNC(sub_822EC984);
PPC_FUNC_IMPL(__imp__sub_822EC984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EC988"))) PPC_WEAK_FUNC(sub_822EC988);
PPC_FUNC_IMPL(__imp__sub_822EC988) {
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
	ctx.lr = 0x822EC990;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r11,r31
	r11.u64 = r31.u64;
loc_822EC9A4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ec9a4
	if (!cr6.eq) goto loc_822EC9A4;
	// subf r11,r31,r11
	r11.s64 = r11.s64 - r31.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, ctx.xer);
	// beq cr6,0x822ec9fc
	if (cr6.eq) goto loc_822EC9FC;
loc_822EC9D8:
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// beq cr6,0x822ec9fc
	if (cr6.eq) goto loc_822EC9FC;
	// cmpwi cr6,r10,46
	cr6.compare<int32_t>(ctx.r10.s32, 46, ctx.xer);
	// beq cr6,0x822eca30
	if (cr6.eq) goto loc_822ECA30;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,47
	cr6.compare<int32_t>(ctx.r10.s32, 47, ctx.xer);
	// bne cr6,0x822ec9d8
	if (!cr6.eq) goto loc_822EC9D8;
loc_822EC9FC:
	// li r5,63
	ctx.r5.s64 = 63;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825a96e8
	ctx.lr = 0x822ECA0C;
	sub_825A96E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stb r11,191(r1)
	PPC_STORE_U8(ctx.r1.u32 + 191, r11.u8);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// addi r5,r10,-9220
	ctx.r5.s64 = ctx.r10.s64 + -9220;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822eb970
	ctx.lr = 0x822ECA30;
	sub_822EB970(ctx, base);
loc_822ECA30:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822ECA38"))) PPC_WEAK_FUNC(sub_822ECA38);
PPC_FUNC_IMPL(__imp__sub_822ECA38) {
	PPC_FUNC_PROLOGUE();
	// b 0x822ec540
	sub_822EC540(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ECA3C"))) PPC_WEAK_FUNC(sub_822ECA3C);
PPC_FUNC_IMPL(__imp__sub_822ECA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECA40"))) PPC_WEAK_FUNC(sub_822ECA40);
PPC_FUNC_IMPL(__imp__sub_822ECA40) {
	PPC_FUNC_PROLOGUE();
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r4,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r4.u32);
	// bl 0x822ecd80
	ctx.lr = 0x822ECA60;
	sub_822ECD80(ctx, base);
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

__attribute__((alias("__imp__sub_822ECA78"))) PPC_WEAK_FUNC(sub_822ECA78);
PPC_FUNC_IMPL(__imp__sub_822ECA78) {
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
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r3,46
	cr6.compare<int32_t>(ctx.r3.s32, 46, ctx.xer);
	// beq cr6,0x822eca9c
	if (cr6.eq) goto loc_822ECA9C;
	// bl 0x822ecd98
	ctx.lr = 0x822ECA9C;
	sub_822ECD98(ctx, base);
loc_822ECA9C:
	// li r11,46
	r11.s64 = 46;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_822ECAB8"))) PPC_WEAK_FUNC(sub_822ECAB8);
PPC_FUNC_IMPL(__imp__sub_822ECAB8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822af3b0
	ctx.lr = 0x822ECAD8;
	sub_822AF3B0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_822ECAFC"))) PPC_WEAK_FUNC(sub_822ECAFC);
PPC_FUNC_IMPL(__imp__sub_822ECAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECB00"))) PPC_WEAK_FUNC(sub_822ECB00);
PPC_FUNC_IMPL(__imp__sub_822ECB00) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822af4b8
	ctx.lr = 0x822ECB20;
	sub_822AF4B8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_822ECB44"))) PPC_WEAK_FUNC(sub_822ECB44);
PPC_FUNC_IMPL(__imp__sub_822ECB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECB48"))) PPC_WEAK_FUNC(sub_822ECB48);
PPC_FUNC_IMPL(__imp__sub_822ECB48) {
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
	// clrlwi r3,r4,16
	ctx.r3.u64 = ctx.r4.u32 & 0xFFFF;
	// li r11,1
	r11.s64 = 1;
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// stb r11,4(r31)
	PPC_STORE_U8(r31.u32 + 4, r11.u8);
	// bl 0x822af558
	ctx.lr = 0x822ECB70;
	sub_822AF558(ctx, base);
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

__attribute__((alias("__imp__sub_822ECB88"))) PPC_WEAK_FUNC(sub_822ECB88);
PPC_FUNC_IMPL(__imp__sub_822ECB88) {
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
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ecbbc
	if (ctx.cr6.eq) goto loc_822ECBBC;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822afa58
	ctx.lr = 0x822ECBB0;
	sub_822AFA58(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_822ECBBC:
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

__attribute__((alias("__imp__sub_822ECBD0"))) PPC_WEAK_FUNC(sub_822ECBD0);
PPC_FUNC_IMPL(__imp__sub_822ECBD0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x822ecc00
	if (!cr6.gt) goto loc_822ECC00;
	// cmpwi cr6,r3,30
	cr6.compare<int32_t>(ctx.r3.s32, 30, ctx.xer);
	// bge cr6,0x822ecc00
	if (!cr6.lt) goto loc_822ECC00;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r10,r10,-16280
	ctx.r10.s64 = ctx.r10.s64 + -16280;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// lwz r3,-20(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20);
	// blr 
	return;
loc_822ECC00:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r11,8984
	ctx.r3.s64 = r11.s64 + 8984;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECC0C"))) PPC_WEAK_FUNC(sub_822ECC0C);
PPC_FUNC_IMPL(__imp__sub_822ECC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECC10"))) PPC_WEAK_FUNC(sub_822ECC10);
PPC_FUNC_IMPL(__imp__sub_822ECC10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, ctx.xer);
	// beq cr6,0x822ecc30
	if (cr6.eq) goto loc_822ECC30;
	// cmpwi cr6,r3,23
	cr6.compare<int32_t>(ctx.r3.s32, 23, ctx.xer);
	// ble cr6,0x822ecc28
	if (!cr6.gt) goto loc_822ECC28;
	// cmpwi cr6,r3,27
	cr6.compare<int32_t>(ctx.r3.s32, 27, ctx.xer);
	// ble cr6,0x822ecc30
	if (!cr6.gt) goto loc_822ECC30;
loc_822ECC28:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822ECC30:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECC38"))) PPC_WEAK_FUNC(sub_822ECC38);
PPC_FUNC_IMPL(__imp__sub_822ECC38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r14{};
	PPCRegister r17{};
	PPCRegister temp{};
	// addi r11,r3,-16
	r11.s64 = ctx.r3.s64 + -16;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, ctx.xer);
	// bgt cr6,0x822eccd4
	if (cr6.gt) goto loc_822ECCD4;
	// lis r12,-32209
	r12.s64 = -2110849024;
	// addi r12,r12,-13220
	r12.s64 = r12.s64 + -13220;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_822ECCB0;
	case 1:
		goto loc_822ECCD4;
	case 2:
		goto loc_822ECCD4;
	case 3:
		goto loc_822ECCD4;
	case 4:
		goto loc_822ECCD4;
	case 5:
		goto loc_822ECCBC;
	case 6:
		goto loc_822ECCD4;
	case 7:
		goto loc_822ECCD4;
	case 8:
		goto loc_822ECCA4;
	case 9:
		goto loc_822ECCC8;
	case 10:
		goto loc_822ECC98;
	case 11:
		goto loc_822ECC8C;
	default:
		return;
	}
	// lwz r17,-13136(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13136);
	// lwz r17,-13100(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13100);
	// lwz r17,-13100(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13100);
	// lwz r17,-13100(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13100);
	// lwz r17,-13100(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13100);
	// lwz r17,-13124(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13124);
	// lwz r17,-13100(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13100);
	// lwz r17,-13100(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13100);
	// lwz r17,-13148(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13148);
	// lwz r17,-13112(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13112);
	// lwz r17,-13160(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13160);
	// lwz r17,-13172(r14)
	r17.u64 = PPC_LOAD_U32(r14.u32 + -13172);
loc_822ECC8C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f1,-9208(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9208);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822ECC98:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,2584(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2584);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822ECCA4:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f1,-8480(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8480);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822ECCB0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f1,12564(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12564);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822ECCBC:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822ECCC8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3632(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3632);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_822ECCD4:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECCE0"))) PPC_WEAK_FUNC(sub_822ECCE0);
PPC_FUNC_IMPL(__imp__sub_822ECCE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31865
	ctx.r10.s64 = -2088304640;
	// lfd f0,-24320(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(r11.u32 + -24320);
	// stfd f0,-3528(r10)
	PPC_STORE_U64(ctx.r10.u32 + -3528, f0.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECCF4"))) PPC_WEAK_FUNC(sub_822ECCF4);
PPC_FUNC_IMPL(__imp__sub_822ECCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECCF8"))) PPC_WEAK_FUNC(sub_822ECCF8);
PPC_FUNC_IMPL(__imp__sub_822ECCF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// addi r3,r11,-15048
	ctx.r3.s64 = r11.s64 + -15048;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECD04"))) PPC_WEAK_FUNC(sub_822ECD04);
PPC_FUNC_IMPL(__imp__sub_822ECD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECD08"))) PPC_WEAK_FUNC(sub_822ECD08);
PPC_FUNC_IMPL(__imp__sub_822ECD08) {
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
	ctx.lr = 0x822ECD10;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31865
	r11.s64 = -2088304640;
	// addi r29,r11,-3512
	r29.s64 = r11.s64 + -3512;
	// lbz r11,1288(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 1288);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822ecd78
	if (!cr6.eq) goto loc_822ECD78;
	// li r11,1
	r11.s64 = 1;
	// mr r31,r29
	r31.u64 = r29.u64;
	// stb r11,1288(r29)
	PPC_STORE_U8(r29.u32 + 1288, r11.u8);
	// li r30,0
	r30.s64 = 0;
loc_822ECD38:
	// cmpwi cr6,r30,33
	cr6.compare<int32_t>(r30.s32, 33, ctx.xer);
	// blt cr6,0x822ecd5c
	if (cr6.lt) goto loc_822ECD5C;
	// cmpwi cr6,r30,35
	cr6.compare<int32_t>(r30.s32, 35, ctx.xer);
	// bgt cr6,0x822ecd5c
	if (cr6.gt) goto loc_822ECD5C;
	// lis r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r4,r4,65280
	ctx.r4.u64 = ctx.r4.u64 | 65280;
	// bl 0x825ce81c
	ctx.lr = 0x822ECD58;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// b 0x822ecd64
	goto loc_822ECD64;
loc_822ECD5C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825ce80c
	ctx.lr = 0x822ECD64;
	__imp__RtlInitializeCriticalSection(ctx, base);
loc_822ECD64:
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// addi r11,r29,1288
	r11.s64 = r29.s64 + 1288;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x822ecd38
	if (cr6.lt) goto loc_822ECD38;
loc_822ECD78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822ECD80"))) PPC_WEAK_FUNC(sub_822ECD80);
PPC_FUNC_IMPL(__imp__sub_822ECD80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31865
	r11.s64 = -2088304640;
	// mulli r10,r3,28
	ctx.r10.s64 = ctx.r3.s64 * 28;
	// addi r11,r11,-3512
	r11.s64 = r11.s64 + -3512;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825ce82c
	__imp__RtlEnterCriticalSection(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ECD94"))) PPC_WEAK_FUNC(sub_822ECD94);
PPC_FUNC_IMPL(__imp__sub_822ECD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECD98"))) PPC_WEAK_FUNC(sub_822ECD98);
PPC_FUNC_IMPL(__imp__sub_822ECD98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31865
	r11.s64 = -2088304640;
	// mulli r10,r3,28
	ctx.r10.s64 = ctx.r3.s64 * 28;
	// addi r11,r11,-3512
	r11.s64 = r11.s64 + -3512;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825ce83c
	__imp__RtlLeaveCriticalSection(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ECDAC"))) PPC_WEAK_FUNC(sub_822ECDAC);
PPC_FUNC_IMPL(__imp__sub_822ECDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECDB0"))) PPC_WEAK_FUNC(sub_822ECDB0);
PPC_FUNC_IMPL(__imp__sub_822ECDB0) {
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
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,25
	ctx.r5.s64 = 25;
	// li r4,0
	ctx.r4.s64 = 0;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r11.u64);
	// std r11,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.r11.u64);
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// bl 0x822aef38
	ctx.lr = 0x822ECDE8;
	sub_822AEF38(ctx, base);
	// lis r9,-31865
	ctx.r9.s64 = -2088304640;
	// stw r3,-2168(r9)
	PPC_STORE_U32(ctx.r9.u32 + -2168, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECE00"))) PPC_WEAK_FUNC(sub_822ECE00);
PPC_FUNC_IMPL(__imp__sub_822ECE00) {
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
	// bl 0x823ce9e8
	ctx.lr = 0x822ECE14;
	sub_823CE9E8(ctx, base);
	// bl 0x823ccb80
	ctx.lr = 0x822ECE18;
	sub_823CCB80(ctx, base);
	// lis r31,-31865
	ctx.r31.s64 = -2088304640;
	// lwz r3,-2168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -2168);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ece38
	if (ctx.cr6.eq) goto loc_822ECE38;
	// li r4,25
	ctx.r4.s64 = 25;
	// bl 0x822af6b8
	ctx.lr = 0x822ECE30;
	sub_822AF6B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + -2168, ctx.r11.u32);
loc_822ECE38:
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

__attribute__((alias("__imp__sub_822ECE4C"))) PPC_WEAK_FUNC(sub_822ECE4C);
PPC_FUNC_IMPL(__imp__sub_822ECE4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ECE50"))) PPC_WEAK_FUNC(sub_822ECE50);
PPC_FUNC_IMPL(__imp__sub_822ECE50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,1
	r11.s64 = 1;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// slw r9,r11,r4
	ctx.r9.u64 = ctx.r4.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r4.u8 & 0x3F));
	// and r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 & ctx.r9.u64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r3,r6,1
	ctx.r3.u64 = ctx.r6.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECE70"))) PPC_WEAK_FUNC(sub_822ECE70);
PPC_FUNC_IMPL(__imp__sub_822ECE70) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECE78"))) PPC_WEAK_FUNC(sub_822ECE78);
PPC_FUNC_IMPL(__imp__sub_822ECE78) {
	PPC_FUNC_PROLOGUE();
	// stw r4,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECE80"))) PPC_WEAK_FUNC(sub_822ECE80);
PPC_FUNC_IMPL(__imp__sub_822ECE80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,112(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECE88"))) PPC_WEAK_FUNC(sub_822ECE88);
PPC_FUNC_IMPL(__imp__sub_822ECE88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,112(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECE90"))) PPC_WEAK_FUNC(sub_822ECE90);
PPC_FUNC_IMPL(__imp__sub_822ECE90) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lbz r6,13(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// li r11,0
	r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// lfs f1,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r8,184(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
loc_822ECEB0:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(r11.s32, ctx.r4.s32, ctx.xer);
	// bgt cr6,0x822ececc
	if (cr6.gt) goto loc_822ECECC;
	// lbz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + r11.u64;
	// cmpw cr6,r4,r7
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822ecee8
	if (cr6.lt) goto loc_822ECEE8;
loc_822ECECC:
	// lbz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x822eceb0
	if (cr6.lt) goto loc_822ECEB0;
	// blr 
	return;
loc_822ECEE8:
	// li r11,1
	r11.s64 = 1;
	// lwz r10,108(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// slw r9,r11,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r9.u8 & 0x3F));
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lfs f1,112(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECF08"))) PPC_WEAK_FUNC(sub_822ECF08);
PPC_FUNC_IMPL(__imp__sub_822ECF08) {
	PPC_FUNC_PROLOGUE();
	// stw r4,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ECF10"))) PPC_WEAK_FUNC(sub_822ECF10);
PPC_FUNC_IMPL(__imp__sub_822ECF10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x822ECF18;
	__savegprlr_14(ctx, base);
	// stwu r1,-2192(r1)
	ea = -2192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,400
	ctx.r11.s64 = ctx.r1.s64 + 400;
	// li r23,0
	ctx.r23.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// stw r30,2212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2212, ctx.r30.u32);
	// std r23,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r23.u64);
	// mr r21,r23
	ctx.r21.u64 = ctx.r23.u64;
	// std r23,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r23.u64);
	// cmplwi cr6,r15,0
	ctx.cr6.compare<uint32_t>(ctx.r15.u32, 0, ctx.xer);
	// std r23,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r23.u64);
	// stw r27,2220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2220, ctx.r27.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// beq cr6,0x822ed164
	if (ctx.cr6.eq) goto loc_822ED164;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r14,144(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r10,r10,-24304
	ctx.r10.s64 = ctx.r10.s64 + -24304;
	// addi r9,r9,-24088
	ctx.r9.s64 = ctx.r9.s64 + -24088;
	// addi r8,r8,-24160
	ctx.r8.s64 = ctx.r8.s64 + -24160;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addi r7,r7,-24200
	ctx.r7.s64 = ctx.r7.s64 + -24200;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// addi r6,r6,-24272
	ctx.r6.s64 = ctx.r6.s64 + -24272;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// li r20,-1
	ctx.r20.s64 = -1;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// addi r16,r27,4
	ctx.r16.s64 = ctx.r27.s64 + 4;
	// stw r6,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r6.u32);
	// mr r17,r23
	ctx.r17.u64 = ctx.r23.u64;
	// lis r19,-32768
	ctx.r19.s64 = -2147483648;
	// addi r18,r11,-24288
	ctx.r18.s64 = ctx.r11.s64 + -24288;
	// b 0x822ecfb4
	goto loc_822ECFB4;
loc_822ECFB0:
	// lwz r27,2220(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2220);
loc_822ECFB4:
	// lwz r22,-4(r16)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r16.u32 + -4);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822fe3c0
	ctx.lr = 0x822ECFC0;
	sub_822FE3C0(ctx, base);
	// add r11,r3,r23
	ctx.r11.u64 = ctx.r3.u64 + ctx.r23.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// cmpwi cr6,r11,192
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 192, ctx.xer);
	// ble cr6,0x822ed068
	if (!ctx.cr6.gt) goto loc_822ED068;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r26,r15
	ctx.r26.u64 = ctx.r15.u64;
loc_822ECFD8:
	// lwz r28,0(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8253f548
	ctx.lr = 0x822ECFE4;
	sub_8253F548(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// lwz r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// bl 0x8229a258
	ctx.lr = 0x822ECFF4;
	sub_8229A258(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822fe3c0
	ctx.lr = 0x822ECFFC;
	sub_822FE3C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x822ed040
	if (!ctx.cr6.gt) goto loc_822ED040;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_822ED00C:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lhzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x822aea28
	ctx.lr = 0x822ED018;
	sub_822AEA28(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x822ED02C;
	sub_8229A258(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x822ed00c
	if (!ctx.cr0.eq) goto loc_822ED00C;
	// lwz r30,2212(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2212);
loc_822ED040:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// addi r27,r27,8
	ctx.r27.s64 = ctx.r27.s64 + 8;
	// bne 0x822ecfd8
	if (!ctx.cr0.eq) goto loc_822ECFD8;
	// li r8,192
	ctx.r8.s64 = 192;
	// lwz r6,108(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r7,0(r14)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r14.u32 + 0);
	// li r4,330
	ctx.r4.s64 = 330;
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x8229a700
	ctx.lr = 0x822ED068;
	sub_8229A700(ctx, base);
loc_822ED068:
	// addi r11,r1,113
	ctx.r11.s64 = ctx.r1.s64 + 113;
	// lbz r10,2(r16)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r16.u32 + 2);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r1,272
	ctx.r8.s64 = ctx.r1.s64 + 272;
	// li r7,255
	ctx.r7.s64 = 255;
	// add r28,r20,r11
	ctx.r28.u64 = ctx.r20.u64 + ctx.r11.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stbx r7,r20,r11
	PPC_STORE_U8(ctx.r20.u32 + ctx.r11.u32, ctx.r7.u8);
	// stwx r22,r17,r9
	PPC_STORE_U32(ctx.r17.u32 + ctx.r9.u32, ctx.r22.u32);
	// stwx r23,r17,r8
	PPC_STORE_U32(ctx.r17.u32 + ctx.r8.u32, ctx.r23.u32);
	// beq cr6,0x822ed0ac
	if (ctx.cr6.eq) goto loc_822ED0AC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,16(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// slw r8,r10,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// or r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stw r7,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r7.u32);
loc_822ED0AC:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r14,144(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ed140
	if (ctx.cr6.eq) goto loc_822ED140;
	// lhz r29,0(r16)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r16.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822ed1e0
	if (ctx.cr6.eq) goto loc_822ED1E0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822aea28
	ctx.lr = 0x822ED0D0;
	sub_822AEA28(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ed1e0
	if (ctx.cr6.eq) goto loc_822ED1E0;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// blt cr6,0x822ed11c
	if (ctx.cr6.lt) goto loc_822ED11C;
	// addi r31,r17,-4
	ctx.r31.s64 = ctx.r17.s64 + -4;
loc_822ED0EC:
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwzx r5,r31,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwzx r3,r31,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// bl 0x822fe1a0
	ctx.lr = 0x822ED108;
	sub_822FE1A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822ed13c
	if (!ctx.cr6.eq) goto loc_822ED13C;
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -4;
	// bge 0x822ed0ec
	if (!ctx.cr0.lt) goto loc_822ED0EC;
loc_822ED11C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r31,0(r14)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r14.u32 + 0);
	// bl 0x822aea28
	ctx.lr = 0x822ED128;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x8229a470
	ctx.lr = 0x822ED13C;
	sub_8229A470(ctx, base);
loc_822ED13C:
	// lwz r30,2212(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2212);
loc_822ED140:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r17,r17,4
	ctx.r17.s64 = ctx.r17.s64 + 4;
	// lwz r23,88(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r16,r16,8
	ctx.r16.s64 = ctx.r16.s64 + 8;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmplw cr6,r11,r15
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r15.u32, ctx.xer);
	// blt cr6,0x822ecfb0
	if (ctx.cr6.lt) goto loc_822ECFB0;
loc_822ED164:
	// stb r15,13(r30)
	PPC_STORE_U8(ctx.r30.u32 + 13, ctx.r15.u8);
	// rlwinm r11,r15,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r23,14(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14, ctx.r23.u8);
	// li r4,13
	ctx.r4.s64 = 13;
	// add r3,r15,r11
	ctx.r3.u64 = ctx.r15.u64 + ctx.r11.u64;
	// bl 0x822ab6c0
	ctx.lr = 0x822ED17C;
	sub_822AB6C0(ctx, base);
	// rlwinm r31,r15,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r3,184(r30)
	PPC_STORE_U32(ctx.r30.u32 + 184, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822ED190;
	sub_825A8C70(ctx, base);
	// lwz r11,184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// add r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822ED1A4;
	sub_825A8C70(ctx, base);
	// cmpwi cr6,r21,0
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// beq cr6,0x822ed2e8
	if (ctx.cr6.eq) goto loc_822ED2E8;
	// addi r11,r1,424
	ctx.r11.s64 = ctx.r1.s64 + 424;
	// addi r10,r21,25
	ctx.r10.s64 = ctx.r21.s64 + 25;
	// li r9,0
	ctx.r9.s64 = 0;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// li r6,12
	ctx.r6.s64 = 12;
	// stb r5,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r5.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stbx r9,r21,r11
	PPC_STORE_U8(ctx.r21.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x822aef38
	ctx.lr = 0x822ED1D4;
	sub_822AEF38(ctx, base);
	// sth r3,8(r30)
	PPC_STORE_U16(ctx.r30.u32 + 8, ctx.r3.u16);
	// addi r1,r1,2192
	ctx.r1.s64 = ctx.r1.s64 + 2192;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_822ED1E0:
	// lbz r25,4(r22)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r22.u32 + 4);
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r26,8(r22)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r22.u32 + 8);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// ble cr6,0x822ed2b0
	if (!ctx.cr6.gt) goto loc_822ED2B0;
	// addi r11,r1,424
	ctx.r11.s64 = ctx.r1.s64 + 424;
	// add r30,r21,r11
	ctx.r30.u64 = ctx.r21.u64 + ctx.r11.u64;
loc_822ED200:
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// lhzx r27,r11,r26
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r26.u32);
	// blt cr6,0x822ed2a0
	if (ctx.cr6.lt) goto loc_822ED2A0;
	// rlwinm r31,r20,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 2) & 0xFFFFFFFC;
loc_822ED218:
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwzx r5,r31,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lwzx r3,r31,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// bl 0x822fe1a0
	ctx.lr = 0x822ED234;
	sub_822FE1A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822ed24c
	if (!ctx.cr6.eq) goto loc_822ED24C;
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// addi r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -4;
	// bge 0x822ed218
	if (!ctx.cr0.lt) goto loc_822ED218;
	// b 0x822ed2a0
	goto loc_822ED2A0;
loc_822ED24C:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x822ed258
	if (!ctx.cr6.eq) goto loc_822ED258;
	// li r24,1
	ctx.r24.s64 = 1;
loc_822ED258:
	// add r11,r29,r23
	ctx.r11.u64 = ctx.r29.u64 + ctx.r23.u64;
	// lbz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r9,r1,400
	ctx.r9.s64 = ctx.r1.s64 + 400;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// srawi r6,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 5;
	// stb r7,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r7.u8);
	// clrlwi r4,r11,27
	ctx.r4.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// srw r3,r19,r4
	ctx.r3.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r19.u32 >> (ctx.r4.u8 & 0x3F));
	// addi r6,r8,1
	ctx.r6.s64 = ctx.r8.s64 + 1;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// lwzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r8,r21,1
	ctx.r8.s64 = ctx.r21.s64 + 1;
	// or r5,r3,r7
	ctx.r5.u64 = ctx.r3.u64 | ctx.r7.u64;
	// addi r21,r8,1
	ctx.r21.s64 = ctx.r8.s64 + 1;
	// stwx r5,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r5.u32);
	// stb r6,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r6.u8);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
loc_822ED2A0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r25
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r25.s32, ctx.xer);
	// blt cr6,0x822ed200
	if (ctx.cr6.lt) goto loc_822ED200;
	// lwz r30,2212(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2212);
loc_822ED2B0:
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ed140
	if (!ctx.cr6.eq) goto loc_822ED140;
	// lwz r31,0(r14)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r14.u32 + 0);
	// lwz r29,0(r22)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// lhz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// bl 0x822aea28
	ctx.lr = 0x822ED2CC;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r3,19
	ctx.r3.s64 = 19;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x8229a470
	ctx.lr = 0x822ED2E4;
	sub_8229A470(ctx, base);
	// b 0x822ed140
	goto loc_822ED140;
loc_822ED2E8:
	// lis r11,-31865
	ctx.r11.s64 = -2088304640;
	// li r10,25
	ctx.r10.s64 = 25;
	// stb r10,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r10.u8);
	// lwz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2168);
	// sth r11,8(r30)
	PPC_STORE_U16(ctx.r30.u32 + 8, ctx.r11.u16);
	// addi r1,r1,2192
	ctx.r1.s64 = ctx.r1.s64 + 2192;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ED304"))) PPC_WEAK_FUNC(sub_822ED304);
PPC_FUNC_IMPL(__imp__sub_822ED304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ED308"))) PPC_WEAK_FUNC(sub_822ED308);
PPC_FUNC_IMPL(__imp__sub_822ED308) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x822ED310;
	__savegprlr_22(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_822ED330:
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x822ed330
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822ED330;
	// lbz r29,13(r28)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r28.u32 + 13);
	// lhz r3,8(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 8);
	// bl 0x822aea28
	ctx.lr = 0x822ED348;
	sub_822AEA28(ctx, base);
	// lwz r25,184(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 184);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// rotlwi r10,r29,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r29.u32, 2);
	// addi r23,r24,24
	ctx.r23.s64 = ctx.r24.s64 + 24;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// add r22,r10,r25
	ctx.r22.u64 = ctx.r10.u64 + ctx.r25.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x822ed3a4
	if (!ctx.cr6.gt) goto loc_822ED3A4;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// subf r8,r9,r25
	ctx.r8.s64 = ctx.r25.s64 - ctx.r9.s64;
loc_822ED37C:
	// lwzx r30,r8,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lbz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmpw cr6,r11,r31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// bgt cr6,0x822ed3a4
	if (ctx.cr6.gt) goto loc_822ED3A4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r27,r29
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x822ed37c
	if (ctx.cr6.lt) goto loc_822ED37C;
loc_822ED3A4:
	// cmpw cr6,r27,r29
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x822ed440
	if (ctx.cr6.eq) goto loc_822ED440;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// stw r10,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r10.u32);
	// lwz r29,12(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lbz r9,-14780(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -14780);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ed3e8
	if (ctx.cr6.eq) goto loc_822ED3E8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823bec60
	ctx.lr = 0x822ED3D0;
	sub_823BEC60(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ed3e8
	if (ctx.cr6.eq) goto loc_822ED3E8;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823be358
	ctx.lr = 0x822ED3E8;
	sub_823BE358(ctx, base);
loc_822ED3E8:
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
loc_822ED3EC:
	// rlwinm r9,r27,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lwzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
loc_822ED3FC:
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// clrlwi r7,r31,27
	ctx.r7.u64 = ctx.r31.u32 & 0x1F;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// srw r5,r8,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// lwzx r4,r6,r26
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r26.u32);
	// or r3,r4,r5
	ctx.r3.u64 = ctx.r4.u64 | ctx.r5.u64;
	// stwx r3,r6,r26
	PPC_STORE_U32(ctx.r6.u32 + ctx.r26.u32, ctx.r3.u32);
	// lwzx r11,r6,r24
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r24.u32);
	// and r7,r11,r5
	ctx.r7.u64 = ctx.r11.u64 & ctx.r5.u64;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x822ed448
	if (!ctx.cr6.eq) goto loc_822ED448;
	// lbz r11,5(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// subf. r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge 0x822ed4a4
	if (!ctx.cr0.lt) goto loc_822ED4A4;
	// lbzx r31,r27,r22
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r22.u32);
	// cmpwi cr6,r31,255
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 255, ctx.xer);
	// bne cr6,0x822ed478
	if (!ctx.cr6.eq) goto loc_822ED478;
loc_822ED440:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_822ED448:
	// lbz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r23.u32 + 0);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x822ed470
	if (ctx.cr6.eq) goto loc_822ED470;
loc_822ED45C:
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x822ed45c
	if (!ctx.cr6.eq) goto loc_822ED45C;
loc_822ED470:
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// addi r31,r11,-1
	ctx.r31.s64 = ctx.r11.s64 + -1;
loc_822ED478:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_822ED480:
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addi r27,r27,-1
	ctx.r27.s64 = ctx.r27.s64 + -1;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf. r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt 0x822ed480
	if (ctx.cr0.lt) goto loc_822ED480;
	// rlwinm r9,r27,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r9,r25
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r25.u32);
	// lwz r29,12(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// b 0x822ed3fc
	goto loc_822ED3FC;
loc_822ED4A4:
	// lbzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// subf r31,r11,r31
	ctx.r31.s64 = ctx.r31.s64 - ctx.r11.s64;
	// b 0x822ed3ec
	goto loc_822ED3EC;
}

__attribute__((alias("__imp__sub_822ED4B0"))) PPC_WEAK_FUNC(sub_822ED4B0);
PPC_FUNC_IMPL(__imp__sub_822ED4B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// srawi r11,r4,5
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1F) != 0);
	r11.s64 = ctx.r4.s32 >> 5;
	// clrlwi r10,r4,27
	ctx.r10.u64 = ctx.r4.u32 & 0x1F;
	// addi r9,r11,18
	ctx.r9.s64 = r11.s64 + 18;
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// srw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// lwzx r5,r7,r3
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// and r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 & ctx.r5.u64;
	// cntlzw r3,r4
	ctx.r3.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// rlwinm r11,r3,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED4E0"))) PPC_WEAK_FUNC(sub_822ED4E0);
PPC_FUNC_IMPL(__imp__sub_822ED4E0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lhz r4,4(r4)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x822f56f8
	sub_822F56F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ED4FC"))) PPC_WEAK_FUNC(sub_822ED4FC);
PPC_FUNC_IMPL(__imp__sub_822ED4FC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED500"))) PPC_WEAK_FUNC(sub_822ED500);
PPC_FUNC_IMPL(__imp__sub_822ED500) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822ED508;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x825a8b10
	ctx.lr = 0x822ED534;
	sub_825A8B10(ctx, base);
	// lis r7,-31865
	ctx.r7.s64 = -2088304640;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// sth r26,10(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10, ctx.r26.u16);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r31,132
	ctx.r10.s64 = ctx.r31.s64 + 132;
	// stb r30,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r30.u8);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r11,-2164(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -2164);
	// li r9,6
	ctx.r9.s64 = 6;
	// lfs f0,2416(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// sth r30,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r30.u16);
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// stw r11,-2164(r7)
	PPC_STORE_U32(ctx.r7.u32 + -2164, ctx.r11.u32);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_822ED584:
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x822ed584
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822ED584;
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// stw r30,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// stw r30,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
	// bl 0x822ecf10
	ctx.lr = 0x822ED5B8;
	sub_822ECF10(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lbz r29,13(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13);
	// lwz r28,184(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x822ed5e8
	if (!ctx.cr6.gt) goto loc_822ED5E8;
loc_822ED5D0:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x822fd9d0
	ctx.lr = 0x822ED5D8;
	sub_822FD9D0(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// fadds f31,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64 + ctx.f31.f64));
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x822ed5d0
	if (!ctx.cr0.eq) goto loc_822ED5D0;
loc_822ED5E8:
	// stfs f31,104(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x822ed60c
	if (ctx.cr6.eq) goto loc_822ED60C;
	// lhz r4,4(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 4);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822ed60c
	if (ctx.cr6.eq) goto loc_822ED60C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f56f8
	ctx.lr = 0x822ED60C;
	sub_822F56F8(ctx, base);
loc_822ED60C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// sth r30,182(r31)
	PPC_STORE_U16(ctx.r31.u32 + 182, ctx.r30.u16);
	// sth r11,180(r31)
	PPC_STORE_U16(ctx.r31.u32 + 180, ctx.r11.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ED628"))) PPC_WEAK_FUNC(sub_822ED628);
PPC_FUNC_IMPL(__imp__sub_822ED628) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x822ED630;
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r21,0
	r21.s64 = 0;
	// mr r26,r21
	r26.u64 = r21.u64;
	// mr r25,r21
	r25.u64 = r21.u64;
	// lbz r11,13(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 13);
	// sth r11,0(r5)
	PPC_STORE_U16(ctx.r5.u32 + 0, r11.u16);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// lhz r9,10(r29)
	ctx.r9.u64 = PPC_LOAD_U16(r29.u32 + 10);
	// sth r9,0(r7)
	PPC_STORE_U16(ctx.r7.u32 + 0, ctx.r9.u16);
	// lwz r23,184(r29)
	r23.u64 = PPC_LOAD_U32(r29.u32 + 184);
	// lbz r8,13(r29)
	ctx.r8.u64 = PPC_LOAD_U8(r29.u32 + 13);
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// rotlwi r11,r7,2
	r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// add r27,r11,r23
	r27.u64 = r11.u64 + r23.u64;
	// beq cr6,0x822ed740
	if (cr6.eq) goto loc_822ED740;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r31,r4,4
	r31.s64 = ctx.r4.s64 + 4;
	// mr r30,r23
	r30.u64 = r23.u64;
	// subf r24,r23,r11
	r24.s64 = r11.s64 - r23.s64;
	// subfic r20,r27,-1
	xer.ca = r27.u32 <= 4294967295;
	r20.s64 = -1 - r27.s64;
	// li r22,1
	r22.s64 = 1;
loc_822ED690:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r28,r24,r30
	r28.u64 = r24.u64 + r30.u64;
	// stwx r26,r24,r30
	PPC_STORE_U32(r24.u32 + r30.u32, r26.u32);
	// bl 0x822fe3c0
	ctx.lr = 0x822ED6A0;
	sub_822FE3C0(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// slw r10,r22,r25
	ctx.r10.u64 = r25.u8 & 0x20 ? 0 : (r22.u32 << (r25.u8 & 0x3F));
	// sth r21,0(r31)
	PPC_STORE_U16(r31.u32 + 0, r21.u16);
	// add r26,r3,r26
	r26.u64 = ctx.r3.u64 + r26.u64;
	// stw r11,-4(r31)
	PPC_STORE_U32(r31.u32 + -4, r11.u32);
	// lwz r9,16(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 16);
	// and r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 & ctx.r9.u64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r5,r6,1
	ctx.r5.u64 = ctx.r6.u64 ^ 1;
	// stb r5,2(r31)
	PPC_STORE_U8(r31.u32 + 2, ctx.r5.u8);
	// lbz r11,0(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 0);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, ctx.xer);
	// beq cr6,0x822ed724
	if (cr6.eq) goto loc_822ED724;
	// add. r10,r20,r27
	ctx.r10.u64 = r20.u64 + r27.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt 0x822ed724
	if (cr0.lt) goto loc_822ED724;
	// addi r9,r28,-4
	ctx.r9.s64 = r28.s64 + -4;
loc_822ED6E4:
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x822ed700
	if (!cr6.lt) goto loc_822ED700;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// bge 0x822ed6e4
	if (!cr0.lt) goto loc_822ED6E4;
	// b 0x822ed724
	goto loc_822ED724;
loc_822ED700:
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwzx r3,r10,r23
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + r23.u32);
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// subf r28,r8,r11
	r28.s64 = r11.s64 - ctx.r8.s64;
	// bl 0x8234b150
	ctx.lr = 0x822ED718;
	sub_8234B150(ctx, base);
	// rlwinm r7,r28,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r6,r7,r3
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r3.u32);
	// sth r6,0(r31)
	PPC_STORE_U16(r31.u32 + 0, ctx.r6.u16);
loc_822ED724:
	// lbz r11,13(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 13);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(r25.s32, r11.s32, ctx.xer);
	// blt cr6,0x822ed690
	if (cr6.lt) goto loc_822ED690;
loc_822ED740:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_822ED748"))) PPC_WEAK_FUNC(sub_822ED748);
PPC_FUNC_IMPL(__imp__sub_822ED748) {
	PPC_FUNC_PROLOGUE();
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// b 0x825a8b10
	sub_825A8B10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ED758"))) PPC_WEAK_FUNC(sub_822ED758);
PPC_FUNC_IMPL(__imp__sub_822ED758) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lhz r11,180(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 180);
	// extsh r3,r11
	ctx.r3.s64 = r11.s16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED764"))) PPC_WEAK_FUNC(sub_822ED764);
PPC_FUNC_IMPL(__imp__sub_822ED764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ED768"))) PPC_WEAK_FUNC(sub_822ED768);
PPC_FUNC_IMPL(__imp__sub_822ED768) {
	PPC_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,104(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	f0.f64 = double(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// lfs f12,104(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// stfs f12,4(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// stfs f12,8(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED790"))) PPC_WEAK_FUNC(sub_822ED790);
PPC_FUNC_IMPL(__imp__sub_822ED790) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,184(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// b 0x822fd9d8
	sub_822FD9D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ED79C"))) PPC_WEAK_FUNC(sub_822ED79C);
PPC_FUNC_IMPL(__imp__sub_822ED79C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ED7A0"))) PPC_WEAK_FUNC(sub_822ED7A0);
PPC_FUNC_IMPL(__imp__sub_822ED7A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,104(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED7A8"))) PPC_WEAK_FUNC(sub_822ED7A8);
PPC_FUNC_IMPL(__imp__sub_822ED7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lhz r11,10(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 10);
	// addis r9,r11,1
	ctx.r9.s64 = r11.s64 + 65536;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// clrlwi r3,r9,16
	ctx.r3.u64 = ctx.r9.u32 & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED7BC"))) PPC_WEAK_FUNC(sub_822ED7BC);
PPC_FUNC_IMPL(__imp__sub_822ED7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ED7C0"))) PPC_WEAK_FUNC(sub_822ED7C0);
PPC_FUNC_IMPL(__imp__sub_822ED7C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,184(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r3,228(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 228);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED7D0"))) PPC_WEAK_FUNC(sub_822ED7D0);
PPC_FUNC_IMPL(__imp__sub_822ED7D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,184(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ED7E0"))) PPC_WEAK_FUNC(sub_822ED7E0);
PPC_FUNC_IMPL(__imp__sub_822ED7E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r5,13(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// li r11,0
	r11.s64 = 0;
	// lwz r10,184(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x822ed824
	if (!cr6.gt) goto loc_822ED824;
loc_822ED7F8:
	// lwz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subf r8,r11,r4
	ctx.r8.s64 = ctx.r4.s64 - r11.s64;
	// lbz r9,4(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 4);
	// lwz r6,8(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822ed82c
	if (cr6.lt) goto loc_822ED82C;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r7,r5
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r5.s32, ctx.xer);
	// blt cr6,0x822ed7f8
	if (cr6.lt) goto loc_822ED7F8;
loc_822ED824:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822ED82C:
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r6
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + ctx.r6.u32);
	// b 0x822aea28
	sub_822AEA28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ED838"))) PPC_WEAK_FUNC(sub_822ED838);
PPC_FUNC_IMPL(__imp__sub_822ED838) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r10,13(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// lwz r11,184(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// lbzx r4,r9,r4
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// b 0x822ed7e0
	sub_822ED7E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ED850"))) PPC_WEAK_FUNC(sub_822ED850);
PPC_FUNC_IMPL(__imp__sub_822ED850) {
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
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lfs f0,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,24(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f31,f11,f0
	f31.f64 = double(float(ctx.f11.f64 - f0.f64));
	// lfs f9,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f30,f10,f13
	f30.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f29,f9,f12
	f29.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// bl 0x82174e88
	ctx.lr = 0x822ED8A8;
	sub_82174E88(ctx, base);
	// lfs f8,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f8,f30
	ctx.f6.f64 = double(float(ctx.f8.f64 * f30.f64));
	// lfs f5,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f7,f30
	ctx.f4.f64 = double(float(ctx.f7.f64 * f30.f64));
	// fmuls f3,f5,f30
	ctx.f3.f64 = double(float(ctx.f5.f64 * f30.f64));
	// lfs f2,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f2,f29,f6
	ctx.f10.f64 = double(float(ctx.f2.f64 * f29.f64 + ctx.f6.f64));
	// fmadds f9,f1,f29,f4
	ctx.f9.f64 = double(float(ctx.f1.f64 * f29.f64 + ctx.f4.f64));
	// fmadds f8,f0,f29,f3
	ctx.f8.f64 = double(float(f0.f64 * f29.f64 + ctx.f3.f64));
	// fmadds f7,f13,f31,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 * f31.f64 + ctx.f10.f64));
	// stfs f7,0(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmadds f6,f12,f31,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 * f31.f64 + ctx.f9.f64));
	// stfs f6,4(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmadds f5,f11,f31,f8
	ctx.f5.f64 = double(float(ctx.f11.f64 * f31.f64 + ctx.f8.f64));
	// stfs f5,8(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-40(r1)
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

__attribute__((alias("__imp__sub_822ED91C"))) PPC_WEAK_FUNC(sub_822ED91C);
PPC_FUNC_IMPL(__imp__sub_822ED91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ED920"))) PPC_WEAK_FUNC(sub_822ED920);
PPC_FUNC_IMPL(__imp__sub_822ED920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// bl 0x825a89c0
	ctx.lr = 0x822ED928;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8a94
	ctx.lr = 0x822ED930;
	// stwu r1,-816(r1)
	ea = -816 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// stw r4,844(r1)
	PPC_STORE_U32(ctx.r1.u32 + 844, ctx.r4.u32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stw r5,852(r1)
	PPC_STORE_U32(ctx.r1.u32 + 852, ctx.r5.u32);
	// addi r31,r26,8
	r31.s64 = r26.s64 + 8;
	// li r19,0
	r19.s64 = 0;
	// mr r16,r3
	r16.u64 = ctx.r3.u64;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// stw r19,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r19.u32);
	// mr r15,r6
	r15.u64 = ctx.r6.u64;
	// sth r19,20(r26)
	PPC_STORE_U16(r26.u32 + 20, r19.u16);
	// lfs f30,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f30.f64 = double(temp.f32);
	// sth r19,22(r26)
	PPC_STORE_U16(r26.u32 + 22, r19.u16);
	// sth r19,24(r26)
	PPC_STORE_U16(r26.u32 + 24, r19.u16);
	// stfs f30,0(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f30,4(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f0,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f29,f10,f9
	f29.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fsubs f26,f0,f13
	f26.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fmuls f8,f29,f29
	ctx.f8.f64 = double(float(f29.f64 * f29.f64));
	// fsubs f28,f12,f11
	f28.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fmadds f7,f26,f26,f8
	ctx.f7.f64 = double(float(f26.f64 * f26.f64 + ctx.f8.f64));
	// fmadds f31,f28,f28,f7
	f31.f64 = double(float(f28.f64 * f28.f64 + ctx.f7.f64));
	// fcmpu cr6,f31,f30
	cr6.compare(f31.f64, f30.f64);
	// beq cr6,0x822ede88
	if (cr6.eq) goto loc_822EDE88;
	// bl 0x822f0c10
	ctx.lr = 0x822ED9B4;
	sub_822F0C10(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x822ede88
	if (cr6.eq) goto loc_822EDE88;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lhz r3,8(r16)
	ctx.r3.u64 = PPC_LOAD_U16(r16.u32 + 8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lfs f27,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f27.f64 = double(temp.f32);
	// fdivs f31,f27,f31
	f31.f64 = double(float(f27.f64 / f31.f64));
	// bl 0x822aea28
	ctx.lr = 0x822ED9DC;
	sub_822AEA28(ctx, base);
	// lbz r9,13(r16)
	ctx.r9.u64 = PPC_LOAD_U8(r16.u32 + 13);
	// li r17,-1
	r17.s64 = -1;
	// lwz r11,184(r16)
	r11.u64 = PPC_LOAD_U32(r16.u32 + 184);
	// lfs f24,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	f24.f64 = double(temp.f32);
	// rotlwi r10,r9,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// fmr f25,f30
	f25.f64 = f30.f64;
	// stw r19,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r19.u32);
	// addi r18,r3,24
	r18.s64 = ctx.r3.s64 + 24;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stw r17,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r17.u32);
	// mr r27,r19
	r27.u64 = r19.u64;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// mr r21,r19
	r21.u64 = r19.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822ede88
	if (!cr6.gt) goto loc_822EDE88;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f23,-9168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	f23.f64 = double(temp.f32);
loc_822EDA24:
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,16(r16)
	ctx.r9.u64 = PPC_LOAD_U32(r16.u32 + 16);
	// mr r28,r19
	r28.u64 = r19.u64;
	// slw r8,r10,r21
	ctx.r8.u64 = r21.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r21.u8 & 0x3F));
	// lwz r25,0(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// and r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 & ctx.r9.u64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// lwz r23,8(r25)
	r23.u64 = PPC_LOAD_U32(r25.u32 + 8);
	// lbz r14,4(r25)
	r14.u64 = PPC_LOAD_U8(r25.u32 + 4);
	// xori r4,r5,1
	ctx.r4.u64 = ctx.r5.u64 ^ 1;
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// stw r23,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r23.u32);
	// ble cr6,0x822ede1c
	if (!cr6.gt) goto loc_822EDE1C;
	// rlwinm r10,r27,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r1,208
	r11.s64 = ctx.r1.s64 + 208;
	// mr r22,r19
	r22.u64 = r19.u64;
	// add r20,r10,r11
	r20.u64 = ctx.r10.u64 + r11.u64;
loc_822EDA74:
	// lwz r10,24(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 24);
	// lbz r11,0(r18)
	r11.u64 = PPC_LOAD_U8(r18.u32 + 0);
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// lbzx r30,r28,r10
	r30.u64 = PPC_LOAD_U8(r28.u32 + ctx.r10.u32);
	// cmpw cr6,r27,r9
	cr6.compare<int32_t>(r27.s32, ctx.r9.s32, ctx.xer);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// lbzx r29,r8,r15
	r29.u64 = PPC_LOAD_U8(ctx.r8.u32 + r15.u32);
	// bne cr6,0x822edac0
	if (!cr6.eq) goto loc_822EDAC0;
	// addi r18,r18,2
	r18.s64 = r18.s64 + 2;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// bne cr6,0x822edb20
	if (!cr6.eq) goto loc_822EDB20;
	// lbz r10,-1(r18)
	ctx.r10.u64 = PPC_LOAD_U8(r18.u32 + -1);
	// addi r11,r1,208
	r11.s64 = ctx.r1.s64 + 208;
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// lhz r30,-2(r9)
	r30.u64 = PPC_LOAD_U16(ctx.r9.u32 + -2);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// lbzx r29,r8,r15
	r29.u64 = PPC_LOAD_U8(ctx.r8.u32 + r15.u32);
	// b 0x822edb20
	goto loc_822EDB20;
loc_822EDAC0:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// bne cr6,0x822edb20
	if (!cr6.eq) goto loc_822EDB20;
	// lbz r11,5(r25)
	r11.u64 = PPC_LOAD_U8(r25.u32 + 5);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// bge cr6,0x822edafc
	if (!cr6.lt) goto loc_822EDAFC;
	// lwz r11,108(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lbzx r11,r21,r11
	r11.u64 = PPC_LOAD_U8(r21.u32 + r11.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, ctx.xer);
	// beq cr6,0x822edaf4
	if (cr6.eq) goto loc_822EDAF4;
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lhzx r30,r11,r10
	r30.u64 = PPC_LOAD_U16(r11.u32 + ctx.r10.u32);
	// b 0x822edb18
	goto loc_822EDB18;
loc_822EDAF4:
	// mr r30,r19
	r30.u64 = r19.u64;
	// b 0x822edb18
	goto loc_822EDB18;
loc_822EDAFC:
	// lwz r10,12(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 12);
	// addi r9,r1,208
	ctx.r9.s64 = ctx.r1.s64 + 208;
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - r11.s64;
	// lbzx r7,r8,r28
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + r28.u32);
	// subf r6,r7,r27
	ctx.r6.s64 = r27.s64 - ctx.r7.s64;
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r30,r5,r9
	r30.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r9.u32);
loc_822EDB18:
	// clrlwi r11,r30,16
	r11.u64 = r30.u32 & 0xFFFF;
	// lbzx r29,r11,r15
	r29.u64 = PPC_LOAD_U8(r11.u32 + r15.u32);
loc_822EDB20:
	// lwz r11,100(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// sth r30,0(r20)
	PPC_STORE_U16(r20.u32 + 0, r30.u16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822eddf8
	if (!cr6.eq) goto loc_822EDDF8;
	// lwz r11,180(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 180);
	// add r31,r11,r22
	r31.u64 = r11.u64 + r22.u64;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822eddf8
	if (cr6.eq) goto loc_822EDDF8;
	// srawi r11,r27,5
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x1F) != 0);
	r11.s64 = r27.s32 >> 5;
	// clrlwi r10,r27,27
	ctx.r10.u64 = r27.u32 & 0x1F;
	// addi r9,r11,33
	ctx.r9.s64 = r11.s64 + 33;
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// srw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// lwzx r5,r7,r16
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + r16.u32);
	// and r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 & ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x822eddf8
	if (!cr6.eq) goto loc_822EDDF8;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// bgt cr6,0x822eddf8
	if (cr6.gt) goto loc_822EDDF8;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// bl 0x8218af28
	ctx.lr = 0x822EDB88;
	sub_8218AF28(ctx, base);
	// lwz r11,844(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 844);
	// lfs f10,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f10
	ctx.f13.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fmuls f7,f13,f28
	ctx.f7.f64 = double(float(ctx.f13.f64 * f28.f64));
	// fmadds f6,f12,f26,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 * f26.f64 + ctx.f7.f64));
	// fmadds f5,f11,f29,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * f29.f64 + ctx.f6.f64));
	// fmuls f4,f5,f31
	ctx.f4.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fneg f0,f4
	f0.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x822edc00
	if (!cr6.lt) goto loc_822EDC00;
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x822edbf0
	if (!cr6.gt) goto loc_822EDBF0;
	// fmadds f13,f28,f0,f13
	ctx.f13.f64 = double(float(f28.f64 * f0.f64 + ctx.f13.f64));
	// fmadds f12,f26,f0,f12
	ctx.f12.f64 = double(float(f26.f64 * f0.f64 + ctx.f12.f64));
	// fmadds f11,f29,f0,f11
	ctx.f11.f64 = double(float(f29.f64 * f0.f64 + ctx.f11.f64));
	// fmuls f10,f13,f13
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fmadds f13,f11,f11,f9
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f9.f64));
	// b 0x822edc28
	goto loc_822EDC28;
loc_822EDBF0:
	// fmuls f13,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f12,f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fmadds f13,f11,f11,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f12.f64));
	// b 0x822edc28
	goto loc_822EDC28;
loc_822EDC00:
	// lwz r11,852(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 852);
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f10
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f9
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f8
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// fmuls f7,f12,f12
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f6,f10,f10,f7
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f7.f64));
	// fmadds f13,f8,f8,f6
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f6.f64));
loc_822EDC28:
	// lfs f12,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fcmpu cr6,f13,f30
	cr6.compare(ctx.f13.f64, f30.f64);
	// ble cr6,0x822eddf8
	if (!cr6.gt) goto loc_822EDDF8;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// bne cr6,0x822edc5c
	if (!cr6.eq) goto loc_822EDC5C;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// lfs f12,0(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsqrts f11,f13
	ctx.f11.f64 = double(float(sqrt(ctx.f13.f64)));
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bge cr6,0x822eddf8
	if (!cr6.lt) goto loc_822EDDF8;
loc_822EDC5C:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lwz r3,844(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 844);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x822ed850
	ctx.lr = 0x822EDC6C;
	sub_822ED850(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r3,852(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 852);
	// bl 0x822ed850
	ctx.lr = 0x822EDC7C;
	sub_822ED850(ctx, base);
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// fmr f11,f30
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = f30.f64;
	// cmplw cr6,r7,r29
	cr6.compare<uint32_t>(ctx.r7.u32, r29.u32, ctx.xer);
	// bne cr6,0x822edc94
	if (!cr6.eq) goto loc_822EDC94;
	// lfs f12,0(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// b 0x822edc98
	goto loc_822EDC98;
loc_822EDC94:
	// fmr f12,f24
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f24.f64;
loc_822EDC98:
	// li r9,1
	ctx.r9.s64 = 1;
	// fmr f10,f23
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = f23.f64;
	// li r8,1
	ctx.r8.s64 = 1;
loc_822EDCA4:
	// mr r10,r19
	ctx.r10.u64 = r19.u64;
	// mr r11,r19
	r11.u64 = r19.u64;
loc_822EDCAC:
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lfsx f0,r11,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	f0.f64 = double(temp.f32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// lfsx f13,r11,r6
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfsx f8,r11,r5
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r5.u32);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 - f0.f64));
	// fmuls f0,f9,f10
	f0.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f13,f7,f10
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x822edd0c
	if (!cr6.gt) goto loc_822EDD0C;
	// fcmpu cr6,f13,f30
	cr6.compare(ctx.f13.f64, f30.f64);
	// bgt cr6,0x822eddf8
	if (cr6.gt) goto loc_822EDDF8;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// mr r9,r19
	ctx.r9.u64 = r19.u64;
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fcmpu cr6,f0,f9
	cr6.compare(f0.f64, ctx.f9.f64);
	// ble cr6,0x822edd34
	if (!cr6.gt) goto loc_822EDD34;
	// fdivs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x822eddf8
	if (!cr6.lt) goto loc_822EDDF8;
	// fmr f25,f10
	f25.f64 = ctx.f10.f64;
	// mr r17,r10
	r17.u64 = ctx.r10.u64;
	// b 0x822edd34
	goto loc_822EDD34;
loc_822EDD0C:
	// fcmpu cr6,f13,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f30.f64);
	// ble cr6,0x822edd34
	if (!cr6.gt) goto loc_822EDD34;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// mr r8,r19
	ctx.r8.u64 = r19.u64;
	// fmuls f9,f13,f12
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fcmpu cr6,f0,f9
	cr6.compare(f0.f64, ctx.f9.f64);
	// ble cr6,0x822edd34
	if (!cr6.gt) goto loc_822EDD34;
	// fdivs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x822eddf8
	if (!cr6.lt) goto loc_822EDDF8;
loc_822EDD34:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, ctx.xer);
	// blt cr6,0x822edcac
	if (cr6.lt) goto loc_822EDCAC;
	// fcmpu cr6,f10,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f27.f64);
	// beq cr6,0x822edd58
	if (cr6.eq) goto loc_822EDD58;
	// fmr f10,f27
	ctx.f10.f64 = f27.f64;
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// b 0x822edca4
	goto loc_822EDCA4;
loc_822EDD58:
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eddc0
	if (cr6.eq) goto loc_822EDDC0;
	// clrlwi r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822eddf8
	if (cr6.eq) goto loc_822EDDF8;
	// lwz r3,844(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 844);
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 * f0.f64));
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f12,f29,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * f29.f64 + ctx.f13.f64));
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, f30.f64);
	// bge cr6,0x822eddf8
	if (!cr6.lt) goto loc_822EDDF8;
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// rlwinm r9,r28,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// stfs f30,0(r26)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r26.u32 + 0, temp.u32);
	// sth r21,20(r26)
	PPC_STORE_U16(r26.u32 + 20, r21.u16);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lhzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// sth r8,22(r26)
	PPC_STORE_U16(r26.u32 + 22, ctx.r8.u16);
	// sth r30,24(r26)
	PPC_STORE_U16(r26.u32 + 24, r30.u16);
	// bl 0x822dba58
	ctx.lr = 0x822EDDB0;
	sub_822DBA58(ctx, base);
	// addi r1,r1,816
	ctx.r1.s64 = ctx.r1.s64 + 816;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8ae0
	ctx.lr = 0x822EDDBC;
	// b 0x825a8a10
	return;
loc_822EDDC0:
	// cmplw cr6,r7,r29
	cr6.compare<uint32_t>(ctx.r7.u32, r29.u32, ctx.xer);
	// bne cr6,0x822eddd8
	if (!cr6.eq) goto loc_822EDDD8;
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// bge cr6,0x822eddf8
	if (!cr6.lt) goto loc_822EDDF8;
	// b 0x822edddc
	goto loc_822EDDDC;
loc_822EDDD8:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
loc_822EDDDC:
	// stfs f11,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r26.u32 + 0, temp.u32);
	// sth r21,20(r26)
	PPC_STORE_U16(r26.u32 + 20, r21.u16);
	// lhz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U16(r23.u32 + 0);
	// stw r17,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r17.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r24.u32);
	// sth r10,22(r26)
	PPC_STORE_U16(r26.u32 + 22, ctx.r10.u16);
	// sth r30,24(r26)
	PPC_STORE_U16(r26.u32 + 24, r30.u16);
loc_822EDDF8:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r22,r22,40
	r22.s64 = r22.s64 + 40;
	// addi r23,r23,2
	r23.s64 = r23.s64 + 2;
	// addi r24,r24,32
	r24.s64 = r24.s64 + 32;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r20,r20,2
	r20.s64 = r20.s64 + 2;
	// cmpw cr6,r28,r14
	cr6.compare<int32_t>(r28.s32, r14.s32, ctx.xer);
	// blt cr6,0x822eda74
	if (cr6.lt) goto loc_822EDA74;
	// lwz r31,88(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_822EDE1C:
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// lbz r10,13(r16)
	ctx.r10.u64 = PPC_LOAD_U8(r16.u32 + 13);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// cmpw cr6,r21,r10
	cr6.compare<int32_t>(r21.s32, ctx.r10.s32, ctx.xer);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// blt cr6,0x822eda24
	if (cr6.lt) goto loc_822EDA24;
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ede88
	if (cr6.eq) goto loc_822EDE88;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x82174e88
	ctx.lr = 0x822EDE4C;
	sub_82174E88(ctx, base);
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// rlwinm r11,r9,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f25
	ctx.f12.f64 = double(float(f0.f64 * f25.f64));
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f13,f25
	ctx.f10.f64 = double(float(ctx.f13.f64 * f25.f64));
	// fmuls f9,f11,f25
	ctx.f9.f64 = double(float(ctx.f11.f64 * f25.f64));
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f10,4(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f9,8(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
loc_822EDE88:
	// addi r1,r1,816
	ctx.r1.s64 = ctx.r1.s64 + 816;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8ae0
	ctx.lr = 0x822EDE94;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_822EDE98"))) PPC_WEAK_FUNC(sub_822EDE98);
PPC_FUNC_IMPL(__imp__sub_822EDE98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822EDEA0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822EDEB4:
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x822edeb4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822EDEB4;
	// lbz r28,13(r3)
	r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,184(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x822edf80
	if (cr6.eq) goto loc_822EDF80;
	// mr r30,r11
	r30.u64 = r11.u64;
	// li r29,1
	r29.s64 = 1;
	// lis r5,-32768
	ctx.r5.s64 = -2147483648;
loc_822EDEE4:
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// slw r10,r29,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r29.u32 << (r31.u8 & 0x3F));
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lbz r11,4(r6)
	r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 4);
	// and r7,r10,r8
	ctx.r7.u64 = ctx.r10.u64 & ctx.r8.u64;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x822edf08
	if (cr6.eq) goto loc_822EDF08;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// b 0x822edf70
	goto loc_822EDF70;
loc_822EDF08:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822edf70
	if (cr6.eq) goto loc_822EDF70;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_822EDF18:
	// lwz r11,180(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 180);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822edf60
	if (cr6.eq) goto loc_822EDF60;
	// rlwinm r11,r9,27,5,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r10,r9,27
	ctx.r10.u64 = ctx.r9.u32 & 0x1F;
	// addi r27,r11,33
	r27.s64 = r11.s64 + 33;
	// srw r10,r5,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwinm r27,r27,2,0,29
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r27,r3
	r27.u64 = PPC_LOAD_U32(r27.u32 + ctx.r3.u32);
	// and r27,r27,r10
	r27.u64 = r27.u64 & ctx.r10.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// bne cr6,0x822edf60
	if (!cr6.eq) goto loc_822EDF60;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r4
	r27.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// or r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 | r27.u64;
	// stwx r10,r11,r4
	PPC_STORE_U32(r11.u32 + ctx.r4.u32, ctx.r10.u32);
loc_822EDF60:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// addi r8,r8,40
	ctx.r8.s64 = ctx.r8.s64 + 40;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bne 0x822edf18
	if (!cr0.eq) goto loc_822EDF18;
loc_822EDF70:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, ctx.xer);
	// blt cr6,0x822edee4
	if (cr6.lt) goto loc_822EDEE4;
loc_822EDF80:
	// bl 0x822f0878
	ctx.lr = 0x822EDF84;
	sub_822F0878(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_822EDF8C"))) PPC_WEAK_FUNC(sub_822EDF8C);
PPC_FUNC_IMPL(__imp__sub_822EDF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822EDF90"))) PPC_WEAK_FUNC(sub_822EDF90);
PPC_FUNC_IMPL(__imp__sub_822EDF90) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x822EDF98;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r31,0
	r31.s64 = 0;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// lfs f0,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r25.u32 + 0);
	f0.f64 = double(temp.f32);
	// sth r31,20(r25)
	PPC_STORE_U16(r25.u32 + 20, r31.u16);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// sth r31,22(r25)
	PPC_STORE_U16(r25.u32 + 22, r31.u16);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// sth r31,24(r25)
	PPC_STORE_U16(r25.u32 + 24, r31.u16);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x822f0c10
	ctx.lr = 0x822EDFE4;
	sub_822F0C10(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x822ee06c
	if (cr6.eq) goto loc_822EE06C;
	// lbz r11,13(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 13);
	// mr r28,r31
	r28.u64 = r31.u64;
	// lwz r27,184(r29)
	r27.u64 = PPC_LOAD_U32(r29.u32 + 184);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822ee06c
	if (cr6.eq) goto loc_822EE06C;
loc_822EE004:
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// lwz r26,0(r27)
	r26.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// mr r9,r23
	ctx.r9.u64 = r23.u64;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822fdbe0
	ctx.lr = 0x822EE02C;
	sub_822FDBE0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x822ee048
	if (cr6.lt) goto loc_822EE048;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r31,20(r25)
	PPC_STORE_U16(r25.u32 + 20, r31.u16);
	// lwz r9,8(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 8);
	// lhzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + ctx.r9.u32);
	// sth r8,22(r25)
	PPC_STORE_U16(r25.u32 + 22, ctx.r8.u16);
loc_822EE048:
	// lbz r11,4(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r9,13(r29)
	ctx.r9.u64 = PPC_LOAD_U8(r29.u32 + 13);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// rotlwi r10,r11,5
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 5);
	// add r28,r11,r28
	r28.u64 = r11.u64 + r28.u64;
	// add r30,r10,r30
	r30.u64 = ctx.r10.u64 + r30.u64;
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(r31.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822ee004
	if (cr6.lt) goto loc_822EE004;
loc_822EE06C:
	// lwz r11,96(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,0(r25)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r25.u32 + 0, temp.u32);
	// stw r11,4(r25)
	PPC_STORE_U32(r25.u32 + 4, r11.u32);
	// stfs f13,8(r25)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r25.u32 + 8, temp.u32);
	// stfs f12,12(r25)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r25.u32 + 12, temp.u32);
	// stfs f11,16(r25)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r25.u32 + 16, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_822EE09C"))) PPC_WEAK_FUNC(sub_822EE09C);
PPC_FUNC_IMPL(__imp__sub_822EE09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

