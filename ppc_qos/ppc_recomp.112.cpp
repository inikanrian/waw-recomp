#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82560BB8"))) PPC_WEAK_FUNC(sub_82560BB8);
PPC_FUNC_IMPL(__imp__sub_82560BB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,24448(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24448);
	// lfs f0,-9204(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9204);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fsel f1,f12,f0,f13
	ctx.f1.f64 = ctx.f12.f64 >= 0.0 ? f0.f64 : ctx.f13.f64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82560BD8"))) PPC_WEAK_FUNC(sub_82560BD8);
PPC_FUNC_IMPL(__imp__sub_82560BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82560BE0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r31,128
	r30.s64 = r31.s64 + 128;
	// addi r4,r31,64
	ctx.r4.s64 = r31.s64 + 64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x823c9208
	ctx.lr = 0x82560BF8;
	sub_823C9208(ctx, base);
	// addi r29,r31,192
	r29.s64 = r31.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x822dc970
	ctx.lr = 0x82560C08;
	sub_822DC970(ctx, base);
	// addi r4,r31,256
	ctx.r4.s64 = r31.s64 + 256;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822dc778
	ctx.lr = 0x82560C14;
	sub_822DC778(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82560C1C"))) PPC_WEAK_FUNC(sub_82560C1C);
PPC_FUNC_IMPL(__imp__sub_82560C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82560C20"))) PPC_WEAK_FUNC(sub_82560C20);
PPC_FUNC_IMPL(__imp__sub_82560C20) {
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
	ctx.lr = 0x82560C28;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lhz r27,0(r3)
	r27.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// rotlwi r10,r27,2
	ctx.r10.u64 = __builtin_rotateleft32(r27.u32, 2);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82569718
	ctx.lr = 0x82560C54;
	sub_82569718(ctx, base);
	// lis r11,-31682
	r11.s64 = -2076311552;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r25,r11,14488
	r25.s64 = r11.s64 + 14488;
	// addi r10,r10,24544
	ctx.r10.s64 = ctx.r10.s64 + 24544;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r5,r31,12
	ctx.r5.s64 = r31.s64 + 12;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r10,24
	ctx.r3.s64 = ctx.r10.s64 + 24;
	// lbz r29,40(r25)
	r29.u64 = PPC_LOAD_U8(r25.u32 + 40);
	// bl 0x822dc2a0
	ctx.lr = 0x82560C7C;
	sub_822DC2A0(ctx, base);
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82560d7c
	if (cr6.eq) goto loc_82560D7C;
	// addi r11,r29,3
	r11.s64 = r29.s64 + 3;
	// addi r6,r30,4
	ctx.r6.s64 = r30.s64 + 4;
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_82560C98:
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r8,40(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r11,76(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwzx r10,r3,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82560cbc
	if (cr6.eq) goto loc_82560CBC;
	// li r11,0
	r11.s64 = 0;
	// b 0x82560cd8
	goto loc_82560CD8;
loc_82560CBC:
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 8);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82560d68
	if (cr6.eq) goto loc_82560D68;
	// li r11,1
	r11.s64 = 1;
loc_82560CD8:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r24
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r24.u32);
	// lwzx r9,r11,r28
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r28.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82560d7c
	if (!cr6.lt) goto loc_82560D7C;
	// lfs f0,72(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 72);
	f0.f64 = double(temp.f32);
	// ld r10,8(r8)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// clrldi r8,r27,48
	ctx.r8.u64 = r27.u64 & 0xFFFF;
	// rldicr r10,r10,0,47
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFFF0000;
	// or r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 | ctx.r8.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x82560d14
	if (!cr6.lt) goto loc_82560D14;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82560D14:
	// lis r12,-236
	r12.s64 = -15466496;
	// lbz r31,46(r7)
	r31.u64 = PPC_LOAD_U8(ctx.r7.u32 + 46);
	// rlwinm r10,r10,13,18,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x2000;
	// lbz r7,44(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 44);
	// ori r12,r12,1023
	r12.u64 = r12.u64 | 1023;
	// or r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 | r31.u64;
	// rldicr r12,r12,32,31
	r12.u64 = __builtin_rotateleft64(r12.u64, 32) & 0xFFFFFFFF00000000;
	// clrldi r30,r26,56
	r30.u64 = r26.u64 & 0xFF;
	// oris r12,r12,57344
	r12.u64 = r12.u64 | 3758096384;
	// rldimi r30,r10,21,0
	r30.u64 = (__builtin_rotateleft64(ctx.r10.u64, 21) & 0xFFFFFFFFFFE00000) | (r30.u64 & 0x1FFFFF);
	// ori r12,r12,65535
	r12.u64 = r12.u64 | 65535;
	// clrldi r7,r7,59
	ctx.r7.u64 = ctx.r7.u64 & 0x1F;
	// and r10,r8,r12
	ctx.r10.u64 = ctx.r8.u64 & r12.u64;
	// oris r8,r30,32768
	ctx.r8.u64 = r30.u64 | 2147483648;
	// rldimi r7,r8,5,0
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r8.u64, 5) & 0xFFFFFFFFFFFFFFE0) | (ctx.r7.u64 & 0x1F);
	// rldicr r7,r7,16,47
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u64, 16) & 0xFFFFFFFFFFFF0000;
	// or r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 | ctx.r10.u64;
	// std r10,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r10.u64);
	// lwzx r10,r11,r28
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r28.u32);
	// addi r9,r10,8
	ctx.r9.s64 = ctx.r10.s64 + 8;
	// stwx r9,r11,r28
	PPC_STORE_U32(r11.u32 + r28.u32, ctx.r9.u32);
loc_82560D68:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r6,r6,8
	ctx.r6.s64 = ctx.r6.s64 + 8;
	// addi r27,r27,2
	r27.s64 = r27.s64 + 2;
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x82560c98
	if (cr6.lt) goto loc_82560C98;
loc_82560D7C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82560D84"))) PPC_WEAK_FUNC(sub_82560D84);
PPC_FUNC_IMPL(__imp__sub_82560D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82560D88"))) PPC_WEAK_FUNC(sub_82560D88);
PPC_FUNC_IMPL(__imp__sub_82560D88) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82560D90;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmpwi cr6,r26,14
	cr6.compare<int32_t>(r26.s32, 14, ctx.xer);
	// blt cr6,0x82560db8
	if (cr6.lt) goto loc_82560DB8;
	// cmpwi cr6,r26,16
	cr6.compare<int32_t>(r26.s32, 16, ctx.xer);
	// li r8,1
	ctx.r8.s64 = 1;
	// ble cr6,0x82560dbc
	if (!cr6.gt) goto loc_82560DBC;
loc_82560DB8:
	// li r8,0
	ctx.r8.s64 = 0;
loc_82560DBC:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lhz r30,0(r3)
	r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// rotlwi r9,r30,2
	ctx.r9.u64 = __builtin_rotateleft32(r30.u32, 2);
	// addi r10,r10,24544
	ctx.r10.s64 = ctx.r10.s64 + 24544;
	// addi r5,r31,12
	ctx.r5.s64 = r31.s64 + 12;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r10,24
	ctx.r3.s64 = ctx.r10.s64 + 24;
	// clrlwi r27,r8,24
	r27.u64 = ctx.r8.u32 & 0xFF;
	// add r29,r9,r11
	r29.u64 = ctx.r9.u64 + r11.u64;
	// bl 0x822dc2a0
	ctx.lr = 0x82560DEC;
	sub_822DC2A0(ctx, base);
	// lwz r7,48(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82560e9c
	if (cr6.eq) goto loc_82560E9C;
	// li r11,1
	r11.s64 = 1;
	// addi r8,r29,4
	ctx.r8.s64 = r29.s64 + 4;
	// rldicr r6,r11,52,63
	ctx.r6.u64 = __builtin_rotateleft64(r11.u64, 52) & 0xFFFFFFFFFFFFFFFF;
loc_82560E08:
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, ctx.xer);
	// bge cr6,0x82560e9c
	if (!cr6.lt) goto loc_82560E9C;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r10,r26,3
	ctx.r10.s64 = r26.s64 + 3;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,40(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// lwz r4,76(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r3,8(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwzx r10,r3,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82560e88
	if (cr6.eq) goto loc_82560E88;
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// clrldi r5,r30,48
	ctx.r5.u64 = r30.u64 & 0xFFFF;
	// clrlwi r4,r27,24
	ctx.r4.u64 = r27.u32 & 0xFF;
	// rldicr r3,r10,0,47
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFFF0000;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// or r10,r3,r5
	ctx.r10.u64 = ctx.r3.u64 | ctx.r5.u64;
	// beq cr6,0x82560e64
	if (cr6.eq) goto loc_82560E64;
	// lfs f0,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x82560e68
	if (!cr6.lt) goto loc_82560E68;
loc_82560E64:
	// li r11,0
	r11.s64 = 0;
loc_82560E68:
	// li r12,-30
	r12.s64 = -30;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldicr r12,r12,51,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 51) & 0xFFFFFFFFFFFFFFFF;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// rldimi r10,r11,55,8
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u64, 55) & 0x80000000000000) | (ctx.r10.u64 & 0xFF7FFFFFFFFFFFFF);
	// or r5,r10,r6
	ctx.r5.u64 = ctx.r10.u64 | ctx.r6.u64;
	// std r5,0(r28)
	PPC_STORE_U64(r28.u32 + 0, ctx.r5.u64);
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
loc_82560E88:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82560e08
	if (cr6.lt) goto loc_82560E08;
loc_82560E9C:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82560EA8"))) PPC_WEAK_FUNC(sub_82560EA8);
PPC_FUNC_IMPL(__imp__sub_82560EA8) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82560EB0;
	// stfd f30,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, f30.u64);
	// stfd f31,-112(r1)
	PPC_STORE_U64(ctx.r1.u32 + -112, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// ori r9,r10,3400
	ctx.r9.u64 = ctx.r10.u64 | 3400;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r21,r7
	r21.u64 = ctx.r7.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// li r22,0
	r22.s64 = 0;
	// mulli r10,r8,29360
	ctx.r10.s64 = ctx.r8.s64 * 29360;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// addis r5,r7,9
	ctx.r5.s64 = ctx.r7.s64 + 589824;
	// addi r5,r5,-25952
	ctx.r5.s64 = ctx.r5.s64 + -25952;
	// lwz r4,28(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 28);
	// lwz r10,508(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 508);
	// clrlwi r3,r10,28
	ctx.r3.u64 = ctx.r10.u32 & 0xF;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82560f28
	if (!cr6.eq) goto loc_82560F28;
	// rlwinm r10,r10,0,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, ctx.xer);
	// bne cr6,0x82560f2c
	if (!cr6.eq) goto loc_82560F2C;
loc_82560F28:
	// li r22,1
	r22.s64 = 1;
loc_82560F2C:
	// lhz r29,2(r6)
	r29.u64 = PPC_LOAD_U16(ctx.r6.u32 + 2);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lhz r23,0(r6)
	r23.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// rotlwi r10,r29,2
	ctx.r10.u64 = __builtin_rotateleft32(r29.u32, 2);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x822fe380
	ctx.lr = 0x82560F48;
	sub_822FE380(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822fe390
	ctx.lr = 0x82560F58;
	sub_822FE390(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r9,r10,24544
	ctx.r9.s64 = ctx.r10.s64 + 24544;
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r4,r11,14488
	ctx.r4.s64 = r11.s64 + 14488;
	// lfs f0,32(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	f0.f64 = double(temp.f32);
	// fsubs f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,24(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	f0.f64 = double(temp.f32);
	// fsubs f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f0,28(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	f0.f64 = double(temp.f32);
	// fsubs f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lbz r30,54(r4)
	r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 54);
	// fmuls f7,f10,f10
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f6,f9,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fmadds f5,f8,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f6.f64));
	// fsqrts f4,f5
	ctx.f4.f64 = double(float(sqrt(ctx.f5.f64)));
	// fsubs f13,f4,f31
	ctx.f13.f64 = double(float(ctx.f4.f64 - f31.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82560fb8
	if (cr6.gt) goto loc_82560FB8;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
loc_82560FB8:
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x82561134
	if (cr6.eq) goto loc_82561134;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r5,308(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r23,300(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	// lwz r6,292(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
loc_82560FD8:
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r11,-3
	cr6.compare<int32_t>(r11.s32, -3, ctx.xer);
	// bne cr6,0x82560ff0
	if (!cr6.eq) goto loc_82560FF0;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// b 0x82561124
	goto loc_82561124;
loc_82560FF0:
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r30,3
	r11.s64 = r30.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,76(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// lwz r11,8(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82561018
	if (cr6.eq) goto loc_82561018;
	// li r11,0
	r11.s64 = 0;
	// b 0x82561034
	goto loc_82561034;
loc_82561018:
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8256111c
	if (cr6.eq) goto loc_8256111C;
	// li r11,1
	r11.s64 = 1;
loc_82561034:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r23
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r23.u32);
	// lwzx r8,r10,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, ctx.xer);
	// bge cr6,0x82561134
	if (!cr6.lt) goto loc_82561134;
	// clrlwi r11,r22,24
	r11.u64 = r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82561060
	if (cr6.eq) goto loc_82561060;
	// lhz r11,22(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 22);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82561068
	if (!cr6.eq) goto loc_82561068;
loc_82561060:
	// stfs f30,24(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r28.u32 + 24, temp.u32);
	// sth r21,22(r28)
	PPC_STORE_U16(r28.u32 + 22, r21.u16);
loc_82561068:
	// ld r9,8(r7)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// fcmpu cr6,f30,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f0.f64);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x8256107c
	if (!cr6.eq) goto loc_8256107C;
	// li r11,0
	r11.s64 = 0;
loc_8256107C:
	// li r12,-2
	r12.s64 = -2;
	// lfs f12,72(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 72);
	ctx.f12.f64 = double(temp.f32);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// rldicr r12,r12,62,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 62) & 0xFFFFFFFFFFFFFFFF;
	// and r9,r9,r12
	ctx.r9.u64 = ctx.r9.u64 & r12.u64;
	// rldimi r9,r11,62,1
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u64, 62) & 0x4000000000000000) | (ctx.r9.u64 & 0xBFFFFFFFFFFFFFFF);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x825610a4
	if (!cr6.lt) goto loc_825610A4;
	// li r11,0
	r11.s64 = 0;
loc_825610A4:
	// li r12,-2
	r12.s64 = -2;
	// clrldi r7,r27,32
	ctx.r7.u64 = r27.u64 & 0xFFFFFFFF;
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// clrldi r20,r5,56
	r20.u64 = ctx.r5.u64 & 0xFF;
	// and r9,r9,r12
	ctx.r9.u64 = ctx.r9.u64 & r12.u64;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldimi r20,r7,21,35
	r20.u64 = (__builtin_rotateleft64(ctx.r7.u64, 21) & 0x1FE00000) | (r20.u64 & 0xFFFFFFFFE01FFFFF);
	// rldimi r9,r11,55,8
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u64, 55) & 0x80000000000000) | (ctx.r9.u64 & 0xFF7FFFFFFFFFFFFF);
	// oris r7,r20,49152
	ctx.r7.u64 = r20.u64 | 3221225472;
	// clrldi r11,r26,59
	r11.u64 = r26.u64 & 0x1F;
	// rldicr r20,r25,56,7
	r20.u64 = __builtin_rotateleft64(r25.u64, 56) & 0xFF00000000000000;
	// li r12,63
	r12.s64 = 63;
	// rldimi r11,r7,5,0
	r11.u64 = (__builtin_rotateleft64(ctx.r7.u64, 5) & 0xFFFFFFFFFFFFFFE0) | (r11.u64 & 0x1F);
	// rldicr r12,r12,56,7
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFF00000000000000;
	// subf r7,r20,r9
	ctx.r7.s64 = ctx.r9.s64 - r20.s64;
	// rldicr r11,r11,16,47
	r11.u64 = __builtin_rotateleft64(r11.u64, 16) & 0xFFFFFFFFFFFF0000;
	// and r7,r7,r12
	ctx.r7.u64 = ctx.r7.u64 & r12.u64;
	// lis r12,-16228
	r12.s64 = -1063518208;
	// or r11,r11,r7
	r11.u64 = r11.u64 | ctx.r7.u64;
	// ori r12,r12,1023
	r12.u64 = r12.u64 | 1023;
	// clrldi r20,r29,48
	r20.u64 = r29.u64 & 0xFFFF;
	// rldicr r12,r12,32,31
	r12.u64 = __builtin_rotateleft64(r12.u64, 32) & 0xFFFFFFFF00000000;
	// or r7,r11,r20
	ctx.r7.u64 = r11.u64 | r20.u64;
	// oris r12,r12,57344
	r12.u64 = r12.u64 | 3758096384;
	// and r9,r9,r12
	ctx.r9.u64 = ctx.r9.u64 & r12.u64;
	// or r11,r7,r9
	r11.u64 = ctx.r7.u64 | ctx.r9.u64;
	// std r11,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, r11.u64);
	// lwzx r11,r10,r6
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// addi r9,r11,8
	ctx.r9.s64 = r11.s64 + 8;
	// stwx r9,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r9.u32);
loc_8256111C:
	// addi r28,r28,60
	r28.s64 = r28.s64 + 60;
	// addi r29,r29,15
	r29.s64 = r29.s64 + 15;
loc_82561124:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, ctx.xer);
	// blt cr6,0x82560fd8
	if (cr6.lt) goto loc_82560FD8;
loc_82561134:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-120(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f31,-112(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_82561144"))) PPC_WEAK_FUNC(sub_82561144);
PPC_FUNC_IMPL(__imp__sub_82561144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82561148"))) PPC_WEAK_FUNC(sub_82561148);
PPC_FUNC_IMPL(__imp__sub_82561148) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82561150;
	// stfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r22,r9
	r22.u64 = ctx.r9.u64;
	// li r23,0
	r23.s64 = 0;
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(r24.s32, 2, ctx.xer);
	// bne cr6,0x82561184
	if (!cr6.eq) goto loc_82561184;
	// li r23,1
	r23.s64 = 1;
	// b 0x82561198
	goto loc_82561198;
loc_82561184:
	// cmpwi cr6,r24,14
	cr6.compare<int32_t>(r24.s32, 14, ctx.xer);
	// blt cr6,0x82561198
	if (cr6.lt) goto loc_82561198;
	// cmpwi cr6,r24,16
	cr6.compare<int32_t>(r24.s32, 16, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x8256119c
	if (!cr6.gt) goto loc_8256119C;
loc_82561198:
	// li r11,0
	r11.s64 = 0;
loc_8256119C:
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lhz r30,2(r3)
	r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// lhz r21,0(r3)
	r21.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// clrlwi r25,r11,24
	r25.u64 = r11.u32 & 0xFF;
	// rotlwi r10,r30,2
	ctx.r10.u64 = __builtin_rotateleft32(r30.u32, 2);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,-3456(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3456);
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x822fe380
	ctx.lr = 0x825611C4;
	sub_822FE380(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822fe390
	ctx.lr = 0x825611D4;
	sub_822FE390(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lfs f12,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r6,r8,24544
	ctx.r6.s64 = ctx.r8.s64 + 24544;
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,32(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 32);
	f0.f64 = double(temp.f32);
	// fsubs f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f0,24(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 24);
	f0.f64 = double(temp.f32);
	// fsubs f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f0,28(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 28);
	f0.f64 = double(temp.f32);
	// fsubs f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 - ctx.f10.f64));
	// fmuls f6,f9,f9
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmadds f5,f8,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f6.f64));
	// fmadds f4,f7,f7,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f7.f64 + ctx.f5.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fsubs f0,f3,f31
	f0.f64 = double(float(ctx.f3.f64 - f31.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82561228
	if (cr6.gt) goto loc_82561228;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82561228:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x82561300
	if (cr6.eq) goto loc_82561300;
	// li r11,3
	r11.s64 = 3;
	// rldicr r9,r11,51,12
	ctx.r9.u64 = __builtin_rotateleft64(r11.u64, 51) & 0xFFF8000000000000;
loc_8256123C:
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r11,-3
	cr6.compare<int32_t>(r11.s32, -3, ctx.xer);
	// bne cr6,0x82561254
	if (!cr6.eq) goto loc_82561254;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// b 0x825612f0
	goto loc_825612F0;
loc_82561254:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r24,3
	ctx.r10.s64 = r24.s64 + 3;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,76(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r5,8(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lwzx r4,r5,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x825612e8
	if (cr6.eq) goto loc_825612E8;
	// clrlwi r10,r23,24
	ctx.r10.u64 = r23.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82561290
	if (!cr6.eq) goto loc_82561290;
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// rlwinm r7,r10,0,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x825612e8
	if (!cr6.eq) goto loc_825612E8;
loc_82561290:
	// cmplw cr6,r27,r22
	cr6.compare<uint32_t>(r27.u32, r22.u32, ctx.xer);
	// bge cr6,0x82561300
	if (!cr6.lt) goto loc_82561300;
	// clrlwi r7,r25,24
	ctx.r7.u64 = r25.u32 & 0xFF;
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x825612b8
	if (cr6.eq) goto loc_825612B8;
	// lfs f13,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x825612bc
	if (!cr6.lt) goto loc_825612BC;
loc_825612B8:
	// li r11,0
	r11.s64 = 0;
loc_825612BC:
	// lis r12,-2048
	r12.s64 = -134217728;
	// extsw r6,r11
	ctx.r6.s64 = r11.s32;
	// ori r12,r12,2040
	r12.u64 = r12.u64 | 2040;
	// clrldi r7,r30,48
	ctx.r7.u64 = r30.u64 & 0xFFFF;
	// rldicr r12,r12,53,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 53) & 0xFFFFFFFFFFFFFFFF;
	// rldimi r7,r6,55,8
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r6.u64, 55) & 0x80000000000000) | (ctx.r7.u64 & 0xFF7FFFFFFFFFFFFF);
	// and r5,r10,r12
	ctx.r5.u64 = ctx.r10.u64 & r12.u64;
	// or r4,r7,r5
	ctx.r4.u64 = ctx.r7.u64 | ctx.r5.u64;
	// or r11,r4,r9
	r11.u64 = ctx.r4.u64 | ctx.r9.u64;
	// std r11,0(r27)
	PPC_STORE_U64(r27.u32 + 0, r11.u64);
	// addi r27,r27,8
	r27.s64 = r27.s64 + 8;
loc_825612E8:
	// addi r28,r28,60
	r28.s64 = r28.s64 + 60;
	// addi r30,r30,15
	r30.s64 = r30.s64 + 15;
loc_825612F0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// cmplw cr6,r8,r26
	cr6.compare<uint32_t>(ctx.r8.u32, r26.u32, ctx.xer);
	// blt cr6,0x8256123c
	if (cr6.lt) goto loc_8256123C;
loc_82561300:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_82561310"))) PPC_WEAK_FUNC(sub_82561310);
PPC_FUNC_IMPL(__imp__sub_82561310) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82561318;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8aa4
	ctx.lr = 0x82561320;
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r4,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r4.u32);
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// stw r7,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r7.u32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r27,108(r30)
	r27.u64 = PPC_LOAD_U32(r30.u32 + 108);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825616b8
	if (cr6.eq) goto loc_825616B8;
	// lis r18,-31713
	r18.s64 = -2078343168;
	// lis r11,9
	r11.s64 = 589824;
	// li r28,1
	r28.s64 = 1;
	// ori r10,r11,3400
	ctx.r10.u64 = r11.u64 | 3400;
	// li r24,0
	r24.s64 = 0;
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r28.u8);
	// lwz r11,-3456(r18)
	r11.u64 = PPC_LOAD_U32(r18.u32 + -3456);
	// stb r24,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r24.u8);
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// mulli r10,r9,29360
	ctx.r10.s64 = ctx.r9.s64 * 29360;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// addis r31,r8,9
	r31.s64 = ctx.r8.s64 + 589824;
	// addi r31,r31,-25952
	r31.s64 = r31.s64 + -25952;
	// lwz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// lwz r11,508(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 508);
	// clrlwi r6,r11,28
	ctx.r6.u64 = r11.u32 & 0xF;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825613a0
	if (!cr6.eq) goto loc_825613A0;
	// rlwinm r11,r11,0,26,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, ctx.xer);
	// beq cr6,0x825613a0
	if (cr6.eq) goto loc_825613A0;
	// stb r24,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r24.u8);
	// b 0x825613a4
	goto loc_825613A4;
loc_825613A0:
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r28.u8);
loc_825613A4:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r22,116(r30)
	r22.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// mr r25,r24
	r25.u64 = r24.u64;
	// lwz r11,23580(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23580);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825613f4
	if (cr6.eq) goto loc_825613F4;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x824d6e70
	ctx.lr = 0x825613C8;
	sub_824D6E70(ctx, base);
	// clrlwi r11,r3,31
	r11.u64 = ctx.r3.u32 & 0x1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825613f4
	if (cr6.eq) goto loc_825613F4;
	// lfs f0,32(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 32);
	f0.f64 = double(temp.f32);
	// mr r25,r28
	r25.u64 = r28.u64;
	// lfs f13,36(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stw r23,29316(r31)
	PPC_STORE_U32(r31.u32 + 29316, r23.u32);
	// lfs f12,40(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,29320(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 29320, temp.u32);
	// stfs f13,29324(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 29324, temp.u32);
	// stfs f12,29328(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 29328, temp.u32);
loc_825613F4:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x822f0310
	ctx.lr = 0x825613FC;
	sub_822F0310(ctx, base);
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x822ece70
	ctx.lr = 0x82561408;
	sub_822ECE70(ctx, base);
	// mr r16,r3
	r16.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x822ece80
	ctx.lr = 0x82561414;
	sub_822ECE80(ctx, base);
	// lis r11,-31682
	r11.s64 = -2076311552;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = ctx.f1.f64;
	// addi r20,r11,14488
	r20.s64 = r11.s64 + 14488;
	// addi r11,r10,24544
	r11.s64 = ctx.r10.s64 + 24544;
	// addi r5,r30,64
	ctx.r5.s64 = r30.s64 + 64;
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// addi r4,r30,52
	ctx.r4.s64 = r30.s64 + 52;
	// lbz r19,54(r20)
	r19.u64 = PPC_LOAD_U8(r20.u32 + 54);
	// bl 0x822dc2a0
	ctx.lr = 0x8256143C;
	sub_822DC2A0(ctx, base);
	// fsqrts f27,f1
	ctx.fpscr.disableFlushMode();
	f27.f64 = double(float(sqrt(ctx.f1.f64)));
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, ctx.xer);
	// beq cr6,0x825616b8
	if (cr6.eq) goto loc_825616B8;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r21,-31739
	r21.s64 = -2080047104;
	// lfs f29,-1044(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1044);
	f29.f64 = double(temp.f32);
	// lfs f30,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f30.f64 = double(temp.f32);
loc_8256145C:
	// addi r11,r30,76
	r11.s64 = r30.s64 + 76;
	// lbzx r11,r11,r24
	r11.u64 = PPC_LOAD_U8(r11.u32 + r24.u32);
	// extsb r31,r11
	r31.s64 = r11.s8;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// blt cr6,0x825616a8
	if (cr6.lt) goto loc_825616A8;
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x82561490
	if (cr6.eq) goto loc_82561490;
	// clrlwi r11,r16,31
	r11.u64 = r16.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82561490
	if (cr6.eq) goto loc_82561490;
	// fmr f31,f28
	ctx.fpscr.disableFlushMode();
	f31.f64 = f28.f64;
	// b 0x82561494
	goto loc_82561494;
loc_82561490:
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	f31.f64 = f30.f64;
loc_82561494:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x822f0318
	ctx.lr = 0x825614A0;
	sub_822F0318(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x822fe380
	ctx.lr = 0x825614AC;
	sub_822FE380(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822fe390
	ctx.lr = 0x825614BC;
	sub_822FE390(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x825616a8
	if (cr6.eq) goto loc_825616A8;
loc_825614C8:
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(r11.s32, -2, ctx.xer);
	// beq cr6,0x825614f0
	if (cr6.eq) goto loc_825614F0;
	// cmpwi cr6,r11,-3
	cr6.compare<int32_t>(r11.s32, -3, ctx.xer);
	// bne cr6,0x825614e4
	if (!cr6.eq) goto loc_825614E4;
	// li r31,4
	r31.s64 = 4;
	// b 0x82561694
	goto loc_82561694;
loc_825614E4:
	// li r4,4
	ctx.r4.s64 = 4;
	// li r31,28
	r31.s64 = 28;
	// b 0x825614f8
	goto loc_825614F8;
loc_825614F0:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r31,60
	r31.s64 = 60;
loc_825614F8:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f29.f64);
	// blt cr6,0x82561694
	if (cr6.lt) goto loc_82561694;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r19,3
	r11.s64 = r19.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,76(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 76);
	// lwz r11,8(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82561528
	if (cr6.eq) goto loc_82561528;
	// li r11,0
	r11.s64 = 0;
	// b 0x82561544
	goto loc_82561544;
loc_82561528:
	// lwz r10,8(r20)
	ctx.r10.u64 = PPC_LOAD_U32(r20.u32 + 8);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82561694
	if (cr6.eq) goto loc_82561694;
	// li r11,1
	r11.s64 = 1;
loc_82561544:
	// lwz r10,340(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r6,r9,r29
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + r29.u32);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x825616a8
	if (!cr6.lt) goto loc_825616A8;
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82561574
	if (cr6.eq) goto loc_82561574;
	// lhz r11,22(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 22);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82561580
	if (!cr6.eq) goto loc_82561580;
loc_82561574:
	// lwz r11,316(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// stfs f31,24(r27)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r27.u32 + 24, temp.u32);
	// sth r11,22(r27)
	PPC_STORE_U16(r27.u32 + 22, r11.u16);
loc_82561580:
	// lwz r11,24320(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 24320);
	// lwz r10,-3456(r18)
	ctx.r10.u64 = PPC_LOAD_U32(r18.u32 + -3456);
	// subf r10,r10,r27
	ctx.r10.s64 = r27.s64 - ctx.r10.s64;
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// rlwinm r7,r10,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825615b0
	if (cr6.eq) goto loc_825615B0;
	// lhz r11,112(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 112);
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r10,r11,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825615b4
	if (!cr6.eq) goto loc_825615B4;
loc_825615B0:
	// li r8,0
	ctx.r8.s64 = 0;
loc_825615B4:
	// ld r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r5.u32 + 8);
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f30.f64);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x825615c8
	if (!cr6.eq) goto loc_825615C8;
	// li r11,0
	r11.s64 = 0;
loc_825615C8:
	// li r12,-2
	r12.s64 = -2;
	// lfs f0,72(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 72);
	f0.f64 = double(temp.f32);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// fcmpu cr6,f27,f0
	cr6.compare(f27.f64, f0.f64);
	// rldicr r12,r12,62,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 62) & 0xFFFFFFFFFFFFFFFF;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// rldimi r10,r11,62,1
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u64, 62) & 0x4000000000000000) | (ctx.r10.u64 & 0xBFFFFFFFFFFFFFFF);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x825615f0
	if (!cr6.lt) goto loc_825615F0;
	// li r11,0
	r11.s64 = 0;
loc_825615F0:
	// li r12,-2
	r12.s64 = -2;
	// lbz r14,124(r30)
	r14.u64 = PPC_LOAD_U8(r30.u32 + 124);
	// extsw r5,r4
	ctx.r5.s64 = ctx.r4.s32;
	// lhz r4,112(r30)
	ctx.r4.u64 = PPC_LOAD_U16(r30.u32 + 112);
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// clrldi r15,r25,63
	r15.u64 = r25.u64 & 0x1;
	// rldimi r10,r11,55,8
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u64, 55) & 0x80000000000000) | (ctx.r10.u64 & 0xFF7FFFFFFFFFFFFF);
	// rldimi r15,r5,1,59
	r15.u64 = (__builtin_rotateleft64(ctx.r5.u64, 1) & 0x1E) | (r15.u64 & 0xFFFFFFFFFFFFFFE1);
	// clrldi r11,r8,59
	r11.u64 = ctx.r8.u64 & 0x1F;
	// clrldi r5,r23,56
	ctx.r5.u64 = r23.u64 & 0xFF;
	// rldicl r8,r4,55,7
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u64, 55) & 0x1FFFFFFFFFFFFFF;
	// rldimi r5,r15,8,0
	ctx.r5.u64 = (__builtin_rotateleft64(r15.u64, 8) & 0xFFFFFFFFFFFFFF00) | (ctx.r5.u64 & 0xFF);
	// rldicr r8,r8,0,7
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u64, 0) & 0xFF00000000000000;
	// li r12,63
	r12.s64 = 63;
	// rldimi r11,r5,26,0
	r11.u64 = (__builtin_rotateleft64(ctx.r5.u64, 26) & 0xFFFFFFFFFC000000) | (r11.u64 & 0x3FFFFFF);
	// rldicr r12,r12,56,7
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFF00000000000000;
	// subf r5,r8,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r8.s64;
	// clrldi r4,r7,48
	ctx.r4.u64 = ctx.r7.u64 & 0xFFFF;
	// and r8,r5,r12
	ctx.r8.u64 = ctx.r5.u64 & r12.u64;
	// lis r12,-8
	r12.s64 = -524288;
	// rldimi r4,r14,21,0
	ctx.r4.u64 = (__builtin_rotateleft64(r14.u64, 21) & 0xFFFFFFFFFFE00000) | (ctx.r4.u64 & 0x1FFFFF);
	// ori r12,r12,1023
	r12.u64 = r12.u64 | 1023;
	// rldicr r11,r11,16,47
	r11.u64 = __builtin_rotateleft64(r11.u64, 16) & 0xFFFFFFFFFFFF0000;
	// rldicr r12,r12,32,31
	r12.u64 = __builtin_rotateleft64(r12.u64, 32) & 0xFFFFFFFF00000000;
	// or r7,r11,r8
	ctx.r7.u64 = r11.u64 | ctx.r8.u64;
	// oris r12,r12,65504
	r12.u64 = r12.u64 | 4292870144;
	// ori r12,r12,65535
	r12.u64 = r12.u64 | 65535;
	// and r5,r4,r12
	ctx.r5.u64 = ctx.r4.u64 & r12.u64;
	// lis r12,-16256
	r12.s64 = -1065353216;
	// or r11,r7,r5
	r11.u64 = ctx.r7.u64 | ctx.r5.u64;
	// ori r12,r12,1023
	r12.u64 = r12.u64 | 1023;
	// rldicr r12,r12,32,31
	r12.u64 = __builtin_rotateleft64(r12.u64, 32) & 0xFFFFFFFF00000000;
	// oris r12,r12,57344
	r12.u64 = r12.u64 | 3758096384;
	// and r4,r10,r12
	ctx.r4.u64 = ctx.r10.u64 & r12.u64;
	// or r10,r11,r4
	ctx.r10.u64 = r11.u64 | ctx.r4.u64;
	// std r10,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r10.u64);
	// lwzx r11,r9,r29
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + r29.u32);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// stwx r8,r9,r29
	PPC_STORE_U32(ctx.r9.u32 + r29.u32, ctx.r8.u32);
loc_82561694:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// add r27,r31,r27
	r27.u64 = r31.u64 + r27.u64;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, ctx.xer);
	// blt cr6,0x825614c8
	if (cr6.lt) goto loc_825614C8;
loc_825616A8:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// rlwinm r16,r16,31,1,31
	r16.u64 = __builtin_rotateleft64(r16.u32 | (r16.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r24,r17
	cr6.compare<uint32_t>(r24.u32, r17.u32, ctx.xer);
	// blt cr6,0x8256145c
	if (cr6.lt) goto loc_8256145C;
loc_825616B8:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8af0
	ctx.lr = 0x825616C4;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825616C8"))) PPC_WEAK_FUNC(sub_825616C8);
PPC_FUNC_IMPL(__imp__sub_825616C8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c4
	ctx.lr = 0x825616D0;
	// addi r12,r1,-144
	r12.s64 = ctx.r1.s64 + -144;
	// bl 0x825a8aa4
	ctx.lr = 0x825616D8;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r16,r6
	r16.u64 = ctx.r6.u64;
	// lwz r28,108(r25)
	r28.u64 = PPC_LOAD_U32(r25.u32 + 108);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x825619ac
	if (cr6.eq) goto loc_825619AC;
	// li r15,0
	r15.s64 = 0;
	// cmpwi cr6,r21,2
	cr6.compare<int32_t>(r21.s32, 2, ctx.xer);
	// bne cr6,0x8256170c
	if (!cr6.eq) goto loc_8256170C;
	// li r15,1
	r15.s64 = 1;
	// b 0x82561720
	goto loc_82561720;
loc_8256170C:
	// cmpwi cr6,r21,14
	cr6.compare<int32_t>(r21.s32, 14, ctx.xer);
	// blt cr6,0x82561720
	if (cr6.lt) goto loc_82561720;
	// cmpwi cr6,r21,16
	cr6.compare<int32_t>(r21.s32, 16, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x82561724
	if (!cr6.gt) goto loc_82561724;
loc_82561720:
	// li r11,0
	r11.s64 = 0;
loc_82561724:
	// lwz r24,116(r25)
	r24.u64 = PPC_LOAD_U32(r25.u32 + 116);
	// clrlwi r22,r11,24
	r22.u64 = r11.u32 & 0xFF;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x822f0310
	ctx.lr = 0x82561734;
	sub_822F0310(ctx, base);
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// cmpwi cr6,r21,14
	cr6.compare<int32_t>(r21.s32, 14, ctx.xer);
	// blt cr6,0x82561758
	if (cr6.lt) goto loc_82561758;
	// cmpwi cr6,r21,16
	cr6.compare<int32_t>(r21.s32, 16, ctx.xer);
	// bgt cr6,0x82561758
	if (cr6.gt) goto loc_82561758;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x822ece70
	ctx.lr = 0x82561750;
	sub_822ECE70(ctx, base);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// b 0x8256175c
	goto loc_8256175C;
loc_82561758:
	// li r18,0
	r18.s64 = 0;
loc_8256175C:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x822ece80
	ctx.lr = 0x82561764;
	sub_822ECE80(ctx, base);
	// lis r19,-31713
	r19.s64 = -2078343168;
	// lis r11,9
	r11.s64 = 589824;
	// fmr f27,f1
	ctx.fpscr.disableFlushMode();
	f27.f64 = ctx.f1.f64;
	// li r23,1
	r23.s64 = 1;
	// ori r10,r11,3400
	ctx.r10.u64 = r11.u64 | 3400;
	// lwz r11,-3456(r19)
	r11.u64 = PPC_LOAD_U32(r19.u32 + -3456);
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// mulli r10,r9,29360
	ctx.r10.s64 = ctx.r9.s64 * 29360;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// addis r7,r8,9
	ctx.r7.s64 = ctx.r8.s64 + 589824;
	// addi r7,r7,-25952
	ctx.r7.s64 = ctx.r7.s64 + -25952;
	// lwz r6,28(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28);
	// lwz r11,508(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 508);
	// clrlwi r5,r11,28
	ctx.r5.u64 = r11.u32 & 0xF;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825617b4
	if (!cr6.eq) goto loc_825617B4;
	// rlwinm r11,r11,0,26,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, ctx.xer);
	// beq cr6,0x825617b4
	if (cr6.eq) goto loc_825617B4;
	// li r23,0
	r23.s64 = 0;
loc_825617B4:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r5,r25,64
	ctx.r5.s64 = r25.s64 + 64;
	// addi r11,r11,24544
	r11.s64 = r11.s64 + 24544;
	// addi r4,r25,52
	ctx.r4.s64 = r25.s64 + 52;
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// bl 0x822dc2a0
	ctx.lr = 0x825617CC;
	sub_822DC2A0(ctx, base);
	// fsqrts f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = double(float(sqrt(ctx.f1.f64)));
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, ctx.xer);
	// beq cr6,0x825619ac
	if (cr6.eq) goto loc_825619AC;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r20,r25,76
	r20.s64 = r25.s64 + 76;
	// lfs f29,-1044(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1044);
	f29.f64 = double(temp.f32);
	// lfs f30,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f30.f64 = double(temp.f32);
loc_825617F0:
	// lbzx r11,r20,r26
	r11.u64 = PPC_LOAD_U8(r20.u32 + r26.u32);
	// extsb r30,r11
	r30.s64 = r11.s8;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// blt cr6,0x8256199c
	if (cr6.lt) goto loc_8256199C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x822f0318
	ctx.lr = 0x8256180C;
	sub_822F0318(ctx, base);
	// clrlwi r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// beq cr6,0x82561830
	if (cr6.eq) goto loc_82561830;
	// clrlwi r11,r18,31
	r11.u64 = r18.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82561830
	if (cr6.eq) goto loc_82561830;
	// fmr f31,f27
	ctx.fpscr.disableFlushMode();
	f31.f64 = f27.f64;
	// b 0x82561834
	goto loc_82561834;
loc_82561830:
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	f31.f64 = f30.f64;
loc_82561834:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fe380
	ctx.lr = 0x82561840;
	sub_822FE380(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fe390
	ctx.lr = 0x82561850;
	sub_822FE390(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8256199c
	if (cr6.eq) goto loc_8256199C;
	// lwz r4,-3456(r19)
	ctx.r4.u64 = PPC_LOAD_U32(r19.u32 + -3456);
loc_82561860:
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(r11.s32, -2, ctx.xer);
	// beq cr6,0x82561888
	if (cr6.eq) goto loc_82561888;
	// cmpwi cr6,r11,-3
	cr6.compare<int32_t>(r11.s32, -3, ctx.xer);
	// bne cr6,0x8256187c
	if (!cr6.eq) goto loc_8256187C;
	// li r6,4
	ctx.r6.s64 = 4;
	// b 0x82561988
	goto loc_82561988;
loc_8256187C:
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,28
	ctx.r6.s64 = 28;
	// b 0x82561890
	goto loc_82561890;
loc_82561888:
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,60
	ctx.r6.s64 = 60;
loc_82561890:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f29.f64);
	// blt cr6,0x82561988
	if (cr6.lt) goto loc_82561988;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r21,3
	r11.s64 = r21.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,76(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// lwz r11,8(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82561988
	if (cr6.eq) goto loc_82561988;
	// clrlwi r11,r15,24
	r11.u64 = r15.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x825618d4
	if (!cr6.eq) goto loc_825618D4;
	// lbz r11,16(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 16);
	// rlwinm r10,r11,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82561988
	if (!cr6.eq) goto loc_82561988;
loc_825618D4:
	// cmplw cr6,r27,r16
	cr6.compare<uint32_t>(r27.u32, r16.u32, ctx.xer);
	// bge cr6,0x8256199c
	if (!cr6.lt) goto loc_8256199C;
	// subf r11,r4,r28
	r11.s64 = r28.s64 - ctx.r4.s64;
	// ld r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r9.u32 + 8);
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f30.f64);
	// rlwinm r8,r11,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x825618f8
	if (!cr6.eq) goto loc_825618F8;
	// li r11,0
	r11.s64 = 0;
loc_825618F8:
	// li r12,-2
	r12.s64 = -2;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldicr r12,r12,62,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 62) & 0xFFFFFFFFFFFFFFFF;
	// clrlwi r31,r22,24
	r31.u64 = r22.u32 & 0xFF;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// rldimi r10,r11,62,1
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u64, 62) & 0x4000000000000000) | (ctx.r10.u64 & 0xBFFFFFFFFFFFFFFF);
	// beq cr6,0x82561928
	if (cr6.eq) goto loc_82561928;
	// lfs f0,72(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f28,f0
	cr6.compare(f28.f64, f0.f64);
	// bge cr6,0x8256192c
	if (!cr6.lt) goto loc_8256192C;
loc_82561928:
	// li r11,0
	r11.s64 = 0;
loc_8256192C:
	// li r12,-2
	r12.s64 = -2;
	// lhz r9,112(r25)
	ctx.r9.u64 = PPC_LOAD_U16(r25.u32 + 112);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// rldicl r9,r9,55,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 55) & 0x1FFFFFFFFFFFFFF;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// rldicr r9,r9,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 0) & 0xFF00000000000000;
	// rldimi r10,r11,55,8
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u64, 55) & 0x80000000000000) | (ctx.r10.u64 & 0xFF7FFFFFFFFFFFFF);
	// li r12,63
	r12.s64 = 63;
	// subf r11,r9,r10
	r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rldicr r12,r12,56,7
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFF00000000000000;
	// clrldi r9,r8,48
	ctx.r9.u64 = ctx.r8.u64 & 0xFFFF;
	// and r8,r11,r12
	ctx.r8.u64 = r11.u64 & r12.u64;
	// lis r12,-8192
	r12.s64 = -536870912;
	// extsw r7,r7
	ctx.r7.s64 = ctx.r7.s32;
	// ori r12,r12,6160
	r12.u64 = r12.u64 | 6160;
	// rldimi r8,r7,51,9
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r7.u64, 51) & 0x78000000000000) | (ctx.r8.u64 & 0xFF87FFFFFFFFFFFF);
	// rldicr r12,r12,51,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 51) & 0xFFFFFFFFFFFFFFFF;
	// and r11,r10,r12
	r11.u64 = ctx.r10.u64 & r12.u64;
	// or r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 | ctx.r9.u64;
	// or r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 | r11.u64;
	// std r9,0(r27)
	PPC_STORE_U64(r27.u32 + 0, ctx.r9.u64);
	// addi r27,r27,8
	r27.s64 = r27.s64 + 8;
loc_82561988:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// add r28,r6,r28
	r28.u64 = ctx.r6.u64 + r28.u64;
	// cmplw cr6,r5,r29
	cr6.compare<uint32_t>(ctx.r5.u32, r29.u32, ctx.xer);
	// blt cr6,0x82561860
	if (cr6.lt) goto loc_82561860;
loc_8256199C:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// rlwinm r18,r18,31,1,31
	r18.u64 = __builtin_rotateleft64(r18.u32 | (r18.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r26,r17
	cr6.compare<uint32_t>(r26.u32, r17.u32, ctx.xer);
	// blt cr6,0x825617f0
	if (cr6.lt) goto loc_825617F0;
loc_825619AC:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-144
	r12.s64 = ctx.r1.s64 + -144;
	// bl 0x825a8af0
	ctx.lr = 0x825619BC;
	// b 0x825a8a14
	return;
}

__attribute__((alias("__imp__sub_825619C0"))) PPC_WEAK_FUNC(sub_825619C0);
PPC_FUNC_IMPL(__imp__sub_825619C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,24264(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24264);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82561a58
	if (cr6.eq) goto loc_82561A58;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lwz r11,23756(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23756);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,22776(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22776, temp.u32);
	// lwz r11,23760(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23760);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,22780(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22780, temp.u32);
	// lwz r11,24280(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24280);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,22784(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22784, temp.u32);
	// lwz r11,23368(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23368);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,22788(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22788, temp.u32);
	// lwz r11,23476(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23476);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,22792(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22792, temp.u32);
	// lwz r11,24444(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24444);
	// lfs f9,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,22796(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22796, temp.u32);
	// lwz r11,24220(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 24220);
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,22800(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22800, temp.u32);
	// lwz r11,24472(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24472);
	// lfs f7,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,22804(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22804, temp.u32);
	// blr 
	return;
loc_82561A58:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,24128(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24128);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82561a94
	if (cr6.eq) goto loc_82561A94;
	// addi r11,r4,12
	r11.s64 = ctx.r4.s64 + 12;
	// addi r10,r3,22776
	ctx.r10.s64 = ctx.r3.s64 + 22776;
	// li r9,8
	ctx.r9.s64 = 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82561A7C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82561a7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82561A7C;
	// blr 
	return;
loc_82561A94:
	// li r11,0
	r11.s64 = 0;
	// std r11,22776(r3)
	PPC_STORE_U64(ctx.r3.u32 + 22776, r11.u64);
	// std r11,22784(r3)
	PPC_STORE_U64(ctx.r3.u32 + 22784, r11.u64);
	// std r11,22792(r3)
	PPC_STORE_U64(ctx.r3.u32 + 22792, r11.u64);
	// std r11,22800(r3)
	PPC_STORE_U64(ctx.r3.u32 + 22800, r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82561AAC"))) PPC_WEAK_FUNC(sub_82561AAC);
PPC_FUNC_IMPL(__imp__sub_82561AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82561AB0"))) PPC_WEAK_FUNC(sub_82561AB0);
PPC_FUNC_IMPL(__imp__sub_82561AB0) {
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
	ctx.lr = 0x82561AB8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r4,264
	ctx.r4.s64 = ctx.r4.s64 + 264;
	// addi r3,r31,23028
	ctx.r3.s64 = r31.s64 + 23028;
	// li r5,244
	ctx.r5.s64 = 244;
	// bl 0x825a8c70
	ctx.lr = 0x82561AD0;
	sub_825A8C70(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,24428(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24428);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82561c10
	if (cr6.eq) goto loc_82561C10;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lwz r11,24140(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24140);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r3,-31739
	ctx.r3.s64 = -2080047104;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lis r29,-31739
	r29.s64 = -2080047104;
	// stfs f0,23248(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 23248, temp.u32);
	// lwz r11,24196(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24196);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lis r28,-31739
	r28.s64 = -2080047104;
	// stfs f13,23052(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 23052, temp.u32);
	// lis r27,-31739
	r27.s64 = -2080047104;
	// lwz r11,24532(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24532);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,23048(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 23048, temp.u32);
	// lis r26,-32251
	r26.s64 = -2113601536;
	// lwz r11,23964(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23964);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,23136(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 23136, temp.u32);
	// lwz r11,23540(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23540);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,23796(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23796);
	// addi r9,r11,12
	ctx.r9.s64 = r11.s64 + 12;
	// stfs f10,23084(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 23084, temp.u32);
	// lwz r8,23352(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 23352);
	// lfs f9,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// addi r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 + 12;
	// stfs f9,23088(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 23088, temp.u32);
	// lfs f8,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,23092(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 23092, temp.u32);
	// lfs f7,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,23108(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 23108, temp.u32);
	// lfs f6,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,23112(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 23112, temp.u32);
	// lfs f5,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,23116(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 23116, temp.u32);
	// lfs f4,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,23160(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 23160, temp.u32);
	// lwz r11,23372(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 23372);
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,23156(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 23156, temp.u32);
	// lwz r11,23452(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23452);
	// lfs f2,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,23244(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 23244, temp.u32);
	// lwz r11,23344(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 23344);
	// lfs f1,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,23644(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 23644);
	// addi r9,r11,12
	ctx.r9.s64 = r11.s64 + 12;
	// stfs f1,23192(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 23192, temp.u32);
	// lwz r8,24000(r28)
	ctx.r8.u64 = PPC_LOAD_U32(r28.u32 + 24000);
	// lfs f0,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
	// addi r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 + 12;
	// stfs f0,23196(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 23196, temp.u32);
	// lfs f13,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,23200(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 23200, temp.u32);
	// lfs f12,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,23216(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 23216, temp.u32);
	// lfs f11,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,23220(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 23220, temp.u32);
	// lfs f10,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,23224(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 23224, temp.u32);
	// lfs f9,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,23264(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 23264, temp.u32);
	// lwz r11,24284(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 24284);
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,-3068(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f8,23268(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 23268, temp.u32);
	// stfs f0,23260(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 23260, temp.u32);
loc_82561C10:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82561C18"))) PPC_WEAK_FUNC(sub_82561C18);
PPC_FUNC_IMPL(__imp__sub_82561C18) {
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
	ctx.lr = 0x82561C20;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r31,r3,22808
	r31.s64 = ctx.r3.s64 + 22808;
	// lwz r11,23572(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23572);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82561d90
	if (cr6.eq) goto loc_82561D90;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lwz r11,24052(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24052);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r29,-31739
	r29.s64 = -2080047104;
	// lbz r11,12(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// lis r28,-31739
	r28.s64 = -2080047104;
	// lis r27,-31739
	r27.s64 = -2080047104;
	// lis r26,-31739
	r26.s64 = -2080047104;
	// stb r11,22808(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22808, r11.u8);
	// lwz r11,23548(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23548);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,22812(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22812, temp.u32);
	// lwz r11,23900(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23900);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,22816(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22816, temp.u32);
	// lwz r11,23520(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23520);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,22820(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22820, temp.u32);
	// lwz r11,23872(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23872);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,22824(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22824, temp.u32);
	// lwz r11,24356(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24356);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,22828(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22828, temp.u32);
	// lwz r11,23928(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 23928);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// stb r10,22832(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22832, ctx.r10.u8);
	// lwz r10,23684(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 23684);
	// lfs f9,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lwz r9,23620(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 23620);
	// addi r11,r10,12
	r11.s64 = ctx.r10.s64 + 12;
	// stfs f9,22836(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22836, temp.u32);
	// lwz r8,24192(r29)
	ctx.r8.u64 = PPC_LOAD_U32(r29.u32 + 24192);
	// lfs f8,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// lwz r7,23584(r28)
	ctx.r7.u64 = PPC_LOAD_U32(r28.u32 + 23584);
	// stfs f8,22840(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22840, temp.u32);
	// lwz r6,24016(r27)
	ctx.r6.u64 = PPC_LOAD_U32(r27.u32 + 24016);
	// lfs f7,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// addi r11,r9,12
	r11.s64 = ctx.r9.s64 + 12;
	// stfs f7,22844(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22844, temp.u32);
	// addi r11,r8,12
	r11.s64 = ctx.r8.s64 + 12;
	// lfs f6,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lwz r11,23464(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 23464);
	// stfs f6,22848(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22848, temp.u32);
	// addi r5,r7,12
	ctx.r5.s64 = ctx.r7.s64 + 12;
	// lfs f5,16(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// addi r5,r6,12
	ctx.r5.s64 = ctx.r6.s64 + 12;
	// stfs f5,22852(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22852, temp.u32);
	// addi r5,r11,12
	ctx.r5.s64 = r11.s64 + 12;
	// lfs f4,20(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,22856(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22856, temp.u32);
	// lfs f3,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,22860(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22860, temp.u32);
	// lfs f2,16(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,22864(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22864, temp.u32);
	// lfs f1,20(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,22868(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22868, temp.u32);
	// lfs f0,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,22872(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22872, temp.u32);
	// lfs f13,16(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,22876(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22876, temp.u32);
	// lfs f12,20(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,22880(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22880, temp.u32);
	// lfs f11,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,22884(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22884, temp.u32);
	// lfs f10,16(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,22888(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22888, temp.u32);
	// lfs f9,20(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,22892(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22892, temp.u32);
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,22896(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22896, temp.u32);
	// lfs f7,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,22900(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22900, temp.u32);
	// lfs f6,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,22904(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22904, temp.u32);
	// lfs f5,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,22908(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22908, temp.u32);
	// b 0x82561da0
	goto loc_82561DA0;
loc_82561D90:
	// addi r4,r4,44
	ctx.r4.s64 = ctx.r4.s64 + 44;
	// li r5,108
	ctx.r5.s64 = 108;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82561DA0;
	sub_825A8C70(ctx, base);
loc_82561DA0:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r5,108
	ctx.r5.s64 = 108;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,7944
	ctx.r3.s64 = r11.s64 + 7944;
	// bl 0x825a8c70
	ctx.lr = 0x82561DB8;
	sub_825A8C70(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82561DC0"))) PPC_WEAK_FUNC(sub_82561DC0);
PPC_FUNC_IMPL(__imp__sub_82561DC0) {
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
	ctx.lr = 0x82561DC8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r31,r3,22916
	r31.s64 = ctx.r3.s64 + 22916;
	// lwz r11,23632(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23632);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82561e94
	if (cr6.eq) goto loc_82561E94;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lwz r11,24212(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24212);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r29,-31739
	r29.s64 = -2080047104;
	// lbz r28,12(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// addi r11,r3,22948
	r11.s64 = ctx.r3.s64 + 22948;
	// stb r28,22916(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22916, r28.u8);
	// lwz r11,24484(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24484);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,22932(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22932, temp.u32);
	// lwz r11,24068(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24068);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,22928(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22928, temp.u32);
	// lwz r11,24004(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24004);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,22920(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22920, temp.u32);
	// lwz r11,23612(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23612);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,22924(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22924, temp.u32);
	// lwz r11,23456(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23456);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,22936(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22936, temp.u32);
	// lwz r11,23508(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 23508);
	// lfs f9,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,22940(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22940, temp.u32);
	// lfs f8,180(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 180);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,22944(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22944, temp.u32);
	// lfs f7,184(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 184);
	ctx.f7.f64 = double(temp.f32);
	// lwz r11,24200(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24200);
	// stfs f7,22948(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22948, temp.u32);
	// lwz r10,23724(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 23724);
	// lfs f6,188(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 188);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,22952(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22952, temp.u32);
	// lfs f5,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// stfs f5,22948(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22948, temp.u32);
	// stfs f4,22952(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22952, temp.u32);
	// b 0x82561ea4
	goto loc_82561EA4;
loc_82561E94:
	// addi r4,r4,152
	ctx.r4.s64 = ctx.r4.s64 + 152;
	// li r5,56
	ctx.r5.s64 = 56;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82561EA4;
	sub_825A8C70(ctx, base);
loc_82561EA4:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r5,56
	ctx.r5.s64 = 56;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,8052
	ctx.r3.s64 = r11.s64 + 8052;
	// bl 0x825a8c70
	ctx.lr = 0x82561EBC;
	sub_825A8C70(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82561EC4"))) PPC_WEAK_FUNC(sub_82561EC4);
PPC_FUNC_IMPL(__imp__sub_82561EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82561EC8"))) PPC_WEAK_FUNC(sub_82561EC8);
PPC_FUNC_IMPL(__imp__sub_82561EC8) {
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
	ctx.lr = 0x82561ED0;
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f0,-27108(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -27108);
	f0.f64 = double(temp.f32);
	// li r5,64
	ctx.r5.s64 = 64;
	// lfs f13,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r11,128
	ctx.r4.s64 = r11.s64 + 128;
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x825a8c70
	ctx.lr = 0x82561F10;
	sub_825A8C70(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822dce88
	ctx.lr = 0x82561F20;
	sub_822DCE88(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// addi r30,r31,22972
	r30.s64 = r31.s64 + 22972;
	// lwz r11,23972(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23972);
	// lbz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8256202c
	if (cr6.eq) goto loc_8256202C;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lwz r11,24328(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24328);
	// lis r3,-31739
	ctx.r3.s64 = -2080047104;
	// lwz r9,23728(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23728);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// lis r28,-31739
	r28.s64 = -2080047104;
	// lis r27,-31739
	r27.s64 = -2080047104;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lis r26,-31739
	r26.s64 = -2080047104;
	// stfs f0,23012(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 23012, temp.u32);
	// addi r10,r31,23012
	ctx.r10.s64 = r31.s64 + 23012;
	// lfs f13,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,23016(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 23016, temp.u32);
	// lfs f12,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,23020(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 23020, temp.u32);
	// lfs f11,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,23024(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 23024, temp.u32);
	// lbz r11,12(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12);
	// stb r11,22972(r31)
	PPC_STORE_U8(r31.u32 + 22972, r11.u8);
	// lwz r11,24468(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24468);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,22988(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 22988, temp.u32);
	// lwz r11,24492(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 24492);
	// lfs f9,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,22984(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 22984, temp.u32);
	// lwz r11,24276(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24276);
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,22976(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 22976, temp.u32);
	// lwz r11,23440(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23440);
	// lfs f7,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,22980(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 22980, temp.u32);
	// lwz r11,24300(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24300);
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,22992(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 22992, temp.u32);
	// lwz r11,23392(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 23392);
	// lfs f5,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,22996(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 22996, temp.u32);
	// lfs f4,180(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 180);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,23000(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 23000, temp.u32);
	// lwz r10,23640(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 23640);
	// lwz r9,23412(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 23412);
	// lwz r11,24328(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24328);
	// addi r8,r11,12
	ctx.r8.s64 = r11.s64 + 12;
	// lfs f3,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// stfs f3,23004(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 23004, temp.u32);
	// stfs f2,23008(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 23008, temp.u32);
	// lfs f1,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,23012(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 23012, temp.u32);
	// lfs f0,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
	// stfs f0,23016(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 23016, temp.u32);
	// lfs f13,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,23020(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 23020, temp.u32);
	// lfs f12,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,23024(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 23024, temp.u32);
	// b 0x8256205c
	goto loc_8256205C;
loc_8256202C:
	// addi r4,r29,208
	ctx.r4.s64 = r29.s64 + 208;
	// li r5,56
	ctx.r5.s64 = 56;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8256203C;
	sub_825A8C70(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,23640(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23640);
	// lwz r10,23412(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23412);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,23004(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 23004, temp.u32);
	// stfs f13,23008(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 23008, temp.u32);
loc_8256205C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,22984(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 22984);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-8816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8816);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82562074
	if (!cr6.lt) goto loc_82562074;
	// stfs f0,22984(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 22984, temp.u32);
loc_82562074:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r5,56
	ctx.r5.s64 = 56;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r11,8108
	ctx.r3.s64 = r11.s64 + 8108;
	// bl 0x825a8c70
	ctx.lr = 0x8256208C;
	sub_825A8C70(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82562094"))) PPC_WEAK_FUNC(sub_82562094);
PPC_FUNC_IMPL(__imp__sub_82562094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82562098"))) PPC_WEAK_FUNC(sub_82562098);
PPC_FUNC_IMPL(__imp__sub_82562098) {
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
	ctx.lr = 0x825620AC;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r8,40(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// mulli r10,r3,112
	ctx.r10.s64 = ctx.r3.s64 * 112;
	// lwz r6,32(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r11,36(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r7,44(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	// extsw r3,r8
	ctx.r3.s64 = ctx.r8.s32;
	// extsw r8,r6
	ctx.r8.s64 = ctx.r6.s32;
	// std r3,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r3.u64);
	// lfd f13,104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// std r8,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// lfd f11,104(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// extsw r5,r11
	ctx.r5.s64 = r11.s32;
	// fcfid f7,f13
	ctx.f7.f64 = double(ctx.f13.s64);
	// extsw r11,r7
	r11.s64 = ctx.r7.s32;
	// std r5,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r5.u64);
	// lfd f0,96(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// fcfid f9,f0
	ctx.f9.f64 = double(f0.s64);
	// frsp f31,f10
	f31.f64 = double(float(ctx.f10.f64));
	// addi r11,r9,14640
	r11.s64 = ctx.r9.s64 + 14640;
	// fcfid f6,f12
	ctx.f6.f64 = double(ctx.f12.s64);
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// frsp f30,f9
	f30.f64 = double(float(ctx.f9.f64));
	// frsp f29,f7
	f29.f64 = double(float(ctx.f7.f64));
	// stw r31,29216(r4)
	PPC_STORE_U32(ctx.r4.u32 + 29216, r31.u32);
	// lfsx f8,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f8,f31
	cr6.compare(ctx.f8.f64, f31.f64);
	// frsp f28,f6
	f28.f64 = double(float(ctx.f6.f64));
	// bne cr6,0x82562154
	if (!cr6.eq) goto loc_82562154;
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bne cr6,0x82562154
	if (!cr6.eq) goto loc_82562154;
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bne cr6,0x82562154
	if (!cr6.eq) goto loc_82562154;
	// lfs f0,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	cr6.compare(f0.f64, f28.f64);
	// beq cr6,0x82562190
	if (cr6.eq) goto loc_82562190;
loc_82562154:
	// bl 0x82570820
	ctx.lr = 0x82562158;
	sub_82570820(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmr f4,f28
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = f28.f64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// fmr f3,f29
	ctx.f3.f64 = f29.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// lfs f8,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f6.f64 = double(temp.f32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// bl 0x8258a9f0
	ctx.lr = 0x82562190;
	sub_8258A9F0(ctx, base);
loc_82562190:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af4
	ctx.lr = 0x8256219C;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825621AC"))) PPC_WEAK_FUNC(sub_825621AC);
PPC_FUNC_IMPL(__imp__sub_825621AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825621B0"))) PPC_WEAK_FUNC(sub_825621B0);
PPC_FUNC_IMPL(__imp__sub_825621B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11712
	r31.s64 = r11.s64 + -11712;
	// lwz r11,8172(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8172);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825621dc
	if (cr6.eq) goto loc_825621DC;
	// lwsync 
	PPC_LWSYNC();
	// b 0x82562278
	goto loc_82562278;
loc_825621DC:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// ori r9,r10,3348
	ctx.r9.u64 = ctx.r10.u64 | 3348;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// bl 0x820e7518
	ctx.lr = 0x825621F4;
	sub_820E7518(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82562214
	if (cr6.eq) goto loc_82562214;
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
loc_82562214:
	// addi r9,r31,8176
	ctx.r9.s64 = r31.s64 + 8176;
loc_82562218:
	// mfmsr r10
	ctx.r10.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r9
	reserved.u32 = *(uint32_t*)(base + ctx.r9.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwcx. r11,0,r9
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r9.u32), reserved.s32, __builtin_bswap32(r11.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82562218
	if (!cr0.eq) goto loc_82562218;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x8256224c
	if (!cr6.eq) goto loc_8256224C;
	// lwsync 
	PPC_LWSYNC();
	// stw r11,8172(r31)
	PPC_STORE_U32(r31.u32 + 8172, r11.u32);
	// lwsync 
	PPC_LWSYNC();
	// b 0x82562258
	goto loc_82562258;
loc_8256224C:
	// lwz r11,8172(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8172);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8256224c
	if (cr6.eq) goto loc_8256224C;
loc_82562258:
	// addi r9,r31,8176
	ctx.r9.s64 = r31.s64 + 8176;
loc_8256225C:
	// mfmsr r10
	ctx.r10.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r9
	reserved.u32 = *(uint32_t*)(base + ctx.r9.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stwcx. r11,0,r9
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r9.u32), reserved.s32, __builtin_bswap32(r11.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8256225c
	if (!cr0.eq) goto loc_8256225C;
loc_82562278:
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

__attribute__((alias("__imp__sub_82562290"))) PPC_WEAK_FUNC(sub_82562290);
PPC_FUNC_IMPL(__imp__sub_82562290) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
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
	// bl 0x825621b0
	ctx.lr = 0x825622A0;
	sub_825621B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82562368
	if (cr6.eq) goto loc_82562368;
	// bl 0x82308918
	ctx.lr = 0x825622AC;
	sub_82308918(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// lwz r10,8164(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8164);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, ctx.xer);
	// bge cr6,0x825622d8
	if (!cr6.lt) goto loc_825622D8;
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
loc_825622D8:
	// addi r8,r11,8176
	ctx.r8.s64 = r11.s64 + 8176;
loc_825622DC:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825622dc
	if (!cr0.eq) goto loc_825622DC;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x8256233c
	if (!cr6.eq) goto loc_8256233C;
	// lwsync 
	PPC_LWSYNC();
	// lwz r10,8172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8172);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82562348
	if (!cr6.eq) goto loc_82562348;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lis r8,9
	ctx.r8.s64 = 589824;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r7,r8,3352
	ctx.r7.u64 = ctx.r8.u64 | 3352;
	// stw r10,8168(r11)
	PPC_STORE_U32(r11.u32 + 8168, ctx.r10.u32);
	// lwz r9,-3456(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3456);
	// stwx r10,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u32);
	// lwsync 
	PPC_LWSYNC();
	// stw r10,8172(r11)
	PPC_STORE_U32(r11.u32 + 8172, ctx.r10.u32);
	// lwsync 
	PPC_LWSYNC();
	// b 0x82562348
	goto loc_82562348;
loc_8256233C:
	// lwz r10,8172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8172);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8256233c
	if (cr6.eq) goto loc_8256233C;
loc_82562348:
	// addi r8,r11,8176
	ctx.r8.s64 = r11.s64 + 8176;
loc_8256234C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8256234c
	if (!cr0.eq) goto loc_8256234C;
loc_82562368:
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

__attribute__((alias("__imp__sub_8256237C"))) PPC_WEAK_FUNC(sub_8256237C);
PPC_FUNC_IMPL(__imp__sub_8256237C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82562380"))) PPC_WEAK_FUNC(sub_82562380);
PPC_FUNC_IMPL(__imp__sub_82562380) {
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
	// bl 0x82562290
	ctx.lr = 0x82562390;
	sub_82562290(ctx, base);
	// addi r11,r3,-1
	r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825623AC"))) PPC_WEAK_FUNC(sub_825623AC);
PPC_FUNC_IMPL(__imp__sub_825623AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825623B0"))) PPC_WEAK_FUNC(sub_825623B0);
PPC_FUNC_IMPL(__imp__sub_825623B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-11712
	ctx.r10.s64 = r11.s64 + -11712;
	// stw r3,8164(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8164, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825623C0"))) PPC_WEAK_FUNC(sub_825623C0);
PPC_FUNC_IMPL(__imp__sub_825623C0) {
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
	// bl 0x82308918
	ctx.lr = 0x825623D4;
	sub_82308918(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11712
	r31.s64 = r11.s64 + -11712;
	// lwz r11,8164(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8164);
	// subf. r11,r11,r3
	r11.s64 = ctx.r3.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x82562400
	if (!cr0.lt) goto loc_82562400;
loc_825623E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x825623F0;
	sub_822A09D0(ctx, base);
	// bl 0x82308918
	ctx.lr = 0x825623F4;
	sub_82308918(ctx, base);
	// lwz r11,8164(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8164);
	// subf. r11,r11,r3
	r11.s64 = ctx.r3.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x825623e8
	if (cr0.lt) goto loc_825623E8;
loc_82562400:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82562414"))) PPC_WEAK_FUNC(sub_82562414);
PPC_FUNC_IMPL(__imp__sub_82562414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82562418"))) PPC_WEAK_FUNC(sub_82562418);
PPC_FUNC_IMPL(__imp__sub_82562418) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82562420;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,24544
	ctx.r31.s64 = ctx.r11.s64 + 24544;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x821e55c0
	ctx.lr = 0x82562438;
	sub_821E55C0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82562590
	if (ctx.cr6.eq) goto loc_82562590;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// ori r27,r10,9920
	ctx.r27.u64 = ctx.r10.u64 | 9920;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r26,r11,-12124
	ctx.r26.s64 = ctx.r11.s64 + -12124;
	// lwzx r9,r31,r27
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825624e8
	if (ctx.cr6.eq) goto loc_825624E8;
	// addis r11,r31,22
	ctx.r11.s64 = ctx.r31.s64 + 1441792;
	// addi r30,r11,10044
	ctx.r30.s64 = ctx.r11.s64 + 10044;
loc_8256246C:
	// lhz r28,-6(r30)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r30.u32 + -6);
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// cmplw cr6,r28,r10
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825624d4
	if (ctx.cr6.eq) goto loc_825624D4;
	// addis r11,r31,23
	ctx.r11.s64 = ctx.r31.s64 + 1507328;
	// addi r11,r11,9924
	ctx.r11.s64 = ctx.r11.s64 + 9924;
	// lbzx r10,r29,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825624d4
	if (ctx.cr6.eq) goto loc_825624D4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823011a8
	ctx.lr = 0x8256249C;
	sub_823011A8(ctx, base);
	// lhz r25,0(r3)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// lbz r24,4(r30)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82572ad8
	ctx.lr = 0x825624AC;
	sub_82572AD8(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// lwz r9,-4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821e56a0
	ctx.lr = 0x825624D4;
	sub_821E56A0(ctx, base);
loc_825624D4:
	// lwzx r11,r31,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8256246c
	if (!ctx.cr6.eq) goto loc_8256246C;
loc_825624E8:
	// lis r11,23
	ctx.r11.s64 = 1507328;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r27,r11,14532
	ctx.r27.u64 = ctx.r11.u64 | 14532;
	// lwzx r10,r31,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82562588
	if (ctx.cr6.eq) goto loc_82562588;
	// addis r11,r31,23
	ctx.r11.s64 = ctx.r31.s64 + 1507328;
	// addi r30,r11,14548
	ctx.r30.s64 = ctx.r11.s64 + 14548;
loc_82562508:
	// lhz r28,38(r30)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r30.u32 + 38);
	// lwz r10,8(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// cmplw cr6,r28,r10
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82562574
	if (ctx.cr6.eq) goto loc_82562574;
	// addis r11,r31,24
	ctx.r11.s64 = ctx.r31.s64 + 1572864;
	// addi r11,r11,30924
	ctx.r11.s64 = ctx.r11.s64 + 30924;
	// lbzx r10,r29,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82562574
	if (ctx.cr6.eq) goto loc_82562574;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82562574
	if (ctx.cr6.eq) goto loc_82562574;
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// lbz r25,64(r30)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r30.u32 + 64);
	// lhz r24,0(r11)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82572ad8
	ctx.lr = 0x82562550;
	sub_82572AD8(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addi r9,r30,4
	ctx.r9.s64 = ctx.r30.s64 + 4;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821e5650
	ctx.lr = 0x82562574;
	sub_821E5650(ctx, base);
loc_82562574:
	// lwzx r11,r31,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,80
	ctx.r30.s64 = ctx.r30.s64 + 80;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82562508
	if (!ctx.cr6.eq) goto loc_82562508;
loc_82562588:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x821e57a8
	ctx.lr = 0x82562590;
	sub_821E57A8(ctx, base);
loc_82562590:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82562598"))) PPC_WEAK_FUNC(sub_82562598);
PPC_FUNC_IMPL(__imp__sub_82562598) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825625A0;
	__savegprlr_14(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-31713
	ctx.r25.s64 = -2078343168;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r14,r6
	ctx.r14.u64 = ctx.r6.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// lwz r11,-3456(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// addis r7,r11,9
	ctx.r7.s64 = ctx.r11.s64 + 589824;
	// li r18,0
	ctx.r18.s64 = 0;
	// addi r7,r7,3400
	ctx.r7.s64 = ctx.r7.s64 + 3400;
	// lbz r8,-20596(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + -20596);
	// li r16,1
	ctx.r16.s64 = 1;
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// extsw r3,r11
	ctx.r3.s64 = ctx.r11.s32;
	// stw r6,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// lwz r11,24100(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24100);
	// mulli r9,r3,29360
	ctx.r9.s64 = ctx.r3.s64 * 29360;
	// lwz r10,-3456(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// lwz r27,508(r21)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r21.u32 + 508);
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addis r31,r5,9
	ctx.r31.s64 = ctx.r5.s64 + 589824;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r31,r31,3408
	ctx.r31.s64 = ctx.r31.s64 + 3408;
	// beq cr6,0x82562620
	if (ctx.cr6.eq) goto loc_82562620;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// bne cr6,0x82562624
	if (!ctx.cr6.eq) goto loc_82562624;
loc_82562620:
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
loc_82562624:
	// clrlwi r20,r10,24
	ctx.r20.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82562640
	if (ctx.cr6.eq) goto loc_82562640;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// bne cr6,0x82562644
	if (!ctx.cr6.eq) goto loc_82562644;
loc_82562640:
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
loc_82562644:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82562658
	if (ctx.cr6.eq) goto loc_82562658;
	// li r17,2
	ctx.r17.s64 = 2;
	// b 0x82562670
	goto loc_82562670;
loc_82562658:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24320(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24320);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r17,r8,1
	ctx.r17.u64 = ctx.r8.u64 ^ 1;
loc_82562670:
	// clrlwi r15,r27,28
	ctx.r15.u64 = ctx.r27.u32 & 0xF;
	// cmpwi cr6,r15,0
	ctx.cr6.compare<int32_t>(ctx.r15.s32, 0, ctx.xer);
	// bne cr6,0x82562688
	if (!ctx.cr6.eq) goto loc_82562688;
	// rlwinm r11,r27,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x30;
	// cmpwi cr6,r11,32
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 32, ctx.xer);
	// bne cr6,0x82562690
	if (!ctx.cr6.eq) goto loc_82562690;
loc_82562688:
	// mr r17,r18
	ctx.r17.u64 = ctx.r18.u64;
	// mr r20,r18
	ctx.r20.u64 = ctx.r18.u64;
loc_82562690:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// addi r26,r11,24544
	ctx.r26.s64 = ctx.r11.s64 + 24544;
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825626AC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825626ac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825626AC;
	// stw r21,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r21.u32);
	// addi r9,r29,528
	ctx.r9.s64 = ctx.r29.s64 + 528;
	// lwz r11,528(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 528);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// addi r28,r29,544
	ctx.r28.s64 = ctx.r29.s64 + 544;
	// lwz r10,532(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 532);
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// lwz r8,536(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 536);
	// stw r8,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r8.u32);
	// lwz r7,540(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 540);
	// stw r7,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r7.u32);
	// lwz r6,544(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 544);
	// stw r6,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r6.u32);
	// lwz r5,548(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 548);
	// stw r5,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r5.u32);
	// lwz r11,552(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 552);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// lwz r10,556(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 556);
	// stw r10,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r10.u32);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r9,4008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4008, ctx.r9.u32);
	// lbz r8,524(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 524);
	// stw r8,4012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4012, ctx.r8.u32);
	// stw r18,26080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 26080, ctx.r18.u32);
	// bl 0x82562098
	ctx.lr = 0x82562728;
	sub_82562098(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lwz r11,23472(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23472);
	// lbz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82562790
	if (ctx.cr6.eq) goto loc_82562790;
	// bl 0x82566bb8
	ctx.lr = 0x82562740;
	sub_82566BB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82562790
	if (ctx.cr6.eq) goto loc_82562790;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stw r18,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r18.u32);
	// stw r18,29224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29224, ctx.r18.u32);
	// stw r18,29288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29288, ctx.r18.u32);
	// stw r18,22160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 22160, ctx.r18.u32);
	// stw r18,22704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 22704, ctx.r18.u32);
	// std r18,22776(r31)
	PPC_STORE_U64(ctx.r31.u32 + 22776, ctx.r18.u64);
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// std r18,22784(r31)
	PPC_STORE_U64(ctx.r31.u32 + 22784, ctx.r18.u64);
	// std r18,22792(r31)
	PPC_STORE_U64(ctx.r31.u32 + 22792, ctx.r18.u64);
	// std r18,22800(r31)
	PPC_STORE_U64(ctx.r31.u32 + 22800, ctx.r18.u64);
	// stfs f0,22708(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 22708, temp.u32);
	// stb r18,22808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22808, ctx.r18.u8);
	// stb r18,22916(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22916, ctx.r18.u8);
	// stw r18,4016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4016, ctx.r18.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_82562790:
	// stw r17,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r17.u32);
	// lfs f0,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,22708(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 22708, temp.u32);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r24,r11,-18968
	ctx.r24.s64 = ctx.r11.s64 + -18968;
	// addi r3,r31,4020
	ctx.r3.s64 = ctx.r31.s64 + 4020;
	// lwz r11,6648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6648);
	// lbz r11,504(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 504);
	// stw r11,4016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4016, ctx.r11.u32);
	// lwz r11,6648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6648);
	// lwz r10,352(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,21360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21360, ctx.r11.u32);
	// mulli r5,r11,68
	ctx.r5.s64 = ctx.r11.s64 * 68;
	// lwz r4,560(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 560);
	// bl 0x822e0d50
	ctx.lr = 0x825627D4;
	sub_822E0D50(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825619c0
	ctx.lr = 0x825627E0;
	sub_825619C0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82561c18
	ctx.lr = 0x825627E8;
	sub_82561C18(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561dc0
	ctx.lr = 0x825627F4;
	sub_82561DC0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561ec8
	ctx.lr = 0x82562800;
	sub_82561EC8(ctx, base);
	// lfs f0,448(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 448);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 24, temp.u32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r30,r21,448
	ctx.r30.s64 = ctx.r21.s64 + 448;
	// lfs f0,452(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 452);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,28(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 28, temp.u32);
	// lfs f0,456(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 456);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,32(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 32, temp.u32);
	// bl 0x8256ee60
	ctx.lr = 0x82562824;
	sub_8256EE60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256e868
	ctx.lr = 0x8256282C;
	sub_8256E868(ctx, base);
	// cmpwi cr6,r15,0
	ctx.cr6.compare<int32_t>(ctx.r15.s32, 0, ctx.xer);
	// beq cr6,0x82562840
	if (ctx.cr6.eq) goto loc_82562840;
	// rlwinm r11,r27,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x30;
	// cmpwi cr6,r11,32
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 32, ctx.xer);
	// beq cr6,0x8256284c
	if (ctx.cr6.eq) goto loc_8256284C;
loc_82562840:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561ab0
	ctx.lr = 0x8256284C;
	sub_82561AB0(ctx, base);
loc_8256284C:
	// addi r19,r22,448
	ctx.r19.s64 = ctx.r22.s64 + 448;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82569330
	ctx.lr = 0x82562858;
	sub_82569330(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x825894b8
	ctx.lr = 0x82562864;
	sub_825894B8(ctx, base);
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// lwz r10,22160(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22160);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825628b8
	if (ctx.cr6.eq) goto loc_825628B8;
	// lfs f0,52(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,29332(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29332, temp.u32);
	// lwz r10,22160(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22160);
	// lfs f13,56(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,29336(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29336, temp.u32);
	// lwz r10,22160(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22160);
	// lfs f12,60(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,29340(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29340, temp.u32);
	// lwz r10,22160(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22160);
	// lfs f11,64(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,29344(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29344, temp.u32);
	// lwz r10,22160(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22160);
	// lfs f10,68(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,29348(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29348, temp.u32);
	// lwz r11,22160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22160);
	// lfs f9,72(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,29352(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29352, temp.u32);
loc_825628B8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8256c1d8
	ctx.lr = 0x825628C0;
	sub_8256C1D8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8256e8f8
	ctx.lr = 0x825628CC;
	sub_8256E8F8(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x825894b8
	ctx.lr = 0x825628D4;
	sub_825894B8(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r23,r11,14488
	ctx.r23.s64 = ctx.r11.s64 + 14488;
	// ori r27,r10,14872
	ctx.r27.u64 = ctx.r10.u64 | 14872;
	// lwz r11,14488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 14488);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// lwz r11,6648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6648);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bne cr6,0x825629c8
	if (!ctx.cr6.eq) goto loc_825629C8;
	// bl 0x82591608
	ctx.lr = 0x82562900;
	sub_82591608(ctx, base);
	// lwz r11,-3456(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// li r5,32
	ctx.r5.s64 = 32;
	// addis r3,r11,5
	ctx.r3.s64 = ctx.r11.s64 + 327680;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,-6048
	ctx.r3.s64 = ctx.r3.s64 + -6048;
	// bl 0x822e0d58
	ctx.lr = 0x82562918;
	sub_822E0D58(ctx, base);
	// clrlwi r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82562930
	if (ctx.cr6.eq) goto loc_82562930;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82574840
	ctx.lr = 0x8256292C;
	sub_82574840(ctx, base);
	// b 0x82562944
	goto loc_82562944;
loc_82562930:
	// std r18,40(r26)
	PPC_STORE_U64(ctx.r26.u32 + 40, ctx.r18.u64);
	// addi r11,r26,40
	ctx.r11.s64 = ctx.r26.s64 + 40;
	// std r18,48(r26)
	PPC_STORE_U64(ctx.r26.u32 + 48, ctx.r18.u64);
	// std r18,56(r26)
	PPC_STORE_U64(ctx.r26.u32 + 56, ctx.r18.u64);
	// std r18,64(r26)
	PPC_STORE_U64(ctx.r26.u32 + 64, ctx.r18.u64);
loc_82562944:
	// cmpwi cr6,r17,2
	ctx.cr6.compare<int32_t>(ctx.r17.s32, 2, ctx.xer);
	// bne cr6,0x825629d0
	if (!ctx.cr6.eq) goto loc_825629D0;
	// lwz r10,6648(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6648);
	// lwz r11,-3456(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// lwz r9,348(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 348);
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r7,r9,27
	ctx.r7.u64 = ctx.r9.u32 & 0x1F;
	// add r6,r8,r27
	ctx.r6.u64 = ctx.r8.u64 + ctx.r27.u64;
	// slw r5,r16,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r16.u32 << (ctx.r7.u8 & 0x3F));
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r4,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	// and r11,r5,r3
	ctx.r11.u64 = ctx.r5.u64 & ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825629d0
	if (ctx.cr6.eq) goto loc_825629D0;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23792(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23792);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825629d0
	if (ctx.cr6.eq) goto loc_825629D0;
	// addi r29,r31,23296
	ctx.r29.s64 = ctx.r31.s64 + 23296;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8258b9b0
	ctx.lr = 0x825629A0;
	sub_8258B9B0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8258bc10
	ctx.lr = 0x825629A8;
	sub_8258BC10(ctx, base);
	// addi r29,r31,24688
	ctx.r29.s64 = ctx.r31.s64 + 24688;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258bff8
	ctx.lr = 0x825629BC;
	sub_8258BFF8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8258c208
	ctx.lr = 0x825629C4;
	sub_8258C208(ctx, base);
	// b 0x825629d0
	goto loc_825629D0;
loc_825629C8:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82591880
	ctx.lr = 0x825629D0;
	sub_82591880(ctx, base);
loc_825629D0:
	// lwz r11,6648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6648);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r4,100(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r3,96(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// bl 0x82591880
	ctx.lr = 0x825629E8;
	sub_82591880(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r21,128
	ctx.r3.s64 = ctx.r21.s64 + 128;
	// bl 0x82575810
	ctx.lr = 0x825629F8;
	sub_82575810(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82591518
	ctx.lr = 0x82562A00;
	sub_82591518(ctx, base);
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// lwz r11,-20588(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20588);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82562a14
	if (ctx.cr6.eq) goto loc_82562A14;
	// bl 0x82590820
	ctx.lr = 0x82562A14;
	sub_82590820(ctx, base);
loc_82562A14:
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r11,-20592(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20592);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82562a2c
	if (ctx.cr6.eq) goto loc_82562A2C;
	// lwz r3,4008(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4008);
	// bl 0x821db5b0
	ctx.lr = 0x82562A2C;
	sub_821DB5B0(ctx, base);
loc_82562A2C:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x825894b8
	ctx.lr = 0x82562A34;
	sub_825894B8(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x825894b8
	ctx.lr = 0x82562A3C;
	sub_825894B8(ctx, base);
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825894b8
	ctx.lr = 0x82562A44;
	sub_825894B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256b278
	ctx.lr = 0x82562A4C;
	sub_8256B278(ctx, base);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x825894b8
	ctx.lr = 0x82562A54;
	sub_825894B8(ctx, base);
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x825894b8
	ctx.lr = 0x82562A5C;
	sub_825894B8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825894b8
	ctx.lr = 0x82562A64;
	sub_825894B8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825894b8
	ctx.lr = 0x82562A6C;
	sub_825894B8(ctx, base);
	// lis r11,23
	ctx.r11.s64 = 1507328;
	// lis r10,23
	ctx.r10.s64 = 1507328;
	// ori r9,r11,14536
	ctx.r9.u64 = ctx.r11.u64 | 14536;
	// ori r8,r10,14532
	ctx.r8.u64 = ctx.r10.u64 | 14532;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r7,r26,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r9.u32);
	// stwx r7,r26,r8
	PPC_STORE_U32(ctx.r26.u32 + ctx.r8.u32, ctx.r7.u32);
	// bl 0x8256a728
	ctx.lr = 0x82562A8C;
	sub_8256A728(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x825894b8
	ctx.lr = 0x82562A94;
	sub_825894B8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x825896b8
	ctx.lr = 0x82562AA4;
	sub_825896B8(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// cmpwi cr6,r15,0
	ctx.cr6.compare<int32_t>(ctx.r15.s32, 0, ctx.xer);
	// addi r22,r11,-11712
	ctx.r22.s64 = ctx.r11.s64 + -11712;
	// bne cr6,0x82562ac0
	if (!ctx.cr6.eq) goto loc_82562AC0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,544(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 544);
	// bl 0x8257e228
	ctx.lr = 0x82562AC0;
	sub_8257E228(ctx, base);
loc_82562AC0:
	// stw r18,4004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4004, ctx.r18.u32);
	// stw r18,22704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 22704, ctx.r18.u32);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82562b44
	if (!ctx.cr6.eq) goto loc_82562B44;
	// cmpwi cr6,r17,2
	ctx.cr6.compare<int32_t>(ctx.r17.s32, 2, ctx.xer);
	// bne cr6,0x82562b44
	if (!ctx.cr6.eq) goto loc_82562B44;
	// lwz r11,6648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6648);
	// lwz r10,-3456(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// lwz r11,348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// srawi r9,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// add r7,r9,r27
	ctx.r7.u64 = ctx.r9.u64 + ctx.r27.u64;
	// slw r6,r16,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r16.u32 << (ctx.r8.u8 & 0x3F));
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	// and r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82562b34
	if (ctx.cr6.eq) goto loc_82562B34;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x825894b8
	ctx.lr = 0x82562B14;
	sub_825894B8(ctx, base);
	// addi r3,r31,23296
	ctx.r3.s64 = ctx.r31.s64 + 23296;
	// bl 0x8258c280
	ctx.lr = 0x82562B1C;
	sub_8258C280(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258c380
	ctx.lr = 0x82562B24;
	sub_8258C380(ctx, base);
	// addi r3,r31,24688
	ctx.r3.s64 = ctx.r31.s64 + 24688;
	// bl 0x8258c300
	ctx.lr = 0x82562B2C;
	sub_8258C300(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258c488
	ctx.lr = 0x82562B34;
	sub_8258C488(ctx, base);
loc_82562B34:
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258ff48
	ctx.lr = 0x82562B40;
	sub_8258FF48(ctx, base);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
loc_82562B44:
	// lis r29,-31739
	ctx.r29.s64 = -2080047104;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82562ba0
	if (!ctx.cr6.eq) goto loc_82562BA0;
	// lwz r11,23916(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 23916);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82562ba0
	if (ctx.cr6.eq) goto loc_82562BA0;
	// bl 0x8256e6f8
	ctx.lr = 0x82562B68;
	sub_8256E6F8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8258c738
	ctx.lr = 0x82562B70;
	sub_8258C738(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x82562ba0
	if (ctx.cr6.eq) goto loc_82562BA0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8258e2b8
	ctx.lr = 0x82562B88;
	sub_8258E2B8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8258cab8
	ctx.lr = 0x82562B94;
	sub_8258CAB8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8258cd28
	ctx.lr = 0x82562BA0;
	sub_8258CD28(ctx, base);
loc_82562BA0:
	// cmpwi cr6,r17,1
	ctx.cr6.compare<int32_t>(ctx.r17.s32, 1, ctx.xer);
	// bne cr6,0x82562bb0
	if (!ctx.cr6.eq) goto loc_82562BB0;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x825894b8
	ctx.lr = 0x82562BB0;
	sub_825894B8(ctx, base);
loc_82562BB0:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x825894b8
	ctx.lr = 0x82562BB8;
	sub_825894B8(ctx, base);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,508(r21)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r21.u32 + 508);
	// bl 0x8254b4e8
	ctx.lr = 0x82562BC8;
	sub_8254B4E8(ctx, base);
	// lwz r11,23916(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 23916);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82562bf0
	if (ctx.cr6.eq) goto loc_82562BF0;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258d200
	ctx.lr = 0x82562BF0;
	sub_8258D200(ctx, base);
loc_82562BF0:
	// stw r3,22160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 22160, ctx.r3.u32);
	// lwz r11,508(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 508);
	// clrlwi r10,r11,26
	ctx.r10.u64 = ctx.r11.u32 & 0x3F;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82562c14
	if (!ctx.cr6.eq) goto loc_82562C14;
	// lwz r11,4008(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4008);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82562c14
	if (!ctx.cr6.eq) goto loc_82562C14;
	// bl 0x821bd518
	ctx.lr = 0x82562C14;
	sub_821BD518(ctx, base);
loc_82562C14:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23596(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23596);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82562c64
	if (ctx.cr6.eq) goto loc_82562C64;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24152);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82562c64
	if (ctx.cr6.eq) goto loc_82562C64;
	// lwz r11,8180(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 8180);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82562c64
	if (!ctx.cr6.eq) goto loc_82562C64;
	// lis r11,-32170
	ctx.r11.s64 = -2108293120;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,9088
	ctx.r3.s64 = ctx.r11.s64 + 9088;
	// bl 0x82430b08
	ctx.lr = 0x82562C58;
	sub_82430B08(ctx, base);
	// lwz r10,8168(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 8168);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82562e74
	if (!ctx.cr6.eq) goto loc_82562E74;
loc_82562C64:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x825894b8
	ctx.lr = 0x82562C6C;
	sub_825894B8(ctx, base);
	// bl 0x8256a700
	ctx.lr = 0x82562C70;
	sub_8256A700(ctx, base);
	// lwz r11,6648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 6648);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r3,4008(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4008);
	// lwz r5,684(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// lwz r4,376(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// bl 0x821e57d8
	ctx.lr = 0x82562C88;
	sub_821E57D8(ctx, base);
	// bl 0x82562418
	ctx.lr = 0x82562C8C;
	sub_82562418(ctx, base);
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// ori r9,r11,9732
	ctx.r9.u64 = ctx.r11.u64 | 9732;
	// ori r8,r10,9584
	ctx.r8.u64 = ctx.r10.u64 | 9584;
	// lwzx r3,r26,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r9.u32);
	// lwzx r4,r26,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r8.u32);
	// bl 0x8258f058
	ctx.lr = 0x82562CA8;
	sub_8258F058(ctx, base);
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// lis r7,4
	ctx.r7.s64 = 262144;
	// addi r28,r31,29220
	ctx.r28.s64 = ctx.r31.s64 + 29220;
	// ori r29,r7,59524
	ctx.r29.u64 = ctx.r7.u64 | 59524;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r11,29228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29228, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r6,29232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29232, ctx.r6.u32);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,29236(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29236, temp.u32);
	// lwz r11,-3456(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,29240(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29240, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,29244(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29244, temp.u32);
	// lfs f11,12(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,29248(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29248, temp.u32);
	// lwzx r22,r11,r29
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x8258e858
	ctx.lr = 0x82562CFC;
	sub_8258E858(ctx, base);
	// lis r5,0
	ctx.r5.s64 = 0;
	// lwz r9,-3456(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// addi r10,r31,29252
	ctx.r10.s64 = ctx.r31.s64 + 29252;
	// ori r27,r5,40209
	ctx.r27.u64 = ctx.r5.u64 | 40209;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// add r4,r22,r27
	ctx.r4.u64 = ctx.r22.u64 + ctx.r27.u64;
	// rlwinm r8,r4,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r3,29220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29220, ctx.r3.u32);
	// lwz r9,-3456(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// lwzx r9,r9,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// subf r8,r22,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r22.s64;
	// stw r8,29224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29224, ctx.r8.u32);
	// lwz r9,4(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// stw r9,29260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29260, ctx.r9.u32);
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r7,29264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29264, ctx.r7.u32);
	// lfs f10,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,29268(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29268, temp.u32);
	// lfs f9,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,29272(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29272, temp.u32);
	// lfs f8,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,29276(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29276, temp.u32);
	// lfs f7,12(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,29280(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29280, temp.u32);
	// lwz r9,29224(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 29224);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82562dc8
	if (!ctx.cr6.gt) goto loc_82562DC8;
	// lwz r7,8(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r7,r7,3
	ctx.r7.s64 = ctx.r7.s64 + 3;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
loc_82562D7C:
	// ld r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r8.u32 + 0);
	// addi r5,r24,8
	ctx.r5.s64 = ctx.r24.s64 + 8;
	// rldicl r4,r7,35,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u64, 35) & 0x7FFFFFFFF;
	// rlwinm r3,r4,2,19,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0x1FFC;
	// lwzx r7,r3,r5
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// lwz r5,76(r7)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// lwz r4,8(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwzx r7,r4,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82562db4
	if (ctx.cr6.eq) goto loc_82562DB4;
	// lhz r7,4(r7)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + 4);
	// clrlwi r5,r7,31
	ctx.r5.u64 = ctx.r7.u32 & 0x1;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x82562dc8
	if (!ctx.cr6.eq) goto loc_82562DC8;
loc_82562DB4:
	// lwz r7,4(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// cmpw cr6,r11,r7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82562d7c
	if (ctx.cr6.lt) goto loc_82562D7C;
loc_82562DC8:
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// li r3,14
	ctx.r3.s64 = 14;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r11,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// bl 0x825894b8
	ctx.lr = 0x82562DEC;
	sub_825894B8(ctx, base);
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// ori r5,r7,9756
	ctx.r5.u64 = ctx.r7.u64 | 9756;
	// ori r4,r6,9608
	ctx.r4.u64 = ctx.r6.u64 | 9608;
	// lwzx r3,r26,r5
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r5.u32);
	// lwzx r4,r26,r4
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r4.u32);
	// bl 0x8258f058
	ctx.lr = 0x82562E08;
	sub_8258F058(ctx, base);
	// lwz r11,8(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// addi r5,r31,29284
	ctx.r5.s64 = ctx.r31.s64 + 29284;
	// li r4,6
	ctx.r4.s64 = 6;
	// li r3,6
	ctx.r3.s64 = 6;
	// stw r11,29292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29292, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,29296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29296, ctx.r11.u32);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-3456(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// stfs f0,29300(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29300, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,29304(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29304, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,29308(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29308, temp.u32);
	// lfs f11,12(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,29312(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 29312, temp.u32);
	// lwzx r30,r11,r29
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x8258e858
	ctx.lr = 0x82562E50;
	sub_8258E858(ctx, base);
	// add r10,r30,r27
	ctx.r10.u64 = ctx.r30.u64 + ctx.r27.u64;
	// lwz r11,-3456(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,29284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29284, ctx.r9.u32);
	// lwz r11,-3456(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -3456);
	// lwzx r8,r11,r29
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// subf r7,r30,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r30.s64;
	// stw r7,29288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 29288, ctx.r7.u32);
loc_82562E74:
	// cmpwi cr6,r15,0
	ctx.cr6.compare<int32_t>(ctx.r15.s32, 0, ctx.xer);
	// bne cr6,0x82562e80
	if (!ctx.cr6.eq) goto loc_82562E80;
	// bl 0x8257e2e0
	ctx.lr = 0x82562E80;
	sub_8257E2E0(ctx, base);
loc_82562E80:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82562E88"))) PPC_WEAK_FUNC(sub_82562E88);
PPC_FUNC_IMPL(__imp__sub_82562E88) {
	PPC_FUNC_PROLOGUE();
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82562E90;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// addi r28,r11,24544
	r28.s64 = r11.s64 + 24544;
	// ori r8,r8,9724
	ctx.r8.u64 = ctx.r8.u64 | 9724;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// addis r7,r28,12
	ctx.r7.s64 = r28.s64 + 786432;
	// addis r6,r28,13
	ctx.r6.s64 = r28.s64 + 851968;
	// addis r5,r28,14
	ctx.r5.s64 = r28.s64 + 917504;
	// stw r7,-112(r1)
	PPC_STORE_U32(ctx.r1.u32 + -112, ctx.r7.u32);
	// addis r10,r28,2
	ctx.r10.s64 = r28.s64 + 131072;
	// stw r6,-108(r1)
	PPC_STORE_U32(ctx.r1.u32 + -108, ctx.r6.u32);
	// ori r3,r9,9720
	ctx.r3.u64 = ctx.r9.u64 | 9720;
	// stw r5,-104(r1)
	PPC_STORE_U32(ctx.r1.u32 + -104, ctx.r5.u32);
	// addi r10,r10,29392
	ctx.r10.s64 = ctx.r10.s64 + 29392;
	// addis r11,r28,1
	r11.s64 = r28.s64 + 65536;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// stwx r10,r28,r8
	PPC_STORE_U32(r28.u32 + ctx.r8.u32, ctx.r10.u32);
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// addi r11,r11,29392
	r11.s64 = r11.s64 + 29392;
	// ori r31,r6,9732
	r31.u64 = ctx.r6.u64 | 9732;
	// ori r4,r4,9728
	ctx.r4.u64 = ctx.r4.u64 | 9728;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// ori r5,r5,9736
	ctx.r5.u64 = ctx.r5.u64 | 9736;
	// addis r8,r28,4
	ctx.r8.s64 = r28.s64 + 262144;
	// addis r7,r28,5
	ctx.r7.s64 = r28.s64 + 327680;
	// addis r9,r28,3
	ctx.r9.s64 = r28.s64 + 196608;
	// addi r10,r7,29392
	ctx.r10.s64 = ctx.r7.s64 + 29392;
	// addi r9,r9,29392
	ctx.r9.s64 = ctx.r9.s64 + 29392;
	// addi r11,r8,29392
	r11.s64 = ctx.r8.s64 + 29392;
	// stwx r10,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r10.u32);
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// stwx r9,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r9.u32);
	// lis r30,22
	r30.s64 = 1441792;
	// stwx r11,r28,r31
	PPC_STORE_U32(r28.u32 + r31.u32, r11.u32);
	// lis r29,22
	r29.s64 = 1441792;
	// lwz r8,-112(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -112);
	// ori r7,r3,9740
	ctx.r7.u64 = ctx.r3.u64 | 9740;
	// lwz r27,-108(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + -108);
	// addis r6,r28,6
	ctx.r6.s64 = r28.s64 + 393216;
	// lwz r26,-104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -104);
	// lis r31,22
	r31.s64 = 1441792;
	// addis r5,r28,7
	ctx.r5.s64 = r28.s64 + 458752;
	// addis r4,r28,8
	ctx.r4.s64 = r28.s64 + 524288;
	// ori r30,r30,9744
	r30.u64 = r30.u64 | 9744;
	// ori r29,r29,9748
	r29.u64 = r29.u64 | 9748;
	// lis r25,22
	r25.s64 = 1441792;
	// addi r9,r6,29392
	ctx.r9.s64 = ctx.r6.s64 + 29392;
	// addi r11,r5,29392
	r11.s64 = ctx.r5.s64 + 29392;
	// addi r10,r4,29392
	ctx.r10.s64 = ctx.r4.s64 + 29392;
	// stwx r9,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, ctx.r9.u32);
	// ori r6,r31,9752
	ctx.r6.u64 = r31.u64 | 9752;
	// stwx r11,r28,r30
	PPC_STORE_U32(r28.u32 + r30.u32, r11.u32);
	// addis r3,r28,9
	ctx.r3.s64 = r28.s64 + 589824;
	// stwx r10,r28,r29
	PPC_STORE_U32(r28.u32 + r29.u32, ctx.r10.u32);
	// ori r4,r25,9756
	ctx.r4.u64 = r25.u64 | 9756;
	// lis r24,22
	r24.s64 = 1441792;
	// addis r31,r28,10
	r31.s64 = r28.s64 + 655360;
	// addi r9,r3,29392
	ctx.r9.s64 = ctx.r3.s64 + 29392;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// addi r11,r31,29392
	r11.s64 = r31.s64 + 29392;
	// stwx r9,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r9.u32);
	// addis r30,r28,11
	r30.s64 = r28.s64 + 720896;
	// ori r7,r24,9760
	ctx.r7.u64 = r24.u64 | 9760;
	// stwx r11,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, r11.u32);
	// lis r29,22
	r29.s64 = 1441792;
	// lis r25,22
	r25.s64 = 1441792;
	// addi r10,r30,29392
	ctx.r10.s64 = r30.s64 + 29392;
	// ori r6,r5,9764
	ctx.r6.u64 = ctx.r5.u64 | 9764;
	// ori r5,r29,9768
	ctx.r5.u64 = r29.u64 | 9768;
	// stwx r10,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, ctx.r10.u32);
	// ori r4,r25,9772
	ctx.r4.u64 = r25.u64 | 9772;
	// addi r9,r8,29392
	ctx.r9.s64 = ctx.r8.s64 + 29392;
	// addi r11,r27,29392
	r11.s64 = r27.s64 + 29392;
	// addi r10,r26,-3376
	ctx.r10.s64 = r26.s64 + -3376;
	// stwx r9,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r9.u32);
	// addis r29,r28,14
	r29.s64 = r28.s64 + 917504;
	// stwx r11,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, r11.u32);
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// stwx r10,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r10.u32);
	// addis r9,r28,15
	ctx.r9.s64 = r28.s64 + 983040;
	// addis r11,r28,21
	r11.s64 = r28.s64 + 1376256;
	// ori r6,r3,9776
	ctx.r6.u64 = ctx.r3.u64 | 9776;
	// stw r11,-104(r1)
	PPC_STORE_U32(ctx.r1.u32 + -104, r11.u32);
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// addi r11,r29,29392
	r11.s64 = r29.s64 + 29392;
	// addis r10,r28,21
	ctx.r10.s64 = r28.s64 + 1376256;
	// ori r3,r5,9780
	ctx.r3.u64 = ctx.r5.u64 | 9780;
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// stwx r11,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, r11.u32);
	// stw r10,-108(r1)
	PPC_STORE_U32(ctx.r1.u32 + -108, ctx.r10.u32);
	// addis r8,r28,21
	ctx.r8.s64 = r28.s64 + 1376256;
	// addis r7,r28,21
	ctx.r7.s64 = r28.s64 + 1376256;
	// ori r6,r4,9784
	ctx.r6.u64 = ctx.r4.u64 | 9784;
	// stw r8,-112(r1)
	PPC_STORE_U32(ctx.r1.u32 + -112, ctx.r8.u32);
	// addi r11,r9,-3376
	r11.s64 = ctx.r9.s64 + -3376;
	// stw r7,-100(r1)
	PPC_STORE_U32(ctx.r1.u32 + -100, ctx.r7.u32);
	// addis r10,r28,16
	ctx.r10.s64 = r28.s64 + 1048576;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// addi r10,r10,-3376
	ctx.r10.s64 = ctx.r10.s64 + -3376;
	// ori r3,r5,9788
	ctx.r3.u64 = ctx.r5.u64 | 9788;
	// ori r4,r4,9792
	ctx.r4.u64 = ctx.r4.u64 | 9792;
	// stwx r10,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r10.u32);
	// addis r8,r28,17
	ctx.r8.s64 = r28.s64 + 1114112;
	// addis r7,r28,18
	ctx.r7.s64 = r28.s64 + 1179648;
	// lis r31,22
	r31.s64 = 1441792;
	// addi r9,r8,-3376
	ctx.r9.s64 = ctx.r8.s64 + -3376;
	// addi r11,r7,-3376
	r11.s64 = ctx.r7.s64 + -3376;
	// addis r6,r28,19
	ctx.r6.s64 = r28.s64 + 1245184;
	// stwx r9,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, ctx.r9.u32);
	// ori r31,r31,9796
	r31.u64 = r31.u64 | 9796;
	// stwx r11,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, r11.u32);
	// lis r30,22
	r30.s64 = 1441792;
	// lwz r29,-104(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -104);
	// lis r27,22
	r27.s64 = 1441792;
	// lis r25,22
	r25.s64 = 1441792;
	// addi r10,r6,-3376
	ctx.r10.s64 = ctx.r6.s64 + -3376;
	// lwz r26,-108(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -108);
	// ori r8,r30,9800
	ctx.r8.u64 = r30.u64 | 9800;
	// ori r7,r27,9804
	ctx.r7.u64 = r27.u64 | 9804;
	// stwx r10,r28,r31
	PPC_STORE_U32(r28.u32 + r31.u32, ctx.r10.u32);
	// ori r6,r25,9808
	ctx.r6.u64 = r25.u64 | 9808;
	// lwz r24,-112(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -112);
	// addis r5,r28,20
	ctx.r5.s64 = r28.s64 + 1310720;
	// lwz r23,-100(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -100);
	// addis r4,r28,21
	ctx.r4.s64 = r28.s64 + 1376256;
	// addis r3,r28,21
	ctx.r3.s64 = r28.s64 + 1376256;
	// lis r27,22
	r27.s64 = 1441792;
	// lis r25,22
	r25.s64 = 1441792;
	// lis r22,22
	r22.s64 = 1441792;
	// addi r11,r5,-3376
	r11.s64 = ctx.r5.s64 + -3376;
	// addi r10,r4,-3376
	ctx.r10.s64 = ctx.r4.s64 + -3376;
	// addi r9,r3,-1328
	ctx.r9.s64 = ctx.r3.s64 + -1328;
	// stwx r11,r28,r8
	PPC_STORE_U32(r28.u32 + ctx.r8.u32, r11.u32);
	// ori r5,r27,9812
	ctx.r5.u64 = r27.u64 | 9812;
	// stwx r10,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, ctx.r10.u32);
	// ori r4,r25,9816
	ctx.r4.u64 = r25.u64 | 9816;
	// stwx r9,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r9.u32);
	// addis r31,r28,21
	r31.s64 = r28.s64 + 1376256;
	// addis r30,r28,21
	r30.s64 = r28.s64 + 1376256;
	// ori r3,r22,9820
	ctx.r3.u64 = r22.u64 | 9820;
	// addi r9,r29,13520
	ctx.r9.s64 = r29.s64 + 13520;
	// addi r11,r31,720
	r11.s64 = r31.s64 + 720;
	// addi r10,r30,11472
	ctx.r10.s64 = r30.s64 + 11472;
	// stwx r11,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, r11.u32);
	// lis r11,22
	r11.s64 = 1441792;
	// stwx r10,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r10.u32);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// stwx r9,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, ctx.r9.u32);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// ori r7,r11,9824
	ctx.r7.u64 = r11.u64 | 9824;
	// ori r6,r10,9828
	ctx.r6.u64 = ctx.r10.u64 | 9828;
	// ori r5,r9,9832
	ctx.r5.u64 = ctx.r9.u64 | 9832;
	// ori r4,r8,9836
	ctx.r4.u64 = ctx.r8.u64 | 9836;
	// addis r29,r28,21
	r29.s64 = r28.s64 + 1376256;
	// addis r8,r28,22
	ctx.r8.s64 = r28.s64 + 1441792;
	// addi r11,r26,15568
	r11.s64 = r26.s64 + 15568;
	// addi r10,r24,26320
	ctx.r10.s64 = r24.s64 + 26320;
	// addi r9,r23,28368
	ctx.r9.s64 = r23.s64 + 28368;
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// stwx r11,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, r11.u32);
	// addi r11,r29,30416
	r11.s64 = r29.s64 + 30416;
	// stwx r10,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r10.u32);
	// ori r7,r3,9840
	ctx.r7.u64 = ctx.r3.u64 | 9840;
	// stwx r9,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r9.u32);
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// stwx r11,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, r11.u32);
	// addi r11,r8,-24368
	r11.s64 = ctx.r8.s64 + -24368;
	// ori r3,r6,9844
	ctx.r3.u64 = ctx.r6.u64 | 9844;
	// addis r10,r28,22
	ctx.r10.s64 = r28.s64 + 1441792;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// stwx r11,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, r11.u32);
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// addis r9,r28,22
	ctx.r9.s64 = r28.s64 + 1441792;
	// addi r11,r10,-22320
	r11.s64 = ctx.r10.s64 + -22320;
	// ori r4,r4,9852
	ctx.r4.u64 = ctx.r4.u64 | 9852;
	// ori r5,r5,9848
	ctx.r5.u64 = ctx.r5.u64 | 9848;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// addis r7,r28,22
	ctx.r7.s64 = r28.s64 + 1441792;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// addi r10,r9,-20272
	ctx.r10.s64 = ctx.r9.s64 + -20272;
	// addi r9,r7,-9520
	ctx.r9.s64 = ctx.r7.s64 + -9520;
	// addis r6,r28,22
	ctx.r6.s64 = r28.s64 + 1441792;
	// stwx r10,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r10.u32);
	// ori r8,r8,9856
	ctx.r8.u64 = ctx.r8.u64 | 9856;
	// stwx r9,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r9.u32);
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// lis r31,22
	r31.s64 = 1441792;
	// addi r11,r6,-7472
	r11.s64 = ctx.r6.s64 + -7472;
	// ori r7,r3,9860
	ctx.r7.u64 = ctx.r3.u64 | 9860;
	// ori r6,r31,9864
	ctx.r6.u64 = r31.u64 | 9864;
	// stwx r11,r28,r8
	PPC_STORE_U32(r28.u32 + ctx.r8.u32, r11.u32);
	// addis r5,r28,22
	ctx.r5.s64 = r28.s64 + 1441792;
	// addis r4,r28,22
	ctx.r4.s64 = r28.s64 + 1441792;
	// addi r10,r5,-5424
	ctx.r10.s64 = ctx.r5.s64 + -5424;
	// addi r9,r4,5328
	ctx.r9.s64 = ctx.r4.s64 + 5328;
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// stwx r10,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, ctx.r10.u32);
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stwx r9,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r9.u32);
	// lis r30,22
	r30.s64 = 1441792;
	// ori r7,r3,9428
	ctx.r7.u64 = ctx.r3.u64 | 9428;
	// ori r6,r8,9432
	ctx.r6.u64 = ctx.r8.u64 | 9432;
	// ori r31,r30,9424
	r31.u64 = r30.u64 | 9424;
	// lis r30,22
	r30.s64 = 1441792;
	// li r10,8192
	ctx.r10.s64 = 8192;
	// li r9,8192
	ctx.r9.s64 = 8192;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// stwx r10,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, ctx.r10.u32);
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// stwx r9,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r9.u32);
	// ori r3,r30,9436
	ctx.r3.u64 = r30.u64 | 9436;
	// ori r6,r4,9444
	ctx.r6.u64 = ctx.r4.u64 | 9444;
	// ori r7,r5,9440
	ctx.r7.u64 = ctx.r5.u64 | 9440;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// li r11,8192
	r11.s64 = 8192;
	// ori r5,r8,9448
	ctx.r5.u64 = ctx.r8.u64 | 9448;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// stwx r10,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, ctx.r10.u32);
	// stwx r9,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r9.u32);
	// ori r6,r4,9452
	ctx.r6.u64 = ctx.r4.u64 | 9452;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// stwx r11,r28,r31
	PPC_STORE_U32(r28.u32 + r31.u32, r11.u32);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// stwx r11,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, r11.u32);
	// ori r4,r3,9456
	ctx.r4.u64 = ctx.r3.u64 | 9456;
	// ori r3,r10,9460
	ctx.r3.u64 = ctx.r10.u64 | 9460;
	// ori r5,r9,9464
	ctx.r5.u64 = ctx.r9.u64 | 9464;
	// li r10,8192
	ctx.r10.s64 = 8192;
	// li r9,8192
	ctx.r9.s64 = 8192;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stwx r10,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r10.u32);
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// stwx r9,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r9.u32);
	// ori r8,r8,9468
	ctx.r8.u64 = ctx.r8.u64 | 9468;
	// ori r7,r7,9472
	ctx.r7.u64 = ctx.r7.u64 | 9472;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// ori r3,r6,9476
	ctx.r3.u64 = ctx.r6.u64 | 9476;
	// stwx r10,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r10.u32);
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// ori r6,r4,9480
	ctx.r6.u64 = ctx.r4.u64 | 9480;
	// stwx r9,r28,r8
	PPC_STORE_U32(r28.u32 + ctx.r8.u32, ctx.r9.u32);
	// li r11,4096
	r11.s64 = 4096;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// ori r5,r5,9484
	ctx.r5.u64 = ctx.r5.u64 | 9484;
	// stwx r11,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, r11.u32);
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// stwx r10,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, ctx.r10.u32);
	// li r10,8192
	ctx.r10.s64 = 8192;
	// stwx r11,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, r11.u32);
	// ori r4,r4,9488
	ctx.r4.u64 = ctx.r4.u64 | 9488;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stwx r10,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r10.u32);
	// ori r3,r7,9492
	ctx.r3.u64 = ctx.r7.u64 | 9492;
	// ori r5,r8,9496
	ctx.r5.u64 = ctx.r8.u64 | 9496;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// stwx r9,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r9.u32);
	// li r11,8192
	r11.s64 = 8192;
	// ori r4,r7,9500
	ctx.r4.u64 = ctx.r7.u64 | 9500;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stwx r10,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r10.u32);
	// ori r3,r6,9504
	ctx.r3.u64 = ctx.r6.u64 | 9504;
	// ori r5,r8,9508
	ctx.r5.u64 = ctx.r8.u64 | 9508;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// stwx r9,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r9.u32);
	// li r10,256
	ctx.r10.s64 = 256;
	// ori r4,r7,9512
	ctx.r4.u64 = ctx.r7.u64 | 9512;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stwx r10,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r10.u32);
	// li r9,256
	ctx.r9.s64 = 256;
	// ori r3,r6,9516
	ctx.r3.u64 = ctx.r6.u64 | 9516;
	// ori r5,r8,9520
	ctx.r5.u64 = ctx.r8.u64 | 9520;
	// stwx r9,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r9.u32);
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// li r11,1344
	r11.s64 = 1344;
	// ori r4,r7,9524
	ctx.r4.u64 = ctx.r7.u64 | 9524;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// stwx r10,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r10.u32);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// ori r3,r6,9528
	ctx.r3.u64 = ctx.r6.u64 | 9528;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stwx r9,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r9.u32);
	// ori r4,r10,9532
	ctx.r4.u64 = ctx.r10.u64 | 9532;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// stwx r11,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, r11.u32);
	// li r10,256
	ctx.r10.s64 = 256;
	// ori r3,r9,9536
	ctx.r3.u64 = ctx.r9.u64 | 9536;
	// ori r8,r8,9540
	ctx.r8.u64 = ctx.r8.u64 | 9540;
	// stwx r10,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r10.u32);
	// ori r7,r7,9544
	ctx.r7.u64 = ctx.r7.u64 | 9544;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// lis r31,22
	r31.s64 = 1441792;
	// ori r6,r6,9548
	ctx.r6.u64 = ctx.r6.u64 | 9548;
	// stwx r11,r28,r8
	PPC_STORE_U32(r28.u32 + ctx.r8.u32, r11.u32);
	// ori r5,r5,9552
	ctx.r5.u64 = ctx.r5.u64 | 9552;
	// stwx r10,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, ctx.r10.u32);
	// li r9,256
	ctx.r9.s64 = 256;
	// ori r4,r31,9556
	ctx.r4.u64 = r31.u64 | 9556;
	// stwx r9,r28,r3
	PPC_STORE_U32(r28.u32 + ctx.r3.u32, ctx.r9.u32);
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// stwx r9,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, ctx.r9.u32);
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// stwx r11,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, r11.u32);
	// ori r6,r3,9560
	ctx.r6.u64 = ctx.r3.u64 | 9560;
	// stwx r10,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r10.u32);
	// ori r5,r8,9564
	ctx.r5.u64 = ctx.r8.u64 | 9564;
	// ori r4,r7,9568
	ctx.r4.u64 = ctx.r7.u64 | 9568;
	// li r11,256
	r11.s64 = 256;
	// li r9,1344
	ctx.r9.s64 = 1344;
	// stwx r11,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, r11.u32);
	// li r10,512
	ctx.r10.s64 = 512;
	// stwx r9,r28,r5
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, ctx.r9.u32);
	// stwx r10,r28,r4
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, ctx.r10.u32);
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_825633B8"))) PPC_WEAK_FUNC(sub_825633B8);
PPC_FUNC_IMPL(__imp__sub_825633B8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825633C0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8246c7f0
	ctx.lr = 0x825633CC;
	sub_8246C7F0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// ble cr6,0x825633e8
	if (!cr6.gt) goto loc_825633E8;
	// bl 0x822a1198
	ctx.lr = 0x825633D8;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825633e8
	if (cr6.eq) goto loc_825633E8;
	// bl 0x82589728
	ctx.lr = 0x825633E8;
	sub_82589728(ctx, base);
loc_825633E8:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r31,r11,24544
	r31.s64 = r11.s64 + 24544;
	// ori r28,r10,9920
	r28.u64 = ctx.r10.u64 | 9920;
	// addis r11,r31,22
	r11.s64 = r31.s64 + 1441792;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,9924
	ctx.r3.s64 = r11.s64 + 9924;
	// stw r30,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r30.u32);
	// lwzx r9,r31,r28
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + r28.u32);
	// rlwinm r5,r9,7,0,24
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// bl 0x822e0d58
	ctx.lr = 0x82563414;
	sub_822E0D58(ctx, base);
	// lis r8,23
	ctx.r8.s64 = 1507328;
	// addis r11,r31,23
	r11.s64 = r31.s64 + 1507328;
	// ori r30,r8,14532
	r30.u64 = ctx.r8.u64 | 14532;
	// addi r3,r11,14540
	ctx.r3.s64 = r11.s64 + 14540;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r11,r31,r30
	r11.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r5,r7,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x822e0d58
	ctx.lr = 0x8256343C;
	sub_822E0D58(ctx, base);
	// lis r6,24
	ctx.r6.s64 = 1572864;
	// addis r11,r31,25
	r11.s64 = r31.s64 + 1638400;
	// ori r29,r6,40140
	r29.u64 = ctx.r6.u64 | 40140;
	// addi r3,r11,-25392
	ctx.r3.s64 = r11.s64 + -25392;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r11,r31,r29
	r11.u64 = PPC_LOAD_U32(r31.u32 + r29.u32);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822e0d58
	ctx.lr = 0x82563464;
	sub_822E0D58(ctx, base);
	// li r25,0
	r25.s64 = 0;
	// addis r10,r31,22
	ctx.r10.s64 = r31.s64 + 1441792;
	// mr r11,r25
	r11.u64 = r25.u64;
	// li r5,148
	ctx.r5.s64 = 148;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
	// addi r3,r10,9572
	ctx.r3.s64 = ctx.r10.s64 + 9572;
	// bl 0x825a8b10
	ctx.lr = 0x82563484;
	sub_825A8B10(ctx, base);
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// lis r3,-31713
	ctx.r3.s64 = -2078343168;
	// ori r9,r4,9872
	ctx.r9.u64 = ctx.r4.u64 | 9872;
	// lis r8,8
	ctx.r8.s64 = 524288;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// ori r7,r8,59536
	ctx.r7.u64 = ctx.r8.u64 | 59536;
	// lwz r11,-3456(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + -3456);
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// stwx r10,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, ctx.r10.u32);
	// addis r10,r31,24
	ctx.r10.s64 = r31.s64 + 1572864;
	// lis r5,8
	ctx.r5.s64 = 524288;
	// ori r4,r6,9868
	ctx.r4.u64 = ctx.r6.u64 | 9868;
	// addi r26,r10,30924
	r26.s64 = ctx.r10.s64 + 30924;
	// ori r3,r5,59540
	ctx.r3.u64 = ctx.r5.u64 | 59540;
	// li r27,9
	r27.s64 = 9;
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwx r10,r31,r4
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, ctx.r10.u32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r3
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
loc_825634DC:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r5,r31,r30
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x822e0d58
	ctx.lr = 0x825634EC;
	sub_822E0D58(ctx, base);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r26,r26,1024
	r26.s64 = r26.s64 + 1024;
	// bne 0x825634dc
	if (!cr0.eq) goto loc_825634DC;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// stwx r25,r31,r28
	PPC_STORE_U32(r31.u32 + r28.u32, r25.u32);
	// lis r10,23
	ctx.r10.s64 = 1507328;
	// stwx r25,r31,r30
	PPC_STORE_U32(r31.u32 + r30.u32, r25.u32);
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// ori r8,r10,14536
	ctx.r8.u64 = ctx.r10.u64 | 14536;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// stwx r25,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, r25.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stwx r25,r31,r29
	PPC_STORE_U32(r31.u32 + r29.u32, r25.u32);
	// beq cr6,0x8256352c
	if (cr6.eq) goto loc_8256352C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8256e580
	ctx.lr = 0x8256352C;
	sub_8256E580(ctx, base);
loc_8256352C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82563534"))) PPC_WEAK_FUNC(sub_82563534);
PPC_FUNC_IMPL(__imp__sub_82563534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82563538"))) PPC_WEAK_FUNC(sub_82563538);
PPC_FUNC_IMPL(__imp__sub_82563538) {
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
	ctx.lr = 0x82563540;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r5,148
	ctx.r5.s64 = 148;
	// addi r31,r11,24544
	r31.s64 = r11.s64 + 24544;
	// li r4,0
	ctx.r4.s64 = 0;
	// addis r11,r31,22
	r11.s64 = r31.s64 + 1441792;
	// addi r3,r11,9572
	ctx.r3.s64 = r11.s64 + 9572;
	// bl 0x825a8b10
	ctx.lr = 0x82563560;
	sub_825A8B10(ctx, base);
	// lis r11,22
	r11.s64 = 1441792;
	// addis r10,r31,23
	ctx.r10.s64 = r31.s64 + 1507328;
	// ori r8,r11,9872
	ctx.r8.u64 = r11.u64 | 9872;
	// li r11,0
	r11.s64 = 0;
	// addi r28,r10,9924
	r28.s64 = ctx.r10.s64 + 9924;
	// addis r9,r31,24
	ctx.r9.s64 = r31.s64 + 1572864;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// stwx r11,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, r11.u32);
	// lis r11,23
	r11.s64 = 1507328;
	// addi r29,r9,30924
	r29.s64 = ctx.r9.s64 + 30924;
	// li r30,9
	r30.s64 = 9;
	// ori r27,r11,14532
	r27.u64 = r11.u64 | 14532;
	// ori r26,r10,9920
	r26.u64 = ctx.r10.u64 | 9920;
loc_82563594:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r5,r31,r27
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r27.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822e0d58
	ctx.lr = 0x825635A4;
	sub_822E0D58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwzx r5,r31,r26
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r26.u32);
	// bl 0x822e0d58
	ctx.lr = 0x825635B4;
	sub_822E0D58(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r29,r29,1024
	r29.s64 = r29.s64 + 1024;
	// addi r28,r28,512
	r28.s64 = r28.s64 + 512;
	// bne 0x82563594
	if (!cr0.eq) goto loc_82563594;
	// addis r11,r31,24
	r11.s64 = r31.s64 + 1572864;
	// li r30,4
	r30.s64 = 4;
	// addi r29,r11,30924
	r29.s64 = r11.s64 + 30924;
loc_825635D0:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r5,r31,r27
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r27.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822e0d58
	ctx.lr = 0x825635E0;
	sub_822E0D58(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r29,r29,1024
	r29.s64 = r29.s64 + 1024;
	// bne 0x825635d0
	if (!cr0.eq) goto loc_825635D0;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82563608
	if (cr6.eq) goto loc_82563608;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8256e580
	ctx.lr = 0x82563608;
	sub_8256E580(ctx, base);
loc_82563608:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82563610"))) PPC_WEAK_FUNC(sub_82563610);
PPC_FUNC_IMPL(__imp__sub_82563610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r10,r11,24544
	ctx.r10.s64 = r11.s64 + 24544;
	// lwz r3,36(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82563620"))) PPC_WEAK_FUNC(sub_82563620);
PPC_FUNC_IMPL(__imp__sub_82563620) {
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
	ctx.lr = 0x82563628;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x82563644;
	sub_825A8B10(ctx, base);
	// lfs f13,24(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,448(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 448, temp.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f12,28(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r31,448
	ctx.r4.s64 = r31.s64 + 448;
	// stfs f12,452(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 452, temp.u32);
	// addi r5,r31,464
	ctx.r5.s64 = r31.s64 + 464;
	// lfs f11,32(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f11,456(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 456, temp.u32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,460(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 460, temp.u32);
	// lfs f10,36(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,464(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 464, temp.u32);
	// lfs f9,40(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,468(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 468, temp.u32);
	// lfs f8,44(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,472(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 472, temp.u32);
	// lfs f7,48(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 48);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,476(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 476, temp.u32);
	// lfs f6,52(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 52);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,480(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 480, temp.u32);
	// lfs f5,56(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 56);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,484(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 484, temp.u32);
	// lfs f4,60(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 60);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,488(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 488, temp.u32);
	// lfs f3,64(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 64);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,492(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 492, temp.u32);
	// lfs f2,68(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 68);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,496(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 496, temp.u32);
	// bl 0x822dd7d0
	ctx.lr = 0x825636C0;
	sub_822DD7D0(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,136(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 136);
	f0.f64 = double(temp.f32);
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x825636f0
	if (cr6.gt) goto loc_825636F0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,24448(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24448);
	// lfs f0,-9204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9204);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fsel f0,f12,f0,f13
	f0.f64 = ctx.f12.f64 >= 0.0 ? f0.f64 : ctx.f13.f64;
loc_825636F0:
	// addi r29,r31,64
	r29.s64 = r31.s64 + 64;
	// lfs f2,20(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 20);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,16(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f0
	ctx.f3.f64 = f0.f64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822dd6c0
	ctx.lr = 0x82563708;
	sub_822DD6C0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r30,r31,128
	r30.s64 = r31.s64 + 128;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,23652(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23652);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,500(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 500, temp.u32);
	// bl 0x823c9208
	ctx.lr = 0x8256372C;
	sub_823C9208(ctx, base);
	// addi r29,r31,192
	r29.s64 = r31.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x822dc970
	ctx.lr = 0x8256373C;
	sub_822DC970(ctx, base);
	// addi r4,r31,256
	ctx.r4.s64 = r31.s64 + 256;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822dc778
	ctx.lr = 0x82563748;
	sub_822DC778(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82563750"))) PPC_WEAK_FUNC(sub_82563750);
PPC_FUNC_IMPL(__imp__sub_82563750) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82563758;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8256377C;
	sub_825A8B10(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// add r8,r30,r11
	ctx.r8.u64 = r30.u64 + r11.u64;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f31.f64 = double(temp.f32);
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r30,18008
	ctx.r4.s64 = r30.s64 + 18008;
	// addi r5,r30,18020
	ctx.r5.s64 = r30.s64 + 18020;
	// bl 0x822dd8b8
	ctx.lr = 0x825637BC;
	sub_822DD8B8(ctx, base);
	// lfs f12,18008(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 18008);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lfs f10,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f9,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f3.f64 = double(temp.f32);
	// stfs f12,448(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 448, temp.u32);
	// lfs f2,18012(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 18012);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,452(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 452, temp.u32);
	// lfs f1,18016(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 18016);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,456(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 456, temp.u32);
	// stfs f31,460(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 460, temp.u32);
	// stfs f8,464(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 464, temp.u32);
	// stfs f7,468(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 468, temp.u32);
	// stfs f6,472(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 472, temp.u32);
	// stfs f11,476(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 476, temp.u32);
	// stfs f10,480(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 480, temp.u32);
	// stfs f9,484(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 484, temp.u32);
	// stfs f5,488(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 488, temp.u32);
	// stfs f3,496(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 496, temp.u32);
	// stfs f4,492(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 492, temp.u32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// lfs f12,48(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	ctx.f12.f64 = double(temp.f32);
	// fneg f5,f12
	ctx.f5.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f8,32(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// fneg f7,f10
	ctx.f7.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f7,16(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// fneg f6,f11
	ctx.f6.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f6,0(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f5,48(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// lwz r11,24448(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24448);
	// lfs f0,6436(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 6436);
	f0.f64 = double(temp.f32);
	// lfs f4,18032(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 18032);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 * f0.f64));
	// lfs f13,8824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f31,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f31.f64 = double(temp.f32);
	// fmuls f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// bl 0x825a88e8
	ctx.lr = 0x8256387C;
	sub_825A88E8(ctx, base);
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// addi r29,r31,64
	r29.s64 = r31.s64 + 64;
	// lfs f2,18036(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 18036);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f0,-9204(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9204);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// fmuls f2,f2,f1
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fsel f3,f13,f0,f31
	ctx.f3.f64 = ctx.f13.f64 >= 0.0 ? f0.f64 : f31.f64;
	// bl 0x822dd6c0
	ctx.lr = 0x825638A4;
	sub_822DD6C0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r30,r31,128
	r30.s64 = r31.s64 + 128;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,23652(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23652);
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,500(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 500, temp.u32);
	// bl 0x823c9208
	ctx.lr = 0x825638C8;
	sub_823C9208(ctx, base);
	// addi r29,r31,192
	r29.s64 = r31.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x822dc970
	ctx.lr = 0x825638D8;
	sub_822DC970(ctx, base);
	// addi r4,r31,256
	ctx.r4.s64 = r31.s64 + 256;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822dc778
	ctx.lr = 0x825638E4;
	sub_822DC778(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825638F0"))) PPC_WEAK_FUNC(sub_825638F0);
PPC_FUNC_IMPL(__imp__sub_825638F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x825638F8;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82563914;
	sub_825A8B10(ctx, base);
	// lfs f0,336(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 336);
	f0.f64 = double(temp.f32);
	// stfs f0,336(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 336, temp.u32);
	// addi r27,r30,432
	r27.s64 = r30.s64 + 432;
	// lfs f13,340(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 340);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f13,340(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 340, temp.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lfs f12,344(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 344);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,344(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 344, temp.u32);
	// lfs f11,348(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 348);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,348(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 348, temp.u32);
	// lfs f10,352(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 352);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,352(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 352, temp.u32);
	// lfs f9,356(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 356);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,356(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 356, temp.u32);
	// lfs f8,360(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,360(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 360, temp.u32);
	// lfs f7,364(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 364);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,364(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 364, temp.u32);
	// lfs f6,368(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 368);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,368(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 368, temp.u32);
	// lfs f5,372(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 372);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,372(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 372, temp.u32);
	// lfs f4,376(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 376);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,376(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 376, temp.u32);
	// lfs f3,380(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 380);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,380(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 380, temp.u32);
	// lfs f2,384(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 384);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,384(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 384, temp.u32);
	// lfs f1,388(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 388);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,388(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 388, temp.u32);
	// lfs f0,392(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 392);
	f0.f64 = double(temp.f32);
	// stfs f0,392(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 392, temp.u32);
	// lfs f13,396(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 396);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,396(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 396, temp.u32);
	// lfs f12,400(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 400);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,400(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 400, temp.u32);
	// lfs f11,404(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 404);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,404(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 404, temp.u32);
	// lfs f10,408(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 408);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,408(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 408, temp.u32);
	// lfs f9,412(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 412);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,412(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 412, temp.u32);
	// lfs f8,416(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 416);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,416(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 416, temp.u32);
	// lfs f7,420(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 420);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,420(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 420, temp.u32);
	// lfs f6,424(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 424);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,424(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 424, temp.u32);
	// lfs f5,428(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 428);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,428(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 428, temp.u32);
	// bl 0x822dda08
	ctx.lr = 0x825639E4;
	sub_822DDA08(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c9208
	ctx.lr = 0x825639F4;
	sub_823C9208(ctx, base);
	// addi r4,r31,64
	ctx.r4.s64 = r31.s64 + 64;
	// addi r10,r30,72
	ctx.r10.s64 = r30.s64 + 72;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// subf r8,r31,r30
	ctx.r8.s64 = r30.s64 - r31.s64;
	// li r9,4
	ctx.r9.s64 = 4;
loc_82563A08:
	// lfsx f0,r8,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f13,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// lfs f11,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stfs f11,12(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// bne 0x82563a08
	if (!cr0.eq) goto loc_82563A08;
	// addi r29,r31,128
	r29.s64 = r31.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x823c9208
	ctx.lr = 0x82563A48;
	sub_823C9208(ctx, base);
	// addi r28,r31,192
	r28.s64 = r31.s64 + 192;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x822dc970
	ctx.lr = 0x82563A58;
	sub_822DC970(ctx, base);
	// addi r29,r31,256
	r29.s64 = r31.s64 + 256;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x822dc778
	ctx.lr = 0x82563A68;
	sub_822DC778(ctx, base);
	// addi r5,r31,320
	ctx.r5.s64 = r31.s64 + 320;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822dce88
	ctx.lr = 0x82563A78;
	sub_822DCE88(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,504(r31)
	PPC_STORE_U32(r31.u32 + 504, r11.u32);
	// lfs f0,448(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 448);
	f0.f64 = double(temp.f32);
	// stfs f0,448(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 448, temp.u32);
	// lfs f13,452(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 452);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,452(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 452, temp.u32);
	// lfs f12,456(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 456);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,456(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 456, temp.u32);
	// lfs f11,460(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 460);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,460(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 460, temp.u32);
	// lfs f10,464(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 464);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,464(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 464, temp.u32);
	// lfs f9,468(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 468);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,468(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 468, temp.u32);
	// lfs f8,472(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 472);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,472(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 472, temp.u32);
	// lfs f7,476(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 476);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,476(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 476, temp.u32);
	// lfs f6,480(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 480);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,480(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 480, temp.u32);
	// lfs f5,484(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 484);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,484(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 484, temp.u32);
	// lfs f4,488(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 488);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,488(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 488, temp.u32);
	// lfs f3,492(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 492);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,492(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 492, temp.u32);
	// lfs f2,496(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 496);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,496(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 496, temp.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82563AF0"))) PPC_WEAK_FUNC(sub_82563AF0);
PPC_FUNC_IMPL(__imp__sub_82563AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r11,r30,144
	r11.s64 = r30.s64 + 144;
	// addi r10,r31,12
	ctx.r10.s64 = r31.s64 + 12;
	// li r9,8
	ctx.r9.s64 = 8;
	// lwz r8,18000(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 18000);
	// stw r8,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// lfs f0,140(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 140);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82563B2C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82563b2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82563B2C;
	// addi r4,r30,176
	ctx.r4.s64 = r30.s64 + 176;
	// addi r3,r31,44
	ctx.r3.s64 = r31.s64 + 44;
	// li r5,108
	ctx.r5.s64 = 108;
	// bl 0x825a8c70
	ctx.lr = 0x82563B50;
	sub_825A8C70(ctx, base);
	// addi r4,r30,284
	ctx.r4.s64 = r30.s64 + 284;
	// addi r3,r31,152
	ctx.r3.s64 = r31.s64 + 152;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x825a8c70
	ctx.lr = 0x82563B60;
	sub_825A8C70(ctx, base);
	// addi r4,r30,340
	ctx.r4.s64 = r30.s64 + 340;
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x825a8c70
	ctx.lr = 0x82563B70;
	sub_825A8C70(ctx, base);
	// addi r4,r30,396
	ctx.r4.s64 = r30.s64 + 396;
	// addi r3,r31,264
	ctx.r3.s64 = r31.s64 + 264;
	// li r5,244
	ctx.r5.s64 = 244;
	// bl 0x825a8c70
	ctx.lr = 0x82563B80;
	sub_825A8C70(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lfs f0,656(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 656);
	f0.f64 = double(temp.f32);
	// addi r11,r11,-11992
	r11.s64 = r11.s64 + -11992;
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82563bb4
	if (!cr6.eq) goto loc_82563BB4;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82563bb8
	if (cr6.eq) goto loc_82563BB8;
loc_82563BB4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82563BB8:
	// stb r10,524(r31)
	PPC_STORE_U8(r31.u32 + 524, ctx.r10.u8);
	// addi r7,r30,660
	ctx.r7.s64 = r30.s64 + 660;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stw r6,544(r31)
	PPC_STORE_U32(r31.u32 + 544, ctx.r6.u32);
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r5,548(r31)
	PPC_STORE_U32(r31.u32 + 548, ctx.r5.u32);
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// stw r4,552(r31)
	PPC_STORE_U32(r31.u32 + 552, ctx.r4.u32);
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// stw r3,556(r31)
	PPC_STORE_U32(r31.u32 + 556, ctx.r3.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mullw r6,r8,r10
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// divwu r5,r6,r9
	ctx.r5.u32 = PPCDivide(ctx.r6.u32, ctx.r9.u32);
	// stw r5,528(r31)
	PPC_STORE_U32(r31.u32 + 528, ctx.r5.u32);
	// rotlwi r3,r5,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mullw r10,r4,r10
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r10.s32);
	// divwu r9,r10,r9
	ctx.r9.u32 = PPCDivide(ctx.r10.u32, ctx.r9.u32);
	// stw r9,532(r31)
	PPC_STORE_U32(r31.u32 + 532, ctx.r9.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mullw r6,r8,r10
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r5,532(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 532);
	// divwu r4,r6,r9
	ctx.r4.u32 = PPCDivide(ctx.r6.u32, ctx.r9.u32);
	// subf r3,r3,r4
	ctx.r3.s64 = ctx.r4.s64 - ctx.r3.s64;
	// stw r3,536(r31)
	PPC_STORE_U32(r31.u32 + 536, ctx.r3.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mullw r8,r9,r10
	ctx.r8.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// stw r7,560(r31)
	PPC_STORE_U32(r31.u32 + 560, ctx.r7.u32);
	// divwu r7,r8,r11
	ctx.r7.u32 = PPCDivide(ctx.r8.u32, r11.u32);
	// subf r6,r5,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r5.s64;
	// stw r6,540(r31)
	PPC_STORE_U32(r31.u32 + 540, ctx.r6.u32);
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

__attribute__((alias("__imp__sub_82563C7C"))) PPC_WEAK_FUNC(sub_82563C7C);
PPC_FUNC_IMPL(__imp__sub_82563C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82563C80"))) PPC_WEAK_FUNC(sub_82563C80);
PPC_FUNC_IMPL(__imp__sub_82563C80) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r31,-31713
	r31.s64 = -2078343168;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r10,-3456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + -3456);
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// addis r3,r10,11
	ctx.r3.s64 = ctx.r10.s64 + 720896;
	// addi r3,r3,-10216
	ctx.r3.s64 = ctx.r3.s64 + -10216;
	// lwz r4,332(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 332);
	// bl 0x825a8c70
	ctx.lr = 0x82563CC4;
	sub_825A8C70(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// lbz r7,7882(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 7882);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82563cfc
	if (cr6.eq) goto loc_82563CFC;
	// lwz r10,-3456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + -3456);
	// lfs f0,7896(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7896);
	f0.f64 = double(temp.f32);
	// addis r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 + 720896;
	// addi r10,r10,-10196
	ctx.r10.s64 = ctx.r10.s64 + -10196;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f0,7900(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7900);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f0,7904(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7904);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
loc_82563CFC:
	// lbz r10,7881(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 7881);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82563d2c
	if (cr6.eq) goto loc_82563D2C;
	// lwz r10,-3456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + -3456);
	// lfs f0,7884(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7884);
	f0.f64 = double(temp.f32);
	// addis r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 + 720896;
	// addi r10,r10,-10208
	ctx.r10.s64 = ctx.r10.s64 + -10208;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f0,7888(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7888);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f0,7892(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7892);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
loc_82563D2C:
	// lbz r9,7882(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 7882);
	// lis r30,-31739
	r30.s64 = -2080047104;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82563d70
	if (!cr6.eq) goto loc_82563D70;
	// lwz r10,24012(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 24012);
	// lfs f0,44(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82563d70
	if (!cr6.eq) goto loc_82563D70;
	// lfs f0,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,48(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x82563d70
	if (!cr6.eq) goto loc_82563D70;
	// lfs f0,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	f0.f64 = double(temp.f32);
	// lfs f13,52(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x82563d74
	if (cr6.eq) goto loc_82563D74;
loc_82563D70:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82563D74:
	// lis r8,10
	ctx.r8.s64 = 655360;
	// lwz r10,-3456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + -3456);
	// ori r7,r8,55388
	ctx.r7.u64 = ctx.r8.u64 | 55388;
	// stwx r9,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lbz r6,7882(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 7882);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82563dfc
	if (!cr6.eq) goto loc_82563DFC;
	// lwz r11,24012(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24012);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,2424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f30,f12,f0
	f30.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fadds f1,f30,f13
	ctx.f1.f64 = double(float(f30.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82563DBC;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lfs f0,2420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2420);
	f0.f64 = double(temp.f32);
	// lfs f31,-8748(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8748);
	f31.f64 = double(temp.f32);
	// fsubs f10,f30,f11
	ctx.f10.f64 = double(float(f30.f64 - ctx.f11.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fcmpu cr6,f9,f31
	cr6.compare(ctx.f9.f64, f31.f64);
	// bgt cr6,0x82563dfc
	if (cr6.gt) goto loc_82563DFC;
	// lwz r11,24012(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24012);
	// lfs f2,48(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 48);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82125050
	ctx.lr = 0x82563DF0;
	sub_82125050(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x82563e00
	if (!cr6.gt) goto loc_82563E00;
loc_82563DFC:
	// li r11,1
	r11.s64 = 1;
loc_82563E00:
	// lis r9,10
	ctx.r9.s64 = 655360;
	// lwz r10,-3456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + -3456);
	// ori r8,r9,55392
	ctx.r8.u64 = ctx.r9.u64 | 55392;
	// stwx r11,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82563E30"))) PPC_WEAK_FUNC(sub_82563E30);
PPC_FUNC_IMPL(__imp__sub_82563E30) {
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
	ctx.lr = 0x82563E38;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31739
	r29.s64 = -2080047104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r30,r11,21648
	r30.s64 = r11.s64 + 21648;
	// lwz r3,23944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 23944);
	// lbz r11,11(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82563e70
	if (cr6.eq) goto loc_82563E70;
	// bl 0x822e3280
	ctx.lr = 0x82563E60;
	sub_822E3280(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82563620
	ctx.lr = 0x82563E6C;
	sub_82563620(ctx, base);
	// lwz r3,23944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 23944);
loc_82563E70:
	// lbz r11,12(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// beq cr6,0x82563ea0
	if (cr6.eq) goto loc_82563EA0;
	// lfs f0,448(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 448);
	f0.f64 = double(temp.f32);
	// lfs f13,452(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 452);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,456(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 456);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,7856(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 7856, temp.u32);
	// stfs f13,7860(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 7860, temp.u32);
	// stfs f12,7864(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 7864, temp.u32);
	// b 0x82563eb8
	goto loc_82563EB8;
loc_82563EA0:
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	f0.f64 = double(temp.f32);
	// stfs f0,7856(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 7856, temp.u32);
	// lfs f0,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	f0.f64 = double(temp.f32);
	// stfs f0,7860(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 7860, temp.u32);
	// lfs f0,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	f0.f64 = double(temp.f32);
	// stfs f0,7864(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 7864, temp.u32);
loc_82563EB8:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f13,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lfs f0,-27104(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -27104);
	f0.f64 = double(temp.f32);
	// addi r5,r7,24544
	ctx.r5.s64 = ctx.r7.s64 + 24544;
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lwz r10,23672(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23672);
	// lwz r9,23504(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23504);
	// lis r6,-31713
	ctx.r6.s64 = -2078343168;
	// lis r3,9
	ctx.r3.s64 = 589824;
	// lfs f13,-8816(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8816);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lwz r8,-3456(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + -3456);
	// ori r6,r3,3400
	ctx.r6.u64 = ctx.r3.u64 | 3400;
	// fmuls f0,f11,f12
	f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f0,7868(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 7868, temp.u32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// stfs f0,7872(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 7872, temp.u32);
	// lfs f10,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f0,f10,f12
	f0.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// stfs f0,7876(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 7876, temp.u32);
	// lfs f0,72(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 72);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// lfs f0,76(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 16, temp.u32);
	// lfs f0,80(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 80);
	f0.f64 = double(temp.f32);
	// stfs f0,20(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 20, temp.u32);
	// lwz r11,132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// extsw r4,r11
	ctx.r4.s64 = r11.s32;
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// stw r11,24544(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24544, r11.u32);
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// fmuls f0,f7,f13
	f0.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// stfs f0,4(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lwzx r3,r8,r6
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82563f68
	if (!cr6.eq) goto loc_82563F68;
	// bl 0x82560960
	ctx.lr = 0x82563F64;
	sub_82560960(ctx, base);
	// bl 0x82563c80
	ctx.lr = 0x82563F68;
	sub_82563C80(ctx, base);
loc_82563F68:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82563F70"))) PPC_WEAK_FUNC(sub_82563F70);
PPC_FUNC_IMPL(__imp__sub_82563F70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
	PPCRegister r22{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,19720
	ctx.r10.s64 = r11.s64 + 19720;
	// lwz r8,19720(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 19720);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82563f90
	if (!cr6.eq) goto loc_82563F90;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82563F90:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,64
	ctx.r6.s64 = 64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// lfs f13,3260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3260);
	ctx.f13.f64 = double(temp.f32);
	// beq cr6,0x82564010
	if (cr6.eq) goto loc_82564010;
	// addi r11,r10,32
	r11.s64 = ctx.r10.s64 + 32;
loc_82563FB0:
	// lwz r6,-28(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + -28);
	// rlwinm r6,r6,0,22,25
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x3C0;
	// cmpw cr6,r6,r4
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x82564000
	if (!cr6.eq) goto loc_82564000;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f12,452(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 452);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f10,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,456(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 456);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,448(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fmuls f4,f11,f11
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f3,f8,f8,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f4.f64));
	// fmadds f0,f5,f5,f3
	f0.f64 = double(float(ctx.f5.f64 * ctx.f5.f64 + ctx.f3.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82564000
	if (!cr6.lt) goto loc_82564000;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
loc_82564000:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,60
	r11.s64 = r11.s64 + 60;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x82563fb0
	if (cr6.lt) goto loc_82563FB0;
loc_82564010:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// mulli r11,r7,60
	r11.s64 = ctx.r7.s64 * 60;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// clrlwi r9,r8,26
	ctx.r9.u64 = ctx.r8.u32 & 0x3F;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, ctx.xer);
	// bgt cr6,0x825644b4
	if (cr6.gt) goto loc_825644B4;
	// lis r12,-32170
	r12.s64 = -2108293120;
	// addi r12,r12,16452
	r12.s64 = r12.s64 + 16452;
	// rlwinm r0,r9,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_825640C0;
	case 1:
		goto loc_825644B4;
	case 2:
		goto loc_82564184;
	case 3:
		goto loc_825644B4;
	case 4:
		goto loc_825644B4;
	case 5:
		goto loc_825644B4;
	case 6:
		goto loc_82564250;
	case 7:
		goto loc_825644B4;
	case 8:
		goto loc_825644B4;
	case 9:
		goto loc_825644B4;
	case 10:
		goto loc_825644B4;
	case 11:
		goto loc_825644B4;
	case 12:
		goto loc_825644B4;
	case 13:
		goto loc_825644B4;
	case 14:
		goto loc_82564314;
	case 15:
		goto loc_825644B4;
	case 16:
		goto loc_825644B4;
	case 17:
		goto loc_825644B4;
	case 18:
		goto loc_825644B4;
	case 19:
		goto loc_825644B4;
	case 20:
		goto loc_825644B4;
	case 21:
		goto loc_825644B4;
	case 22:
		goto loc_825644B4;
	case 23:
		goto loc_825644B4;
	case 24:
		goto loc_825644B4;
	case 25:
		goto loc_825644B4;
	case 26:
		goto loc_825644B4;
	case 27:
		goto loc_825644B4;
	case 28:
		goto loc_825644B4;
	case 29:
		goto loc_825644B4;
	case 30:
		goto loc_825643E4;
	default:
		return;
	}
	// lwz r18,16576(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 16576);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,16772(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 16772);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,16976(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 16976);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17172(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17172);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17588(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17588);
	// lwz r18,17380(r22)
	r18.u64 = PPC_LOAD_U32(r22.u32 + 17380);
loc_825640C0:
	// addi r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 + 12;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// addi r4,r10,24
	ctx.r4.s64 = ctx.r10.s64 + 24;
	// lfsx f13,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r10,20
	ctx.r9.s64 = ctx.r10.s64 + 20;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fneg f11,f13
	ctx.f11.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r10,28
	ctx.r8.s64 = ctx.r10.s64 + 28;
	// stfs f0,336(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 336, temp.u32);
	// addi r7,r10,16
	ctx.r7.s64 = ctx.r10.s64 + 16;
	// stfs f12,340(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// addi r31,r10,8
	r31.s64 = ctx.r10.s64 + 8;
	// stfs f0,344(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// stfs f11,348(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 348, temp.u32);
	// lfs f13,-9168(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f10,r11,r4
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f13,356(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 356, temp.u32);
	// stfs f0,352(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 352, temp.u32);
	// stfs f0,360(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 360, temp.u32);
	// stfs f8,364(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 364, temp.u32);
	// lfsx f7,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f13,368(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 368, temp.u32);
	// stfs f0,372(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 372, temp.u32);
	// stfs f0,376(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 376, temp.u32);
	// stfs f5,380(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 380, temp.u32);
	// lfsx f4,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f13
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fneg f2,f3
	ctx.f2.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// stfs f13,392(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 392, temp.u32);
	// stfs f0,384(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 384, temp.u32);
	// stfs f0,388(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 388, temp.u32);
	// stfs f2,396(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 396, temp.u32);
	// lfsx f1,r11,r7
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f1.f64 = double(temp.f32);
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f0,400(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 400, temp.u32);
	// stfs f0,404(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 404, temp.u32);
	// stfs f12,408(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 408, temp.u32);
	// stfs f13,412(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 412, temp.u32);
	// lfsx f11,r11,r31
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,416(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 416, temp.u32);
	// stfs f0,424(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 424, temp.u32);
	// b 0x82564574
	goto loc_82564574;
loc_82564184:
	// addi r9,r10,8
	ctx.r9.s64 = ctx.r10.s64 + 8;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// addi r4,r10,20
	ctx.r4.s64 = ctx.r10.s64 + 20;
	// lfsx f13,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r10,24
	ctx.r9.s64 = ctx.r10.s64 + 24;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fneg f11,f13
	ctx.f11.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// stfs f11,348(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 348, temp.u32);
	// addi r7,r10,28
	ctx.r7.s64 = ctx.r10.s64 + 28;
	// stfs f0,344(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// addi r31,r10,16
	r31.s64 = ctx.r10.s64 + 16;
	// stfs f12,336(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 336, temp.u32);
	// stfs f0,340(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// lfs f13,-9168(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f10,r11,r4
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// stfs f13,352(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 352, temp.u32);
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f0,356(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 356, temp.u32);
	// stfs f0,360(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 360, temp.u32);
	// stfs f8,364(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 364, temp.u32);
	// lfsx f7,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// stfs f0,368(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 368, temp.u32);
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f13,372(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 372, temp.u32);
	// stfs f0,376(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 376, temp.u32);
	// stfs f5,380(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 380, temp.u32);
	// lfsx f4,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// fneg f3,f4
	ctx.f3.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// stfs f0,384(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 384, temp.u32);
	// stfs f12,388(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 388, temp.u32);
	// stfs f0,392(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 392, temp.u32);
	// stfs f3,396(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 396, temp.u32);
	// lfsx f2,r11,r7
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fneg f11,f1
	ctx.f11.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f0,400(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 400, temp.u32);
	// stfs f0,404(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 404, temp.u32);
	// stfs f13,408(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 408, temp.u32);
	// stfs f11,412(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 412, temp.u32);
	// lfsx f10,r11,r31
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f10.f64 = double(temp.f32);
	// fneg f9,f10
	ctx.f9.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f0,416(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 416, temp.u32);
	// stfs f12,424(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 424, temp.u32);
	// stfs f9,428(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 428, temp.u32);
	// b 0x8256457c
	goto loc_8256457C;
loc_82564250:
	// addi r9,r10,24
	ctx.r9.s64 = ctx.r10.s64 + 24;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// addi r9,r10,20
	ctx.r9.s64 = ctx.r10.s64 + 20;
	// lfs f13,-9168(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r10,28
	ctx.r8.s64 = ctx.r10.s64 + 28;
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f0,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f13,340(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// addi r7,r10,16
	ctx.r7.s64 = ctx.r10.s64 + 16;
	// stfs f0,336(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 336, temp.u32);
	// addi r31,r10,8
	r31.s64 = ctx.r10.s64 + 8;
	// stfs f0,344(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// lfs f12,2416(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,348(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 348, temp.u32);
	// lfsx f9,r11,r5
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r5.u32);
	ctx.f9.f64 = double(temp.f32);
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f0,352(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 352, temp.u32);
	// stfs f12,356(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 356, temp.u32);
	// stfs f0,360(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 360, temp.u32);
	// stfs f8,364(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 364, temp.u32);
	// lfsx f7,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// stfs f13,368(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 368, temp.u32);
	// stfs f0,372(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 372, temp.u32);
	// stfs f0,376(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 376, temp.u32);
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f5,380(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 380, temp.u32);
	// lfsx f4,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f13
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// stfs f13,392(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 392, temp.u32);
	// stfs f0,384(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 384, temp.u32);
	// stfs f0,388(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 388, temp.u32);
	// fneg f2,f3
	ctx.f2.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// stfs f2,396(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 396, temp.u32);
	// lfsx f1,r11,r7
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f1.f64 = double(temp.f32);
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f0,400(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 400, temp.u32);
	// stfs f0,404(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 404, temp.u32);
	// stfs f12,408(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 408, temp.u32);
	// stfs f13,412(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 412, temp.u32);
	// lfsx f11,r11,r31
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,416(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 416, temp.u32);
	// stfs f0,424(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 424, temp.u32);
	// b 0x82564574
	goto loc_82564574;
loc_82564314:
	// addi r9,r10,28
	ctx.r9.s64 = ctx.r10.s64 + 28;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// addi r5,r10,16
	ctx.r5.s64 = ctx.r10.s64 + 16;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r10,20
	ctx.r9.s64 = ctx.r10.s64 + 20;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// addi r8,r10,8
	ctx.r8.s64 = ctx.r10.s64 + 8;
	// lfs f13,-9168(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r10,24
	ctx.r7.s64 = ctx.r10.s64 + 24;
	// stfs f0,336(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 336, temp.u32);
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,340(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// addi r31,r10,12
	r31.s64 = ctx.r10.s64 + 12;
	// stfs f13,344(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// lfs f12,2416(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,348(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 348, temp.u32);
	// lfsx f9,r11,r5
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r5.u32);
	ctx.f9.f64 = double(temp.f32);
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f0,352(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 352, temp.u32);
	// stfs f0,356(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 356, temp.u32);
	// stfs f12,360(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 360, temp.u32);
	// stfs f8,364(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 364, temp.u32);
	// lfsx f7,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// stfs f13,368(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 368, temp.u32);
	// stfs f0,372(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 372, temp.u32);
	// stfs f0,376(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 376, temp.u32);
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f5,380(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 380, temp.u32);
	// lfsx f4,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// stfs f12,384(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 384, temp.u32);
	// fneg f3,f4
	ctx.f3.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// stfs f0,388(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 388, temp.u32);
	// stfs f0,392(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 392, temp.u32);
	// stfs f3,396(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 396, temp.u32);
	// lfsx f2,r11,r7
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fneg f11,f1
	ctx.f11.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f0,400(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 400, temp.u32);
	// stfs f13,404(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 404, temp.u32);
	// stfs f0,408(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 408, temp.u32);
	// stfs f11,412(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 412, temp.u32);
	// lfsx f10,r11,r31
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f10.f64 = double(temp.f32);
	// fneg f9,f10
	ctx.f9.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f0,416(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 416, temp.u32);
	// stfs f12,420(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 420, temp.u32);
	// stfs f0,424(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 424, temp.u32);
	// stfs f9,428(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 428, temp.u32);
	// b 0x82564580
	goto loc_82564580;
loc_825643E4:
	// addi r9,r10,16
	ctx.r9.s64 = ctx.r10.s64 + 16;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// addi r4,r10,28
	ctx.r4.s64 = ctx.r10.s64 + 28;
	// lfsx f13,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r10,20
	ctx.r9.s64 = ctx.r10.s64 + 20;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fneg f11,f13
	ctx.f11.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r10,8
	ctx.r8.s64 = ctx.r10.s64 + 8;
	// stfs f0,336(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 336, temp.u32);
	// addi r7,r10,24
	ctx.r7.s64 = ctx.r10.s64 + 24;
	// stfs f0,340(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// addi r31,r10,12
	r31.s64 = ctx.r10.s64 + 12;
	// stfs f12,344(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// stfs f11,348(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 348, temp.u32);
	// lfs f13,-9168(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f10,r11,r4
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// stfs f13,360(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 360, temp.u32);
	// stfs f0,352(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 352, temp.u32);
	// stfs f0,356(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 356, temp.u32);
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f8,364(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 364, temp.u32);
	// lfsx f7,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// stfs f13,368(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 368, temp.u32);
	// stfs f0,372(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 372, temp.u32);
	// stfs f0,376(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 376, temp.u32);
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f5,380(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 380, temp.u32);
	// lfsx f4,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// fneg f3,f4
	ctx.f3.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// stfs f12,384(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 384, temp.u32);
	// stfs f0,388(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 388, temp.u32);
	// stfs f0,392(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 392, temp.u32);
	// stfs f3,396(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 396, temp.u32);
	// lfsx f2,r11,r7
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// stfs f13,404(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 404, temp.u32);
	// stfs f0,400(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 400, temp.u32);
	// stfs f0,408(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 408, temp.u32);
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f13,412(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 412, temp.u32);
	// lfsx f11,r11,r31
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f0,416(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 416, temp.u32);
	// stfs f12,420(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 420, temp.u32);
	// stfs f0,424(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 424, temp.u32);
	// stfs f10,428(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 428, temp.u32);
	// b 0x82564580
	goto loc_82564580;
loc_825644B4:
	// addi r9,r10,20
	ctx.r9.s64 = ctx.r10.s64 + 20;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r5,r10,8
	ctx.r5.s64 = ctx.r10.s64 + 8;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// addi r9,r10,24
	ctx.r9.s64 = ctx.r10.s64 + 24;
	// lfs f13,-9168(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f0,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f13,336(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 336, temp.u32);
	// addi r7,r10,28
	ctx.r7.s64 = ctx.r10.s64 + 28;
	// stfs f0,340(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// addi r31,r10,16
	r31.s64 = ctx.r10.s64 + 16;
	// stfs f0,344(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// lfs f12,2416(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,348(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 348, temp.u32);
	// lfsx f9,r11,r5
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r5.u32);
	ctx.f9.f64 = double(temp.f32);
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f12,352(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 352, temp.u32);
	// stfs f0,356(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 356, temp.u32);
	// stfs f0,360(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 360, temp.u32);
	// stfs f8,364(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 364, temp.u32);
	// lfsx f7,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// stfs f13,372(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 372, temp.u32);
	// stfs f0,368(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 368, temp.u32);
	// stfs f0,376(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 376, temp.u32);
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f5,380(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 380, temp.u32);
	// lfsx f4,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// fneg f3,f4
	ctx.f3.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// stfs f0,384(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 384, temp.u32);
	// stfs f12,388(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 388, temp.u32);
	// stfs f0,392(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 392, temp.u32);
	// stfs f3,396(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 396, temp.u32);
	// lfsx f2,r11,r7
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f2.f64 = double(temp.f32);
	// stfs f0,400(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 400, temp.u32);
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// stfs f13,408(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 408, temp.u32);
	// stfs f0,404(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 404, temp.u32);
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f13,412(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 412, temp.u32);
	// lfsx f11,r11,r31
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,416(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 416, temp.u32);
	// stfs f12,424(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 424, temp.u32);
loc_82564574:
	// fneg f10,f11
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,428(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 428, temp.u32);
loc_8256457C:
	// stfs f0,420(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 420, temp.u32);
loc_82564580:
	// cmpwi cr6,r6,1024
	cr6.compare<int32_t>(ctx.r6.s32, 1024, ctx.xer);
	// beq cr6,0x825645b4
	if (cr6.eq) goto loc_825645B4;
	// lfs f0,336(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	f0.f64 = double(temp.f32);
	// stfs f0,432(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 432, temp.u32);
	// lfs f13,340(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,436(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 436, temp.u32);
	// lfs f12,344(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,440(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 440, temp.u32);
	// lfs f11,348(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,444(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 444, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_825645B4:
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,432(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 432, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,436(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 436, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,440(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 440, temp.u32);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,444(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 444, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825645E8"))) PPC_WEAK_FUNC(sub_825645E8);
PPC_FUNC_IMPL(__imp__sub_825645E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825645F0;
	__savegprlr_14(ctx, base);
	// stwu r1,-848(r1)
	ea = -848 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r31,876(r1)
	PPC_STORE_U32(ctx.r1.u32 + 876, ctx.r31.u32);
	// stb r20,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r20.u8);
	// lwz r11,23420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23420);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82564a18
	if (!ctx.cr6.eq) goto loc_82564A18;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256464c
	if (!ctx.cr6.eq) goto loc_8256464C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-27060
	ctx.r6.s64 = ctx.r11.s64 + -27060;
	// addi r3,r10,-27100
	ctx.r3.s64 = ctx.r10.s64 + -27100;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2950
	ctx.r4.s64 = 2950;
	// bl 0x8229a700
	ctx.lr = 0x8256464C;
	sub_8229A700(ctx, base);
loc_8256464C:
	// lwz r11,18004(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 18004);
	// stw r20,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82564668
	if (ctx.cr6.eq) goto loc_82564668;
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// rotlwi r20,r11,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82564668:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lfs f0,24(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,-11712
	ctx.r11.s64 = ctx.r11.s64 + -11712;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stfs f0,520(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 520, temp.u32);
	// lfs f0,28(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,524(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 524, temp.u32);
	// lfs f0,32(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,528(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 528, temp.u32);
	// lfs f0,36(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,532(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 532, temp.u32);
	// lfs f0,40(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,536(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 536, temp.u32);
	// lfs f0,44(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,540(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 540, temp.u32);
	// bl 0x82570bd8
	ctx.lr = 0x825646A8;
	sub_82570BD8(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x82563620
	ctx.lr = 0x825646B8;
	sub_82563620(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82563af0
	ctx.lr = 0x825646C4;
	sub_82563AF0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23944);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825646e4
	if (ctx.cr6.eq) goto loc_825646E4;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// addi r4,r11,21648
	ctx.r4.s64 = ctx.r11.s64 + 21648;
	// b 0x825646e8
	goto loc_825646E8;
loc_825646E4:
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
loc_825646E8:
	// oris r11,r20,512
	ctx.r11.u64 = ctx.r20.u64 | 33554432;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stw r11,508(r21)
	PPC_STORE_U32(ctx.r21.u32 + 508, ctx.r11.u32);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82562598
	ctx.lr = 0x82564700;
	sub_82562598(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r4,18048(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 18048);
	// bl 0x82563f70
	ctx.lr = 0x8256470C;
	sub_82563F70(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// lis r7,4
	ctx.r7.s64 = 262144;
	// lis r6,4
	ctx.r6.s64 = 262144;
	// lis r5,4
	ctx.r5.s64 = 262144;
	// lis r4,4
	ctx.r4.s64 = 262144;
	// lis r3,4
	ctx.r3.s64 = 262144;
	// lis r11,4
	ctx.r11.s64 = 262144;
	// ori r22,r10,59488
	ctx.r22.u64 = ctx.r10.u64 | 59488;
	// ori r23,r9,59492
	ctx.r23.u64 = ctx.r9.u64 | 59492;
	// ori r24,r7,59496
	ctx.r24.u64 = ctx.r7.u64 | 59496;
	// ori r25,r6,59500
	ctx.r25.u64 = ctx.r6.u64 | 59500;
	// ori r26,r5,59504
	ctx.r26.u64 = ctx.r5.u64 | 59504;
	// lis r31,-31713
	ctx.r31.s64 = -2078343168;
	// ori r27,r4,59508
	ctx.r27.u64 = ctx.r4.u64 | 59508;
	// ori r28,r3,59512
	ctx.r28.u64 = ctx.r3.u64 | 59512;
	// ori r29,r11,59516
	ctx.r29.u64 = ctx.r11.u64 | 59516;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825647e0
	if (ctx.cr6.eq) goto loc_825647E0;
	// oris r11,r20,512
	ctx.r11.u64 = ctx.r20.u64 | 33554432;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stw r11,508(r21)
	PPC_STORE_U32(ctx.r21.u32 + 508, ctx.r11.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// lwzx r9,r11,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwzx r17,r11,r25
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lwzx r15,r11,r27
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// lwzx r14,r11,r28
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lwzx r20,r11,r22
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r22.u32);
	// lwzx r19,r11,r23
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// lwzx r18,r11,r24
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r24.u32);
	// lwzx r16,r11,r26
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// bl 0x82563538
	ctx.lr = 0x8256479C;
	sub_82563538(ctx, base);
	// bl 0x82570bd8
	ctx.lr = 0x825647A0;
	sub_82570BD8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x825638f0
	ctx.lr = 0x825647B4;
	sub_825638F0(ctx, base);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// oris r7,r8,512
	ctx.r7.u64 = ctx.r8.u64 | 33554432;
	// lwz r6,876(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 876);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// ori r7,r7,32
	ctx.r7.u64 = ctx.r7.u64 | 32;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r7,508(r11)
	PPC_STORE_U32(ctx.r11.u32 + 508, ctx.r7.u32);
	// bl 0x82562598
	ctx.lr = 0x825647DC;
	sub_82562598(ctx, base);
	// b 0x825647fc
	goto loc_825647FC;
loc_825647E0:
	// lwz r14,120(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r15,116(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r16,112(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r17,108(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r18,104(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r19,100(r1)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r20,96(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_825647FC:
	// lwz r11,18004(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 18004);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825649c8
	if (ctx.cr6.eq) goto loc_825649C8;
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x82564844
	if (ctx.cr6.eq) goto loc_82564844;
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwzx r9,r11,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwzx r20,r11,r22
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r22.u32);
	// lwzx r19,r11,r23
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// lwzx r18,r11,r24
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r24.u32);
	// lwzx r17,r11,r25
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lwzx r16,r11,r26
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// lwzx r15,r11,r27
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// lwzx r14,r11,r28
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
loc_82564844:
	// bl 0x82563538
	ctx.lr = 0x82564848;
	sub_82563538(ctx, base);
	// bl 0x82570bd8
	ctx.lr = 0x8256484C;
	sub_82570BD8(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82563750
	ctx.lr = 0x82564860;
	sub_82563750(ctx, base);
	// lwz r8,18000(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 18000);
	// lfs f0,140(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r8,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r8.u32);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82564880:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82564880
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82564880;
	// addi r4,r30,176
	ctx.r4.s64 = ctx.r30.s64 + 176;
	// addi r3,r1,172
	ctx.r3.s64 = ctx.r1.s64 + 172;
	// li r5,108
	ctx.r5.s64 = 108;
	// bl 0x825a8c70
	ctx.lr = 0x825648A4;
	sub_825A8C70(ctx, base);
	// addi r4,r30,284
	ctx.r4.s64 = ctx.r30.s64 + 284;
	// addi r3,r1,280
	ctx.r3.s64 = ctx.r1.s64 + 280;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x825a8c70
	ctx.lr = 0x825648B4;
	sub_825A8C70(ctx, base);
	// addi r4,r30,340
	ctx.r4.s64 = ctx.r30.s64 + 340;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// li r5,56
	ctx.r5.s64 = 56;
	// bl 0x825a8c70
	ctx.lr = 0x825648C4;
	sub_825A8C70(ctx, base);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r4,r9,15504
	ctx.r4.s64 = ctx.r9.s64 + 15504;
	// lfs f0,18008(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 18008);
	ctx.f0.f64 = double(temp.f32);
	// stb r8,652(r1)
	PPC_STORE_U8(ctx.r1.u32 + 652, ctx.r8.u8);
	// addi r10,r30,660
	ctx.r10.s64 = ctx.r30.s64 + 660;
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// stw r10,688(r1)
	PPC_STORE_U32(ctx.r1.u32 + 688, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f0,520(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 520, temp.u32);
	// oris r7,r7,4096
	ctx.r7.u64 = ctx.r7.u64 | 268435456;
	// lwz r9,332(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 332);
	// lfs f0,18012(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 18012);
	ctx.f0.f64 = double(temp.f32);
	// lwz r8,336(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 336);
	// stfs f0,524(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 524, temp.u32);
	// lfs f0,18016(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 18016);
	ctx.f0.f64 = double(temp.f32);
	// stw r9,680(r1)
	PPC_STORE_U32(ctx.r1.u32 + 680, ctx.r9.u32);
	// stfs f0,528(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 528, temp.u32);
	// stw r10,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r10.u32);
	// stw r8,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r8.u32);
	// ori r7,r7,1
	ctx.r7.u64 = ctx.r7.u64 | 1;
	// stw r10,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r10.u32);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// stw r10,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, ctx.r10.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r10,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r10.u32);
	// stw r9,664(r1)
	PPC_STORE_U32(ctx.r1.u32 + 664, ctx.r9.u32);
	// stw r8,668(r1)
	PPC_STORE_U32(ctx.r1.u32 + 668, ctx.r8.u32);
	// lfs f0,464(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 464);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,532(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 532, temp.u32);
	// lwz r6,876(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 876);
	// lfs f0,468(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 468);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,536(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 536, temp.u32);
	// lfs f0,472(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 472);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,540(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 540, temp.u32);
	// stw r7,508(r21)
	PPC_STORE_U32(ctx.r21.u32 + 508, ctx.r7.u32);
	// bl 0x82562598
	ctx.lr = 0x82564960;
	sub_82562598(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r4,18048(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 18048);
	// bl 0x82563f70
	ctx.lr = 0x8256496C;
	sub_82563F70(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x825649c8
	if (ctx.cr6.eq) goto loc_825649C8;
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// oris r11,r30,4096
	ctx.r11.u64 = ctx.r30.u64 | 268435456;
	// ori r11,r11,17
	ctx.r11.u64 = ctx.r11.u64 | 17;
	// stw r11,508(r21)
	PPC_STORE_U32(ctx.r21.u32 + 508, ctx.r11.u32);
	// bl 0x82563538
	ctx.lr = 0x8256498C;
	sub_82563538(ctx, base);
	// bl 0x82570bd8
	ctx.lr = 0x82564990;
	sub_82570BD8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x825638f0
	ctx.lr = 0x825649A4;
	sub_825638F0(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// oris r10,r30,4096
	ctx.r10.u64 = ctx.r30.u64 | 268435456;
	// lwz r6,876(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 876);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// ori r10,r10,33
	ctx.r10.u64 = ctx.r10.u64 | 33;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r10,508(r11)
	PPC_STORE_U32(ctx.r11.u32 + 508, ctx.r10.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82562598
	ctx.lr = 0x825649C8;
	sub_82562598(ctx, base);
loc_825649C8:
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82564a18
	if (!ctx.cr6.eq) goto loc_82564A18;
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// lwz r10,124(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// stwx r20,r11,r22
	PPC_STORE_U32(ctx.r11.u32 + ctx.r22.u32, ctx.r20.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// stwx r19,r11,r23
	PPC_STORE_U32(ctx.r11.u32 + ctx.r23.u32, ctx.r19.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// stwx r18,r11,r24
	PPC_STORE_U32(ctx.r11.u32 + ctx.r24.u32, ctx.r18.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// stwx r17,r11,r25
	PPC_STORE_U32(ctx.r11.u32 + ctx.r25.u32, ctx.r17.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// stwx r16,r11,r26
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, ctx.r16.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// stwx r15,r11,r27
	PPC_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r15.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// stwx r14,r11,r28
	PPC_STORE_U32(ctx.r11.u32 + ctx.r28.u32, ctx.r14.u32);
	// lwz r11,-3456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3456);
	// stwx r10,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
loc_82564A18:
	// addi r1,r1,848
	ctx.r1.s64 = ctx.r1.s64 + 848;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82564A20"))) PPC_WEAK_FUNC(sub_82564A20);
PPC_FUNC_IMPL(__imp__sub_82564A20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82564A28;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82564a50
	if (cr6.eq) goto loc_82564A50;
	// bl 0x8256c098
	ctx.lr = 0x82564A50;
	sub_8256C098(ctx, base);
loc_82564A50:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82573e68
	ctx.lr = 0x82564A64;
	sub_82573E68(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82564A70"))) PPC_WEAK_FUNC(sub_82564A70);
PPC_FUNC_IMPL(__imp__sub_82564A70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82564A78;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x8256c130
	ctx.lr = 0x82564A8C;
	sub_8256C130(ctx, base);
	// addi r6,r31,12
	ctx.r6.s64 = r31.s64 + 12;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82573f88
	ctx.lr = 0x82564AA0;
	sub_82573F88(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82564AA8"))) PPC_WEAK_FUNC(sub_82564AA8);
PPC_FUNC_IMPL(__imp__sub_82564AA8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8256b540
	ctx.lr = 0x82564AC8;
	sub_8256B540(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82574268
	ctx.lr = 0x82564AD4;
	sub_82574268(ctx, base);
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

__attribute__((alias("__imp__sub_82564AEC"))) PPC_WEAK_FUNC(sub_82564AEC);
PPC_FUNC_IMPL(__imp__sub_82564AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82564AF0"))) PPC_WEAK_FUNC(sub_82564AF0);
PPC_FUNC_IMPL(__imp__sub_82564AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82564AF8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// bl 0x8256c188
	ctx.lr = 0x82564B10;
	sub_8256C188(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82574100
	ctx.lr = 0x82564B24;
	sub_82574100(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82564B2C"))) PPC_WEAK_FUNC(sub_82564B2C);
PPC_FUNC_IMPL(__imp__sub_82564B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82564B30"))) PPC_WEAK_FUNC(sub_82564B30);
PPC_FUNC_IMPL(__imp__sub_82564B30) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8256b678
	ctx.lr = 0x82564B50;
	sub_8256B678(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82574300
	ctx.lr = 0x82564B5C;
	sub_82574300(ctx, base);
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

__attribute__((alias("__imp__sub_82564B74"))) PPC_WEAK_FUNC(sub_82564B74);
PPC_FUNC_IMPL(__imp__sub_82564B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82564B78"))) PPC_WEAK_FUNC(sub_82564B78);
PPC_FUNC_IMPL(__imp__sub_82564B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, ctx.xer);
	// blt cr6,0x82564ba4
	if (cr6.lt) goto loc_82564BA4;
	// cmplwi cr6,r4,127
	cr6.compare<uint32_t>(ctx.r4.u32, 127, ctx.xer);
	// bgt cr6,0x82564ba4
	if (cr6.gt) goto loc_82564BA4;
	// addi r11,r4,-32
	r11.s64 = ctx.r4.s64 + -32;
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_82564BA4:
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r8,96
	ctx.r8.s64 = 96;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// cmpwi cr6,r9,96
	cr6.compare<int32_t>(ctx.r9.s32, 96, ctx.xer);
	// blt cr6,0x82564bf8
	if (cr6.lt) goto loc_82564BF8;
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
loc_82564BBC:
	// add r11,r8,r9
	r11.u64 = ctx.r8.u64 + ctx.r9.u64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r11.s64 = temp.s64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r5,r6,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lhzx r10,r5,r7
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r7.u32);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x82564c04
	if (cr6.eq) goto loc_82564C04;
	// bge cr6,0x82564bec
	if (!cr6.lt) goto loc_82564BEC;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// b 0x82564bf0
	goto loc_82564BF0;
loc_82564BEC:
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
loc_82564BF0:
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x82564bbc
	if (!cr6.gt) goto loc_82564BBC;
loc_82564BF8:
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r3,r11,336
	ctx.r3.s64 = r11.s64 + 336;
	// blr 
	return;
loc_82564C04:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r7
	ctx.r3.u64 = r11.u64 + ctx.r7.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82564C18"))) PPC_WEAK_FUNC(sub_82564C18);
PPC_FUNC_IMPL(__imp__sub_82564C18) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,21
	ctx.r3.s64 = 21;
	// b 0x821d3f28
	sub_821D3F28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82564C24"))) PPC_WEAK_FUNC(sub_82564C24);
PPC_FUNC_IMPL(__imp__sub_82564C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82564C28"))) PPC_WEAK_FUNC(sub_82564C28);
PPC_FUNC_IMPL(__imp__sub_82564C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfs f0,-8488(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8488);
	f0.f64 = double(temp.f32);
	// fmuls f12,f1,f0
	ctx.f12.f64 = double(float(ctx.f1.f64 * f0.f64));
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fdivs f1,f12,f11
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82564C54"))) PPC_WEAK_FUNC(sub_82564C54);
PPC_FUNC_IMPL(__imp__sub_82564C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82564C58"))) PPC_WEAK_FUNC(sub_82564C58);
PPC_FUNC_IMPL(__imp__sub_82564C58) {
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
	ctx.lr = 0x82564C60;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r31,0
	r31.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// bgt cr6,0x82564c88
	if (cr6.gt) goto loc_82564C88;
	// lis r27,32767
	r27.s64 = 2147418112;
	// ori r27,r27,65535
	r27.u64 = r27.u64 | 65535;
loc_82564C88:
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82564d38
	if (cr6.eq) goto loc_82564D38;
loc_82564C98:
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(r26.s32, r27.s32, ctx.xer);
	// bge cr6,0x82564d38
	if (!cr6.lt) goto loc_82564D38;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// bl 0x822c7ae8
	ctx.lr = 0x82564CAC;
	sub_822C7AE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, ctx.xer);
	// beq cr6,0x82564d24
	if (cr6.eq) goto loc_82564D24;
	// cmplwi cr6,r4,10
	cr6.compare<uint32_t>(ctx.r4.u32, 10, ctx.xer);
	// beq cr6,0x82564d24
	if (cr6.eq) goto loc_82564D24;
	// lwz r30,164(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r4,94
	cr6.compare<uint32_t>(ctx.r4.u32, 94, ctx.xer);
	// bne cr6,0x82564d00
	if (!cr6.eq) goto loc_82564D00;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82564d00
	if (cr6.eq) goto loc_82564D00;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,94
	cr6.compare<int32_t>(r11.s32, 94, ctx.xer);
	// beq cr6,0x82564d00
	if (cr6.eq) goto loc_82564D00;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x82564d00
	if (cr6.lt) goto loc_82564D00;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x82564d00
	if (cr6.gt) goto loc_82564D00;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stw r30,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, r30.u32);
	// b 0x82564d2c
	goto loc_82564D2C;
loc_82564D00:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82564b78
	ctx.lr = 0x82564D08;
	sub_82564B78(ctx, base);
	// lbz r11,4(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// cmpw cr6,r29,r31
	cr6.compare<int32_t>(r29.s32, r31.s32, ctx.xer);
	// bge cr6,0x82564d1c
	if (!cr6.lt) goto loc_82564D1C;
	// mr r29,r31
	r29.u64 = r31.u64;
loc_82564D1C:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// b 0x82564d2c
	goto loc_82564D2C;
loc_82564D24:
	// lwz r30,164(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// li r31,0
	r31.s64 = 0;
loc_82564D2C:
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82564c98
	if (!cr6.eq) goto loc_82564C98;
loc_82564D38:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82564D44"))) PPC_WEAK_FUNC(sub_82564D44);
PPC_FUNC_IMPL(__imp__sub_82564D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82564D48"))) PPC_WEAK_FUNC(sub_82564D48);
PPC_FUNC_IMPL(__imp__sub_82564D48) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82564D50"))) PPC_WEAK_FUNC(sub_82564D50);
PPC_FUNC_IMPL(__imp__sub_82564D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82564D58;
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// bgt cr6,0x82564d88
	if (cr6.gt) goto loc_82564D88;
	// lis r25,32767
	r25.s64 = 2147418112;
	// ori r25,r25,65535
	r25.u64 = r25.u64 | 65535;
loc_82564D88:
	// mr r31,r26
	r31.u64 = r26.u64;
	// li r28,0
	r28.s64 = 0;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// lbz r11,0(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82564ef0
	if (cr6.eq) goto loc_82564EF0;
loc_82564DA0:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r31
	r29.u64 = r31.u64;
	// bl 0x822c7ae8
	ctx.lr = 0x82564DB0;
	sub_822C7AE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, ctx.xer);
	// bne cr6,0x82564dc8
	if (!cr6.eq) goto loc_82564DC8;
	// lwz r31,80(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r30,0
	r30.s64 = 0;
	// b 0x82564ee4
	goto loc_82564EE4;
loc_82564DC8:
	// cmplwi cr6,r4,10
	cr6.compare<uint32_t>(ctx.r4.u32, 10, ctx.xer);
	// beq cr6,0x82564f00
	if (cr6.eq) goto loc_82564F00;
	// lwz r31,80(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r4,94
	cr6.compare<uint32_t>(ctx.r4.u32, 94, ctx.xer);
	// bne cr6,0x82564e58
	if (!cr6.eq) goto loc_82564E58;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82564e10
	if (cr6.eq) goto loc_82564E10;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,94
	cr6.compare<int32_t>(r11.s32, 94, ctx.xer);
	// beq cr6,0x82564e10
	if (cr6.eq) goto loc_82564E10;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x82564e10
	if (cr6.lt) goto loc_82564E10;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x82564e10
	if (cr6.gt) goto loc_82564E10;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// b 0x82564e98
	goto loc_82564E98;
loc_82564E10:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x82564e28
	if (cr6.eq) goto loc_82564E28;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x82564e58
	if (!cr6.eq) goto loc_82564E58;
loc_82564E28:
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// addi r31,r31,7
	r31.s64 = r31.s64 + 7;
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r9,r11,-16
	ctx.r9.s64 = r11.s64 + -16;
	// mullw r11,r9,r10
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// addi r8,r11,16
	ctx.r8.s64 = r11.s64 + 16;
	// srawi r7,r8,5
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// addze r11,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	r11.s64 = temp.s64;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// b 0x82564e98
	goto loc_82564E98;
loc_82564E58:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82564b78
	ctx.lr = 0x82564E60;
	sub_82564B78(ctx, base);
	// lbz r11,4(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi cr6,r4,256
	cr6.compare<uint32_t>(ctx.r4.u32, 256, ctx.xer);
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// bge cr6,0x82564e88
	if (!cr6.lt) goto loc_82564E88;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x825aa930
	ctx.lr = 0x82564E78;
	sub_825AA930(ctx, base);
	// lwz r31,80(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x82564e8c
	if (!cr6.eq) goto loc_82564E8C;
loc_82564E88:
	// li r11,0
	r11.s64 = 0;
loc_82564E8C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82564e9c
	if (cr6.eq) goto loc_82564E9C;
loc_82564E98:
	// mr r28,r29
	r28.u64 = r29.u64;
loc_82564E9C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82564ed8
	if (cr6.eq) goto loc_82564ED8;
	// extsw r11,r24
	r11.s64 = r24.s32;
	// extsw r10,r30
	ctx.r10.s64 = r30.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fcfid f10,f0
	ctx.f10.f64 = double(f0.s64);
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64));
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// fcmpu cr6,f9,f8
	cr6.compare(ctx.f9.f64, ctx.f8.f64);
	// bgt cr6,0x82564f10
	if (cr6.gt) goto loc_82564F10;
loc_82564ED8:
	// subf r11,r26,r31
	r11.s64 = r31.s64 - r26.s64;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(r11.s32, r25.s32, ctx.xer);
	// bgt cr6,0x82564f20
	if (cr6.gt) goto loc_82564F20;
loc_82564EE4:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82564da0
	if (!cr6.eq) goto loc_82564DA0;
loc_82564EF0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82564EF4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
loc_82564F00:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
loc_82564F10:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
loc_82564F20:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bne cr6,0x82564ef4
	if (!cr6.eq) goto loc_82564EF4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82564F3C"))) PPC_WEAK_FUNC(sub_82564F3C);
PPC_FUNC_IMPL(__imp__sub_82564F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82564F40"))) PPC_WEAK_FUNC(sub_82564F40);
PPC_FUNC_IMPL(__imp__sub_82564F40) {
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
	ctx.lr = 0x82564F48;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r4,-1
	r30.s64 = ctx.r4.s64 + -1;
	// add r11,r5,r6
	r11.u64 = ctx.r5.u64 + ctx.r6.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// and r26,r11,r30
	r26.u64 = r11.u64 & r30.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// li r29,0
	r29.s64 = 0;
	// cmpw cr6,r5,r26
	cr6.compare<int32_t>(ctx.r5.s32, r26.s32, ctx.xer);
	// beq cr6,0x82565044
	if (cr6.eq) goto loc_82565044;
loc_82564F70:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// lbzx r10,r31,r28
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + r28.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// and r9,r11,r30
	ctx.r9.u64 = r11.u64 & r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// extsb r3,r10
	ctx.r3.s64 = ctx.r10.s8;
	// lbzx r8,r9,r28
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + r28.u32);
	// extsb r4,r8
	ctx.r4.s64 = ctx.r8.s8;
	// bl 0x822c7830
	ctx.lr = 0x82564F94;
	sub_822C7830(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// add r7,r11,r31
	ctx.r7.u64 = r11.u64 + r31.u64;
	// cmplwi cr6,r4,94
	cr6.compare<uint32_t>(ctx.r4.u32, 94, ctx.xer);
	// and r31,r7,r30
	r31.u64 = ctx.r7.u64 & r30.u64;
	// bne cr6,0x8256502c
	if (!cr6.eq) goto loc_8256502C;
	// add. r11,r31,r28
	r11.u64 = r31.u64 + r28.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82564fe0
	if (cr0.eq) goto loc_82564FE0;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,94
	cr6.compare<int32_t>(ctx.r10.s32, 94, ctx.xer);
	// beq cr6,0x82564fe0
	if (cr6.eq) goto loc_82564FE0;
	// cmpwi cr6,r10,48
	cr6.compare<int32_t>(ctx.r10.s32, 48, ctx.xer);
	// blt cr6,0x82564fe0
	if (cr6.lt) goto loc_82564FE0;
	// cmpwi cr6,r10,57
	cr6.compare<int32_t>(ctx.r10.s32, 57, ctx.xer);
	// bgt cr6,0x82564fe0
	if (cr6.gt) goto loc_82564FE0;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// and r31,r11,r30
	r31.u64 = r11.u64 & r30.u64;
	// b 0x8256503c
	goto loc_8256503C;
loc_82564FE0:
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x82564ff8
	if (cr6.eq) goto loc_82564FF8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x8256502c
	if (!cr6.eq) goto loc_8256502C;
loc_82564FF8:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// addi r9,r31,7
	ctx.r9.s64 = r31.s64 + 7;
	// and r8,r11,r30
	ctx.r8.u64 = r11.u64 & r30.u64;
	// and r31,r9,r30
	r31.u64 = ctx.r9.u64 & r30.u64;
	// lbzx r7,r8,r28
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + r28.u32);
	// extsb r11,r7
	r11.s64 = ctx.r7.s8;
	// addi r6,r11,-16
	ctx.r6.s64 = r11.s64 + -16;
	// mullw r11,r6,r10
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r10.s32);
	// addi r5,r11,16
	ctx.r5.s64 = r11.s64 + 16;
	// srawi r4,r5,5
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1F) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 5;
	// addze r11,r4
	temp.s64 = ctx.r4.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r4.u32;
	r11.s64 = temp.s64;
	// b 0x82565038
	goto loc_82565038;
loc_8256502C:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82564b78
	ctx.lr = 0x82565034;
	sub_82564B78(ctx, base);
	// lbz r11,4(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
loc_82565038:
	// add r29,r11,r29
	r29.u64 = r11.u64 + r29.u64;
loc_8256503C:
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(r31.s32, r26.s32, ctx.xer);
	// bne cr6,0x82564f70
	if (!cr6.eq) goto loc_82564F70;
loc_82565044:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82565050"))) PPC_WEAK_FUNC(sub_82565050);
PPC_FUNC_IMPL(__imp__sub_82565050) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// b 0x820e3158
	sub_820E3158(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82565060"))) PPC_WEAK_FUNC(sub_82565060);
PPC_FUNC_IMPL(__imp__sub_82565060) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lhz r10,14(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 14);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256507c
	if (cr6.eq) goto loc_8256507C;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// b 0x820e2e50
	sub_820E2E50(ctx, base);
	return;
loc_8256507C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82565088"))) PPC_WEAK_FUNC(sub_82565088);
PPC_FUNC_IMPL(__imp__sub_82565088) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82565090;
	__savegprlr_22(ctx, base);
	// stwu r1,-3264(r1)
	ea = -3264 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,255
	ctx.r11.s64 = 255;
	// sth r31,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r31.u16);
	// li r29,-1
	ctx.r29.s64 = -1;
	// stb r31,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r31.u8);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// stb r31,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r31.u8);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stb r31,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r31.u8);
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// beq cr6,0x825651a0
	if (ctx.cr6.eq) goto loc_825651A0;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r6,r11,-12
	ctx.r6.s64 = ctx.r11.s64 + -12;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r30,r11,-25460
	ctx.r30.s64 = ctx.r11.s64 + -25460;
loc_825650D0:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r9,r11,r5
	ctx.r9.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lhzx r10,r11,r5
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi cr6,r10,255
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 255, ctx.xer);
	// beq cr6,0x825651e8
	if (ctx.cr6.eq) goto loc_825651E8;
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r7,r10,r30
	ctx.r7.u64 = ctx.r10.u64 + ctx.r30.u64;
	// ble cr6,0x8256513c
	if (!ctx.cr6.gt) goto loc_8256513C;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
loc_82565104:
	// lhz r28,0(r10)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// lhz r27,0(r9)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r28,r27
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, ctx.xer);
	// ble cr6,0x8256513c
	if (!ctx.cr6.gt) goto loc_8256513C;
	// lwz r28,0(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r27,r10,12
	ctx.r27.s64 = ctx.r10.s64 + 12;
	// lwz r26,4(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lwz r25,8(r10)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r10,r10,-12
	ctx.r10.s64 = ctx.r10.s64 + -12;
	// stw r28,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r28.u32);
	// stw r26,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r26.u32);
	// stw r25,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r25.u32);
	// bgt 0x82565104
	if (ctx.cr0.gt) goto loc_82565104;
loc_8256513C:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r28,0(r9)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// addi r27,r1,96
	ctx.r27.s64 = ctx.r1.s64 + 96;
	// lbz r26,0(r7)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,1(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1);
	// addi r7,r1,98
	ctx.r7.s64 = ctx.r1.s64 + 98;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r25,r1,100
	ctx.r25.s64 = ctx.r1.s64 + 100;
	// addi r24,r1,104
	ctx.r24.s64 = ctx.r1.s64 + 104;
	// addi r23,r1,105
	ctx.r23.s64 = ctx.r1.s64 + 105;
	// addi r22,r1,106
	ctx.r22.s64 = ctx.r1.s64 + 106;
	// sthx r28,r11,r27
	PPC_STORE_U16(ctx.r11.u32 + ctx.r27.u32, ctx.r28.u16);
	// addic. r4,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// lhz r28,2(r9)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// sthx r28,r11,r7
	PPC_STORE_U16(ctx.r11.u32 + ctx.r7.u32, ctx.r28.u16);
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// stwx r9,r11,r25
	PPC_STORE_U32(ctx.r11.u32 + ctx.r25.u32, ctx.r9.u32);
	// stbx r31,r11,r24
	PPC_STORE_U8(ctx.r11.u32 + ctx.r24.u32, ctx.r31.u8);
	// stbx r26,r11,r23
	PPC_STORE_U8(ctx.r11.u32 + ctx.r23.u32, ctx.r26.u8);
	// stbx r10,r11,r22
	PPC_STORE_U8(ctx.r11.u32 + ctx.r22.u32, ctx.r10.u8);
	// bne 0x825650d0
	if (!ctx.cr0.eq) goto loc_825650D0;
loc_825651A0:
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r7,88(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lis r31,-31885
	ctx.r31.s64 = -2089615360;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// stw r29,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r29.u32);
	// stw r7,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r7.u32);
loc_825651CC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x820e3668
	ctx.lr = 0x825651D4;
	sub_820E3668(ctx, base);
	// lwz r11,5312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825651cc
	if (!ctx.cr6.eq) goto loc_825651CC;
	// addi r1,r1,3264
	ctx.r1.s64 = ctx.r1.s64 + 3264;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_825651E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,3264
	ctx.r1.s64 = ctx.r1.s64 + 3264;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825651F4"))) PPC_WEAK_FUNC(sub_825651F4);
PPC_FUNC_IMPL(__imp__sub_825651F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825651F8"))) PPC_WEAK_FUNC(sub_825651F8);
PPC_FUNC_IMPL(__imp__sub_825651F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82565200;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x825a8c70
	ctx.lr = 0x8256521C;
	sub_825A8C70(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,-24888
	ctx.r28.s64 = ctx.r11.s64 + -24888;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_8256522C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// bl 0x82565088
	ctx.lr = 0x82565240;
	sub_82565088(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r31,r31,72
	ctx.r31.s64 = ctx.r31.s64 + 72;
	// addi r10,r28,1368
	ctx.r10.s64 = ctx.r28.s64 + 1368;
	// add r9,r30,r11
	ctx.r9.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// stw r3,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// blt cr6,0x8256522c
	if (ctx.cr6.lt) goto loc_8256522C;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82565268"))) PPC_WEAK_FUNC(sub_82565268);
PPC_FUNC_IMPL(__imp__sub_82565268) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
loc_8256527C:
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82565294
	if (cr6.eq) goto loc_82565294;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, ctx.xer);
	// blt cr6,0x8256527c
	if (cr6.lt) goto loc_8256527C;
loc_82565294:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82565300
	if (cr6.eq) goto loc_82565300;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lwz r5,4(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82565300
	if (cr6.eq) goto loc_82565300;
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// addi r4,r10,-20568
	ctx.r4.s64 = ctx.r10.s64 + -20568;
	// addi r10,r9,-19472
	ctx.r10.s64 = ctx.r9.s64 + -19472;
	// addi r9,r8,-19392
	ctx.r9.s64 = ctx.r8.s64 + -19392;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwzx r8,r11,r4
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x820f1c90
	ctx.lr = 0x82565300;
	sub_820F1C90(ctx, base);
loc_82565300:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82565310"))) PPC_WEAK_FUNC(sub_82565310);
PPC_FUNC_IMPL(__imp__sub_82565310) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821d3f28
	sub_821D3F28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256531C"))) PPC_WEAK_FUNC(sub_8256531C);
PPC_FUNC_IMPL(__imp__sub_8256531C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565320"))) PPC_WEAK_FUNC(sub_82565320);
PPC_FUNC_IMPL(__imp__sub_82565320) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,1
	r11.s64 = 1;
	// stw r11,-18968(r10)
	PPC_STORE_U32(ctx.r10.u32 + -18968, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82565330"))) PPC_WEAK_FUNC(sub_82565330);
PPC_FUNC_IMPL(__imp__sub_82565330) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwz r9,80(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,6540(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6540);
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x8256535c
	if (!cr6.eq) goto loc_8256535C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8256535C:
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8256536c
	if (cr6.eq) goto loc_8256536C;
loc_82565364:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8256536C:
	// lwz r10,84(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82565364
	if (!cr6.eq) goto loc_82565364;
	// lwz r10,76(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r9,76(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// subf r8,r10,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r3,r7,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82565394"))) PPC_WEAK_FUNC(sub_82565394);
PPC_FUNC_IMPL(__imp__sub_82565394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565398"))) PPC_WEAK_FUNC(sub_82565398);
PPC_FUNC_IMPL(__imp__sub_82565398) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825653b8
	if (!ctx.cr6.eq) goto loc_825653B8;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = ctx.r11.s64 + -18968;
	// lwz r3,6540(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6540);
	// blr 
	return;
loc_825653B8:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x821d3f28
	sub_821D3F28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825653C0"))) PPC_WEAK_FUNC(sub_825653C0);
PPC_FUNC_IMPL(__imp__sub_825653C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r3,6540(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6540);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825653D0"))) PPC_WEAK_FUNC(sub_825653D0);
PPC_FUNC_IMPL(__imp__sub_825653D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825653D8"))) PPC_WEAK_FUNC(sub_825653D8);
PPC_FUNC_IMPL(__imp__sub_825653D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x825653E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r28,r11,-25424
	ctx.r28.s64 = ctx.r11.s64 + -25424;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// addi r30,r10,-23488
	ctx.r30.s64 = ctx.r10.s64 + -23488;
	// addi r29,r11,-23520
	ctx.r29.s64 = ctx.r11.s64 + -23520;
loc_82565400:
	// li r3,6
	ctx.r3.s64 = 6;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821d3f28
	ctx.lr = 0x8256540C;
	sub_821D3F28(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256543c
	if (!ctx.cr6.eq) goto loc_8256543C;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1796
	ctx.r4.s64 = 1796;
	// bl 0x8229a700
	ctx.lr = 0x8256543C;
	sub_8229A700(ctx, base);
loc_8256543C:
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// addi r11,r28,536
	ctx.r11.s64 = ctx.r28.s64 + 536;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82565400
	if (ctx.cr6.lt) goto loc_82565400;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82565454"))) PPC_WEAK_FUNC(sub_82565454);
PPC_FUNC_IMPL(__imp__sub_82565454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565458"))) PPC_WEAK_FUNC(sub_82565458);
PPC_FUNC_IMPL(__imp__sub_82565458) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,2048(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 2048);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r4
	PPC_STORE_U32(ctx.r10.u32 + ctx.r4.u32, ctx.r3.u32);
	// lwz r11,2048(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 2048);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r9,2048(r4)
	PPC_STORE_U32(ctx.r4.u32 + 2048, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82565474"))) PPC_WEAK_FUNC(sub_82565474);
PPC_FUNC_IMPL(__imp__sub_82565474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565478"))) PPC_WEAK_FUNC(sub_82565478);
PPC_FUNC_IMPL(__imp__sub_82565478) {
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
	// stwu r1,-2160(r1)
	ea = -2160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32170
	ctx.r10.s64 = -2108293120;
	// stw r11,2128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2128, r11.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r10,21592
	ctx.r4.s64 = ctx.r10.s64 + 21592;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x822dfb48
	ctx.lr = 0x825654AC;
	sub_822DFB48(ctx, base);
	// lwz r11,2128(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825654e0
	if (cr6.eq) goto loc_825654E0;
loc_825654B8:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,2128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2128, r11.u32);
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mtctr r31
	ctr.u64 = r31.u64;
	// bctrl 
	ctx.lr = 0x825654D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,2128(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825654b8
	if (!cr6.eq) goto loc_825654B8;
loc_825654E0:
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825654F4"))) PPC_WEAK_FUNC(sub_825654F4);
PPC_FUNC_IMPL(__imp__sub_825654F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825654F8"))) PPC_WEAK_FUNC(sub_825654F8);
PPC_FUNC_IMPL(__imp__sub_825654F8) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x821d3f28
	ctx.lr = 0x82565510;
	sub_821D3F28(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82565524
	if (ctx.cr6.eq) goto loc_82565524;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = ctx.r11.s64 + -18968;
	// stw r3,6712(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6712, ctx.r3.u32);
loc_82565524:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82565534"))) PPC_WEAK_FUNC(sub_82565534);
PPC_FUNC_IMPL(__imp__sub_82565534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565538"))) PPC_WEAK_FUNC(sub_82565538);
PPC_FUNC_IMPL(__imp__sub_82565538) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82565540;
	__savegprlr_28(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,-18968
	ctx.r29.s64 = ctx.r11.s64 + -18968;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x825655b4
	if (!ctx.cr6.gt) goto loc_825655B4;
	// addi r30,r29,8
	ctx.r30.s64 = ctx.r29.s64 + 8;
loc_82565564:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r9,42
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 42, ctx.xer);
	// beq cr6,0x8256558c
	if (ctx.cr6.eq) goto loc_8256558C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x825a9470
	ctx.lr = 0x82565580;
	sub_825A9470(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x825655a0
	if (!ctx.cr6.eq) goto loc_825655A0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
loc_8256558C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82565564
	if (ctx.cr6.lt) goto loc_82565564;
	// b 0x825655b4
	goto loc_825655B4;
loc_825655A0:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r29,8
	ctx.r10.s64 = ctx.r29.s64 + 8;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x825655d8
	if (!ctx.cr6.eq) goto loc_825655D8;
loc_825655B4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r11,-23444
	ctx.r4.s64 = ctx.r11.s64 + -23444;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x825655C8;
	sub_825A9560(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229a470
	ctx.lr = 0x825655D4;
	sub_8229A470(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_825655D8:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825655E0"))) PPC_WEAK_FUNC(sub_825655E0);
PPC_FUNC_IMPL(__imp__sub_825655E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825655E8;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// bl 0x8256ffb0
	ctx.lr = 0x82565608;
	sub_8256FFB0(ctx, base);
	// lbz r11,61(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 61);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256566c
	if (ctx.cr6.eq) goto loc_8256566C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82565620:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// add r30,r11,r29
	ctx.r30.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x825a98e0
	ctx.lr = 0x82565638;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256564c
	if (!ctx.cr6.eq) goto loc_8256564C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// beq cr6,0x82565664
	if (ctx.cr6.eq) goto loc_82565664;
loc_8256564C:
	// lbz r11,61(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 61);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82565620
	if (ctx.cr6.lt) goto loc_82565620;
	// b 0x8256566c
	goto loc_8256566C;
loc_82565664:
	// addic. r11,r28,1
	ctx.xer.ca = ctx.r28.u32 > 4294967294;
	ctx.r11.s64 = ctx.r28.s64 + 1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82565698
	if (!ctx.cr0.eq) goto loc_82565698;
loc_8256566C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r11,-23416
	ctx.r4.s64 = ctx.r11.s64 + -23416;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x82565680;
	sub_825A9560(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229a470
	ctx.lr = 0x8256568C;
	sub_8229A470(ctx, base);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82565698:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f31,r8,r10
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, temp.u32);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825656BC"))) PPC_WEAK_FUNC(sub_825656BC);
PPC_FUNC_IMPL(__imp__sub_825656BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825656C0"))) PPC_WEAK_FUNC(sub_825656C0);
PPC_FUNC_IMPL(__imp__sub_825656C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825656C8;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa8
	ctx.lr = 0x825656D0;
	__savefpr_28(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// bl 0x8256ffb0
	ctx.lr = 0x825656F4;
	sub_8256FFB0(ctx, base);
	// lbz r11,61(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 61);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82565758
	if (ctx.cr6.eq) goto loc_82565758;
	// li r29,0
	ctx.r29.s64 = 0;
loc_8256570C:
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// add r31,r11,r29
	ctx.r31.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x825a98e0
	ctx.lr = 0x82565724;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82565738
	if (!ctx.cr6.eq) goto loc_82565738;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// beq cr6,0x82565750
	if (ctx.cr6.eq) goto loc_82565750;
loc_82565738:
	// lbz r11,61(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 61);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8256570c
	if (ctx.cr6.lt) goto loc_8256570C;
	// b 0x82565758
	goto loc_82565758;
loc_82565750:
	// addic. r11,r28,1
	ctx.xer.ca = ctx.r28.u32 > 4294967294;
	ctx.r11.s64 = ctx.r28.s64 + 1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82565788
	if (!ctx.cr0.eq) goto loc_82565788;
loc_82565758:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r11,-23384
	ctx.r4.s64 = ctx.r11.s64 + -23384;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x8256576C;
	sub_825A9560(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229a470
	ctx.lr = 0x82565778;
	sub_8229A470(ctx, base);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x82565784;
	__restfpr_28(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82565788:
	// lwz r10,84(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r11,-32
	ctx.r10.s64 = ctx.r11.s64 + -32;
	// stfs f31,-16(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + -16, temp.u32);
	// stfs f30,-12(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + -12, temp.u32);
	// stfs f29,-8(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// stfs f28,-4(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x825657B4;
	__restfpr_28(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825657B8"))) PPC_WEAK_FUNC(sub_825657B8);
PPC_FUNC_IMPL(__imp__sub_825657B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825657C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// bl 0x8256ffb0
	ctx.lr = 0x825657D8;
	sub_8256FFB0(ctx, base);
	// lbz r11,61(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 61);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256583c
	if (ctx.cr6.eq) goto loc_8256583C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_825657F0:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// add r30,r11,r29
	ctx.r30.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x825a98e0
	ctx.lr = 0x82565808;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256581c
	if (!ctx.cr6.eq) goto loc_8256581C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// beq cr6,0x82565834
	if (ctx.cr6.eq) goto loc_82565834;
loc_8256581C:
	// lbz r11,61(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 61);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825657f0
	if (ctx.cr6.lt) goto loc_825657F0;
	// b 0x8256583c
	goto loc_8256583C;
loc_82565834:
	// addic. r11,r28,1
	ctx.xer.ca = ctx.r28.u32 > 4294967294;
	ctx.r11.s64 = ctx.r28.s64 + 1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8256586c
	if (!ctx.cr0.eq) goto loc_8256586C;
loc_8256583C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r11,-23344
	ctx.r4.s64 = ctx.r11.s64 + -23344;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x82565850;
	sub_825A9560(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229a470
	ctx.lr = 0x8256585C;
	sub_8229A470(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f1,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8256586C:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f1,r8,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256588C"))) PPC_WEAK_FUNC(sub_8256588C);
PPC_FUNC_IMPL(__imp__sub_8256588C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565890"))) PPC_WEAK_FUNC(sub_82565890);
PPC_FUNC_IMPL(__imp__sub_82565890) {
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
	ctx.lr = 0x82565898;
	// rlwinm r11,r4,0,27,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x10;
	// lis r10,73
	ctx.r10.s64 = 4784128;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ori r5,r10,40960
	ctx.r5.u64 = ctx.r10.u64 | 40960;
	// beq cr6,0x825658b8
	if (cr6.eq) goto loc_825658B8;
	// lis r29,34
	r29.s64 = 2228224;
	// ori r29,r29,16384
	r29.u64 = r29.u64 | 16384;
	// b 0x825658bc
	goto loc_825658BC;
loc_825658B8:
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
loc_825658BC:
	// lis r11,694
	r11.s64 = 45481984;
	// rlwinm r10,r4,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x8;
	// ori r9,r11,24576
	ctx.r9.u64 = r11.u64 | 24576;
	// li r27,0
	r27.s64 = 0;
	// subf r28,r29,r9
	r28.s64 = ctx.r9.s64 - r29.s64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825658ec
	if (cr6.eq) goto loc_825658EC;
	// rlwinm r11,r4,0,26,26
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825658ec
	if (!cr6.eq) goto loc_825658EC;
	// addis r27,r28,-128
	r27.s64 = r28.s64 + -8388608;
	// lis r28,128
	r28.s64 = 8388608;
loc_825658EC:
	// lis r11,-31714
	r11.s64 = -2078408704;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r11,r11,22176
	r11.s64 = r11.s64 + 22176;
	// bne cr6,0x82565954
	if (!cr6.eq) goto loc_82565954;
	// lwz r10,1004(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1004);
	// lwz r9,1008(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 1008);
	// mr r30,r10
	r30.u64 = ctx.r10.u64;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x82565918
	if (!cr6.gt) goto loc_82565918;
	// li r30,-1
	r30.s64 = -1;
loc_82565918:
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x8256592c
	if (!cr6.gt) goto loc_8256592C;
	// li r31,-1
	r31.s64 = -1;
loc_8256592C:
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x82565940
	if (!cr6.gt) goto loc_82565940;
	// li r4,-1
	ctx.r4.s64 = -1;
loc_82565940:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r10,1004(r11)
	PPC_STORE_U32(r11.u32 + 1004, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// b 0x825659a4
	goto loc_825659A4;
loc_82565954:
	// lwz r10,1008(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1008);
	// li r30,-1
	r30.s64 = -1;
	// lwz r9,1004(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 1004);
	// subf r10,r29,r10
	ctx.r10.s64 = ctx.r10.s64 - r29.s64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x82565970
	if (cr6.gt) goto loc_82565970;
	// mr r30,r10
	r30.u64 = ctx.r10.u64;
loc_82565970:
	// subf r10,r28,r10
	ctx.r10.s64 = ctx.r10.s64 - r28.s64;
	// li r31,-1
	r31.s64 = -1;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x82565984
	if (cr6.gt) goto loc_82565984;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
loc_82565984:
	// subf r10,r27,r10
	ctx.r10.s64 = ctx.r10.s64 - r27.s64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x82565998
	if (cr6.gt) goto loc_82565998;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82565998:
	// subf r8,r5,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r5.s64;
	// stw r8,1008(r11)
	PPC_STORE_U32(r11.u32 + 1008, ctx.r8.u32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
loc_825659A4:
	// ble cr6,0x825659ac
	if (!cr6.gt) goto loc_825659AC;
	// li r8,-1
	ctx.r8.s64 = -1;
loc_825659AC:
	// xori r10,r3,1
	ctx.r10.u64 = ctx.r3.u64 ^ 1;
	// addi r6,r11,1064
	ctx.r6.s64 = r11.s64 + 1064;
	// mulli r9,r3,752
	ctx.r9.s64 = ctx.r3.s64 * 752;
	// addi r7,r11,1064
	ctx.r7.s64 = r11.s64 + 1064;
	// mulli r10,r10,752
	ctx.r10.s64 = ctx.r10.s64 * 752;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r7,r30,r29
	ctx.r7.u64 = r30.u64 + r29.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// add r3,r8,r5
	ctx.r3.u64 = ctx.r8.u64 + ctx.r5.u64;
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r30.u32);
	// add r6,r31,r28
	ctx.r6.u64 = r31.u64 + r28.u64;
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r30.u32);
	// add r5,r4,r27
	ctx.r5.u64 = ctx.r4.u64 + r27.u64;
	// stw r7,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r7.u32);
	// stw r7,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r7.u32);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// add r8,r9,r29
	ctx.r8.u64 = ctx.r9.u64 + r29.u64;
	// stw r3,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r3.u32);
	// stw r3,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r3.u32);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r6,1028(r11)
	PPC_STORE_U32(r11.u32 + 1028, ctx.r6.u32);
	// stw r5,1044(r11)
	PPC_STORE_U32(r11.u32 + 1044, ctx.r5.u32);
	// stw r31,1016(r11)
	PPC_STORE_U32(r11.u32 + 1016, r31.u32);
	// stw r31,1020(r11)
	PPC_STORE_U32(r11.u32 + 1020, r31.u32);
	// stw r4,1032(r11)
	PPC_STORE_U32(r11.u32 + 1032, ctx.r4.u32);
	// stw r4,1036(r11)
	PPC_STORE_U32(r11.u32 + 1036, ctx.r4.u32);
	// stw r6,1024(r11)
	PPC_STORE_U32(r11.u32 + 1024, ctx.r6.u32);
	// stw r5,1040(r11)
	PPC_STORE_U32(r11.u32 + 1040, ctx.r5.u32);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82565A2C"))) PPC_WEAK_FUNC(sub_82565A2C);
PPC_FUNC_IMPL(__imp__sub_82565A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565A30"))) PPC_WEAK_FUNC(sub_82565A30);
PPC_FUNC_IMPL(__imp__sub_82565A30) {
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
	ctx.lr = 0x82565A38;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lis r7,10240
	ctx.r7.s64 = 671088640;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r29,0
	r29.s64 = 0;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// stw r29,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r29.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// ori r7,r7,2
	ctx.r7.u64 = ctx.r7.u64 | 2;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82415c40
	ctx.lr = 0x82565A94;
	sub_82415C40(ctx, base);
	// lis r9,-31714
	ctx.r9.s64 = -2078408704;
	// mulli r10,r30,752
	ctx.r10.s64 = r30.s64 * 752;
	// addi r11,r9,22176
	r11.s64 = ctx.r9.s64 + 22176;
	// addi r8,r3,4095
	ctx.r8.s64 = ctx.r3.s64 + 4095;
	// addi r11,r11,1064
	r11.s64 = r11.s64 + 1064;
	// rlwinm r30,r8,0,0,19
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFF000;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// li r26,-1
	r26.s64 = -1;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// addi r6,r10,4095
	ctx.r6.s64 = ctx.r10.s64 + 4095;
	// rlwinm r9,r6,0,0,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFF000;
	// add r10,r9,r30
	ctx.r10.u64 = ctx.r9.u64 + r30.u64;
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// bgt cr6,0x82565ad8
	if (cr6.gt) goto loc_82565AD8;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
loc_82565AD8:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x82415de8
	ctx.lr = 0x82565AE4;
	sub_82415DE8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// stb r29,34(r31)
	PPC_STORE_U8(r31.u32 + 34, r29.u8);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// sth r3,32(r31)
	PPC_STORE_U16(r31.u32 + 32, ctx.r3.u16);
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r9,r11,-23068
	ctx.r9.s64 = r11.s64 + -23068;
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r30,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r30.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// stw r9,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r9.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stb r10,22(r31)
	PPC_STORE_U8(r31.u32 + 22, ctx.r10.u8);
	// sth r8,20(r31)
	PPC_STORE_U16(r31.u32 + 20, ctx.r8.u16);
	// sth r28,16(r31)
	PPC_STORE_U16(r31.u32 + 16, r28.u16);
	// sth r27,18(r31)
	PPC_STORE_U16(r31.u32 + 18, r27.u16);
	// stw r5,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r5.u32);
	// stw r26,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r26.u32);
	// stb r4,8(r31)
	PPC_STORE_U8(r31.u32 + 8, ctx.r4.u8);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// rlwinm r9,r10,15,18,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x3FE0;
	// stw r9,0(r25)
	PPC_STORE_U32(r25.u32 + 0, ctx.r9.u32);
	// stw r30,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r30.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82565B4C"))) PPC_WEAK_FUNC(sub_82565B4C);
PPC_FUNC_IMPL(__imp__sub_82565B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565B50"))) PPC_WEAK_FUNC(sub_82565B50);
PPC_FUNC_IMPL(__imp__sub_82565B50) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82565B58;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// li r11,-1
	r11.s64 = -1;
	// addi r31,r10,22176
	r31.s64 = ctx.r10.s64 + 22176;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// li r28,2
	r28.s64 = 2;
	// addi r9,r31,1064
	ctx.r9.s64 = r31.s64 + 1064;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lwz r10,2568(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 2568);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// mulli r10,r10,752
	ctx.r10.s64 = ctx.r10.s64 * 752;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// add r27,r10,r9
	r27.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r30,r27,516
	r30.s64 = r27.s64 + 516;
	// addi r29,r27,120
	r29.s64 = r27.s64 + 120;
loc_82565BA4:
	// addi r11,r29,-104
	r11.s64 = r29.s64 + -104;
	// stw r29,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r29.u32);
	// addi r10,r29,104
	ctx.r10.s64 = r29.s64 + 104;
	// addi r9,r29,208
	ctx.r9.s64 = r29.s64 + 208;
	// stw r11,-80(r30)
	PPC_STORE_U32(r30.u32 + -80, r11.u32);
	// stw r10,80(r30)
	PPC_STORE_U32(r30.u32 + 80, ctx.r10.u32);
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// stw r9,160(r30)
	PPC_STORE_U32(r30.u32 + 160, ctx.r9.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,-84
	ctx.r3.s64 = r30.s64 + -84;
	// lwz r5,824(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 824);
	// lwz r4,820(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 820);
	// lwz r6,2568(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 2568);
	// bl 0x82565a30
	ctx.lr = 0x82565BDC;
	sub_82565A30(ctx, base);
	// addi r8,r1,92
	ctx.r8.s64 = ctx.r1.s64 + 92;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lwz r6,2568(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 2568);
	// addi r3,r30,-4
	ctx.r3.s64 = r30.s64 + -4;
	// lwz r5,832(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 832);
	// lwz r4,828(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 828);
	// bl 0x82565a30
	ctx.lr = 0x82565BF8;
	sub_82565A30(ctx, base);
	// addi r8,r1,100
	ctx.r8.s64 = ctx.r1.s64 + 100;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lwz r6,2568(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 2568);
	// addi r3,r30,76
	ctx.r3.s64 = r30.s64 + 76;
	// lwz r5,832(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 832);
	// lwz r4,828(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 828);
	// bl 0x82565a30
	ctx.lr = 0x82565C14;
	sub_82565A30(ctx, base);
	// addi r8,r1,108
	ctx.r8.s64 = ctx.r1.s64 + 108;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// lwz r6,2568(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 2568);
	// addi r3,r30,156
	ctx.r3.s64 = r30.s64 + 156;
	// lwz r5,824(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 824);
	// lwz r4,820(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 820);
	// bl 0x82565a30
	ctx.lr = 0x82565C30;
	sub_82565A30(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r29,r29,52
	r29.s64 = r29.s64 + 52;
	// addi r30,r30,40
	r30.s64 = r30.s64 + 40;
	// bne 0x82565ba4
	if (!cr0.eq) goto loc_82565BA4;
	// addi r28,r27,536
	r28.s64 = r27.s64 + 536;
	// lwz r25,80(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r24,84(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r30,r31,856
	r30.s64 = r31.s64 + 856;
	// lwz r23,88(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r29,r31,956
	r29.s64 = r31.s64 + 956;
	// lwz r22,92(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// li r27,0
	r27.s64 = 0;
	// lwz r21,96(r1)
	r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r20,100(r1)
	r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r19,104(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r26,108(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
loc_82565C70:
	// stw r27,-4(r29)
	PPC_STORE_U32(r29.u32 + -4, r27.u32);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// stw r27,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r27.u32);
	// li r4,255
	ctx.r4.s64 = 255;
	// stw r27,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r27.u32);
	// stw r27,8(r29)
	PPC_STORE_U32(r29.u32 + 8, r27.u32);
	// lwz r11,-80(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -80);
	// stw r11,-12(r30)
	PPC_STORE_U32(r30.u32 + -12, r11.u32);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// stw r10,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// lwz r9,80(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 80);
	// stw r9,12(r30)
	PPC_STORE_U32(r30.u32 + 12, ctx.r9.u32);
	// lwz r8,160(r28)
	ctx.r8.u64 = PPC_LOAD_U32(r28.u32 + 160);
	// stw r8,24(r30)
	PPC_STORE_U32(r30.u32 + 24, ctx.r8.u32);
	// stw r25,-8(r30)
	PPC_STORE_U32(r30.u32 + -8, r25.u32);
	// stw r23,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r23.u32);
	// stw r21,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r21.u32);
	// stw r19,28(r30)
	PPC_STORE_U32(r30.u32 + 28, r19.u32);
	// stw r24,-20(r29)
	PPC_STORE_U32(r29.u32 + -20, r24.u32);
	// stw r22,-16(r29)
	PPC_STORE_U32(r29.u32 + -16, r22.u32);
	// stw r20,-12(r29)
	PPC_STORE_U32(r29.u32 + -12, r20.u32);
	// stw r26,-8(r29)
	PPC_STORE_U32(r29.u32 + -8, r26.u32);
	// lwz r3,24(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// bl 0x82424b48
	ctx.lr = 0x82565CD0;
	sub_82424B48(ctx, base);
	// addi r30,r30,48
	r30.s64 = r30.s64 + 48;
	// addi r7,r31,952
	ctx.r7.s64 = r31.s64 + 952;
	// addi r29,r29,32
	r29.s64 = r29.s64 + 32;
	// addi r28,r28,40
	r28.s64 = r28.s64 + 40;
	// cmpw cr6,r30,r7
	cr6.compare<int32_t>(r30.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x82565c70
	if (!cr6.eq) goto loc_82565C70;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_82565CF0"))) PPC_WEAK_FUNC(sub_82565CF0);
PPC_FUNC_IMPL(__imp__sub_82565CF0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r11,r11,22176
	r11.s64 = r11.s64 + 22176;
	// addi r9,r11,1064
	ctx.r9.s64 = r11.s64 + 1064;
	// lwz r10,2572(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 2572);
	// mulli r10,r10,752
	ctx.r10.s64 = ctx.r10.s64 * 752;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwsync 
	PPC_LWSYNC();
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r3,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// add r9,r3,r9
	ctx.r9.u64 = ctx.r3.u64 + ctx.r9.u64;
	// addi r7,r11,948
	ctx.r7.s64 = r11.s64 + 948;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwz r10,696(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 696);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x82565d48
	if (!cr6.lt) goto loc_82565D48;
loc_82565D38:
	// dcbst r0,r10
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82565d38
	if (cr6.lt) goto loc_82565D38;
loc_82565D48:
	// addi r7,r11,936
	ctx.r7.s64 = r11.s64 + 936;
	// lwz r10,456(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 456);
	// lwzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x82565d70
	if (!cr6.lt) goto loc_82565D70;
loc_82565D60:
	// dcbst r0,r10
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82565d60
	if (cr6.lt) goto loc_82565D60;
loc_82565D70:
	// addi r7,r11,940
	ctx.r7.s64 = r11.s64 + 940;
	// lwz r10,536(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 536);
	// lwzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x82565d98
	if (!cr6.lt) goto loc_82565D98;
loc_82565D88:
	// dcbst r0,r10
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82565d88
	if (cr6.lt) goto loc_82565D88;
loc_82565D98:
	// addi r10,r11,944
	ctx.r10.s64 = r11.s64 + 944;
	// lwz r11,616(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 616);
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82565dc0
	if (!cr6.lt) goto loc_82565DC0;
loc_82565DB0:
	// dcbst r0,r11
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82565db0
	if (cr6.lt) goto loc_82565DB0;
loc_82565DC0:
	// lwsync 
	PPC_LWSYNC();
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// addi r11,r9,432
	r11.s64 = ctx.r9.s64 + 432;
	// addi r7,r10,-4992
	ctx.r7.s64 = ctx.r10.s64 + -4992;
	// addi r10,r9,512
	ctx.r10.s64 = ctx.r9.s64 + 512;
	// addi r8,r9,592
	ctx.r8.s64 = ctx.r9.s64 + 592;
	// addi r9,r9,672
	ctx.r9.s64 = ctx.r9.s64 + 672;
	// stw r11,3772(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3772, r11.u32);
	// stw r10,3784(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3784, ctx.r10.u32);
	// stw r8,3796(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3796, ctx.r8.u32);
	// stw r9,3808(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3808, ctx.r9.u32);
	// lwsync 
	PPC_LWSYNC();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82565DF4"))) PPC_WEAK_FUNC(sub_82565DF4);
PPC_FUNC_IMPL(__imp__sub_82565DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82565DF8"))) PPC_WEAK_FUNC(sub_82565DF8);
PPC_FUNC_IMPL(__imp__sub_82565DF8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// bl 0x825d1710
	ctx.lr = 0x82565E20;
	sub_825D1710(ctx, base);
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// rlwinm r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82565e48
	if (cr6.eq) goto loc_82565E48;
loc_82565E30:
	// li r3,100
	ctx.r3.s64 = 100;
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
loc_82565E48:
	// lwz r11,124(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x82565e30
	if (!cr6.lt) goto loc_82565E30;
	// lwz r11,800(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 800);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// divwu r3,r10,r11
	ctx.r3.u32 = PPCDivide(ctx.r10.u32, r11.u32);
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

__attribute__((alias("__imp__sub_82565E78"))) PPC_WEAK_FUNC(sub_82565E78);
PPC_FUNC_IMPL(__imp__sub_82565E78) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// lwz r30,1060(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 1060);
	// bl 0x82565df8
	ctx.lr = 0x82565E9C;
	sub_82565DF8(ctx, base);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x82565ecc
	if (!cr6.lt) goto loc_82565ECC;
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82565ecc
	if (!cr6.eq) goto loc_82565ECC;
	// rlwinm r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82565ecc
	if (!cr6.eq) goto loc_82565ECC;
	// li r11,1
	r11.s64 = 1;
	// li r30,1
	r30.s64 = 1;
	// stb r11,2580(r31)
	PPC_STORE_U8(r31.u32 + 2580, r11.u8);
loc_82565ECC:
	// lwz r11,1056(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1056);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// beq cr6,0x82565ef0
	if (cr6.eq) goto loc_82565EF0;
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r4,r10,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x825d15d8
	ctx.lr = 0x82565EEC;
	sub_825D15D8(ctx, base);
	// stw r30,1056(r31)
	PPC_STORE_U32(r31.u32 + 1056, r30.u32);
loc_82565EF0:
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// bl 0x825d1420
	ctx.lr = 0x82565EF8;
	sub_825D1420(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82565f70
	if (!cr6.eq) goto loc_82565F70;
	// lbz r11,2580(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 2580);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82565f70
	if (!cr6.eq) goto loc_82565F70;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// bl 0x825d1cd0
	ctx.lr = 0x82565F14;
	sub_825D1CD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82565f2c
	if (!cr6.eq) goto loc_82565F2C;
	// lwz r11,836(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 836);
	// lwz r10,2568(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 2568);
	// stw r11,1048(r31)
	PPC_STORE_U32(r31.u32 + 1048, r11.u32);
	// stw r10,2572(r31)
	PPC_STORE_U32(r31.u32 + 2572, ctx.r10.u32);
loc_82565F2C:
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82565f6c
	if (!cr6.eq) goto loc_82565F6C;
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82565f6c
	if (!cr6.eq) goto loc_82565F6C;
	// lwz r11,2588(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2588);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82565f74
	if (cr6.eq) goto loc_82565F74;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82565F68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82565f70
	goto loc_82565F70;
loc_82565F6C:
	// bl 0x825d1ef8
	ctx.lr = 0x82565F70;
	sub_825D1EF8(ctx, base);
loc_82565F70:
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
loc_82565F74:
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82565fc0
	if (!cr6.eq) goto loc_82565FC0;
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82565fc0
	if (!cr6.eq) goto loc_82565FC0;
	// lbz r11,807(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 807);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82565fb8
	if (cr6.eq) goto loc_82565FB8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x825d1b78
	ctx.lr = 0x82565FA8;
	sub_825D1B78(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a1170
	ctx.lr = 0x82565FB0;
	sub_822A1170(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,807(r31)
	PPC_STORE_U8(r31.u32 + 807, r11.u8);
loc_82565FB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82566098
	goto loc_82566098;
loc_82565FC0:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825d1710
	ctx.lr = 0x82565FCC;
	sub_825D1710(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// oris r10,r11,32768
	ctx.r10.u64 = r11.u64 | 2147483648;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(r11.u64, ctx.r10.u64, ctx.xer);
	// blt cr6,0x82565fec
	if (cr6.lt) goto loc_82565FEC;
	// li r11,0
	r11.s64 = 0;
	// stw r11,796(r31)
	PPC_STORE_U32(r31.u32 + 796, r11.u32);
	// b 0x82566004
	goto loc_82566004;
loc_82565FEC:
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mulld r6,r8,r11
	ctx.r6.s64 = ctx.r8.s64 * r11.s64;
	// mulli r5,r6,1000
	ctx.r5.s64 = ctx.r6.s64 * 1000;
	// divdu r4,r5,r7
	ctx.r4.u64 = PPCDivide(ctx.r5.u64, ctx.r7.u64);
	// stw r4,796(r31)
	PPC_STORE_U32(r31.u32 + 796, ctx.r4.u32);
loc_82566004:
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// rlwinm r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256601c
	if (cr6.eq) goto loc_8256601C;
	// li r11,100
	r11.s64 = 100;
	// b 0x82566040
	goto loc_82566040;
loc_8256601C:
	// lwz r11,124(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// blt cr6,0x82566034
	if (cr6.lt) goto loc_82566034;
	// li r11,100
	r11.s64 = 100;
	// b 0x82566040
	goto loc_82566040;
loc_82566034:
	// lwz r11,800(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 800);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// divwu r11,r10,r11
	r11.u32 = PPCDivide(ctx.r10.u32, r11.u32);
loc_82566040:
	// lbz r10,807(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 807);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82566070
	if (cr6.eq) goto loc_82566070;
	// cmplwi cr6,r11,95
	cr6.compare<uint32_t>(r11.u32, 95, ctx.xer);
	// ble cr6,0x82566094
	if (!cr6.gt) goto loc_82566094;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// bl 0x825d1b78
	ctx.lr = 0x82566060;
	sub_825D1B78(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a1170
	ctx.lr = 0x82566068;
	sub_822A1170(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// b 0x82566090
	goto loc_82566090;
loc_82566070:
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(r11.u32, 25, ctx.xer);
	// bge cr6,0x82566094
	if (!cr6.lt) goto loc_82566094;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// bl 0x825d1b78
	ctx.lr = 0x82566084;
	sub_825D1B78(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a1158
	ctx.lr = 0x8256608C;
	sub_822A1158(ctx, base);
	// li r11,1
	r11.s64 = 1;
loc_82566090:
	// stb r11,807(r31)
	PPC_STORE_U8(r31.u32 + 807, r11.u8);
loc_82566094:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82566098:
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

__attribute__((alias("__imp__sub_825660B0"))) PPC_WEAK_FUNC(sub_825660B0);
PPC_FUNC_IMPL(__imp__sub_825660B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r8,r11,22176
	ctx.r8.s64 = r11.s64 + 22176;
	// lwz r11,1020(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1020);
	// lwz r10,1024(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1024);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stw r11,1020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1020, r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825660E0"))) PPC_WEAK_FUNC(sub_825660E0);
PPC_FUNC_IMPL(__imp__sub_825660E0) {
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
	ctx.lr = 0x825660E8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,8192
	ctx.r8.s64 = 536870912;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// bl 0x82424190
	ctx.lr = 0x82566114;
	sub_82424190(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(r28.s32, -1, ctx.xer);
	// beq cr6,0x82566128
	if (cr6.eq) goto loc_82566128;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x82566150
	if (!cr6.eq) goto loc_82566150;
loc_82566128:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82566144
	if (cr6.eq) goto loc_82566144;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r5,r11,-22936
	ctx.r5.s64 = r11.s64 + -22936;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825aa9e0
	ctx.lr = 0x82566144;
	sub_825AA9E0(ctx, base);
loc_82566144:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_82566150:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82424128
	ctx.lr = 0x8256615C;
	sub_82424128(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bgt cr6,0x825661c4
	if (cr6.gt) goto loc_825661C4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825661b0
	if (cr6.eq) goto loc_825661B0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bne cr6,0x825661a0
	if (!cr6.eq) goto loc_825661A0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r5,r11,-22952
	ctx.r5.s64 = r11.s64 + -22952;
	// bl 0x825aa9e0
	ctx.lr = 0x8256618C;
	sub_825AA9E0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824240e0
	ctx.lr = 0x82566194;
	sub_824240E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825661A0:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,-22976
	ctx.r5.s64 = r11.s64 + -22976;
	// bl 0x825aa9e0
	ctx.lr = 0x825661B0;
	sub_825AA9E0(ctx, base);
loc_825661B0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824240e0
	ctx.lr = 0x825661B8;
	sub_824240E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825661C4:
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r30,2047
	ctx.r10.s64 = r30.s64 + 2047;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// rlwinm r10,r10,0,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFF800;
	// lwz r11,1036(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1036);
	// lwz r9,1040(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 1040);
	// subf r7,r11,r9
	ctx.r7.s64 = ctx.r9.s64 - r11.s64;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x8256621c
	if (!cr6.gt) goto loc_8256621C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82566208
	if (cr6.eq) goto loc_82566208;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// addi r5,r11,-23004
	ctx.r5.s64 = r11.s64 + -23004;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825aa9e0
	ctx.lr = 0x82566208;
	sub_825AA9E0(ctx, base);
loc_82566208:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824240e0
	ctx.lr = 0x82566210;
	sub_824240E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8256621C:
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,1036(r31)
	PPC_STORE_U32(r31.u32 + 1036, r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x82566234
	if (!cr6.gt) goto loc_82566234;
	// li r4,-1
	ctx.r4.s64 = -1;
loc_82566234:
	// stw r4,0(r27)
	PPC_STORE_U32(r27.u32 + 0, ctx.r4.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82424490
	ctx.lr = 0x8256624C;
	sub_82424490(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824240e0
	ctx.lr = 0x82566254;
	sub_824240E0(ctx, base);
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r7,r30
	cr6.compare<int32_t>(ctx.r7.s32, r30.s32, ctx.xer);
	// beq cr6,0x8256629c
	if (cr6.eq) goto loc_8256629C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82566280
	if (cr6.eq) goto loc_82566280;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,-23040
	ctx.r5.s64 = r11.s64 + -23040;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825aa9e0
	ctx.lr = 0x82566280;
	sub_825AA9E0(ctx, base);
loc_82566280:
	// lwz r11,1032(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1032);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,1044(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 1044);
	// stw r11,1036(r31)
	PPC_STORE_U32(r31.u32 + 1036, r11.u32);
	// stw r10,1040(r31)
	PPC_STORE_U32(r31.u32 + 1040, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8256629C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825662A8"))) PPC_WEAK_FUNC(sub_825662A8);
PPC_FUNC_IMPL(__imp__sub_825662A8) {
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
	ctx.lr = 0x825662B0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// lis r8,0
	ctx.r8.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// ori r10,r8,32768
	ctx.r10.u64 = ctx.r8.u64 | 32768;
	// lfs f13,-9200(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2576(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2576);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fctidz f13,f0
	ctx.f13.s64 = (f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825662fc
	if (!cr6.lt) goto loc_825662FC;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r29,0
	r29.s64 = 0;
	// ble cr6,0x82566300
	if (!cr6.gt) goto loc_82566300;
loc_825662FC:
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
loc_82566300:
	// li r11,1
	r11.s64 = 1;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x825d1998
	ctx.lr = 0x82566324;
	sub_825D1998(ctx, base);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x825d1998
	ctx.lr = 0x82566340;
	sub_825D1998(ctx, base);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// bl 0x825d1998
	ctx.lr = 0x8256635C;
	sub_825D1998(ctx, base);
	// li r7,4
	ctx.r7.s64 = 4;
	// li r5,5
	ctx.r5.s64 = 5;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x825d1998
	ctx.lr = 0x82566380;
	sub_825D1998(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x825d1900
	ctx.lr = 0x82566390;
	sub_825D1900(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x825d1900
	ctx.lr = 0x825663A0;
	sub_825D1900(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// bl 0x825d1900
	ctx.lr = 0x825663B0;
	sub_825D1900(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x825d1900
	ctx.lr = 0x825663C0;
	sub_825D1900(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825663C8"))) PPC_WEAK_FUNC(sub_825663C8);
PPC_FUNC_IMPL(__imp__sub_825663C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825663D0;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// li r3,31
	ctx.r3.s64 = 31;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x825663EC;
	sub_822ECD80(ctx, base);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// bl 0x822eb4f8
	ctx.lr = 0x82566404;
	sub_822EB4F8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f31,2576(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 2576, temp.u32);
	// stb r11,776(r31)
	PPC_STORE_U8(r31.u32 + 776, r11.u8);
	// li r3,31
	ctx.r3.s64 = 31;
	// stw r10,1060(r31)
	PPC_STORE_U32(r31.u32 + 1060, ctx.r10.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(r31.u32 + 772, r30.u32);
	// bl 0x822ecd98
	ctx.lr = 0x82566424;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82566430"))) PPC_WEAK_FUNC(sub_82566430);
PPC_FUNC_IMPL(__imp__sub_82566430) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x822a15d8
	ctx.lr = 0x82566448;
	sub_822A15D8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825664d4
	if (!cr6.eq) goto loc_825664D4;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
loc_82566458:
	// lbz r11,807(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 807);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825664c4
	if (cr6.eq) goto loc_825664C4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825d1710
	ctx.lr = 0x82566474;
	sub_825D1710(ctx, base);
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// rlwinm r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825664a8
	if (!cr6.eq) goto loc_825664A8;
	// lwz r11,124(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825664a8
	if (!cr6.lt) goto loc_825664A8;
	// lwz r11,800(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 800);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// divwu r9,r10,r11
	ctx.r9.u32 = PPCDivide(ctx.r10.u32, r11.u32);
	// cmplwi cr6,r9,95
	cr6.compare<uint32_t>(ctx.r9.u32, 95, ctx.xer);
	// ble cr6,0x825664c4
	if (!cr6.gt) goto loc_825664C4;
loc_825664A8:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// bl 0x825d1b78
	ctx.lr = 0x825664B4;
	sub_825D1B78(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a1170
	ctx.lr = 0x825664BC;
	sub_822A1170(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,807(r31)
	PPC_STORE_U8(r31.u32 + 807, r11.u8);
loc_825664C4:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x822a15d8
	ctx.lr = 0x825664CC;
	sub_822A15D8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82566458
	if (cr6.eq) goto loc_82566458;
loc_825664D4:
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

__attribute__((alias("__imp__sub_825664E8"))) PPC_WEAK_FUNC(sub_825664E8);
PPC_FUNC_IMPL(__imp__sub_825664E8) {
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
	ctx.lr = 0x825664F0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r31,-31714
	r31.s64 = -2078408704;
	// li r29,0
	r29.s64 = 0;
	// li r30,1
	r30.s64 = 1;
loc_82566504:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a1580
	ctx.lr = 0x8256650C;
	sub_822A1580(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82566534
	if (!cr6.eq) goto loc_82566534;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82566504
	if (cr6.eq) goto loc_82566504;
	// lwz r11,24768(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24768);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x82566504
	if (!cr6.eq) goto loc_82566504;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82566534:
	// lwz r11,24768(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24768);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x82566570
	if (cr6.eq) goto loc_82566570;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x82566560
	if (cr6.eq) goto loc_82566560;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x82566570
	if (!cr6.eq) goto loc_82566570;
	// stw r29,24768(r31)
	PPC_STORE_U32(r31.u32 + 24768, r29.u32);
	// bl 0x822a15c8
	ctx.lr = 0x82566558;
	sub_822A15C8(ctx, base);
	// bl 0x822a1610
	ctx.lr = 0x8256655C;
	sub_822A1610(ctx, base);
	// b 0x82566504
	goto loc_82566504;
loc_82566560:
	// stw r30,24768(r31)
	PPC_STORE_U32(r31.u32 + 24768, r30.u32);
	// bl 0x822a15c8
	ctx.lr = 0x82566568;
	sub_822A15C8(ctx, base);
	// bl 0x822a1610
	ctx.lr = 0x8256656C;
	sub_822A1610(ctx, base);
	// b 0x82566504
	goto loc_82566504;
loc_82566570:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8256657C"))) PPC_WEAK_FUNC(sub_8256657C);
PPC_FUNC_IMPL(__imp__sub_8256657C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82566580"))) PPC_WEAK_FUNC(sub_82566580);
PPC_FUNC_IMPL(__imp__sub_82566580) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82566588;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// li r3,30
	ctx.r3.s64 = 30;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x822ecd80
	ctx.lr = 0x825665A8;
	sub_822ECD80(ctx, base);
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// li r11,0
	r11.s64 = 0;
	// addi r31,r10,22176
	r31.s64 = ctx.r10.s64 + 22176;
	// li r3,31
	ctx.r3.s64 = 31;
	// stw r29,2584(r31)
	PPC_STORE_U32(r31.u32 + 2584, r29.u32);
	// stw r11,2588(r31)
	PPC_STORE_U32(r31.u32 + 2588, r11.u32);
	// bl 0x822ecd80
	ctx.lr = 0x825665C4;
	sub_822ECD80(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// bl 0x822eb4f8
	ctx.lr = 0x825665D4;
	sub_822EB4F8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f31,2576(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 2576, temp.u32);
	// stb r11,776(r31)
	PPC_STORE_U8(r31.u32 + 776, r11.u8);
	// li r3,31
	ctx.r3.s64 = 31;
	// stw r10,1060(r31)
	PPC_STORE_U32(r31.u32 + 1060, ctx.r10.u32);
	// stw r30,772(r31)
	PPC_STORE_U32(r31.u32 + 772, r30.u32);
	// bl 0x822ecd98
	ctx.lr = 0x825665F4;
	sub_822ECD98(ctx, base);
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd98
	ctx.lr = 0x825665FC;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82566608"))) PPC_WEAK_FUNC(sub_82566608);
PPC_FUNC_IMPL(__imp__sub_82566608) {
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
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd80
	ctx.lr = 0x82566620;
	sub_822ECD80(ctx, base);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// lbz r11,512(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256664c
	if (cr6.eq) goto loc_8256664C;
	// addi r3,r31,512
	ctx.r3.s64 = r31.s64 + 512;
	// lwz r4,768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 768);
	// lfs f1,2576(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2576);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825663c8
	ctx.lr = 0x82566644;
	sub_825663C8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,512(r31)
	PPC_STORE_U8(r31.u32 + 512, r11.u8);
loc_8256664C:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd98
	ctx.lr = 0x82566654;
	sub_822ECD98(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82566668"))) PPC_WEAK_FUNC(sub_82566668);
PPC_FUNC_IMPL(__imp__sub_82566668) {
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
	ctx.lr = 0x82566670;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,30
	ctx.r3.s64 = 30;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x822ecd80
	ctx.lr = 0x82566688;
	sub_822ECD80(ctx, base);
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// li r11,0
	r11.s64 = 0;
	// addi r31,r10,22176
	r31.s64 = ctx.r10.s64 + 22176;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,512
	ctx.r3.s64 = r31.s64 + 512;
	// stw r29,2584(r31)
	PPC_STORE_U32(r31.u32 + 2584, r29.u32);
	// stw r11,2588(r31)
	PPC_STORE_U32(r31.u32 + 2588, r11.u32);
	// stw r10,1056(r31)
	PPC_STORE_U32(r31.u32 + 1056, ctx.r10.u32);
	// bl 0x822eb4f8
	ctx.lr = 0x825666B4;
	sub_822EB4F8(ctx, base);
	// stw r30,768(r31)
	PPC_STORE_U32(r31.u32 + 768, r30.u32);
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd98
	ctx.lr = 0x825666C0;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825666C8"))) PPC_WEAK_FUNC(sub_825666C8);
PPC_FUNC_IMPL(__imp__sub_825666C8) {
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
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd80
	ctx.lr = 0x825666E4;
	sub_822ECD80(ctx, base);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r3,30
	ctx.r3.s64 = 30;
	// addi r10,r11,22176
	ctx.r10.s64 = r11.s64 + 22176;
	// stw r31,2588(r10)
	PPC_STORE_U32(ctx.r10.u32 + 2588, r31.u32);
	// bl 0x822ecd98
	ctx.lr = 0x825666F8;
	sub_822ECD98(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8256670C"))) PPC_WEAK_FUNC(sub_8256670C);
PPC_FUNC_IMPL(__imp__sub_8256670C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82566710"))) PPC_WEAK_FUNC(sub_82566710);
PPC_FUNC_IMPL(__imp__sub_82566710) {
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
	// li r30,1
	r30.s64 = 1;
	// bl 0x822a11e0
	ctx.lr = 0x8256672C;
	sub_822A11E0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82566740
	if (!cr6.eq) goto loc_82566740;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd80
	ctx.lr = 0x82566740;
	sub_822ECD80(ctx, base);
loc_82566740:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x822ecd80
	ctx.lr = 0x82566748;
	sub_822ECD80(ctx, base);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// addi r4,r10,-22924
	ctx.r4.s64 = ctx.r10.s64 + -22924;
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// bl 0x822eb6c0
	ctx.lr = 0x82566760;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256676c
	if (cr6.eq) goto loc_8256676C;
	// li r30,0
	r30.s64 = 0;
loc_8256676C:
	// lwz r11,812(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 812);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82566784
	if (cr6.eq) goto loc_82566784;
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r11,249
	cr6.compare<uint32_t>(r11.u32, 249, ctx.xer);
	// ble cr6,0x82566788
	if (!cr6.gt) goto loc_82566788;
loc_82566784:
	// li r30,0
	r30.s64 = 0;
loc_82566788:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x822ecd98
	ctx.lr = 0x82566790;
	sub_822ECD98(ctx, base);
	// bl 0x822a11e0
	ctx.lr = 0x82566794;
	sub_822A11E0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825667a8
	if (!cr6.eq) goto loc_825667A8;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd98
	ctx.lr = 0x825667A8;
	sub_822ECD98(ctx, base);
loc_825667A8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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

__attribute__((alias("__imp__sub_825667C4"))) PPC_WEAK_FUNC(sub_825667C4);
PPC_FUNC_IMPL(__imp__sub_825667C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825667C8"))) PPC_WEAK_FUNC(sub_825667C8);
PPC_FUNC_IMPL(__imp__sub_825667C8) {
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
	// bl 0x822a11e0
	ctx.lr = 0x825667DC;
	sub_822A11E0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825667f0
	if (!cr6.eq) goto loc_825667F0;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd80
	ctx.lr = 0x825667F0;
	sub_822ECD80(ctx, base);
loc_825667F0:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x822ecd80
	ctx.lr = 0x825667F8;
	sub_822ECD80(ctx, base);
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// li r11,0
	r11.s64 = 0;
	// addi r31,r10,22176
	r31.s64 = ctx.r10.s64 + 22176;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r11,256(r31)
	PPC_STORE_U8(r31.u32 + 256, r11.u8);
	// stb r10,776(r31)
	PPC_STORE_U8(r31.u32 + 776, ctx.r10.u8);
	// stw r9,1048(r31)
	PPC_STORE_U32(r31.u32 + 1048, ctx.r9.u32);
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// rlwinm r11,r11,0,24,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82566838
	if (cr6.eq) goto loc_82566838;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r4,780(r31)
	ctx.r4.u64 = PPC_LOAD_U64(r31.u32 + 780);
	// ld r5,788(r31)
	ctx.r5.u64 = PPC_LOAD_U64(r31.u32 + 788);
	// bl 0x82170170
	ctx.lr = 0x82566838;
	sub_82170170(ctx, base);
loc_82566838:
	// li r11,0
	r11.s64 = 0;
	// li r3,31
	ctx.r3.s64 = 31;
	// stb r11,777(r31)
	PPC_STORE_U8(r31.u32 + 777, r11.u8);
	// bl 0x822ecd98
	ctx.lr = 0x82566848;
	sub_822ECD98(ctx, base);
	// bl 0x822a11e0
	ctx.lr = 0x8256684C;
	sub_822A11E0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82566860
	if (!cr6.eq) goto loc_82566860;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd98
	ctx.lr = 0x82566860;
	sub_822ECD98(ctx, base);
loc_82566860:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82566874"))) PPC_WEAK_FUNC(sub_82566874);
PPC_FUNC_IMPL(__imp__sub_82566874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82566878"))) PPC_WEAK_FUNC(sub_82566878);
PPC_FUNC_IMPL(__imp__sub_82566878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,22176
	ctx.r10.s64 = r11.s64 + 22176;
	// stw r3,1060(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1060, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82566888"))) PPC_WEAK_FUNC(sub_82566888);
PPC_FUNC_IMPL(__imp__sub_82566888) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,22176
	ctx.r10.s64 = r11.s64 + 22176;
	// lwz r11,1060(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1060);
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r8,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825668A4"))) PPC_WEAK_FUNC(sub_825668A4);
PPC_FUNC_IMPL(__imp__sub_825668A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825668A8"))) PPC_WEAK_FUNC(sub_825668A8);
PPC_FUNC_IMPL(__imp__sub_825668A8) {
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
	ctx.lr = 0x825668B0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd80
	ctx.lr = 0x825668BC;
	sub_822ECD80(ctx, base);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r29,0
	r29.s64 = 0;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// lbz r11,805(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 805);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825668e8
	if (!cr6.eq) goto loc_825668E8;
	// lwz r11,772(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 772);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x825668ec
	if (cr6.eq) goto loc_825668EC;
loc_825668E8:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_825668EC:
	// stb r29,805(r31)
	PPC_STORE_U8(r31.u32 + 805, r29.u8);
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825664e8
	ctx.lr = 0x825668FC;
	sub_825664E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256691c
	if (cr6.eq) goto loc_8256691C;
	// stw r29,2592(r31)
	PPC_STORE_U32(r31.u32 + 2592, r29.u32);
	// bl 0x822a15c8
	ctx.lr = 0x82566910;
	sub_822A15C8(ctx, base);
	// bl 0x822a1610
	ctx.lr = 0x82566914;
	sub_822A1610(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825664e8
	ctx.lr = 0x8256691C;
	sub_825664E8(ctx, base);
loc_8256691C:
	// lwz r3,1048(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 1048);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82566964
	if (!cr6.eq) goto loc_82566964;
	// lwsync 
	PPC_LWSYNC();
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// addi r8,r10,-4992
	ctx.r8.s64 = ctx.r10.s64 + -4992;
	// li r3,30
	ctx.r3.s64 = 30;
	// lwz r11,6516(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6516);
	// lwz r10,6520(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6520);
	// stw r11,3772(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3772, r11.u32);
	// stw r10,3784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3784, ctx.r10.u32);
	// stw r10,3796(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3796, ctx.r10.u32);
	// stw r11,3808(r8)
	PPC_STORE_U32(ctx.r8.u32 + 3808, r11.u32);
	// bl 0x822ecd98
	ctx.lr = 0x8256695C;
	sub_822ECD98(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82566964:
	// bl 0x82565cf0
	ctx.lr = 0x82566968;
	sub_82565CF0(ctx, base);
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822ecd98
	ctx.lr = 0x82566970;
	sub_822ECD98(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82566978"))) PPC_WEAK_FUNC(sub_82566978);
PPC_FUNC_IMPL(__imp__sub_82566978) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32118
	ctx.r6.s64 = -2104885248;
	// lfs f0,-22904(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22904);
	ctx.f0.f64 = double(temp.f32);
	// mulli r10,r3,76
	ctx.r10.s64 = ctx.r3.s64 * 76;
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lfs f13,-22908(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -22908);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,5320(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 5320);
	ctx.f12.f64 = double(temp.f32);
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f0,124(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r11,r6,5896
	ctx.r11.s64 = ctx.r6.s64 + 5896;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821c1710
	ctx.lr = 0x825669E4;
	sub_821C1710(ctx, base);
	// lis r4,-31713
	ctx.r4.s64 = -2078343168;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f4,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f4.f64 = double(temp.f32);
	// addi r11,r4,-18968
	ctx.r11.s64 = ctx.r4.s64 + -18968;
	// lfs f3,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f3.f64 = double(temp.f32);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// lfs f2,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f2.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f1,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f1.f64 = double(temp.f32);
	// addi r9,r3,-25664
	ctx.r9.s64 = ctx.r3.s64 + -25664;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// lfs f8,2416(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// sth r10,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r10.u16);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// lwz r11,6680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6680);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x82570c08
	ctx.lr = 0x82566A30;
	sub_82570C08(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_82566A44"))) PPC_WEAK_FUNC(sub_82566A44);
PPC_FUNC_IMPL(__imp__sub_82566A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82566A48"))) PPC_WEAK_FUNC(sub_82566A48);
PPC_FUNC_IMPL(__imp__sub_82566A48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82566A50;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a9c
	ctx.lr = 0x82566A58;
	__savefpr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r8,r11,-11992
	ctx.r8.s64 = ctx.r11.s64 + -11992;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lfs f12,8824(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lwz r4,8(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lfs f0,32(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// lwz r3,12(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// lfs f13,-22900(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -22900);
	ctx.f13.f64 = double(temp.f32);
	// lfs f30,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f31,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r31,r9,-18968
	ctx.r31.s64 = ctx.r9.s64 + -18968;
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// std r4,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r4.u64);
	// lfd f11,112(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r3,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r3.u64);
	// lfd f10,112(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// fcfid f8,f11
	ctx.f8.f64 = double(ctx.f11.s64);
	// frsp f26,f9
	ctx.f26.f64 = double(float(ctx.f9.f64));
	// frsp f27,f8
	ctx.f27.f64 = double(float(ctx.f8.f64));
	// fmuls f28,f26,f12
	ctx.f28.f64 = double(float(ctx.f26.f64 * ctx.f12.f64));
	// fmr f29,f28
	ctx.f29.f64 = ctx.f28.f64;
	// bge cr6,0x82566b50
	if (!ctx.cr6.lt) goto loc_82566B50;
	// fmuls f13,f0,f29
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lwz r11,6544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6544);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// fmr f8,f30
	ctx.f8.f64 = ctx.f30.f64;
	// sth r30,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r30.u16);
	// addi r29,r9,-25968
	ctx.r29.s64 = ctx.r9.s64 + -25968;
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// lfs f0,2692(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2692);
	ctx.f0.f64 = double(temp.f32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmuls f29,f13,f0
	ctx.f29.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fsubs f25,f28,f29
	ctx.f25.f64 = double(float(ctx.f28.f64 - ctx.f29.f64));
	// fmr f4,f25
	ctx.f4.f64 = ctx.f25.f64;
	// bl 0x82570c08
	ctx.lr = 0x82566B1C;
	sub_82570C08(ctx, base);
	// lwz r11,6544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6544);
	// fmr f8,f30
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f30.f64;
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// sth r30,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r30.u16);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f4,f25
	ctx.f4.f64 = ctx.f25.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fsubs f2,f26,f25
	ctx.f2.f64 = double(float(ctx.f26.f64 - ctx.f25.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82570c08
	ctx.lr = 0x82566B50;
	sub_82570C08(ctx, base);
loc_82566B50:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,6680(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6680);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// sth r30,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r30.u16);
	// fmr f8,f30
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f30.f64;
	// addi r8,r9,-25664
	ctx.r8.s64 = ctx.r9.s64 + -25664;
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// lfs f0,-9096(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmuls f4,f29,f0
	ctx.f4.f64 = double(float(ctx.f29.f64 * ctx.f0.f64));
	// fsubs f2,f28,f29
	ctx.f2.f64 = double(float(ctx.f28.f64 - ctx.f29.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82570c08
	ctx.lr = 0x82566B94;
	sub_82570C08(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae8
	ctx.lr = 0x82566BA0;
	__restfpr_25(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82566BA4"))) PPC_WEAK_FUNC(sub_82566BA4);
PPC_FUNC_IMPL(__imp__sub_82566BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82566BA8"))) PPC_WEAK_FUNC(sub_82566BA8);
PPC_FUNC_IMPL(__imp__sub_82566BA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,22176
	ctx.r10.s64 = r11.s64 + 22176;
	// lbz r3,777(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 777);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82566BB8"))) PPC_WEAK_FUNC(sub_82566BB8);
PPC_FUNC_IMPL(__imp__sub_82566BB8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r11,r11,22176
	r11.s64 = r11.s64 + 22176;
	// lwz r10,1048(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1048);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x82566bdc
	if (cr6.eq) goto loc_82566BDC;
	// lbz r11,777(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 777);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x82566be0
	if (cr6.eq) goto loc_82566BE0;
loc_82566BDC:
	// li r11,0
	r11.s64 = 0;
loc_82566BE0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82566BE8"))) PPC_WEAK_FUNC(sub_82566BE8);
PPC_FUNC_IMPL(__imp__sub_82566BE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,22176
	ctx.r10.s64 = r11.s64 + 22176;
	// lbz r11,256(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 256);
	// extsb r9,r11
	ctx.r9.s64 = r11.s8;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82566C08"))) PPC_WEAK_FUNC(sub_82566C08);
PPC_FUNC_IMPL(__imp__sub_82566C08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,22176
	ctx.r10.s64 = r11.s64 + 22176;
	// lbz r11,512(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 512);
	// extsb r9,r11
	ctx.r9.s64 = r11.s8;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82566C28"))) PPC_WEAK_FUNC(sub_82566C28);
PPC_FUNC_IMPL(__imp__sub_82566C28) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82566C30;
	__savegprlr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r11,r29,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x8;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// addi r31,r11,22176
	ctx.r31.s64 = ctx.r11.s64 + 22176;
	// lwz r11,772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// beq cr6,0x82566d6c
	if (ctx.cr6.eq) goto loc_82566D6C;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566c7c
	if (!ctx.cr6.eq) goto loc_82566C7C;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r11.u32);
	// bl 0x822a1620
	ctx.lr = 0x82566C74;
	sub_822A1620(ctx, base);
	// bl 0x822a15b8
	ctx.lr = 0x82566C78;
	sub_822A15B8(ctx, base);
	// bl 0x82566430
	ctx.lr = 0x82566C7C;
	sub_82566430(ctx, base);
loc_82566C7C:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566c90
	if (ctx.cr6.eq) goto loc_82566C90;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822e91c0
	ctx.lr = 0x82566C90;
	sub_822E91C0(ctx, base);
loc_82566C90:
	// rlwinm r11,r29,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566ce4
	if (ctx.cr6.eq) goto loc_82566CE4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x821d3f28
	ctx.lr = 0x82566CA8;
	sub_821D3F28(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82566cdc
	if (!ctx.cr6.eq) goto loc_82566CDC;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82566cd0
	if (ctx.cr6.eq) goto loc_82566CD0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r11,-22880
	ctx.r5.s64 = ctx.r11.s64 + -22880;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825aa9e0
	ctx.lr = 0x82566CD0;
	sub_825AA9E0(ctx, base);
loc_82566CD0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82566CDC:
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82566d08
	goto loc_82566D08;
loc_82566CE4:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825660e0
	ctx.lr = 0x82566CF8;
	sub_825660E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566cd0
	if (ctx.cr6.eq) goto loc_82566CD0;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82566D08:
	// lis r4,1040
	ctx.r4.s64 = 68157440;
	// ori r4,r4,17408
	ctx.r4.u64 = ctx.r4.u64 | 17408;
	// bl 0x825d0000
	ctx.lr = 0x82566D14;
	sub_825D0000(ctx, base);
	// rotlwi r11,r3,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r3,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r3.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566d34
	if (!ctx.cr6.eq) goto loc_82566D34;
	// lwz r11,1032(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1032);
	// lwz r10,1044(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1044);
	// stw r11,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r11.u32);
	// stw r10,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r10.u32);
loc_82566D34:
	// lwz r11,772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566d58
	if (!ctx.cr6.eq) goto loc_82566D58;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r11.u32);
	// bl 0x822a1620
	ctx.lr = 0x82566D50;
	sub_822A1620(ctx, base);
	// bl 0x822a15b8
	ctx.lr = 0x82566D54;
	sub_822A15B8(ctx, base);
	// bl 0x82566430
	ctx.lr = 0x82566D58;
	sub_82566430(ctx, base);
loc_82566D58:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566ebc
	if (ctx.cr6.eq) goto loc_82566EBC;
	// bl 0x822e91f8
	ctx.lr = 0x82566D68;
	sub_822E91F8(ctx, base);
	// b 0x82566ebc
	goto loc_82566EBC;
loc_82566D6C:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566d88
	if (!ctx.cr6.eq) goto loc_82566D88;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r11.u32);
	// bl 0x822a1620
	ctx.lr = 0x82566D80;
	sub_822A1620(ctx, base);
	// bl 0x822a15b8
	ctx.lr = 0x82566D84;
	sub_822A15B8(ctx, base);
	// bl 0x82566430
	ctx.lr = 0x82566D88;
	sub_82566430(ctx, base);
loc_82566D88:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566d9c
	if (ctx.cr6.eq) goto loc_82566D9C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822e91c0
	ctx.lr = 0x82566D9C;
	sub_822E91C0(ctx, base);
loc_82566D9C:
	// lwz r11,1020(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1020);
	// lwz r10,1024(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1024);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addis r3,r11,-128
	ctx.r3.s64 = ctx.r11.s64 + -8388608;
	// stw r3,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r3.u32);
	// bl 0x825cfc40
	ctx.lr = 0x82566DB4;
	sub_825CFC40(ctx, base);
	// lis r4,304
	ctx.r4.s64 = 19922944;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,17408
	ctx.r4.u64 = ctx.r4.u64 | 17408;
	// bl 0x825d0000
	ctx.lr = 0x82566DC4;
	sub_825D0000(ctx, base);
	// lbz r10,804(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// stw r3,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r3.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82566dd8
	if (ctx.cr6.eq) goto loc_82566DD8;
	// bl 0x822e91f8
	ctx.lr = 0x82566DD8;
	sub_822E91F8(ctx, base);
loc_82566DD8:
	// lwz r11,812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566e98
	if (ctx.cr6.eq) goto loc_82566E98;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,807(r31)
	PPC_STORE_U8(ctx.r31.u32 + 807, ctx.r11.u8);
	// bl 0x825d15d8
	ctx.lr = 0x82566DF8;
	sub_825D15D8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825d1b78
	ctx.lr = 0x82566E04;
	sub_825D1B78(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a1158
	ctx.lr = 0x82566E0C;
	sub_822A1158(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,807(r31)
	PPC_STORE_U8(ctx.r31.u32 + 807, ctx.r11.u8);
loc_82566E14:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x825d1710
	ctx.lr = 0x82566E24;
	sub_825D1710(ctx, base);
	// lwz r11,772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// rlwinm r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566e64
	if (!ctx.cr6.eq) goto loc_82566E64;
	// lwz r11,140(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r10,144(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x82566e64
	if (!ctx.cr6.lt) goto loc_82566E64;
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// divwu r9,r10,r11
	ctx.r9.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// cmplwi cr6,r9,4
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 4, ctx.xer);
	// bge cr6,0x82566e64
	if (!ctx.cr6.lt) goto loc_82566E64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a09d0
	ctx.lr = 0x82566E60;
	sub_822A09D0(ctx, base);
	// b 0x82566e14
	goto loc_82566E14;
loc_82566E64:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825d15d8
	ctx.lr = 0x82566E70;
	sub_825D15D8(ctx, base);
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825d1420
	ctx.lr = 0x82566E78;
	sub_825D1420(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82566e98
	if (ctx.cr6.eq) goto loc_82566E98;
loc_82566E80:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a09d0
	ctx.lr = 0x82566E88;
	sub_822A09D0(ctx, base);
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825d1420
	ctx.lr = 0x82566E90;
	sub_825D1420(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82566e80
	if (!ctx.cr6.eq) goto loc_82566E80;
loc_82566E98:
	// lwz r11,772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566ebc
	if (!ctx.cr6.eq) goto loc_82566EBC;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r11.u32);
	// bl 0x822a1620
	ctx.lr = 0x82566EB4;
	sub_822A1620(ctx, base);
	// bl 0x822a15b8
	ctx.lr = 0x82566EB8;
	sub_822A15B8(ctx, base);
	// bl 0x82566430
	ctx.lr = 0x82566EBC;
	sub_82566430(ctx, base);
loc_82566EBC:
	// lwz r11,812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566ef8
	if (!ctx.cr6.eq) goto loc_82566EF8;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82566eec
	if (ctx.cr6.eq) goto loc_82566EEC;
	// bl 0x825cf6a0
	ctx.lr = 0x82566ED4;
	sub_825CF6A0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,-22896
	ctx.r5.s64 = ctx.r11.s64 + -22896;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825aa9e0
	ctx.lr = 0x82566EEC;
	sub_825AA9E0(ctx, base);
loc_82566EEC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82566EF8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82566F04"))) PPC_WEAK_FUNC(sub_82566F04);
PPC_FUNC_IMPL(__imp__sub_82566F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82566F08"))) PPC_WEAK_FUNC(sub_82566F08);
PPC_FUNC_IMPL(__imp__sub_82566F08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82566F10;
	__savegprlr_28(ctx, base);
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x822eccf8
	ctx.lr = 0x82566F28;
	sub_822ECCF8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// rlwinm r10,r31,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x8;
	// addi r8,r11,-22812
	ctx.r8.s64 = ctx.r11.s64 + -22812;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82566f48
	if (ctx.cr6.eq) goto loc_82566F48;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r8,r11,-22820
	ctx.r8.s64 = ctx.r11.s64 + -22820;
loc_82566F48:
	// rlwinm r11,r31,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x20;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// stb r10,336(r1)
	PPC_STORE_U8(ctx.r1.u32 + 336, ctx.r10.u8);
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x82566f7c
	if (ctx.cr6.eq) goto loc_82566F7C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// addi r5,r11,-22832
	ctx.r5.s64 = ctx.r11.s64 + -22832;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x825aa9e0
	ctx.lr = 0x82566F78;
	sub_825AA9E0(ctx, base);
	// b 0x82566f8c
	goto loc_82566F8C;
loc_82566F7C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r5,r11,-22844
	ctx.r5.s64 = ctx.r11.s64 + -22844;
	// bl 0x825aa9e0
	ctx.lr = 0x82566F8C;
	sub_825AA9E0(ctx, base);
loc_82566F8C:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82566c28
	ctx.lr = 0x82566FA0;
	sub_82566C28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566fb8
	if (ctx.cr6.eq) goto loc_82566FB8;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82566FB8:
	// lbz r11,336(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 336);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82566fe8
	if (ctx.cr6.eq) goto loc_82566FE8;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82566c28
	ctx.lr = 0x82566FD8;
	sub_82566C28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82566fec
	if (!ctx.cr6.eq) goto loc_82566FEC;
loc_82566FE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82566FEC:
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82566FF4"))) PPC_WEAK_FUNC(sub_82566FF4);
PPC_FUNC_IMPL(__imp__sub_82566FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82566FF8"))) PPC_WEAK_FUNC(sub_82566FF8);
PPC_FUNC_IMPL(__imp__sub_82566FF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82567000;
	__savegprlr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x822c6eb8
	ctx.lr = 0x82567010;
	sub_822C6EB8(ctx, base);
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r10,22176
	ctx.r31.s64 = ctx.r10.s64 + 22176;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// rlwinm r10,r29,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x4;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lbz r11,809(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 809);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// beq cr6,0x8256706c
	if (ctx.cr6.eq) goto loc_8256706C;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82567064
	if (!ctx.cr6.eq) goto loc_82567064;
	// bl 0x823011a8
	ctx.lr = 0x8256705C;
	sub_823011A8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82567080
	goto loc_82567080;
loc_82567064:
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82567084
	if (!ctx.cr6.eq) goto loc_82567084;
loc_8256706C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567084
	if (ctx.cr6.eq) goto loc_82567084;
	// bl 0x823011a8
	ctx.lr = 0x8256707C;
	sub_823011A8(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82567080:
	// stb r11,809(r31)
	PPC_STORE_U8(ctx.r31.u32 + 809, ctx.r11.u8);
loc_82567084:
	// lwz r11,1000(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1000);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,2568(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2568);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r10,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r10.u32);
	// xori r30,r9,1
	ctx.r30.u64 = ctx.r9.u64 ^ 1;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r30,2568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2568, ctx.r30.u32);
	// xori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 ^ 1;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r5,r6,1
	ctx.r5.u64 = ctx.r6.u64 ^ 1;
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82567134
	if (!ctx.cr6.eq) goto loc_82567134;
	// lwz r11,772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825670e8
	if (!ctx.cr6.eq) goto loc_825670E8;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r11.u32);
	// bl 0x822a1620
	ctx.lr = 0x825670E0;
	sub_822A1620(ctx, base);
	// bl 0x822a15b8
	ctx.lr = 0x825670E4;
	sub_822A15B8(ctx, base);
	// bl 0x82566430
	ctx.lr = 0x825670E8;
	sub_82566430(ctx, base);
loc_825670E8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lis r3,768
	ctx.r3.s64 = 50331648;
	// bl 0x8257e488
	ctx.lr = 0x825670F4;
	sub_8257E488(ctx, base);
	// lwz r11,772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82567118
	if (!ctx.cr6.eq) goto loc_82567118;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r11.u32);
	// bl 0x822a1620
	ctx.lr = 0x82567110;
	sub_822A1620(ctx, base);
	// bl 0x822a15b8
	ctx.lr = 0x82567114;
	sub_822A15B8(ctx, base);
	// bl 0x82566430
	ctx.lr = 0x82567118;
	sub_82566430(ctx, base);
loc_82567118:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addis r10,r11,768
	ctx.r10.s64 = ctx.r11.s64 + 50331648;
	// stw r10,1012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1012, ctx.r10.u32);
	// stw r11,1000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1000, ctx.r11.u32);
	// stw r11,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r11.u32);
	// stw r10,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r10.u32);
	// b 0x82567194
	goto loc_82567194;
loc_82567134:
	// addi r11,r31,1072
	ctx.r11.s64 = ctx.r31.s64 + 1072;
loc_82567138:
	// stw r28,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r28.u32);
	// addi r10,r31,2576
	ctx.r10.s64 = ctx.r31.s64 + 2576;
	// stw r28,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r28.u32);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// addi r11,r11,752
	ctx.r11.s64 = ctx.r11.s64 + 752;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82567138
	if (!ctx.cr6.eq) goto loc_82567138;
	// lwz r8,1000(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1000);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// lwz r7,1012(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1012);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// stw r11,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r11.u32);
	// stw r10,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r10.u32);
	// stw r9,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r9.u32);
	// stw r11,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r11.u32);
	// stw r10,1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1032, ctx.r10.u32);
	// stw r9,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r9.u32);
	// stw r11,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// stw r10,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r10.u32);
	// stw r8,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r8.u32);
	// stw r7,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r7.u32);
loc_82567194:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82565890
	ctx.lr = 0x825671A0;
	sub_82565890(ctx, base);
	// lis r11,-32171
	ctx.r11.s64 = -2108358656;
	// lis r10,-32170
	ctx.r10.s64 = -2108293120;
	// addi r4,r11,-19224
	ctx.r4.s64 = ctx.r11.s64 + -19224;
	// addi r3,r10,24752
	ctx.r3.s64 = ctx.r10.s64 + 24752;
	// bl 0x825d1b70
	ctx.lr = 0x825671B4;
	sub_825D1B70(ctx, base);
	// rlwinm r9,r29,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x100;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825671cc
	if (!ctx.cr6.eq) goto loc_825671CC;
	// bl 0x825c18f0
	ctx.lr = 0x825671C4;
	sub_825C18F0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r11.u8);
loc_825671CC:
	// lis r11,-32163
	ctx.r11.s64 = -2107834368;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,11960
	ctx.r3.s64 = ctx.r11.s64 + 11960;
	// bl 0x825cf6b0
	ctx.lr = 0x825671DC;
	sub_825CF6B0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x825cfc50
	ctx.lr = 0x825671E8;
	sub_825CFC50(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r28.u8);
	// li r6,128
	ctx.r6.s64 = 128;
	// stw r11,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r11.u32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82566f08
	ctx.lr = 0x82567208;
	sub_82566F08(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825672c8
	if (!ctx.cr6.eq) goto loc_825672C8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-22748
	ctx.r4.s64 = ctx.r11.s64 + -22748;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a470
	ctx.lr = 0x8256722C;
	sub_8229A470(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r10,1028(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1028);
	// li r6,128
	ctx.r6.s64 = 128;
	// addi r30,r11,-23076
	ctx.r30.s64 = ctx.r11.s64 + -23076;
	// stb r28,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r28.u8);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r10,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r10.u32);
	// lwz r11,1016(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1016);
	// stw r11,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r11.u32);
	// bl 0x82566f08
	ctx.lr = 0x8256725C;
	sub_82566F08(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825672c8
	if (!ctx.cr6.eq) goto loc_825672C8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-22808
	ctx.r4.s64 = ctx.r11.s64 + -22808;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a470
	ctx.lr = 0x82567280;
	sub_8229A470(ctx, base);
	// lwz r11,1016(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1016);
	// lwz r10,1028(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1028);
	// stw r11,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r11.u32);
	// stw r10,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r10.u32);
	// lwsync 
	PPC_LWSYNC();
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// addi r8,r10,-18968
	ctx.r8.s64 = ctx.r10.s64 + -18968;
	// addi r7,r9,-4992
	ctx.r7.s64 = ctx.r9.s64 + -4992;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,6516(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6516);
	// lwz r10,6520(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6520);
	// stw r11,3772(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3772, ctx.r11.u32);
	// stw r10,3784(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3784, ctx.r10.u32);
	// stw r10,3796(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3796, ctx.r10.u32);
	// stw r11,3808(r7)
	PPC_STORE_U32(ctx.r7.u32 + 3808, ctx.r11.u32);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_825672C8:
	// bl 0x823d1d08
	ctx.lr = 0x825672CC;
	sub_823D1D08(ctx, base);
	// lwz r11,772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// rlwinm r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567338
	if (ctx.cr6.eq) goto loc_82567338;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stw r28,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r28.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x82170138
	ctx.lr = 0x82567300;
	sub_82170138(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ld r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r5,120(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// addi r9,r31,780
	ctx.r9.s64 = ctx.r31.s64 + 780;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r8.u32);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r7,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r7.u32);
	// lwz r6,8(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r6,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r6.u32);
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// stw r11,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r11.u32);
	// bl 0x82170170
	ctx.lr = 0x82567338;
	sub_82170170(ctx, base);
loc_82567338:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8218ea38
	ctx.lr = 0x82567340;
	sub_8218EA38(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825662a8
	ctx.lr = 0x8256734C;
	sub_825662A8(ctx, base);
	// li r5,184
	ctx.r5.s64 = 184;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,816
	ctx.r3.s64 = ctx.r31.s64 + 816;
	// bl 0x825a8b10
	ctx.lr = 0x8256735C;
	sub_825A8B10(ctx, base);
	// addi r4,r31,816
	ctx.r4.s64 = ctx.r31.s64 + 816;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825cfed8
	ctx.lr = 0x82567368;
	sub_825CFED8(ctx, base);
	// bl 0x82565b50
	ctx.lr = 0x8256736C;
	sub_82565B50(ctx, base);
	// addi r4,r31,816
	ctx.r4.s64 = ctx.r31.s64 + 816;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825cffb0
	ctx.lr = 0x82567378;
	sub_825CFFB0(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r11.u32);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256738C"))) PPC_WEAK_FUNC(sub_8256738C);
PPC_FUNC_IMPL(__imp__sub_8256738C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82567390"))) PPC_WEAK_FUNC(sub_82567390);
PPC_FUNC_IMPL(__imp__sub_82567390) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82567398;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r10,22176
	ctx.r31.s64 = ctx.r10.s64 + 22176;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r11,2580(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2580, ctx.r11.u8);
	// beq cr6,0x8256749c
	if (ctx.cr6.eq) goto loc_8256749C;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567460
	if (ctx.cr6.eq) goto loc_82567460;
	// lbz r11,807(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 807);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567400
	if (ctx.cr6.eq) goto loc_82567400;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825d1b78
	ctx.lr = 0x825673F0;
	sub_825D1B78(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a1170
	ctx.lr = 0x825673F8;
	sub_822A1170(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r11,807(r31)
	PPC_STORE_U8(ctx.r31.u32 + 807, ctx.r11.u8);
loc_82567400:
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567414
	if (ctx.cr6.eq) goto loc_82567414;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822e91c0
	ctx.lr = 0x82567414;
	sub_822E91C0(ctx, base);
loc_82567414:
	// lwz r3,812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	// bl 0x825d20f8
	ctx.lr = 0x8256741C;
	sub_825D20F8(ctx, base);
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567430
	if (ctx.cr6.eq) goto loc_82567430;
	// bl 0x822e91f8
	ctx.lr = 0x8256742C;
	sub_822E91F8(ctx, base);
	// lbz r11,804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 804);
loc_82567430:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567448
	if (ctx.cr6.eq) goto loc_82567448;
	// bl 0x825c19c8
	ctx.lr = 0x82567440;
	sub_825C19C8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r11,804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 804, ctx.r11.u8);
loc_82567448:
	// lwz r10,1016(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1016);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r9,1028(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1028);
	// stw r11,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r11.u32);
	// stw r10,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r10.u32);
	// stw r9,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r9.u32);
loc_82567460:
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567498
	if (ctx.cr6.eq) goto loc_82567498;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82566ff8
	ctx.lr = 0x82567478;
	sub_82566FF8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567498
	if (ctx.cr6.eq) goto loc_82567498;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x82567494;
	sub_822EB4F8(ctx, base);
	// b 0x8256749c
	goto loc_8256749C;
loc_82567498:
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
loc_8256749C:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r7,r8,1
	ctx.r7.u64 = ctx.r8.u64 ^ 1;
	// clrlwi r29,r7,24
	ctx.r29.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82567564
	if (!ctx.cr6.eq) goto loc_82567564;
	// lwz r11,1000(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1000);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 ^ 1;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r5,r6,1
	ctx.r5.u64 = ctx.r6.u64 ^ 1;
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82567584
	if (ctx.cr6.eq) goto loc_82567584;
	// lwz r11,1052(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1052);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// blt cr6,0x82567584
	if (ctx.cr6.lt) goto loc_82567584;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// stw r11,1000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1000, ctx.r11.u32);
	// stw r11,1012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1012, ctx.r11.u32);
	// stw r11,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r11.u32);
	// stw r11,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r11.u32);
	// addi r11,r31,1072
	ctx.r11.s64 = ctx.r31.s64 + 1072;
	// stw r10,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r10.u32);
	// stw r9,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r9.u32);
	// stw r10,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r10.u32);
	// stw r9,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r9.u32);
	// stw r10,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r10.u32);
	// stw r9,1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1032, ctx.r9.u32);
	// stw r10,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r10.u32);
	// stw r9,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r9.u32);
loc_8256753C:
	// stw r30,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r30.u32);
	// addi r10,r31,2576
	ctx.r10.s64 = ctx.r31.s64 + 2576;
	// stw r30,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r30.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// addi r11,r11,752
	ctx.r11.s64 = ctx.r11.s64 + 752;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8256753c
	if (!ctx.cr6.eq) goto loc_8256753C;
	// bl 0x8257e500
	ctx.lr = 0x82567560;
	sub_8257E500(ctx, base);
	// b 0x82567584
	goto loc_82567584;
loc_82567564:
	// lwz r10,2584(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2584);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r11,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82567584
	if (ctx.cr6.eq) goto loc_82567584;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82567584;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82567584:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x825675a4
	if (ctx.cr6.eq) goto loc_825675A4;
	// bl 0x82565e78
	ctx.lr = 0x82567590;
	sub_82565E78(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825675a4
	if (!ctx.cr6.eq) goto loc_825675A4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,777(r31)
	PPC_STORE_U8(ctx.r31.u32 + 777, ctx.r11.u8);
loc_825675A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825675AC"))) PPC_WEAK_FUNC(sub_825675AC);
PPC_FUNC_IMPL(__imp__sub_825675AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825675B0"))) PPC_WEAK_FUNC(sub_825675B0);
PPC_FUNC_IMPL(__imp__sub_825675B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825675B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,2
	ctx.r28.s64 = 2;
	// addi r31,r11,22176
	ctx.r31.s64 = ctx.r11.s64 + 22176;
loc_825675CC:
	// bl 0x82566430
	ctx.lr = 0x825675D0;
	sub_82566430(ctx, base);
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x822ecd80
	ctx.lr = 0x825675D8;
	sub_822ECD80(ctx, base);
	// lbz r11,776(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 776);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567608
	if (ctx.cr6.eq) goto loc_82567608;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,256
	ctx.r4.s64 = ctx.r31.s64 + 256;
	// bl 0x822eb4f8
	ctx.lr = 0x825675F8;
	sub_822EB4F8(ctx, base);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stb r11,776(r31)
	PPC_STORE_U8(ctx.r31.u32 + 776, ctx.r11.u8);
	// lwz r30,772(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 772);
	// b 0x82567610
	goto loc_82567610;
loc_82567608:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
loc_82567610:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x822ecd98
	ctx.lr = 0x82567618;
	sub_822ECD98(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82567390
	ctx.lr = 0x82567628;
	sub_82567390(ctx, base);
	// stw r28,2592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2592, ctx.r28.u32);
	// bl 0x822a1620
	ctx.lr = 0x82567630;
	sub_822A1620(ctx, base);
	// bl 0x822a15b8
	ctx.lr = 0x82567634;
	sub_822A15B8(ctx, base);
	// b 0x825675cc
	goto loc_825675CC;
}

__attribute__((alias("__imp__sub_82567638"))) PPC_WEAK_FUNC(sub_82567638);
PPC_FUNC_IMPL(__imp__sub_82567638) {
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
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r5,2592
	ctx.r5.s64 = 2592;
	// addi r31,r11,22176
	r31.s64 = r11.s64 + 22176;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82567660;
	sub_825A8B10(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,1048(r31)
	PPC_STORE_U32(r31.u32 + 1048, r11.u32);
	// lis r9,-32170
	ctx.r9.s64 = -2108293120;
	// stw r10,2592(r31)
	PPC_STORE_U32(r31.u32 + 2592, ctx.r10.u32);
	// addi r3,r9,30128
	ctx.r3.s64 = ctx.r9.s64 + 30128;
	// bl 0x822a14d0
	ctx.lr = 0x8256767C;
	sub_822A14D0(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x82567680;
	sub_823011A8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,809(r31)
	PPC_STORE_U8(r31.u32 + 809, r11.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8256769C"))) PPC_WEAK_FUNC(sub_8256769C);
PPC_FUNC_IMPL(__imp__sub_8256769C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825676A0"))) PPC_WEAK_FUNC(sub_825676A0);
PPC_FUNC_IMPL(__imp__sub_825676A0) {
	PPC_FUNC_PROLOGUE();
	// b 0x822e0498
	sub_822E0498(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825676A4"))) PPC_WEAK_FUNC(sub_825676A4);
PPC_FUNC_IMPL(__imp__sub_825676A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825676A8"))) PPC_WEAK_FUNC(sub_825676A8);
PPC_FUNC_IMPL(__imp__sub_825676A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32170
	ctx.r11.s64 = -2108293120;
	// lis r10,-32170
	ctx.r10.s64 = -2108293120;
	// addi r5,r11,30368
	ctx.r5.s64 = ctx.r11.s64 + 30368;
	// addi r4,r10,30368
	ctx.r4.s64 = ctx.r10.s64 + 30368;
	// b 0x822fd9c0
	sub_822FD9C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825676BC"))) PPC_WEAK_FUNC(sub_825676BC);
PPC_FUNC_IMPL(__imp__sub_825676BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825676C0"))) PPC_WEAK_FUNC(sub_825676C0);
PPC_FUNC_IMPL(__imp__sub_825676C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x825676C8;
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, f31.u64);
	// stwu r1,-4096(r1)
	ea = -4096 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// addi r3,r25,16
	ctx.r3.s64 = r25.s64 + 16;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// bl 0x825897d8
	ctx.lr = 0x825676EC;
	sub_825897D8(ctx, base);
	// fres f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = float(1.0 / f31.f64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// bl 0x822fe3c8
	ctx.lr = 0x825676FC;
	sub_822FE3C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// bge cr6,0x82567718
	if (!cr6.lt) goto loc_82567718;
loc_82567708:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,4096
	ctx.r1.s64 = ctx.r1.s64 + 4096;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	return;
loc_82567718:
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fe338
	ctx.lr = 0x82567728;
	sub_822FE338(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// beq cr6,0x82567740
	if (cr6.eq) goto loc_82567740;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x822f0c18
	ctx.lr = 0x82567740;
	sub_822F0C18(ctx, base);
loc_82567740:
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// ble cr6,0x8256782c
	if (!cr6.gt) goto loc_8256782C;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r1,156
	ctx.r6.s64 = ctx.r1.s64 + 156;
	// lwz r3,116(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r24,-3
	r24.s64 = -3;
	// lwz r30,112(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r11,192
	r11.s64 = r11.s64 + 192;
	// lwz r29,108(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// li r4,-2
	ctx.r4.s64 = -2;
	// lwz r28,104(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r27,100(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r26,96(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_8256777C:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// beq cr6,0x825677e0
	if (cr6.eq) goto loc_825677E0;
	// lwz r9,-8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + -8);
	// lwz r8,-4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// and r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 & r28.u64;
	// and r8,r8,r29
	ctx.r8.u64 = ctx.r8.u64 & r29.u64;
	// lwz r20,-16(r11)
	r20.u64 = PPC_LOAD_U32(r11.u32 + -16);
	// and r7,r7,r3
	ctx.r7.u64 = ctx.r7.u64 & ctx.r3.u64;
	// lwz r19,-12(r11)
	r19.u64 = PPC_LOAD_U32(r11.u32 + -12);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// and r20,r20,r26
	r20.u64 = r20.u64 & r26.u64;
	// or r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 | ctx.r7.u64;
	// and r9,r19,r27
	ctx.r9.u64 = r19.u64 & r27.u64;
	// or r7,r7,r20
	ctx.r7.u64 = ctx.r7.u64 | r20.u64;
	// and r8,r30,r8
	ctx.r8.u64 = r30.u64 & ctx.r8.u64;
	// or r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 | ctx.r9.u64;
	// or r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 | ctx.r8.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825677e0
	if (cr6.eq) goto loc_825677E0;
	// stw r24,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r24.u32);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82567820
	goto loc_82567820;
loc_825677E0:
	// addi r8,r11,-192
	ctx.r8.s64 = r11.s64 + -192;
	// stw r4,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r4.u32);
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// sth r5,22(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22, ctx.r5.u16);
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// li r7,7
	ctx.r7.s64 = 7;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82567800:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// stw r7,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82567800
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82567800;
	// stfs f31,56(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 56, temp.u32);
	// addi r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 + 60;
	// addi r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 + 60;
loc_82567820:
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r11,r11,200
	r11.s64 = r11.s64 + 200;
	// bne 0x8256777c
	if (!cr0.eq) goto loc_8256777C;
loc_8256782C:
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// subf r5,r5,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r5.s64;
	// lwz r11,-3456(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3456);
	// addis r4,r11,9
	ctx.r4.s64 = r11.s64 + 589824;
	// addi r4,r4,-6008
	ctx.r4.s64 = ctx.r4.s64 + -6008;
loc_82567844:
	// mfmsr r6
	ctx.r6.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r8,0,r4
	reserved.u32 = *(uint32_t*)(base + ctx.r4.u32);
	ctx.r8.u64 = __builtin_bswap32(reserved.u32);
	// add r7,r5,r8
	ctx.r7.u64 = ctx.r5.u64 + ctx.r8.u64;
	// stwcx. r7,0,r4
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r4.u32), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r6,1
	ctx.msr = (ctx.r6.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82567844
	if (!cr0.eq) goto loc_82567844;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// add r3,r11,r5
	ctx.r3.u64 = r11.u64 + ctx.r5.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x82567708
	if (cr6.gt) goto loc_82567708;
	// lwz r10,-3456(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3456);
	// rlwinm r9,r11,30,16,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0xFFFF;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// sth r9,2(r21)
	PPC_STORE_U16(r21.u32 + 2, ctx.r9.u16);
	// bl 0x825a8c70
	ctx.lr = 0x8256788C;
	sub_825A8C70(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r23,0(r21)
	PPC_STORE_U16(r21.u32 + 0, r23.u16);
	// addi r1,r1,4096
	ctx.r1.s64 = ctx.r1.s64 + 4096;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_825678A0"))) PPC_WEAK_FUNC(sub_825678A0);
PPC_FUNC_IMPL(__imp__sub_825678A0) {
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
	ctx.lr = 0x825678A8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r30,116(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822f0c10
	ctx.lr = 0x825678BC;
	sub_822F0C10(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825678e8
	if (cr6.eq) goto loc_825678E8;
	// lwz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 120);
	// bl 0x82177eb0
	ctx.lr = 0x825678D0;
	sub_82177EB0(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82594080
	ctx.lr = 0x825678E8;
	sub_82594080(ctx, base);
loc_825678E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825678F0"))) PPC_WEAK_FUNC(sub_825678F0);
PPC_FUNC_IMPL(__imp__sub_825678F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825678F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825941a0
	ctx.lr = 0x82567914;
	sub_825941A0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82567940
	if (!ctx.cr6.eq) goto loc_82567940;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82567934
	if (ctx.cr6.eq) goto loc_82567934;
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// bl 0x82177e70
	ctx.lr = 0x82567934;
	sub_82177E70(ctx, base);
loc_82567934:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82567940:
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// bl 0x82177eb0
	ctx.lr = 0x82567948;
	sub_82177EB0(ctx, base);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82594080
	ctx.lr = 0x82567960;
	sub_82594080(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256796C"))) PPC_WEAK_FUNC(sub_8256796C);
PPC_FUNC_IMPL(__imp__sub_8256796C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82567970"))) PPC_WEAK_FUNC(sub_82567970);
PPC_FUNC_IMPL(__imp__sub_82567970) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,136(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82567978"))) PPC_WEAK_FUNC(sub_82567978);
PPC_FUNC_IMPL(__imp__sub_82567978) {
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
	PPCVRegister v32{};
	PPCVRegister v33{};
	PPCVRegister v34{};
	PPCVRegister v35{};
	PPCVRegister v36{};
	PPCVRegister v37{};
	PPCVRegister v38{};
	PPCVRegister v39{};
	PPCVRegister v40{};
	PPCVRegister v41{};
	PPCVRegister v42{};
	PPCVRegister v43{};
	PPCVRegister v44{};
	PPCVRegister v45{};
	PPCVRegister v46{};
	PPCVRegister v47{};
	PPCVRegister v48{};
	PPCVRegister v49{};
	PPCVRegister v50{};
	PPCVRegister v51{};
	PPCVRegister v52{};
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
	// bl 0x825a89fc
	ctx.lr = 0x82567980;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,140(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 140);
	// lwz r3,8(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// lwz r31,28(r8)
	r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// lhz r11,4(r9)
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 4);
	// lhz r10,6(r9)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + 6);
	// rotlwi r4,r11,1
	ctx.r4.u64 = __builtin_rotateleft32(r11.u32, 1);
	// rotlwi r8,r10,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r4,r11,r4
	ctx.r4.u64 = r11.u64 + ctx.r4.u64;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// cmpwi cr6,r8,512
	cr6.compare<int32_t>(ctx.r8.s32, 512, ctx.xer);
	// ble cr6,0x825679d0
	if (!cr6.gt) goto loc_825679D0;
	// li r8,512
	ctx.r8.s64 = 512;
	// li r30,512
	r30.s64 = 512;
	// b 0x825679d4
	goto loc_825679D4;
loc_825679D0:
	// li r30,0
	r30.s64 = 0;
loc_825679D4:
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x825679f0
	if (!cr6.gt) goto loc_825679F0;
loc_825679E0:
	// dcbt r4,r11
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// cmpw cr6,r4,r8
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x825679e0
	if (cr6.lt) goto loc_825679E0;
loc_825679F0:
	// lhz r9,2(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// rotlwi r8,r9,4
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 4);
	// rotlwi r9,r4,4
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r4.u32, 4);
	// cmpwi cr6,r8,512
	cr6.compare<int32_t>(ctx.r8.s32, 512, ctx.xer);
	// add r3,r9,r31
	ctx.r3.u64 = ctx.r9.u64 + r31.u64;
	// ble cr6,0x82567a18
	if (!cr6.gt) goto loc_82567A18;
	// li r8,512
	ctx.r8.s64 = 512;
	// li r4,512
	ctx.r4.s64 = 512;
	// b 0x82567a1c
	goto loc_82567A1C;
loc_82567A18:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82567A1C:
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x82567a38
	if (!cr6.gt) goto loc_82567A38;
loc_82567A28:
	// dcbt r9,r3
	// addi r9,r9,128
	ctx.r9.s64 = ctx.r9.s64 + 128;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82567a28
	if (cr6.lt) goto loc_82567A28;
loc_82567A38:
	// li r9,16
	ctx.r9.s64 = 16;
	// lvlx128 v63,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lis r3,-32153
	ctx.r3.s64 = -2107179008;
	// lvlx128 v62,r0,r6
	temp.u32 = ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lis r29,-32256
	r29.s64 = -2113929216;
	// addi r8,r7,12
	ctx.r8.s64 = ctx.r7.s64 + 12;
	// addi r3,r3,-25072
	ctx.r3.s64 = ctx.r3.s64 + -25072;
	// lvrx128 v61,r9,r5
	temp.u32 = ctx.r9.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r5,r1,-48
	ctx.r5.s64 = ctx.r1.s64 + -48;
	// lvrx128 v60,r9,r6
	temp.u32 = ctx.r9.u32 + ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)v60.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v59,v63,v61
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v61.u8)));
	// vor128 v58,v62,v60
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v60.u8)));
	// lfs f0,2416(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lvlx128 v57,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lvx128 v62,r0,r3
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r3.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vspltw128 v63,v57,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v57.u32), 0xFF));
	// stfs f0,-48(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -48, temp.u32);
	// vand128 v57,v59,v62
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v62.u8)));
	// lvlx128 v56,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vand128 v60,v58,v62
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v62.u8)));
	// vspltw128 v61,v56,0
	simde_mm_store_si128((simde__m128i*)v61.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v56.u32), 0xFF));
	// ble cr6,0x82567b78
	if (!cr6.gt) goto loc_82567B78;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// vpermwi128 v59,v60,99
	simde_mm_store_si128((simde__m128i*)v59.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0x9C));
	// vpermwi128 v58,v60,135
	simde_mm_store_si128((simde__m128i*)v58.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0x78));
	// addi r6,r9,14944
	ctx.r6.s64 = ctx.r9.s64 + 14944;
	// lvx128 v62,r0,r6
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r6.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_82567AA8:
	// dcbt r30,r11
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// rotlwi r9,r9,4
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 4);
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// dcbt r4,r9
	// lhz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// lvx128 v55,r0,r9
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lhz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// vsubfp128 v54,v55,v57
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v54.f32, simde_mm_sub_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v57.f32)));
	// rotlwi r3,r6,4
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r6.u32, 4);
	// vor128 v0,v58,v58
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)v58.u8));
	// rotlwi r9,r5,4
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r5.u32, 4);
	// vor128 v13,v61,v61
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)v61.u8));
	// vor128 v12,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,6
	r11.s64 = r11.s64 + 6;
	// lvx128 v53,r3,r31
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r3.u32 + r31.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v52,r9,r31
	simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32 + r31.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v51,v55,v53
	simde_mm_store_ps(v51.f32, simde_mm_sub_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v53.f32)));
	// vsubfp128 v50,v55,v52
	simde_mm_store_ps(v50.f32, simde_mm_sub_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v52.f32)));
	// vpermwi128 v49,v54,135
	simde_mm_store_si128((simde__m128i*)v49.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v54.u32), 0x78));
	// vpermwi128 v11,v54,99
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v54.u32), 0x9C));
	// vmulfp128 v10,v59,v49
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(v59.f32), simde_mm_load_ps(v49.f32)));
	// vpermwi128 v48,v51,135
	simde_mm_store_si128((simde__m128i*)v48.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v51.u32), 0x78));
	// vpermwi128 v47,v50,99
	simde_mm_store_si128((simde__m128i*)v47.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v50.u32), 0x9C));
	// vpermwi128 v9,v51,99
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v51.u32), 0x9C));
	// vpermwi128 v8,v50,135
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v50.u32), 0x78));
	// vmulfp128 v7,v47,v48
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(v47.f32), simde_mm_load_ps(v48.f32)));
	// vnmsubfp v6,v0,v11,v10
	simde_mm_store_ps(ctx.v6.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v10.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vnmsubfp v5,v8,v9,v7
	simde_mm_store_ps(ctx.v5.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v7.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmsum3fp128 v46,v6,v51
	simde_mm_store_ps(v46.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(v51.f32), 0xEF));
	// vmsum3fp128 v45,v6,v50
	simde_mm_store_ps(v45.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(v50.f32), 0xEF));
	// vmsum3fp128 v44,v60,v5
	simde_mm_store_ps(v44.f32, simde_mm_dp_ps(simde_mm_load_ps(v60.f32), simde_mm_load_ps(ctx.v5.f32), 0xEF));
	// vmsum3fp128 v43,v54,v5
	simde_mm_store_ps(v43.f32, simde_mm_dp_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(ctx.v5.f32), 0xEF));
	// vcmpgtfp128 v42,v46,v62
	simde_mm_store_ps(v42.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v46.f32), simde_mm_load_ps(v62.f32)));
	// vsubfp128 v41,v46,v45
	simde_mm_store_ps(v41.f32, simde_mm_sub_ps(simde_mm_load_ps(v46.f32), simde_mm_load_ps(v45.f32)));
	// vcmpgtfp128 v40,v62,v45
	simde_mm_store_ps(v40.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v45.f32)));
	// vmulfp128 v39,v63,v44
	simde_mm_store_ps(v39.f32, simde_mm_mul_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v44.f32)));
	// vrefp128 v38,v44
	simde_mm_store_ps(v38.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_load_ps(v44.f32)));
	// vcmpgtfp128 v37,v43,v62
	simde_mm_store_ps(v37.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v43.f32), simde_mm_load_ps(v62.f32)));
	// vcmpgtfp128 v36,v44,v41
	simde_mm_store_ps(v36.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(v41.f32)));
	// vcmpgtfp128 v35,v43,v39
	simde_mm_store_ps(v35.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v43.f32), simde_mm_load_ps(v39.f32)));
	// vmulfp128 v3,v43,v38
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(v43.f32), simde_mm_load_ps(v38.f32)));
	// vor128 v34,v40,v36
	simde_mm_store_si128((simde__m128i*)v34.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v40.u8), simde_mm_load_si128((simde__m128i*)v36.u8)));
	// vor128 v33,v42,v34
	simde_mm_store_si128((simde__m128i*)v33.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v42.u8), simde_mm_load_si128((simde__m128i*)v34.u8)));
	// vandc128 v32,v35,v37
	simde_mm_store_si128((simde__m128i*)v32.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v37.u8), simde_mm_load_si128((simde__m128i*)v35.u8)));
	// vandc128 v0,v32,v33
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v33.u8), simde_mm_load_si128((simde__m128i*)v32.u8)));
	// vsel v2,v13,v5,v0
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8))));
	// vsel v1,v12,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8))));
	// vor128 v61,v2,v2
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_load_si128((simde__m128i*)ctx.v2.u8));
	// vor128 v63,v1,v1
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_load_si128((simde__m128i*)ctx.v1.u8));
	// bne 0x82567aa8
	if (!cr0.eq) goto loc_82567AA8;
loc_82567B78:
	// vmsum3fp128 v62,v61,v61
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v62.f32, simde_mm_dp_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v61.f32), 0xEF));
	// vspltisw128 v60,0
	simde_mm_store_si128((simde__m128i*)v60.u32, simde_mm_set1_epi32(int(0x0)));
	// li r11,4
	r11.s64 = 4;
	// li r10,8
	ctx.r10.s64 = 8;
	// vrsqrtefp128 v59,v62
	simde_mm_store_ps(v59.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(v62.f32))));
	// vor128 v0,v62,v62
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)v62.u8));
	// vcmpeqfp128 v13,v62,v60
	simde_mm_store_ps(ctx.v13.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v60.f32)));
	// vmulfp128 v12,v61,v59
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v59.f32)));
	// vsel v11,v12,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vspltw128 v58,v11,0
	simde_mm_store_si128((simde__m128i*)v58.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xFF));
	// vspltw128 v57,v11,1
	simde_mm_store_si128((simde__m128i*)v57.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xAA));
	// vspltw128 v56,v11,2
	simde_mm_store_si128((simde__m128i*)v56.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0x55));
	// stvewx128 v58,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	PPC_STORE_U32(ea, v58.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v57,r7,r11
	ea = (ctx.r7.u32 + r11.u32) & ~0x3;
	PPC_STORE_U32(ea, v57.u32[3 - ((ea & 0xF) >> 2)]);
	// stvewx128 v56,r7,r10
	ea = (ctx.r7.u32 + ctx.r10.u32) & ~0x3;
	PPC_STORE_U32(ea, v56.u32[3 - ((ea & 0xF) >> 2)]);
	// lvlx128 v55,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v54,v55,0
	simde_mm_store_si128((simde__m128i*)v54.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v55.u32), 0xFF));
	// vminfp128 v53,v63,v54
	simde_mm_store_ps(v53.f32, simde_mm_min_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v54.f32)));
	// vspltw128 v52,v53,0
	simde_mm_store_si128((simde__m128i*)v52.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v53.u32), 0xFF));
	// stvewx128 v52,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	PPC_STORE_U32(ea, v52.u32[3 - ((ea & 0xF) >> 2)]);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82567BCC"))) PPC_WEAK_FUNC(sub_82567BCC);
PPC_FUNC_IMPL(__imp__sub_82567BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82567BD0"))) PPC_WEAK_FUNC(sub_82567BD0);
PPC_FUNC_IMPL(__imp__sub_82567BD0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f10,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// stfs f10,-16(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r11,-16(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// fmadds f8,f11,f0,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64 + ctx.f12.f64));
	// li r11,12
	r11.s64 = 12;
	// fmadds f7,f9,f10,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f10.f64 + ctx.f8.f64));
	// fsubs f6,f1,f7
	ctx.f6.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// stfs f6,12(r5)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// bgt cr6,0x82567c14
	if (cr6.gt) goto loc_82567C14;
	// li r11,0
	r11.s64 = 0;
loc_82567C14:
	// stfs f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stb r11,16(r5)
	PPC_STORE_U8(ctx.r5.u32 + 16, r11.u8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r11,16
	r11.s64 = 16;
	// bgt cr6,0x82567c30
	if (cr6.gt) goto loc_82567C30;
	// li r11,4
	r11.s64 = 4;
loc_82567C30:
	// stfs f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stb r11,17(r5)
	PPC_STORE_U8(ctx.r5.u32 + 17, r11.u8);
	// li r11,20
	r11.s64 = 20;
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x82567c4c
	if (cr6.gt) goto loc_82567C4C;
	// li r11,8
	r11.s64 = 8;
loc_82567C4C:
	// stb r11,18(r5)
	PPC_STORE_U8(ctx.r5.u32 + 18, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82567C54"))) PPC_WEAK_FUNC(sub_82567C54);
PPC_FUNC_IMPL(__imp__sub_82567C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82567C58"))) PPC_WEAK_FUNC(sub_82567C58);
PPC_FUNC_IMPL(__imp__sub_82567C58) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x82567cbc
	if (!cr6.gt) goto loc_82567CBC;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r11,r4,12
	r11.s64 = ctx.r4.s64 + 12;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
loc_82567C70:
	// lbz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// lfs f13,-12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lbz r8,5(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// lfs f11,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// lbz r7,6(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// lfs f10,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r9,r3
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f9,f13,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f12.f64));
	// lfsx f7,r8,r3
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	ctx.f7.f64 = double(temp.f32);
	// lfsx f6,r7,r3
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f11,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f8.f64));
	// fmadds f4,f6,f10,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f10.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// ble cr6,0x82567cc4
	if (!cr6.gt) goto loc_82567CC4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// blt cr6,0x82567c70
	if (cr6.lt) goto loc_82567C70;
loc_82567CBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82567CC4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82567CCC"))) PPC_WEAK_FUNC(sub_82567CCC);
PPC_FUNC_IMPL(__imp__sub_82567CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82567CD0"))) PPC_WEAK_FUNC(sub_82567CD0);
PPC_FUNC_IMPL(__imp__sub_82567CD0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x82567d30
	if (!cr6.gt) goto loc_82567D30;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r5,4
	r11.s64 = ctx.r5.s64 + 4;
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f11.f64 = double(temp.f32);
loc_82567CF4:
	// lfs f10,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f8,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f8,f12,f9
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f4,f13,f7,f5
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f7.f64 + ctx.f5.f64));
	// fadds f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fadds f2,f3,f1
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f1.f64));
	// fcmpu cr6,f2,f11
	cr6.compare(ctx.f2.f64, ctx.f11.f64);
	// ble cr6,0x82567d38
	if (!cr6.gt) goto loc_82567D38;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x82567cf4
	if (cr6.lt) goto loc_82567CF4;
loc_82567D30:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82567D38:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82567D40"))) PPC_WEAK_FUNC(sub_82567D40);
PPC_FUNC_IMPL(__imp__sub_82567D40) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82567D48;
	// stwu r1,-1696(r1)
	ea = -1696 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r30,r11,24784
	r30.s64 = r11.s64 + 24784;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lfs f13,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,68(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 68);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x82567f78
	if (cr6.eq) goto loc_82567F78;
	// lfs f0,64(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 64);
	f0.f64 = double(temp.f32);
	// li r28,0
	r28.s64 = 0;
	// lfs f13,60(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, ctx.xer);
	// lfs f12,56(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 56);
	ctx.f12.f64 = double(temp.f32);
	// blt cr6,0x82567e78
	if (cr6.lt) goto loc_82567E78;
	// addi r11,r4,-4
	r11.s64 = ctx.r4.s64 + -4;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// addi r30,r1,84
	r30.s64 = ctx.r1.s64 + 84;
	// addi r29,r1,96
	r29.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// addi r11,r31,20
	r11.s64 = r31.s64 + 20;
	// subf r8,r31,r8
	ctx.r8.s64 = ctx.r8.s64 - r31.s64;
	// subf r7,r31,r7
	ctx.r7.s64 = ctx.r7.s64 - r31.s64;
	// subf r6,r31,r6
	ctx.r6.s64 = ctx.r6.s64 - r31.s64;
	// subf r5,r31,r5
	ctx.r5.s64 = ctx.r5.s64 - r31.s64;
	// subf r3,r31,r3
	ctx.r3.s64 = ctx.r3.s64 - r31.s64;
	// subf r30,r31,r30
	r30.s64 = r30.s64 - r31.s64;
	// subf r29,r31,r29
	r29.s64 = r29.s64 - r31.s64;
	// rlwinm r28,r9,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
loc_82567DD8:
	// lfs f11,-20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -20);
	ctx.f11.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f10,-16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// lfs f8,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// stfs f9,-8(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// fsubs f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 - f0.f64));
	// lfs f5,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f5.f64 = double(temp.f32);
	// stfs f7,-4(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// fsubs f4,f5,f12
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f12.f64));
	// lfs f3,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// stfs f6,0(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fsubs f2,f3,f13
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// lfs f1,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// stfs f4,4(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fsubs f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 - f0.f64));
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f2,8(r10)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// fsubs f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// stfsx f11,r8,r11
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
	// fsubs f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// stfsx f9,r30,r11
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r30.u32 + r11.u32, temp.u32);
	// fsubs f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 - f0.f64));
	// lfs f4,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f4,f12
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f12.f64));
	// stfsx f7,r7,r11
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r7.u32 + r11.u32, temp.u32);
	// fsubs f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// lfs f11,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfsx f5,r6,r11
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + r11.u32, temp.u32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - f0.f64));
	// stfsx f2,r29,r11
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r29.u32 + r11.u32, temp.u32);
	// stfsx f1,r5,r11
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r5.u32 + r11.u32, temp.u32);
	// stfsx f10,r3,r11
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + r11.u32, temp.u32);
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// bne 0x82567dd8
	if (!cr0.eq) goto loc_82567DD8;
loc_82567E78:
	// cmplw cr6,r28,r4
	cr6.compare<uint32_t>(r28.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x82567ed4
	if (!cr6.lt) goto loc_82567ED4;
	// rlwinm r11,r28,1,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// add r11,r28,r11
	r11.u64 = r28.u64 + r11.u64;
	// subf r9,r28,r4
	ctx.r9.s64 = ctx.r4.s64 - r28.s64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r31
	ctx.r8.u64 = r11.u64 + r31.u64;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r8,8
	r11.s64 = ctx.r8.s64 + 8;
loc_82567EA0:
	// lfs f11,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f10,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 - f0.f64));
	// stfs f9,-8(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// stfs f7,-4(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// stfs f6,0(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// bne 0x82567ea0
	if (!cr0.eq) goto loc_82567EA0;
loc_82567ED4:
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// beq cr6,0x82568018
	if (cr6.eq) goto loc_82568018;
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// addi r30,r26,8
	r30.s64 = r26.s64 + 8;
	// addi r31,r1,88
	r31.s64 = ctx.r1.s64 + 88;
	// subf r28,r11,r26
	r28.s64 = r26.s64 - r11.s64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
loc_82567F1C:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// add r3,r28,r31
	ctx.r3.u64 = r28.u64 + r31.u64;
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f8,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// fmsubs f5,f0,f13,f9
	ctx.f5.f64 = double(float(f0.f64 * ctx.f13.f64 - ctx.f9.f64));
	// stfsx f5,r28,r31
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r28.u32 + r31.u32, temp.u32);
	// fmsubs f4,f8,f11,f7
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 - ctx.f7.f64));
	// stfs f4,0(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// fmsubs f3,f10,f12,f6
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 - ctx.f6.f64));
	// stfs f3,-4(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r30.u32 + -4, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82567F60;
	sub_822DB948(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// bne 0x82567f1c
	if (!cr0.eq) goto loc_82567F1C;
	// addi r1,r1,1696
	ctx.r1.s64 = ctx.r1.s64 + 1696;
	// b 0x825a8a40
	return;
loc_82567F78:
	// addi r11,r4,-1
	r11.s64 = ctx.r4.s64 + -1;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82568018
	if (cr6.eq) goto loc_82568018;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// subfic r27,r31,-8
	xer.ca = r31.u32 <= 4294967288;
	r27.s64 = -8 - r31.s64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
loc_82567F9C:
	// add r10,r11,r31
	ctx.r10.u64 = r11.u64 + r31.u64;
	// lfs f12,-4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,64(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 64);
	f0.f64 = double(temp.f32);
	// add r3,r11,r26
	ctx.r3.u64 = r11.u64 + r26.u64;
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,60(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,-8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// lfs f7,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f11,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 - ctx.f7.f64));
	// lfsx f5,r11,r31
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f10,f5
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f5.f64));
	// fmuls f3,f0,f8
	ctx.f3.f64 = double(float(f0.f64 * ctx.f8.f64));
	// fmsubs f2,f13,f6,f3
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f6.f64 - ctx.f3.f64));
	// stfsx f2,r11,r26
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r11.u32 + r26.u32, temp.u32);
	// lfs f0,56(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 56);
	f0.f64 = double(temp.f32);
	// fmuls f1,f0,f6
	ctx.f1.f64 = double(float(f0.f64 * ctx.f6.f64));
	// lfs f0,64(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 64);
	f0.f64 = double(temp.f32);
	// fmsubs f0,f0,f4,f1
	f0.f64 = double(float(f0.f64 * ctx.f4.f64 - ctx.f1.f64));
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f0,60(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 60);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f4
	ctx.f13.f64 = double(float(f0.f64 * ctx.f4.f64));
	// lfs f0,56(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 56);
	f0.f64 = double(temp.f32);
	// fmsubs f12,f0,f8,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f8.f64 - ctx.f13.f64));
	// stfs f12,8(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82568008;
	sub_822DB948(ctx, base);
	// add r11,r27,r29
	r11.u64 = r27.u64 + r29.u64;
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// bne 0x82567f9c
	if (!cr0.eq) goto loc_82567F9C;
loc_82568018:
	// addi r1,r1,1696
	ctx.r1.s64 = ctx.r1.s64 + 1696;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82568020"))) PPC_WEAK_FUNC(sub_82568020);
PPC_FUNC_IMPL(__imp__sub_82568020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f13,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f10,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lfs f8,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// addi r10,r11,-12
	ctx.r10.s64 = r11.s64 + -12;
	// lfs f6,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f6,f13
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// lfs f4,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f2,f9,f10,f11
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f10.f64 + ctx.f11.f64));
	// lfs f3,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f1,f4,f10,f5
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f10.f64 + ctx.f5.f64));
	// fmadds f13,f0,f8,f2
	ctx.f13.f64 = double(float(f0.f64 * ctx.f8.f64 + ctx.f2.f64));
	// fmadds f12,f0,f3,f1
	ctx.f12.f64 = double(float(f0.f64 * ctx.f3.f64 + ctx.f1.f64));
	// fadds f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// fadds f1,f12,f7
	ctx.f1.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// ble cr6,0x825681c4
	if (!cr6.gt) goto loc_825681C4;
	// addi r9,r4,-1
	ctx.r9.s64 = ctx.r4.s64 + -1;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// li r11,1
	r11.s64 = 1;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// blt cr6,0x82568160
	if (cr6.lt) goto loc_82568160;
	// lfs f13,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r3,28
	ctx.r10.s64 = ctx.r3.s64 + 28;
	// fmr f12,f10
	ctx.f12.f64 = ctx.f10.f64;
	// fmr f11,f7
	ctx.f11.f64 = ctx.f7.f64;
loc_825680AC:
	// lfs f10,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -16);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f6.f64));
	// fadds f10,f5,f11
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lfs f9,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f7,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f13,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fmadds f4,f12,f6,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f6.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lfs f9,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lfs f9,28(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,24(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// addi r8,r9,-3
	ctx.r8.s64 = ctx.r9.s64 + -3;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x825680ac
	if (cr6.lt) goto loc_825680AC;
loc_82568160:
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f12,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfs f10,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82568188:
	// lfs f13,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f8,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f11,f7,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fadds f13,f5,f10
	ctx.f13.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82568188
	if (cr6.lt) goto loc_82568188;
	// blr 
	return;
loc_825681C4:
	// addi r11,r4,-2
	r11.s64 = ctx.r4.s64 + -2;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// blt cr6,0x825682a0
	if (cr6.lt) goto loc_825682A0;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f13,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
loc_825681F0:
	// lfs f10,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f6.f64));
	// fadds f10,f5,f11
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lfs f9,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f7,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f13,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fmadds f4,f12,f6,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f6.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lfs f9,-8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,-16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -16);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// lfs f9,-20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,-24(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -24);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,-28(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -28);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// addi r10,r10,-48
	ctx.r10.s64 = ctx.r10.s64 + -48;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bgt cr6,0x825681f0
	if (cr6.gt) goto loc_825681F0;
loc_825682A0:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f12,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfs f10,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_825682C8:
	// lfs f13,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f8,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f11,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fadds f13,f5,f10
	ctx.f13.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// addi r10,r10,-12
	ctx.r10.s64 = ctx.r10.s64 + -12;
	// bgt 0x825682c8
	if (cr0.gt) goto loc_825682C8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82568300"))) PPC_WEAK_FUNC(sub_82568300);
PPC_FUNC_IMPL(__imp__sub_82568300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f13,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f10,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lfs f8,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// addi r10,r11,-12
	ctx.r10.s64 = r11.s64 + -12;
	// lfs f6,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f6,f13
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// lfs f4,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f2,f9,f10,f11
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f10.f64 + ctx.f11.f64));
	// lfs f3,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f1,f4,f10,f5
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f10.f64 + ctx.f5.f64));
	// fmadds f13,f0,f8,f2
	ctx.f13.f64 = double(float(f0.f64 * ctx.f8.f64 + ctx.f2.f64));
	// fmadds f12,f0,f3,f1
	ctx.f12.f64 = double(float(f0.f64 * ctx.f3.f64 + ctx.f1.f64));
	// fadds f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// fadds f1,f12,f7
	ctx.f1.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bge cr6,0x825684a4
	if (!cr6.lt) goto loc_825684A4;
	// addi r9,r4,-1
	ctx.r9.s64 = ctx.r4.s64 + -1;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// li r11,1
	r11.s64 = 1;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// blt cr6,0x82568440
	if (cr6.lt) goto loc_82568440;
	// lfs f13,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r3,28
	ctx.r10.s64 = ctx.r3.s64 + 28;
	// fmr f12,f10
	ctx.f12.f64 = ctx.f10.f64;
	// fmr f11,f7
	ctx.f11.f64 = ctx.f7.f64;
loc_8256838C:
	// lfs f10,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -16);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f6.f64));
	// fadds f10,f5,f11
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// lfs f9,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f7,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f13,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fmadds f4,f12,f6,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f6.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// lfs f9,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// lfs f9,28(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,24(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// addi r8,r9,-3
	ctx.r8.s64 = ctx.r9.s64 + -3;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8256838c
	if (cr6.lt) goto loc_8256838C;
loc_82568440:
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f12,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfs f10,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82568468:
	// lfs f13,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f8,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f11,f7,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fadds f13,f5,f10
	ctx.f13.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82568468
	if (cr6.lt) goto loc_82568468;
	// blr 
	return;
loc_825684A4:
	// addi r11,r4,-2
	r11.s64 = ctx.r4.s64 + -2;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// blt cr6,0x82568580
	if (cr6.lt) goto loc_82568580;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f13,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
loc_825684D0:
	// lfs f10,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f6.f64));
	// fadds f10,f5,f11
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// lfs f9,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f7,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f13,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fmadds f4,f12,f6,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f6.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// lfs f9,-8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,-16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -16);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// lfs f9,-20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20);
	ctx.f9.f64 = double(temp.f32);
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,-24(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -24);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,-28(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -28);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f6,f0,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fadds f10,f4,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// fmr f1,f10
	ctx.f1.f64 = ctx.f10.f64;
	// addi r10,r10,-48
	ctx.r10.s64 = ctx.r10.s64 + -48;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bgt cr6,0x825684d0
	if (cr6.gt) goto loc_825684D0;
loc_82568580:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f12,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfs f10,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_825685A8:
	// lfs f13,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f8,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f11,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fadds f13,f5,f10
	ctx.f13.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// addi r10,r10,-12
	ctx.r10.s64 = ctx.r10.s64 + -12;
	// bgt 0x825685a8
	if (cr0.gt) goto loc_825685A8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825685E0"))) PPC_WEAK_FUNC(sub_825685E0);
PPC_FUNC_IMPL(__imp__sub_825685E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x8256879c
	if (!cr6.gt) goto loc_8256879C;
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// addi r9,r6,8
	ctx.r9.s64 = ctx.r6.s64 + 8;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// addi r8,r3,16
	ctx.r8.s64 = ctx.r3.s64 + 16;
	// addi r7,r3,32
	ctx.r7.s64 = ctx.r3.s64 + 32;
	// addi r31,r3,48
	r31.s64 = ctx.r3.s64 + 48;
	// addi r11,r4,8
	r11.s64 = ctx.r4.s64 + 8;
	// lfs f0,2416(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	f0.f64 = double(temp.f32);
loc_8256860C:
	// lfs f13,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f10,f9,f11
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f3,f8,f7,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f4.f64));
	// fmadds f2,f6,f5,f3
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f5.f64 + ctx.f3.f64));
	// stfs f2,-8(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + -8, temp.u32);
	// lfs f1,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// fmadds f5,f1,f13,f6
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + ctx.f6.f64));
	// fmadds f4,f12,f11,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f5.f64));
	// fmadds f3,f10,f9,f4
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f4.f64));
	// stfs f3,-4(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + -4, temp.u32);
	// lfs f2,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// fmadds f6,f2,f1,f7
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f7.f64));
	// fmadds f5,f13,f12,f6
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f6.f64));
	// fmadds f4,f11,f10,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f5.f64));
	// stfs f4,0(r9)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f3,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// fmadds f7,f3,f2,f8
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f2.f64 + ctx.f8.f64));
	// fmadds f6,f1,f13,f7
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + ctx.f7.f64));
	// fmadds f5,f12,f11,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f6.f64));
	// stfs f5,4(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f4,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f2
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f2.f64));
	// fmadds f13,f4,f4,f1
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + ctx.f1.f64));
	// fmadds f12,f3,f3,f13
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f13.f64));
	// fsqrts f11,f12
	ctx.f11.f64 = double(float(sqrt(ctx.f12.f64)));
	// fdivs f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 / ctx.f11.f64));
	// fmuls f9,f2,f10
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// stfs f9,-4(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// lfs f8,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// stfs f2,-16(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r6,-16(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stfs f7,0(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f6,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f10,f6
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// stfs f5,4(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// lfs f4,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f10
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// stfs f3,8(r10)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// li r6,12
	ctx.r6.s64 = 12;
	// bgt cr6,0x82568744
	if (cr6.gt) goto loc_82568744;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82568744:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stb r6,12(r10)
	PPC_STORE_U8(ctx.r10.u32 + 12, ctx.r6.u8);
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r4,-16(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// li r6,16
	ctx.r6.s64 = 16;
	// bgt cr6,0x82568764
	if (cr6.gt) goto loc_82568764;
	// li r6,4
	ctx.r6.s64 = 4;
loc_82568764:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stb r6,13(r10)
	PPC_STORE_U8(ctx.r10.u32 + 13, ctx.r6.u8);
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// li r6,20
	ctx.r6.s64 = 20;
	// lwz r4,-16(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bgt cr6,0x82568784
	if (cr6.gt) goto loc_82568784;
	// li r6,8
	ctx.r6.s64 = 8;
loc_82568784:
	// stb r6,14(r10)
	PPC_STORE_U8(ctx.r10.u32 + 14, ctx.r6.u8);
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// addi r9,r9,20
	ctx.r9.s64 = ctx.r9.s64 + 20;
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// bne 0x8256860c
	if (!cr0.eq) goto loc_8256860C;
loc_8256879C:
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825687A4"))) PPC_WEAK_FUNC(sub_825687A4);
PPC_FUNC_IMPL(__imp__sub_825687A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825687A8"))) PPC_WEAK_FUNC(sub_825687A8);
PPC_FUNC_IMPL(__imp__sub_825687A8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,336(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// lfs f13,340(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f12,344(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 344);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// lfs f11,348(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	ctx.f11.f64 = double(temp.f32);
	// stfs f10,-16(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r11,-16(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stfs f11,12(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// li r11,12
	r11.s64 = 12;
	// bgt cr6,0x825687e4
	if (cr6.gt) goto loc_825687E4;
	// li r11,0
	r11.s64 = 0;
loc_825687E4:
	// lfs f0,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stb r11,16(r4)
	PPC_STORE_U8(ctx.r4.u32 + 16, r11.u8);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// li r11,16
	r11.s64 = 16;
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x82568804
	if (cr6.gt) goto loc_82568804;
	// li r11,4
	r11.s64 = 4;
loc_82568804:
	// lfs f0,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// stb r11,17(r4)
	PPC_STORE_U8(ctx.r4.u32 + 17, r11.u8);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r11,20
	r11.s64 = 20;
	// bgt cr6,0x82568824
	if (cr6.gt) goto loc_82568824;
	// li r11,8
	r11.s64 = 8;
loc_82568824:
	// stb r11,18(r4)
	PPC_STORE_U8(ctx.r4.u32 + 18, r11.u8);
	// addi r10,r4,20
	ctx.r10.s64 = ctx.r4.s64 + 20;
	// li r11,12
	r11.s64 = 12;
	// lfs f0,352(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 352);
	f0.f64 = double(temp.f32);
	// stfs f0,20(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 20, temp.u32);
	// lfs f13,356(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,24(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 24, temp.u32);
	// lfs f12,360(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,28(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 28, temp.u32);
	// lfs f11,364(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 364);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,32(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 32, temp.u32);
	// lfs f10,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,-16(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82568868
	if (cr6.gt) goto loc_82568868;
	// li r11,0
	r11.s64 = 0;
loc_82568868:
	// stb r11,16(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16, r11.u8);
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// li r11,16
	r11.s64 = 16;
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82568888
	if (cr6.gt) goto loc_82568888;
	// li r11,4
	r11.s64 = 4;
loc_82568888:
	// stb r11,17(r10)
	PPC_STORE_U8(ctx.r10.u32 + 17, r11.u8);
	// li r11,20
	r11.s64 = 20;
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x825688a8
	if (cr6.gt) goto loc_825688A8;
	// li r11,8
	r11.s64 = 8;
loc_825688A8:
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// addi r11,r4,40
	r11.s64 = ctx.r4.s64 + 40;
	// stb r9,18(r10)
	PPC_STORE_U8(ctx.r10.u32 + 18, ctx.r9.u8);
	// li r10,12
	ctx.r10.s64 = 12;
	// lfs f0,368(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 40, temp.u32);
	// lfs f13,372(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,44(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 44, temp.u32);
	// lfs f12,376(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 376);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,48(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 48, temp.u32);
	// lfs f11,380(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,52(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 52, temp.u32);
	// lfs f10,40(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,-16(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r8,-16(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bgt cr6,0x825688f0
	if (cr6.gt) goto loc_825688F0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_825688F0:
	// stb r10,16(r11)
	PPC_STORE_U8(r11.u32 + 16, ctx.r10.u8);
	// li r10,16
	ctx.r10.s64 = 16;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82568910
	if (cr6.gt) goto loc_82568910;
	// li r10,4
	ctx.r10.s64 = 4;
loc_82568910:
	// stb r10,17(r11)
	PPC_STORE_U8(r11.u32 + 17, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82568930
	if (cr6.gt) goto loc_82568930;
	// li r10,8
	ctx.r10.s64 = 8;
loc_82568930:
	// stb r10,18(r11)
	PPC_STORE_U8(r11.u32 + 18, ctx.r10.u8);
	// addi r11,r4,60
	r11.s64 = ctx.r4.s64 + 60;
	// li r10,12
	ctx.r10.s64 = 12;
	// lfs f0,384(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 384);
	f0.f64 = double(temp.f32);
	// stfs f0,60(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 60, temp.u32);
	// lfs f13,388(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,64(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 64, temp.u32);
	// lfs f12,392(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,68(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 68, temp.u32);
	// lfs f11,396(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,72(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 72, temp.u32);
	// lfs f10,60(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 60);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,-16(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82568974
	if (cr6.gt) goto loc_82568974;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82568974:
	// stb r10,16(r11)
	PPC_STORE_U8(r11.u32 + 16, ctx.r10.u8);
	// li r10,16
	ctx.r10.s64 = 16;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82568994
	if (cr6.gt) goto loc_82568994;
	// li r10,4
	ctx.r10.s64 = 4;
loc_82568994:
	// stb r10,17(r11)
	PPC_STORE_U8(r11.u32 + 17, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x825689b4
	if (cr6.gt) goto loc_825689B4;
	// li r10,8
	ctx.r10.s64 = 8;
loc_825689B4:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// stb r9,18(r11)
	PPC_STORE_U8(r11.u32 + 18, ctx.r9.u8);
	// addi r11,r10,24784
	r11.s64 = ctx.r10.s64 + 24784;
	// lfs f0,400(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	f0.f64 = double(temp.f32);
	// stfs f0,24784(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24784, temp.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lfs f13,404(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lwz r8,-16(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lfs f12,408(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lfs f0,412(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// bgt cr6,0x825689fc
	if (cr6.gt) goto loc_825689FC;
	// li r10,0
	ctx.r10.s64 = 0;
loc_825689FC:
	// stfs f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stb r10,16(r11)
	PPC_STORE_U8(r11.u32 + 16, ctx.r10.u8);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r10,16
	ctx.r10.s64 = 16;
	// bgt cr6,0x82568a18
	if (cr6.gt) goto loc_82568A18;
	// li r10,4
	ctx.r10.s64 = 4;
loc_82568A18:
	// stfs f12,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stb r10,17(r11)
	PPC_STORE_U8(r11.u32 + 17, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x82568a34
	if (cr6.gt) goto loc_82568A34;
	// li r10,8
	ctx.r10.s64 = 8;
loc_82568A34:
	// stb r10,18(r11)
	PPC_STORE_U8(r11.u32 + 18, ctx.r10.u8);
	// stw r11,40(r11)
	PPC_STORE_U32(r11.u32 + 40, r11.u32);
	// lfs f0,416(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	f0.f64 = double(temp.f32);
	// stfs f0,20(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 20, temp.u32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f13,420(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	ctx.f13.f64 = double(temp.f32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stfs f13,24(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 24, temp.u32);
	// lfs f0,424(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	f0.f64 = double(temp.f32);
	// stfs f0,28(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 28, temp.u32);
	// lfs f12,428(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 32, temp.u32);
	// bgt cr6,0x82568a74
	if (cr6.gt) goto loc_82568A74;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82568A74:
	// stfs f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stb r10,36(r11)
	PPC_STORE_U8(r11.u32 + 36, ctx.r10.u8);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r10,16
	ctx.r10.s64 = 16;
	// bgt cr6,0x82568a90
	if (cr6.gt) goto loc_82568A90;
	// li r10,4
	ctx.r10.s64 = 4;
loc_82568A90:
	// stfs f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stb r10,37(r11)
	PPC_STORE_U8(r11.u32 + 37, ctx.r10.u8);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r10,20
	ctx.r10.s64 = 20;
	// bgt cr6,0x82568aac
	if (cr6.gt) goto loc_82568AAC;
	// li r10,8
	ctx.r10.s64 = 8;
loc_82568AAC:
	// addi r9,r11,20
	ctx.r9.s64 = r11.s64 + 20;
	// stb r10,38(r11)
	PPC_STORE_U8(r11.u32 + 38, ctx.r10.u8);
	// stw r9,44(r11)
	PPC_STORE_U32(r11.u32 + 44, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82568ABC"))) PPC_WEAK_FUNC(sub_82568ABC);
PPC_FUNC_IMPL(__imp__sub_82568ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82568AC0"))) PPC_WEAK_FUNC(sub_82568AC0);
PPC_FUNC_IMPL(__imp__sub_82568AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// stfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, f30.u64);
	// stfd f31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, f31.u64);
	// stwu r1,-1104(r1)
	ea = -1104 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lfs f12,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,0(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// stfs f12,4(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f10,-8540(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8540);
	ctx.f10.f64 = double(temp.f32);
	// stfs f11,0(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// stfs f11,4(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// ble cr6,0x82568c14
	if (!cr6.gt) goto loc_82568C14;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r9,r1,16
	ctx.r9.s64 = ctx.r1.s64 + 16;
	// addi r8,r11,24784
	ctx.r8.s64 = r11.s64 + 24784;
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
	// lwz r11,48(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 48);
loc_82568B18:
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f0,f13
	ctx.f9.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f0,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f8,f0,f9
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64 + ctx.f9.f64));
	// fmadds f3,f7,f6,f4
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fadds f13,f3,f5
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// blt cr6,0x82568c58
	if (cr6.lt) goto loc_82568C58;
	// fmr f7,f6
	ctx.f7.f64 = ctx.f6.f64;
	// lfs f6,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fdivs f8,f12,f13
	ctx.f8.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// lfs f2,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f2.f64 = double(temp.f32);
	// lfs f5,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f3,f5,f9
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f5,48(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 48);
	ctx.f5.f64 = double(temp.f32);
	// lfs f31,52(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 52);
	f31.f64 = double(temp.f32);
	// lfs f30,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f30.f64 = double(temp.f32);
	// fmuls f4,f6,f7
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// lfs f6,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f3,f1,f0,f3
	ctx.f3.f64 = double(float(ctx.f1.f64 * f0.f64 + ctx.f3.f64));
	// fmadds f4,f2,f9,f4
	ctx.f4.f64 = double(float(ctx.f2.f64 * ctx.f9.f64 + ctx.f4.f64));
	// fmadds f1,f6,f7,f3
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f7.f64 + ctx.f3.f64));
	// fmadds f2,f0,f13,f4
	ctx.f2.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f4.f64));
	// fadds f13,f1,f31
	ctx.f13.f64 = double(float(ctx.f1.f64 + f31.f64));
	// fadds f0,f2,f5
	f0.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fmuls f9,f0,f8
	ctx.f9.f64 = double(float(f0.f64 * ctx.f8.f64));
	// stfs f9,0(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fmuls f8,f13,f8
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// stfs f8,4(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fmr f0,f9
	f0.f64 = ctx.f9.f64;
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// ble cr6,0x82568bc0
	if (!cr6.gt) goto loc_82568BC0;
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lwz r11,48(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 48);
loc_82568BC0:
	// lfs f13,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82568bd4
	if (!cr6.lt) goto loc_82568BD4;
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lwz r11,48(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 48);
loc_82568BD4:
	// lfs f0,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82568bec
	if (!cr6.gt) goto loc_82568BEC;
	// stfs f0,4(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lwz r11,48(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 48);
loc_82568BEC:
	// lfs f13,4(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82568c00
	if (!cr6.lt) goto loc_82568C00;
	// stfs f0,4(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lwz r11,48(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 48);
loc_82568C00:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(r31.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x82568b18
	if (cr6.lt) goto loc_82568B18;
loc_82568C14:
	// lfs f0,4(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lfs f12,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f9,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// lfs f0,-8480(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8480);
	f0.f64 = double(temp.f32);
	// lwz r11,24224(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24224);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f11,f8
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fcmpu cr6,f6,f13
	cr6.compare(ctx.f6.f64, ctx.f13.f64);
	// bge cr6,0x82568c6c
	if (!cr6.lt) goto loc_82568C6C;
	// li r11,0
	r11.s64 = 0;
	// b 0x82568d68
	goto loc_82568D68;
loc_82568C58:
	// stfs f11,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// stfs f11,4(r5)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// stfs f12,0(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// stfs f12,4(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// b 0x82568d64
	goto loc_82568D64;
loc_82568C6C:
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lfs f0,16(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 16);
	f0.f64 = double(temp.f32);
	// addi r11,r1,16
	r11.s64 = ctx.r1.s64 + 16;
	// addi r9,r1,24
	ctx.r9.s64 = ctx.r1.s64 + 24;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, ctx.xer);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f12,20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f11,24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,0(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f9,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f9,4(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// blt cr6,0x82568d18
	if (cr6.lt) goto loc_82568D18;
	// rlwinm r10,r3,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r11,r1,24
	r11.s64 = ctx.r1.s64 + 24;
	// rlwinm r9,r3,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82568CC4:
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f11,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f8,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// lfs f4,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f3,f12
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f12.f64));
	// lfs f1,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// lfs f8,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// fmadds f7,f9,f7,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f7.f64 + f0.f64));
	// fmadds f6,f5,f4,f7
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f4.f64 + ctx.f7.f64));
	// fmadds f5,f2,f1,f6
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f6.f64));
	// fmadds f0,f11,f8,f5
	f0.f64 = double(float(ctx.f11.f64 * ctx.f8.f64 + ctx.f5.f64));
	// bne 0x82568cc4
	if (!cr0.eq) goto loc_82568CC4;
loc_82568D18:
	// cmpw cr6,r10,r3
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r3.s32, ctx.xer);
	// bgt cr6,0x82568d54
	if (cr6.gt) goto loc_82568D54;
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r1,28
	r11.s64 = ctx.r1.s64 + 28;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82568D34:
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f11,-16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f8,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f8.f64 = double(temp.f32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// fmadds f0,f9,f8,f0
	f0.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 + f0.f64));
	// bne 0x82568d34
	if (!cr0.eq) goto loc_82568D34;
loc_82568D54:
	// fmuls f0,f0,f10
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82568d68
	if (cr6.lt) goto loc_82568D68;
loc_82568D64:
	// li r11,1
	r11.s64 = 1;
loc_82568D68:
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, r11.u32);
	// addi r1,r1,1104
	ctx.r1.s64 = ctx.r1.s64 + 1104;
	// lfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82568D80"))) PPC_WEAK_FUNC(sub_82568D80);
PPC_FUNC_IMPL(__imp__sub_82568D80) {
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
	// bl 0x825a89f8
	ctx.lr = 0x82568D88;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8a70
	ctx.lr = 0x82568D90;
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lfs f10,4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmr f9,f10
	ctx.f9.f64 = ctx.f10.f64;
	// lfs f8,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// addi r10,r11,24784
	ctx.r10.s64 = r11.s64 + 24784;
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// lfs f6,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// lfs f4,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,52(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lfs f0,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lfs f2,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f9
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// lfs f31,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	f31.f64 = double(temp.f32);
	// lfs f30,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	f30.f64 = double(temp.f32);
	// fmuls f13,f31,f9
	ctx.f13.f64 = double(float(f31.f64 * ctx.f9.f64));
	// lfs f28,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f28.f64 = double(temp.f32);
	// fmuls f12,f30,f9
	ctx.f12.f64 = double(float(f30.f64 * ctx.f9.f64));
	// lfs f29,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	f29.f64 = double(temp.f32);
	// fmuls f25,f31,f5
	f25.f64 = double(float(f31.f64 * ctx.f5.f64));
	// fmuls f11,f29,f9
	ctx.f11.f64 = double(float(f29.f64 * ctx.f9.f64));
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f26,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f26.f64 = double(temp.f32);
	// fmuls f27,f2,f5
	f27.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// lfs f22,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	f22.f64 = double(temp.f32);
	// fmuls f23,f30,f5
	f23.f64 = double(float(f30.f64 * ctx.f5.f64));
	// fmuls f5,f29,f5
	ctx.f5.f64 = double(float(f29.f64 * ctx.f5.f64));
	// lfs f24,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f24.f64 = double(temp.f32);
	// lfs f21,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f21.f64 = double(temp.f32);
	// fmuls f20,f31,f6
	f20.f64 = double(float(f31.f64 * ctx.f6.f64));
	// lfs f19,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	f19.f64 = double(temp.f32);
	// fmuls f18,f30,f6
	f18.f64 = double(float(f30.f64 * ctx.f6.f64));
	// fmadds f1,f28,f7,f1
	ctx.f1.f64 = double(float(f28.f64 * ctx.f7.f64 + ctx.f1.f64));
	// lfs f16,60(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 60);
	f16.f64 = double(temp.f32);
	// fmadds f13,f9,f7,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f7.f64 + ctx.f13.f64));
	// lfs f15,48(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 48);
	f15.f64 = double(temp.f32);
	// fmadds f12,f26,f7,f12
	ctx.f12.f64 = double(float(f26.f64 * ctx.f7.f64 + ctx.f12.f64));
	// lfs f17,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	f17.f64 = double(temp.f32);
	// fmadds f25,f9,f8,f25
	f25.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 + f25.f64));
	// lfs f14,56(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	f14.f64 = double(temp.f32);
	// fmadds f11,f24,f7,f11
	ctx.f11.f64 = double(float(f24.f64 * ctx.f7.f64 + ctx.f11.f64));
	// lfs f7,52(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 52);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f27,f28,f8,f27
	f27.f64 = double(float(f28.f64 * ctx.f8.f64 + f27.f64));
	// fmadds f23,f26,f8,f23
	f23.f64 = double(float(f26.f64 * ctx.f8.f64 + f23.f64));
	// fmadds f5,f24,f8,f5
	ctx.f5.f64 = double(float(f24.f64 * ctx.f8.f64 + ctx.f5.f64));
	// fmuls f8,f29,f6
	ctx.f8.f64 = double(float(f29.f64 * ctx.f6.f64));
	// fmuls f6,f2,f6
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fadds f1,f1,f22
	ctx.f1.f64 = double(float(ctx.f1.f64 + f22.f64));
	// fadds f13,f13,f21
	ctx.f13.f64 = double(float(ctx.f13.f64 + f21.f64));
	// fadds f12,f12,f19
	ctx.f12.f64 = double(float(ctx.f12.f64 + f19.f64));
	// fadds f25,f25,f21
	f25.f64 = double(float(f25.f64 + f21.f64));
	// fmadds f20,f9,f3,f20
	f20.f64 = double(float(ctx.f9.f64 * ctx.f3.f64 + f20.f64));
	// fmadds f18,f26,f3,f18
	f18.f64 = double(float(f26.f64 * ctx.f3.f64 + f18.f64));
	// fadds f23,f23,f19
	f23.f64 = double(float(f23.f64 + f19.f64));
	// fadds f11,f11,f17
	ctx.f11.f64 = double(float(ctx.f11.f64 + f17.f64));
	// fmadds f8,f24,f3,f8
	ctx.f8.f64 = double(float(f24.f64 * ctx.f3.f64 + ctx.f8.f64));
	// fadds f27,f27,f22
	f27.f64 = double(float(f27.f64 + f22.f64));
	// fadds f1,f1,f16
	ctx.f1.f64 = double(float(ctx.f1.f64 + f16.f64));
	// fadds f13,f13,f15
	ctx.f13.f64 = double(float(ctx.f13.f64 + f15.f64));
	// fadds f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fadds f5,f5,f17
	ctx.f5.f64 = double(float(ctx.f5.f64 + f17.f64));
	// fmadds f6,f28,f3,f6
	ctx.f6.f64 = double(float(f28.f64 * ctx.f3.f64 + ctx.f6.f64));
	// fadds f3,f25,f15
	ctx.f3.f64 = double(float(f25.f64 + f15.f64));
	// fadds f25,f23,f7
	f25.f64 = double(float(f23.f64 + ctx.f7.f64));
	// fadds f23,f20,f21
	f23.f64 = double(float(f20.f64 + f21.f64));
	// fadds f11,f11,f14
	ctx.f11.f64 = double(float(ctx.f11.f64 + f14.f64));
	// fadds f27,f27,f16
	f27.f64 = double(float(f27.f64 + f16.f64));
	// fdivs f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 / ctx.f1.f64));
	// fadds f20,f18,f19
	f20.f64 = double(float(f18.f64 + f19.f64));
	// fadds f8,f8,f17
	ctx.f8.f64 = double(float(ctx.f8.f64 + f17.f64));
	// fadds f5,f5,f14
	ctx.f5.f64 = double(float(ctx.f5.f64 + f14.f64));
	// fmuls f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmuls f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// stfs f12,148(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmuls f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f11,200(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fadds f11,f8,f14
	ctx.f11.f64 = double(float(ctx.f8.f64 + f14.f64));
	// fmuls f8,f2,f10
	ctx.f8.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// stfs f13,192(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fdivs f1,f0,f27
	ctx.f1.f64 = double(float(f0.f64 / f27.f64));
	// stfs f12,196(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fmuls f2,f31,f10
	ctx.f2.f64 = double(float(f31.f64 * ctx.f10.f64));
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// fmuls f31,f30,f10
	f31.f64 = double(float(f30.f64 * ctx.f10.f64));
	// li r4,4
	ctx.r4.s64 = 4;
	// fadds f6,f6,f22
	ctx.f6.f64 = double(float(ctx.f6.f64 + f22.f64));
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmuls f10,f29,f10
	ctx.f10.f64 = double(float(f29.f64 * ctx.f10.f64));
	// fadds f12,f20,f7
	ctx.f12.f64 = double(float(f20.f64 + ctx.f7.f64));
	// fadds f13,f23,f15
	ctx.f13.f64 = double(float(f23.f64 + f15.f64));
	// fmadds f8,f28,f4,f8
	ctx.f8.f64 = double(float(f28.f64 * ctx.f4.f64 + ctx.f8.f64));
	// fmuls f3,f3,f1
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// stfs f3,156(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fmuls f3,f25,f1
	ctx.f3.f64 = double(float(f25.f64 * ctx.f1.f64));
	// stfs f3,160(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmuls f1,f5,f1
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// stfs f1,164(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fmadds f5,f9,f4,f2
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f4.f64 + ctx.f2.f64));
	// fadds f6,f6,f16
	ctx.f6.f64 = double(float(ctx.f6.f64 + f16.f64));
	// fmadds f2,f24,f4,f10
	ctx.f2.f64 = double(float(f24.f64 * ctx.f4.f64 + ctx.f10.f64));
	// fmadds f3,f26,f4,f31
	ctx.f3.f64 = double(float(f26.f64 * ctx.f4.f64 + f31.f64));
	// fadds f10,f8,f22
	ctx.f10.f64 = double(float(ctx.f8.f64 + f22.f64));
	// fadds f9,f5,f21
	ctx.f9.f64 = double(float(ctx.f5.f64 + f21.f64));
	// fdivs f1,f0,f6
	ctx.f1.f64 = double(float(f0.f64 / ctx.f6.f64));
	// fadds f6,f2,f17
	ctx.f6.f64 = double(float(ctx.f2.f64 + f17.f64));
	// fadds f8,f3,f19
	ctx.f8.f64 = double(float(ctx.f3.f64 + f19.f64));
	// fadds f2,f10,f16
	ctx.f2.f64 = double(float(ctx.f10.f64 + f16.f64));
	// fmuls f5,f13,f1
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// stfs f5,168(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmuls f4,f12,f1
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// stfs f4,172(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fmuls f3,f11,f1
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// stfs f3,176(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fadds f1,f9,f15
	ctx.f1.f64 = double(float(ctx.f9.f64 + f15.f64));
	// fadds f13,f8,f7
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// fdivs f11,f0,f2
	ctx.f11.f64 = double(float(f0.f64 / ctx.f2.f64));
	// fadds f12,f6,f14
	ctx.f12.f64 = double(float(ctx.f6.f64 + f14.f64));
	// fmuls f10,f1,f11
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// stfs f10,180(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f9,184(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fmuls f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f8,188(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// bl 0x82567d40
	ctx.lr = 0x82568FA4;
	sub_82567D40(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// lfs f10,-8816(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f10.f64 = double(temp.f32);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
loc_82568FC0:
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// lfsx f0,r7,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// lfs f13,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,-4(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// bne cr6,0x8256903c
	if (!cr6.eq) goto loc_8256903C;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8256903c
	if (cr6.eq) goto loc_8256903C;
	// lwz r8,23708(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23708);
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// lfs f12,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r29,4
	ctx.r10.s64 = r29.s64 + 4;
	// lfs f11,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
loc_8256900C:
	// lfs f9,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f7,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f12,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fmadds f4,f13,f6,f5
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f6.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f11
	cr6.compare(ctx.f4.f64, ctx.f11.f64);
	// bgt cr6,0x825690d0
	if (cr6.gt) goto loc_825690D0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, r30.u32, ctx.xer);
	// blt cr6,0x8256900c
	if (cr6.lt) goto loc_8256900C;
loc_8256903C:
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfs f12,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r1,148
	ctx.r8.s64 = ctx.r1.s64 + 148;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// lfsx f11,r7,r10
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	ctx.f11.f64 = double(temp.f32);
	// li r10,12
	ctx.r10.s64 = 12;
	// fmuls f9,f11,f13
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfsx f8,r7,r9
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r7,r8
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f6.f64));
	// fsubs f4,f10,f5
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f5.f64));
	// stfs f4,8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// bgt cr6,0x8256908c
	if (cr6.gt) goto loc_8256908C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8256908C:
	// stfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stb r10,12(r11)
	PPC_STORE_U8(r11.u32 + 12, ctx.r10.u8);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// li r10,16
	ctx.r10.s64 = 16;
	// bgt cr6,0x825690a8
	if (cr6.gt) goto loc_825690A8;
	// li r10,4
	ctx.r10.s64 = 4;
loc_825690A8:
	// stfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stb r10,13(r11)
	PPC_STORE_U8(r11.u32 + 13, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x825690c4
	if (cr6.gt) goto loc_825690C4;
	// li r10,8
	ctx.r10.s64 = 8;
loc_825690C4:
	// stb r10,14(r11)
	PPC_STORE_U8(r11.u32 + 14, ctx.r10.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
loc_825690D0:
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// addi r7,r7,12
	ctx.r7.s64 = ctx.r7.s64 + 12;
	// bne 0x82568fc0
	if (!cr0.eq) goto loc_82568FC0;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8abc
	ctx.lr = 0x825690E8;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825690EC"))) PPC_WEAK_FUNC(sub_825690EC);
PPC_FUNC_IMPL(__imp__sub_825690EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825690F0"))) PPC_WEAK_FUNC(sub_825690F0);
PPC_FUNC_IMPL(__imp__sub_825690F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x825690F8;
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-1728(r1)
	ea = -1728 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// subfic r11,r26,10
	xer.ca = r26.u32 <= 10;
	r11.s64 = 10 - r26.s64;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// clrlwi r27,r11,24
	r27.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825691a8
	if (cr6.eq) goto loc_825691A8;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,24436(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24436);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825691a8
	if (!cr6.eq) goto loc_825691A8;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r28,0
	r28.s64 = 0;
	// lwz r11,23708(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23708);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82569168
	if (!cr6.gt) goto loc_82569168;
loc_82569164:
	// li r11,1
	r11.s64 = 1;
loc_82569168:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// bl 0x82567d40
	ctx.lr = 0x8256917C;
	sub_82567D40(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x825691b0
	if (!cr6.eq) goto loc_825691B0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,24224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24224);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x825691b0
	if (cr6.gt) goto loc_825691B0;
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// b 0x825691f4
	goto loc_825691F4;
loc_825691A8:
	// li r28,1
	r28.s64 = 1;
	// b 0x82569164
	goto loc_82569164;
loc_825691B0:
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82568ac0
	ctx.lr = 0x825691C8;
	sub_82568AC0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825691f4
	if (cr6.eq) goto loc_825691F4;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82568d80
	ctx.lr = 0x825691F0;
	sub_82568D80(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_825691F4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x82569284
	if (cr6.eq) goto loc_82569284;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x82569284
	if (cr6.eq) goto loc_82569284;
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// add r9,r31,r11
	ctx.r9.u64 = r31.u64 + r11.u64;
	// addi r29,r1,104
	r29.s64 = ctx.r1.s64 + 104;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r27,r10,r24
	r27.s64 = r24.s64 - ctx.r10.s64;
	// add r30,r11,r25
	r30.u64 = r11.u64 + r25.u64;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r28,r26
	r28.u64 = r26.u64;
	// lfs f30,-8816(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8816);
	f30.f64 = double(temp.f32);
loc_8256922C:
	// lfs f0,-4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + -4);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// lfs f0,-8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -8);
	f0.f64 = double(temp.f32);
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f0,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * f0.f64 + ctx.f13.f64));
	// fmadds f10,f12,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// beq cr6,0x82569278
	if (cr6.eq) goto loc_82569278;
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lfs f0,-4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -4);
	f0.f64 = double(temp.f32);
	// add r3,r27,r29
	ctx.r3.u64 = r27.u64 + r29.u64;
	// stfs f0,4(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// bl 0x82567bd0
	ctx.lr = 0x82569270;
	sub_82567BD0(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,20
	r30.s64 = r30.s64 + 20;
loc_82569278:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// bne 0x8256922c
	if (!cr0.eq) goto loc_8256922C;
loc_82569284:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// addi r7,r10,24784
	ctx.r7.s64 = ctx.r10.s64 + 24784;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,5
	ctx.r9.s64 = 5;
	// add r5,r11,r25
	ctx.r5.u64 = r11.u64 + r25.u64;
	// lwz r11,40(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_825692AC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825692ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825692AC;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82568300
	ctx.lr = 0x825692CC;
	sub_82568300(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// ble cr6,0x825692e0
	if (!cr6.gt) goto loc_825692E0;
	// lfs f0,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f1
	ctx.f13.f64 = double(float(f0.f64 - ctx.f1.f64));
	// stfs f13,12(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
loc_825692E0:
	// lwz r11,44(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 44);
	// addi r3,r31,1
	ctx.r3.s64 = r31.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82569320
	if (cr6.eq) goto loc_82569320;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,5
	ctx.r9.s64 = 5;
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r25
	ctx.r10.u64 = ctx.r10.u64 + r25.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82569308:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82569308
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82569308;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_82569320:
	// addi r1,r1,1728
	ctx.r1.s64 = ctx.r1.s64 + 1728;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82569330"))) PPC_WEAK_FUNC(sub_82569330);
PPC_FUNC_IMPL(__imp__sub_82569330) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r9,6648(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// lwz r10,20(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// lwz r11,388(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 388);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// subf. r11,r7,r8
	r11.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x825693d8
	if (cr0.lt) goto loc_825693D8;
	// lwz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f11.f64 = double(temp.f32);
loc_8256936C:
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lfs f10,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f8,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f8,f13,f9
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f9.f64));
	// fmadds f4,f7,f12,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f5.f64));
	// fsubs f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// fcmpu cr6,f3,f11
	cr6.compare(ctx.f3.f64, ctx.f11.f64);
	// ble cr6,0x825693ac
	if (!cr6.gt) goto loc_825693AC;
	// li r9,0
	ctx.r9.s64 = 0;
loc_825693AC:
	// lhz r11,2(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// mullw r11,r11,r9
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r9.s32);
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// rlwinm r11,r9,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lhz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// subf. r11,r7,r9
	r11.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8256936c
	if (!cr0.lt) goto loc_8256936C;
	// addi r3,r9,-1
	ctx.r3.s64 = ctx.r9.s64 + -1;
	// blr 
	return;
loc_825693D8:
	// addi r3,r8,-1
	ctx.r3.s64 = ctx.r8.s64 + -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825693E0"))) PPC_WEAK_FUNC(sub_825693E0);
PPC_FUNC_IMPL(__imp__sub_825693E0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825693E8;
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x825694a8
	if (!cr6.gt) goto loc_825694A8;
	// lis r30,-32253
	r30.s64 = -2113732608;
	// lfs f11,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lis r26,-32244
	r26.s64 = -2113142784;
	// lfs f10,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// rotlwi r9,r11,0
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lfs f9,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// addi r11,r1,16
	r11.s64 = ctx.r1.s64 + 16;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// lfs f12,27492(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 27492);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// lfs f13,-8816(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + -8816);
	ctx.f13.f64 = double(temp.f32);
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// li r29,2
	r29.s64 = 2;
	// li r27,1
	r27.s64 = 1;
loc_82569440:
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// stb r29,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r29.u8);
	// fmuls f7,f0,f11
	ctx.f7.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f6,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f6,f9,f7
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fmadds f3,f10,f5,f4
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f5.f64 + ctx.f4.f64));
	// fadds f2,f3,f8
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fsubs f0,f2,f13
	f0.f64 = double(float(ctx.f2.f64 - ctx.f13.f64));
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bge cr6,0x8256947c
	if (!cr6.lt) goto loc_8256947C;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// stb r27,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r27.u8);
	// b 0x8256948c
	goto loc_8256948C;
loc_8256947C:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x8256948c
	if (!cr6.gt) goto loc_8256948C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r8.u8);
loc_8256948C:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne 0x82569440
	if (!cr0.eq) goto loc_82569440;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x825694b8
	if (!cr6.eq) goto loc_825694B8;
loc_825694A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x825a8a40
	return;
loc_825694B8:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq cr6,0x82569600
	if (cr6.eq) goto loc_82569600;
	// lbz r11,16(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 16);
	// addi r10,r1,16
	ctx.r10.s64 = ctx.r1.s64 + 16;
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	f0.f64 = double(temp.f32);
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r31,r1,16
	r31.s64 = ctx.r1.s64 + 16;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// stbx r11,r5,r10
	PPC_STORE_U8(ctx.r5.u32 + ctx.r10.u32, r11.u8);
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// stfsx f0,r9,r7
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, temp.u32);
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// subfic r29,r31,1
	xer.ca = r31.u32 <= 1;
	r29.s64 = 1 - r31.s64;
loc_825694F4:
	// cmpwi cr6,r8,128
	cr6.compare<int32_t>(ctx.r8.s32, 128, ctx.xer);
	// bge cr6,0x825695f8
	if (!cr6.lt) goto loc_825695F8;
	// addi r9,r1,16
	ctx.r9.s64 = ctx.r1.s64 + 16;
	// add r9,r30,r9
	ctx.r9.u64 = r30.u64 + ctx.r9.u64;
	// lbz r31,0(r9)
	r31.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(r31.u32, 2, ctx.xer);
	// bne cr6,0x8256952c
	if (!cr6.eq) goto loc_8256952C;
	// lfs f0,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f13,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// b 0x825695d8
	goto loc_825695D8;
loc_8256952C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82569554
	if (!cr6.eq) goto loc_82569554;
	// lfs f0,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	f0.f64 = double(temp.f32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f13,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
loc_82569554:
	// lbz r7,1(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, ctx.xer);
	// beq cr6,0x825695e0
	if (cr6.eq) goto loc_825695E0;
	// cmplw cr6,r7,r31
	cr6.compare<uint32_t>(ctx.r7.u32, r31.u32, ctx.xer);
	// beq cr6,0x825695e0
	if (cr6.eq) goto loc_825695E0;
	// lwz r7,0(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r9,r29,r9
	ctx.r9.u64 = r29.u64 + ctx.r9.u64;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// divw r31,r9,r7
	r31.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,-8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// mullw r7,r31,r7
	ctx.r7.s64 = int64_t(r31.s32) * int64_t(ctx.r7.s32);
	// fdivs f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 / ctx.f12.f64));
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// lfs f9,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f11
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fmadds f7,f8,f10,f11
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f10.f64 + ctx.f11.f64));
	// stfs f7,0(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f6,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f6
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// fmadds f3,f4,f10,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f10.f64 + ctx.f6.f64));
	// stfs f3,4(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f2,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f1,f2
	f0.f64 = double(float(ctx.f1.f64 - ctx.f2.f64));
	// fmadds f13,f0,f10,f2
	ctx.f13.f64 = double(float(f0.f64 * ctx.f10.f64 + ctx.f2.f64));
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
loc_825695D8:
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_825695E0:
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r30,r9
	cr6.compare<int32_t>(r30.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x825694f4
	if (cr6.lt) goto loc_825694F4;
loc_825695F8:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
loc_82569600:
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82569608"))) PPC_WEAK_FUNC(sub_82569608);
PPC_FUNC_IMPL(__imp__sub_82569608) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82569610;
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// li r26,0
	r26.s64 = 0;
	// lbz r10,44(r29)
	ctx.r10.u64 = PPC_LOAD_U8(r29.u32 + 44);
	// li r30,0
	r30.s64 = 0;
	// lfs f31,3260(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3260);
	f31.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256967c
	if (cr6.eq) goto loc_8256967C;
loc_82569640:
	// lwz r11,48(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 48);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r10,368(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 368);
	// lbzx r31,r11,r30
	r31.u64 = PPC_LOAD_U8(r11.u32 + r30.u32);
	// rotlwi r11,r31,4
	r11.u64 = __builtin_rotateleft32(r31.u32, 4);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x822db668
	ctx.lr = 0x8256965C;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bge cr6,0x8256966c
	if (!cr6.lt) goto loc_8256966C;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r26,r31
	r26.u64 = r31.u64;
loc_8256966C:
	// lbz r11,44(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 44);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// blt cr6,0x82569640
	if (cr6.lt) goto loc_82569640;
loc_8256967C:
	// clrlwi r3,r26,24
	ctx.r3.u64 = r26.u32 & 0xFF;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8256968C"))) PPC_WEAK_FUNC(sub_8256968C);
PPC_FUNC_IMPL(__imp__sub_8256968C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82569690"))) PPC_WEAK_FUNC(sub_82569690);
PPC_FUNC_IMPL(__imp__sub_82569690) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82569698;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r27,0
	r27.s64 = 0;
	// li r29,1
	r29.s64 = 1;
	// lwz r10,364(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 364);
	// lfs f31,3260(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3260);
	f31.f64 = double(temp.f32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// ble cr6,0x82569704
	if (!cr6.gt) goto loc_82569704;
	// li r31,1
	r31.s64 = 1;
loc_825696C8:
	// lwz r10,368(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 368);
	// rlwinm r11,r31,4,0,27
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x822db668
	ctx.lr = 0x825696DC;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bge cr6,0x825696ec
	if (!cr6.lt) goto loc_825696EC;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r27,r29
	r27.u64 = r29.u64;
loc_825696EC:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// lwz r10,364(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 364);
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
	// mr r31,r29
	r31.u64 = r29.u64;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825696c8
	if (cr6.lt) goto loc_825696C8;
loc_82569704:
	// clrlwi r3,r27,24
	ctx.r3.u64 = r27.u32 & 0xFF;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82569714"))) PPC_WEAK_FUNC(sub_82569714);
PPC_FUNC_IMPL(__imp__sub_82569714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82569718"))) PPC_WEAK_FUNC(sub_82569718);
PPC_FUNC_IMPL(__imp__sub_82569718) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// bl 0x82569330
	ctx.lr = 0x8256972C;
	sub_82569330(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82569758
	if (!cr6.eq) goto loc_82569758;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r3,6648(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// bl 0x82569690
	ctx.lr = 0x82569748;
	sub_82569690(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82569758:
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// mulli r11,r3,52
	r11.s64 = ctx.r3.s64 * 52;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// lwz r3,6648(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r10,396(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82569608
	ctx.lr = 0x82569774;
	sub_82569608(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82569784"))) PPC_WEAK_FUNC(sub_82569784);
PPC_FUNC_IMPL(__imp__sub_82569784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82569788"))) PPC_WEAK_FUNC(sub_82569788);
PPC_FUNC_IMPL(__imp__sub_82569788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x82569790;
	// stfd f29,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, f29.u64);
	// stfd f30,-152(r1)
	PPC_STORE_U64(ctx.r1.u32 + -152, f30.u64);
	// stfd f31,-144(r1)
	PPC_STORE_U64(ctx.r1.u32 + -144, f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// addi r22,r11,24544
	r22.s64 = r11.s64 + 24544;
	// ori r8,r10,9432
	ctx.r8.u64 = ctx.r10.u64 | 9432;
	// ori r7,r9,9456
	ctx.r7.u64 = ctx.r9.u64 | 9456;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// lwzx r11,r22,r8
	r11.u64 = PPC_LOAD_U32(r22.u32 + ctx.r8.u32);
	// ori r3,r6,9752
	ctx.r3.u64 = ctx.r6.u64 | 9752;
	// lwzx r10,r22,r7
	ctx.r10.u64 = PPC_LOAD_U32(r22.u32 + ctx.r7.u32);
	// ori r9,r5,9728
	ctx.r9.u64 = ctx.r5.u64 | 9728;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// ori r7,r4,9728
	ctx.r7.u64 = ctx.r4.u64 | 9728;
	// ori r6,r8,9920
	ctx.r6.u64 = ctx.r8.u64 | 9920;
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r22,r3
	r11.u64 = PPC_LOAD_U32(r22.u32 + ctx.r3.u32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r9,r22,r9
	ctx.r9.u64 = PPC_LOAD_U32(r22.u32 + ctx.r9.u32);
	// li r19,0
	r19.s64 = 0;
	// lwzx r5,r22,r7
	ctx.r5.u64 = PPC_LOAD_U32(r22.u32 + ctx.r7.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// lwzx r26,r22,r6
	r26.u64 = PPC_LOAD_U32(r22.u32 + ctx.r6.u32);
	// add r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// stw r3,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// mr r28,r19
	r28.u64 = r19.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// stw r4,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r4.u32);
	// stw r5,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r5.u32);
	// addi r20,r10,-18968
	r20.s64 = ctx.r10.s64 + -18968;
	// beq cr6,0x825698e8
	if (cr6.eq) goto loc_825698E8;
	// addis r11,r22,22
	r11.s64 = r22.s64 + 1441792;
	// addi r31,r11,9956
	r31.s64 = r11.s64 + 9956;
loc_82569830:
	// addis r11,r22,23
	r11.s64 = r22.s64 + 1507328;
	// addi r29,r11,9924
	r29.s64 = r11.s64 + 9924;
	// lbzx r11,r28,r29
	r11.u64 = PPC_LOAD_U8(r28.u32 + r29.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x825698d8
	if (!cr6.eq) goto loc_825698D8;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// bl 0x823011a8
	ctx.lr = 0x82569850;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// lhz r4,80(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 80);
	// addi r3,r30,-108
	ctx.r3.s64 = r30.s64 + -108;
	// lfs f1,-32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + -32);
	ctx.f1.f64 = double(temp.f32);
	// addi r27,r31,-32
	r27.s64 = r31.s64 + -32;
	// bl 0x82573330
	ctx.lr = 0x8256986C;
	sub_82573330(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x82569880
	if (!cr6.eq) goto loc_82569880;
	// stbx r19,r28,r29
	PPC_STORE_U8(r28.u32 + r29.u32, r19.u8);
	// b 0x825698d8
	goto loc_825698D8;
loc_82569880:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82569330
	ctx.lr = 0x82569888;
	sub_82569330(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825698a0
	if (!cr6.eq) goto loc_825698A0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,6648(r20)
	ctx.r3.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// bl 0x82569690
	ctx.lr = 0x8256989C;
	sub_82569690(ctx, base);
	// b 0x825698bc
	goto loc_825698BC;
loc_825698A0:
	// lwz r11,6648(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// mulli r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 * 52;
	// lwz r9,396(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 396);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82569608
	ctx.lr = 0x825698BC;
	sub_82569608(ctx, base);
loc_825698BC:
	// stb r3,92(r31)
	PPC_STORE_U8(r31.u32 + 92, ctx.r3.u8);
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// lwz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82561310
	ctx.lr = 0x825698D8;
	sub_82561310(ctx, base);
loc_825698D8:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, ctx.xer);
	// blt cr6,0x82569830
	if (cr6.lt) goto loc_82569830;
loc_825698E8:
	// lis r11,23
	r11.s64 = 1507328;
	// mr r27,r19
	r27.u64 = r19.u64;
	// ori r10,r11,14532
	ctx.r10.u64 = r11.u64 | 14532;
	// lwzx r26,r22,r10
	r26.u64 = PPC_LOAD_U32(r22.u32 + ctx.r10.u32);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x82569a08
	if (cr6.eq) goto loc_82569A08;
	// addis r11,r22,23
	r11.s64 = r22.s64 + 1507328;
	// lis r25,-31739
	r25.s64 = -2080047104;
	// addi r31,r11,14608
	r31.s64 = r11.s64 + 14608;
loc_8256990C:
	// addis r11,r22,24
	r11.s64 = r22.s64 + 1572864;
	// addi r30,r11,30924
	r30.s64 = r11.s64 + 30924;
	// lbzx r11,r27,r30
	r11.u64 = PPC_LOAD_U8(r27.u32 + r30.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x825699f8
	if (!cr6.eq) goto loc_825699F8;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// lwz r6,-16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + -16);
	// addi r3,r31,-12
	ctx.r3.s64 = r31.s64 + -12;
	// lfs f1,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lhz r4,-24(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + -24);
	// bl 0x82573330
	ctx.lr = 0x82569938;
	sub_82573330(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x8256994c
	if (!cr6.eq) goto loc_8256994C;
	// stbx r19,r27,r30
	PPC_STORE_U8(r27.u32 + r30.u32, r19.u8);
	// b 0x825699f8
	goto loc_825699F8;
loc_8256994C:
	// lwz r11,24320(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 24320);
	// lbz r11,12(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82569970
	if (cr6.eq) goto loc_82569970;
	// lhz r11,-24(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + -24);
	// li r29,1
	r29.s64 = 1;
	// rlwinm r10,r11,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82569974
	if (!cr6.eq) goto loc_82569974;
loc_82569970:
	// mr r29,r19
	r29.u64 = r19.u64;
loc_82569974:
	// addi r30,r31,-40
	r30.s64 = r31.s64 + -40;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82569330
	ctx.lr = 0x82569980;
	sub_82569330(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82569998
	if (!cr6.eq) goto loc_82569998;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,6648(r20)
	ctx.r3.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// bl 0x82569690
	ctx.lr = 0x82569994;
	sub_82569690(ctx, base);
	// b 0x825699b4
	goto loc_825699B4;
loc_82569998:
	// lwz r11,6648(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// mulli r9,r3,52
	ctx.r9.s64 = ctx.r3.s64 * 52;
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 396);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82569608
	ctx.lr = 0x825699B4;
	sub_82569608(ctx, base);
loc_825699B4:
	// lhz r11,-24(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + -24);
	// addi r24,r1,128
	r24.s64 = ctx.r1.s64 + 128;
	// stw r3,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// addi r23,r1,120
	r23.s64 = ctx.r1.s64 + 120;
	// stb r3,4(r31)
	PPC_STORE_U8(r31.u32 + 4, ctx.r3.u8);
	// rlwinm r10,r11,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// lfs f2,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lfs f1,-20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + -20);
	ctx.f1.f64 = double(temp.f32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,-64(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + -64);
	// addi r3,r31,-68
	ctx.r3.s64 = r31.s64 + -68;
	// lwz r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r23.u32);
	// bl 0x82560ea8
	ctx.lr = 0x825699F8;
	sub_82560EA8(ctx, base);
loc_825699F8:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r31,r31,80
	r31.s64 = r31.s64 + 80;
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, ctx.xer);
	// blt cr6,0x8256990c
	if (cr6.lt) goto loc_8256990C;
loc_82569A08:
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lwz r9,6648(r20)
	ctx.r9.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// lis r11,-31946
	r11.s64 = -2093613056;
	// ori r8,r10,60624
	ctx.r8.u64 = ctx.r10.u64 | 60624;
	// mr r25,r19
	r25.u64 = r19.u64;
	// addi r21,r11,2528
	r21.s64 = r11.s64 + 2528;
	// lwz r24,732(r9)
	r24.u64 = PPC_LOAD_U32(ctx.r9.u32 + 732);
	// lwzx r23,r22,r8
	r23.u64 = PPC_LOAD_U32(r22.u32 + ctx.r8.u32);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// beq cr6,0x82569b68
	if (cr6.eq) goto loc_82569B68;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// mr r26,r19
	r26.u64 = r19.u64;
	// lfs f29,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f29.f64 = double(temp.f32);
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f30.f64 = double(temp.f32);
	// lfs f31,-24220(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -24220);
	f31.f64 = double(temp.f32);
loc_82569A4C:
	// lwz r11,6648(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// lwz r11,788(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 788);
	// add r27,r11,r26
	r27.u64 = r11.u64 + r26.u64;
	// lhz r11,4(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 4);
	// lbzx r10,r11,r24
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + r24.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82569b58
	if (!cr6.eq) goto loc_82569B58;
	// clrlwi r30,r11,16
	r30.u64 = r11.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x821db490
	ctx.lr = 0x82569A78;
	sub_821DB490(ctx, base);
	// addi r31,r3,16
	r31.s64 = ctx.r3.s64 + 16;
	// addi r6,r3,34
	ctx.r6.s64 = ctx.r3.s64 + 34;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,140(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 + f31.f64));
	// stfs f11,144(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bl 0x82573330
	ctx.lr = 0x82569AB0;
	sub_82573330(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x82569ac4
	if (!cr6.eq) goto loc_82569AC4;
	// stbx r19,r25,r24
	PPC_STORE_U8(r25.u32 + r24.u32, r19.u8);
	// b 0x82569b58
	goto loc_82569B58;
loc_82569AC4:
	// clrlwi r10,r30,17
	ctx.r10.u64 = r30.u32 & 0x7FFF;
	// lwz r11,272(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 272);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82569330
	ctx.lr = 0x82569ADC;
	sub_82569330(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82569af4
	if (!cr6.eq) goto loc_82569AF4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,6648(r20)
	ctx.r3.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// bl 0x82569690
	ctx.lr = 0x82569AF0;
	sub_82569690(ctx, base);
	// b 0x82569b10
	goto loc_82569B10;
loc_82569AF4:
	// lwz r11,6648(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// mulli r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 * 52;
	// lwz r9,396(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 396);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82569608
	ctx.lr = 0x82569B10;
	sub_82569608(ctx, base);
loc_82569B10:
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// lwz r17,112(r1)
	r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r18,r1,128
	r18.s64 = ctx.r1.s64 + 128;
	// addi r16,r1,120
	r16.s64 = ctx.r1.s64 + 120;
	// bl 0x822fd9d0
	ctx.lr = 0x82569B28;
	sub_822FD9D0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,32(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r16,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r16.u32);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// stw r18,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r18.u32);
	// mr r8,r17
	ctx.r8.u64 = r17.u64;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f29.f64;
	// li r10,0
	ctx.r10.s64 = 0;
	// bl 0x82560ea8
	ctx.lr = 0x82569B58;
	sub_82560EA8(ctx, base);
loc_82569B58:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r26,r26,6
	r26.s64 = r26.s64 + 6;
	// cmplw cr6,r25,r23
	cr6.compare<uint32_t>(r25.u32, r23.u32, ctx.xer);
	// blt cr6,0x82569a4c
	if (cr6.lt) goto loc_82569A4C;
loc_82569B68:
	// lis r11,24
	r11.s64 = 1572864;
	// mr r31,r19
	r31.u64 = r19.u64;
	// ori r10,r11,40140
	ctx.r10.u64 = r11.u64 | 40140;
	// lwzx r29,r22,r10
	r29.u64 = PPC_LOAD_U32(r22.u32 + ctx.r10.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82569bc4
	if (cr6.eq) goto loc_82569BC4;
	// addis r11,r22,25
	r11.s64 = r22.s64 + 1638400;
	// addi r30,r11,-25388
	r30.s64 = r11.s64 + -25388;
loc_82569B88:
	// addis r11,r22,25
	r11.s64 = r22.s64 + 1638400;
	// addi r11,r11,-6960
	r11.s64 = r11.s64 + -6960;
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82569bb4
	if (!cr6.eq) goto loc_82569BB4;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// addi r5,r30,20
	ctx.r5.s64 = r30.s64 + 20;
	// addi r3,r30,-4
	ctx.r3.s64 = r30.s64 + -4;
	// bl 0x82560c20
	ctx.lr = 0x82569BB4;
	sub_82560C20(ctx, base);
loc_82569BB4:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,36
	r30.s64 = r30.s64 + 36;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, ctx.xer);
	// blt cr6,0x82569b88
	if (cr6.lt) goto loc_82569B88;
loc_82569BC4:
	// lis r11,24
	r11.s64 = 1572864;
	// lwz r10,6648(r20)
	ctx.r10.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// ori r9,r11,60628
	ctx.r9.u64 = r11.u64 | 60628;
	// lwz r28,748(r10)
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 748);
	// lwzx r11,r22,r9
	r11.u64 = PPC_LOAD_U32(r22.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82569c50
	if (cr6.eq) goto loc_82569C50;
	// mr r29,r19
	r29.u64 = r19.u64;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_82569BE8:
	// lwz r11,6648(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 6648);
	// lwz r11,792(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 792);
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
	// lhz r31,2(r30)
	r31.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// lbzx r10,r31,r28
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + r28.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82569c44
	if (!cr6.eq) goto loc_82569C44;
	// clrlwi r3,r31,16
	ctx.r3.u64 = r31.u32 & 0xFFFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821db490
	ctx.lr = 0x82569C10;
	sub_821DB490(ctx, base);
	// clrlwi r10,r31,17
	ctx.r10.u64 = r31.u32 & 0x7FFF;
	// lwz r11,276(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 276);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// bl 0x82560300
	ctx.lr = 0x82569C2C;
	sub_82560300(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// addi r5,r31,16
	ctx.r5.s64 = r31.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82560c20
	ctx.lr = 0x82569C44;
	sub_82560C20(ctx, base);
loc_82569C44:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x82569be8
	if (!cr0.eq) goto loc_82569BE8;
loc_82569C50:
	// lis r11,22
	r11.s64 = 1441792;
	// lwz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// ori r8,r11,9728
	ctx.r8.u64 = r11.u64 | 9728;
	// ori r7,r9,9580
	ctx.r7.u64 = ctx.r9.u64 | 9580;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// ori r5,r6,9728
	ctx.r5.u64 = ctx.r6.u64 | 9728;
	// lwzx r4,r22,r8
	ctx.r4.u64 = PPC_LOAD_U32(r22.u32 + ctx.r8.u32);
	// subf r3,r4,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r4.s64;
	// srawi r4,r3,3
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r3.s32 >> 3;
	// lwzx r3,r22,r5
	ctx.r3.u64 = PPC_LOAD_U32(r22.u32 + ctx.r5.u32);
	// stwx r4,r22,r7
	PPC_STORE_U32(r22.u32 + ctx.r7.u32, ctx.r4.u32);
	// bl 0x8258f058
	ctx.lr = 0x82569C84;
	sub_8258F058(ctx, base);
	// lis r11,22
	r11.s64 = 1441792;
	// lwz r5,124(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// ori r9,r11,9752
	ctx.r9.u64 = r11.u64 | 9752;
	// ori r8,r10,9604
	ctx.r8.u64 = ctx.r10.u64 | 9604;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// ori r6,r7,9752
	ctx.r6.u64 = ctx.r7.u64 | 9752;
	// lwzx r3,r22,r6
	ctx.r3.u64 = PPC_LOAD_U32(r22.u32 + ctx.r6.u32);
	// lwzx r11,r22,r9
	r11.u64 = PPC_LOAD_U32(r22.u32 + ctx.r9.u32);
	// subf r4,r11,r5
	ctx.r4.s64 = ctx.r5.s64 - r11.s64;
	// srawi r4,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 3;
	// stwx r4,r22,r8
	PPC_STORE_U32(r22.u32 + ctx.r8.u32, ctx.r4.u32);
	// bl 0x8258f058
	ctx.lr = 0x82569CB8;
	sub_8258F058(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f29,-160(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// lfd f30,-152(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f31,-144(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -144);
	// b 0x825a8a18
	return;
}

__attribute__((alias("__imp__sub_82569CCC"))) PPC_WEAK_FUNC(sub_82569CCC);
PPC_FUNC_IMPL(__imp__sub_82569CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82569CD0"))) PPC_WEAK_FUNC(sub_82569CD0);
PPC_FUNC_IMPL(__imp__sub_82569CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x82569CD8;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// rlwinm r11,r25,1,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r27,r10,24544
	r27.s64 = ctx.r10.s64 + 24544;
	// add r11,r25,r11
	r11.u64 = r25.u64 + r11.u64;
	// addis r9,r27,22
	ctx.r9.s64 = r27.s64 + 1441792;
	// addi r11,r11,14
	r11.s64 = r11.s64 + 14;
	// addis r10,r27,22
	ctx.r10.s64 = r27.s64 + 1441792;
	// rlwinm r17,r11,2,0,29
	r17.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,9424
	r11.s64 = ctx.r9.s64 + 9424;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// addi r16,r10,9720
	r16.s64 = ctx.r10.s64 + 9720;
	// ori r7,r9,9920
	ctx.r7.u64 = ctx.r9.u64 | 9920;
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// lwzx r6,r17,r11
	ctx.r6.u64 = PPC_LOAD_U32(r17.u32 + r11.u32);
	// addis r10,r27,23
	ctx.r10.s64 = r27.s64 + 1507328;
	// addi r5,r8,-11740
	ctx.r5.s64 = ctx.r8.s64 + -11740;
	// lwzx r11,r17,r16
	r11.u64 = PPC_LOAD_U32(r17.u32 + r16.u32);
	// rlwinm r18,r25,9,0,22
	r18.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 9) & 0xFFFFFE00;
	// lwzx r31,r27,r7
	r31.u64 = PPC_LOAD_U32(r27.u32 + ctx.r7.u32);
	// rlwinm r9,r6,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,10436
	ctx.r10.s64 = ctx.r10.s64 + 10436;
	// mr r30,r11
	r30.u64 = r11.u64;
	// lwz r20,20(r5)
	r20.u64 = PPC_LOAD_U32(ctx.r5.u32 + 20);
	// add r21,r9,r11
	r21.u64 = ctx.r9.u64 + r11.u64;
	// add r26,r18,r10
	r26.u64 = r18.u64 + ctx.r10.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82569d8c
	if (cr6.eq) goto loc_82569D8C;
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// addi r28,r11,9924
	r28.s64 = r11.s64 + 9924;
loc_82569D58:
	// lbzx r11,r29,r26
	r11.u64 = PPC_LOAD_U8(r29.u32 + r26.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82569d7c
	if (!cr6.eq) goto loc_82569D7C;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825616c8
	ctx.lr = 0x82569D78;
	sub_825616C8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82569D7C:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,128
	r28.s64 = r28.s64 + 128;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, ctx.xer);
	// blt cr6,0x82569d58
	if (cr6.lt) goto loc_82569D58;
loc_82569D8C:
	// lis r11,23
	r11.s64 = 1507328;
	// addis r10,r27,24
	ctx.r10.s64 = r27.s64 + 1572864;
	// ori r9,r11,14532
	ctx.r9.u64 = r11.u64 | 14532;
	// rlwinm r11,r25,10,0,21
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 10) & 0xFFFFFC00;
	// addi r10,r10,31948
	ctx.r10.s64 = ctx.r10.s64 + 31948;
	// li r29,0
	r29.s64 = 0;
	// add r26,r11,r10
	r26.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r28,r27,r9
	r28.u64 = PPC_LOAD_U32(r27.u32 + ctx.r9.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82569dfc
	if (cr6.eq) goto loc_82569DFC;
	// addis r11,r27,23
	r11.s64 = r27.s64 + 1507328;
	// addi r31,r11,14568
	r31.s64 = r11.s64 + 14568;
loc_82569DBC:
	// lbzx r11,r29,r26
	r11.u64 = PPC_LOAD_U8(r29.u32 + r26.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82569dec
	if (!cr6.eq) goto loc_82569DEC;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// lfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// lwz r4,-24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + -24);
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r31,-28
	ctx.r3.s64 = r31.s64 + -28;
	// bl 0x82561148
	ctx.lr = 0x82569DE8;
	sub_82561148(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82569DEC:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,80
	r31.s64 = r31.s64 + 80;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, ctx.xer);
	// blt cr6,0x82569dbc
	if (cr6.lt) goto loc_82569DBC;
loc_82569DFC:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// addi r24,r11,-18968
	r24.s64 = r11.s64 + -18968;
	// ori r8,r10,60624
	ctx.r8.u64 = ctx.r10.u64 | 60624;
	// addi r9,r25,184
	ctx.r9.s64 = r25.s64 + 184;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,6648(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 6648);
	// addi r19,r11,2528
	r19.s64 = r11.s64 + 2528;
	// lwzx r11,r27,r8
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwzx r23,r7,r10
	r23.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// beq cr6,0x82569ea8
	if (cr6.eq) goto loc_82569EA8;
	// li r26,0
	r26.s64 = 0;
	// mr r22,r11
	r22.u64 = r11.u64;
loc_82569E38:
	// lwz r11,788(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 788);
	// add r29,r11,r26
	r29.u64 = r11.u64 + r26.u64;
	// lhz r11,4(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 4);
	// lbzx r9,r11,r23
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + r23.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x82569e9c
	if (!cr6.eq) goto loc_82569E9C;
	// clrlwi r9,r11,17
	ctx.r9.u64 = r11.u32 & 0x7FFF;
	// lwz r10,272(r19)
	ctx.r10.u64 = PPC_LOAD_U32(r19.u32 + 272);
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// mulli r11,r9,88
	r11.s64 = ctx.r9.s64 * 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x821db490
	ctx.lr = 0x82569E6C;
	sub_821DB490(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// bl 0x822fd9d0
	ctx.lr = 0x82569E78;
	sub_822FD9D0(ctx, base);
	// addi r5,r28,16
	ctx.r5.s64 = r28.s64 + 16;
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// bl 0x82561148
	ctx.lr = 0x82569E94;
	sub_82561148(ctx, base);
	// lwz r10,6648(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 6648);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82569E9C:
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, ctx.xer);
	// addi r26,r26,6
	r26.s64 = r26.s64 + 6;
	// bne 0x82569e38
	if (!cr0.eq) goto loc_82569E38;
loc_82569EA8:
	// lis r9,24
	ctx.r9.s64 = 1572864;
	// addis r11,r27,25
	r11.s64 = r27.s64 + 1638400;
	// ori r8,r9,40140
	ctx.r8.u64 = ctx.r9.u64 | 40140;
	// addi r11,r11,-6448
	r11.s64 = r11.s64 + -6448;
	// li r29,0
	r29.s64 = 0;
	// add r26,r18,r11
	r26.u64 = r18.u64 + r11.u64;
	// lwzx r28,r27,r8
	r28.u64 = PPC_LOAD_U32(r27.u32 + ctx.r8.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82569f10
	if (cr6.eq) goto loc_82569F10;
	// addis r11,r27,25
	r11.s64 = r27.s64 + 1638400;
	// addi r31,r11,-25392
	r31.s64 = r11.s64 + -25392;
loc_82569ED4:
	// lbzx r11,r29,r26
	r11.u64 = PPC_LOAD_U8(r29.u32 + r26.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82569efc
	if (!cr6.eq) goto loc_82569EFC;
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82560d88
	ctx.lr = 0x82569EF8;
	sub_82560D88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82569EFC:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,36
	r31.s64 = r31.s64 + 36;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, ctx.xer);
	// blt cr6,0x82569ed4
	if (cr6.lt) goto loc_82569ED4;
	// lwz r10,6648(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 6648);
loc_82569F10:
	// lis r11,24
	r11.s64 = 1572864;
	// addi r9,r25,188
	ctx.r9.s64 = r25.s64 + 188;
	// ori r8,r11,60628
	ctx.r8.u64 = r11.u64 | 60628;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r8
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r8.u32);
	// lwzx r28,r7,r10
	r28.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82569f94
	if (cr6.eq) goto loc_82569F94;
	// li r29,0
	r29.s64 = 0;
	// mr r26,r11
	r26.u64 = r11.u64;
loc_82569F38:
	// lwz r11,792(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 792);
	// add r31,r11,r29
	r31.u64 = r11.u64 + r29.u64;
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// lbzx r9,r11,r28
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + r28.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x82569f88
	if (!cr6.eq) goto loc_82569F88;
	// clrlwi r10,r11,17
	ctx.r10.u64 = r11.u32 & 0x7FFF;
	// lwz r11,276(r19)
	r11.u64 = PPC_LOAD_U32(r19.u32 + 276);
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// bl 0x82560300
	ctx.lr = 0x82569F68;
	sub_82560300(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82560d88
	ctx.lr = 0x82569F80;
	sub_82560D88(ctx, base);
	// lwz r10,6648(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 6648);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82569F88:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x82569f38
	if (!cr0.eq) goto loc_82569F38;
loc_82569F94:
	// lwzx r10,r17,r16
	ctx.r10.u64 = PPC_LOAD_U32(r17.u32 + r16.u32);
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// addi r9,r11,9572
	ctx.r9.s64 = r11.s64 + 9572;
	// subf r8,r10,r30
	ctx.r8.s64 = r30.s64 - ctx.r10.s64;
	// srawi r4,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r8.s32 >> 3;
	// stwx r4,r17,r9
	PPC_STORE_U32(r17.u32 + ctx.r9.u32, ctx.r4.u32);
	// lwzx r3,r17,r16
	ctx.r3.u64 = PPC_LOAD_U32(r17.u32 + r16.u32);
	// bl 0x8258f058
	ctx.lr = 0x82569FB4;
	sub_8258F058(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a18
	return;
}

__attribute__((alias("__imp__sub_82569FBC"))) PPC_WEAK_FUNC(sub_82569FBC);
PPC_FUNC_IMPL(__imp__sub_82569FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82569FC0"))) PPC_WEAK_FUNC(sub_82569FC0);
PPC_FUNC_IMPL(__imp__sub_82569FC0) {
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
	ctx.lr = 0x82569FC8;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r26,r11,24544
	r26.s64 = r11.s64 + 24544;
	// ori r9,r10,9504
	ctx.r9.u64 = ctx.r10.u64 | 9504;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// ori r3,r8,9800
	ctx.r3.u64 = ctx.r8.u64 | 9800;
	// lis r6,-31713
	ctx.r6.s64 = -2078343168;
	// lwzx r11,r26,r9
	r11.u64 = PPC_LOAD_U32(r26.u32 + ctx.r9.u32);
	// ori r5,r7,9920
	ctx.r5.u64 = ctx.r7.u64 | 9920;
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// addi r9,r6,-11740
	ctx.r9.s64 = ctx.r6.s64 + -11740;
	// ori r8,r4,9800
	ctx.r8.u64 = ctx.r4.u64 | 9800;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r26,r3
	r11.u64 = PPC_LOAD_U32(r26.u32 + ctx.r3.u32);
	// lwzx r29,r26,r5
	r29.u64 = PPC_LOAD_U32(r26.u32 + ctx.r5.u32);
	// li r31,0
	r31.s64 = 0;
	// add r21,r10,r11
	r21.u64 = ctx.r10.u64 + r11.u64;
	// lwz r20,20(r9)
	r20.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// lwzx r28,r26,r8
	r28.u64 = PPC_LOAD_U32(r26.u32 + ctx.r8.u32);
	// beq cr6,0x8256a06c
	if (cr6.eq) goto loc_8256A06C;
	// addis r11,r26,22
	r11.s64 = r26.s64 + 1441792;
	// addi r30,r11,9924
	r30.s64 = r11.s64 + 9924;
loc_8256A030:
	// addis r11,r26,23
	r11.s64 = r26.s64 + 1507328;
	// addi r11,r11,11460
	r11.s64 = r11.s64 + 11460;
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8256a05c
	if (!cr6.eq) goto loc_8256A05C;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825616c8
	ctx.lr = 0x8256A058;
	sub_825616C8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_8256A05C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,128
	r30.s64 = r30.s64 + 128;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, ctx.xer);
	// blt cr6,0x8256a030
	if (cr6.lt) goto loc_8256A030;
loc_8256A06C:
	// lis r10,23
	ctx.r10.s64 = 1507328;
	// addis r11,r26,25
	r11.s64 = r26.s64 + 1638400;
	// ori r9,r10,14532
	ctx.r9.u64 = ctx.r10.u64 | 14532;
	// rlwinm r10,r19,10,0,21
	ctx.r10.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 10) & 0xFFFFFC00;
	// addi r11,r11,-31540
	r11.s64 = r11.s64 + -31540;
	// li r30,0
	r30.s64 = 0;
	// add r27,r10,r11
	r27.u64 = ctx.r10.u64 + r11.u64;
	// lwzx r29,r26,r9
	r29.u64 = PPC_LOAD_U32(r26.u32 + ctx.r9.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8256a0dc
	if (cr6.eq) goto loc_8256A0DC;
	// addis r11,r26,23
	r11.s64 = r26.s64 + 1507328;
	// addi r31,r11,14568
	r31.s64 = r11.s64 + 14568;
loc_8256A09C:
	// lbzx r11,r30,r27
	r11.u64 = PPC_LOAD_U8(r30.u32 + r27.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x8256a0cc
	if (!cr6.eq) goto loc_8256A0CC;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// lfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// lwz r4,-24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + -24);
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r31,-28
	ctx.r3.s64 = r31.s64 + -28;
	// bl 0x82561148
	ctx.lr = 0x8256A0C8;
	sub_82561148(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_8256A0CC:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,80
	r31.s64 = r31.s64 + 80;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, ctx.xer);
	// blt cr6,0x8256a09c
	if (cr6.lt) goto loc_8256A09C;
loc_8256A0DC:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// addi r25,r11,-18968
	r25.s64 = r11.s64 + -18968;
	// ori r8,r10,60624
	ctx.r8.u64 = ctx.r10.u64 | 60624;
	// addi r9,r19,186
	ctx.r9.s64 = r19.s64 + 186;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,6648(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// addi r22,r11,2528
	r22.s64 = r11.s64 + 2528;
	// lwzx r11,r26,r8
	r11.u64 = PPC_LOAD_U32(r26.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwzx r24,r7,r10
	r24.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// beq cr6,0x8256a188
	if (cr6.eq) goto loc_8256A188;
	// li r27,0
	r27.s64 = 0;
	// mr r23,r11
	r23.u64 = r11.u64;
loc_8256A118:
	// lwz r11,788(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 788);
	// add r30,r11,r27
	r30.u64 = r11.u64 + r27.u64;
	// lhz r11,4(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// lbzx r9,r11,r24
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + r24.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x8256a17c
	if (!cr6.eq) goto loc_8256A17C;
	// clrlwi r9,r11,17
	ctx.r9.u64 = r11.u32 & 0x7FFF;
	// lwz r10,272(r22)
	ctx.r10.u64 = PPC_LOAD_U32(r22.u32 + 272);
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// mulli r11,r9,88
	r11.s64 = ctx.r9.s64 * 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x821db490
	ctx.lr = 0x8256A14C;
	sub_821DB490(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// bl 0x822fd9d0
	ctx.lr = 0x8256A158;
	sub_822FD9D0(ctx, base);
	// addi r5,r29,16
	ctx.r5.s64 = r29.s64 + 16;
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// bl 0x82561148
	ctx.lr = 0x8256A174;
	sub_82561148(ctx, base);
	// lwz r10,6648(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_8256A17C:
	// addic. r23,r23,-1
	xer.ca = r23.u32 > 0;
	r23.s64 = r23.s64 + -1;
	cr0.compare<int32_t>(r23.s32, 0, ctx.xer);
	// addi r27,r27,6
	r27.s64 = r27.s64 + 6;
	// bne 0x8256a118
	if (!cr0.eq) goto loc_8256A118;
loc_8256A188:
	// lis r11,24
	r11.s64 = 1572864;
	// addis r9,r26,25
	ctx.r9.s64 = r26.s64 + 1638400;
	// ori r8,r11,40140
	ctx.r8.u64 = r11.u64 | 40140;
	// rlwinm r11,r19,9,0,22
	r11.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 9) & 0xFFFFFE00;
	// addi r9,r9,-5424
	ctx.r9.s64 = ctx.r9.s64 + -5424;
	// li r30,0
	r30.s64 = 0;
	// add r27,r11,r9
	r27.u64 = r11.u64 + ctx.r9.u64;
	// lwzx r29,r26,r8
	r29.u64 = PPC_LOAD_U32(r26.u32 + ctx.r8.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8256a1f4
	if (cr6.eq) goto loc_8256A1F4;
	// addis r11,r26,25
	r11.s64 = r26.s64 + 1638400;
	// addi r31,r11,-25392
	r31.s64 = r11.s64 + -25392;
loc_8256A1B8:
	// lbzx r11,r30,r27
	r11.u64 = PPC_LOAD_U8(r30.u32 + r27.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x8256a1e0
	if (!cr6.eq) goto loc_8256A1E0;
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82560d88
	ctx.lr = 0x8256A1DC;
	sub_82560D88(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_8256A1E0:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,36
	r31.s64 = r31.s64 + 36;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, ctx.xer);
	// blt cr6,0x8256a1b8
	if (cr6.lt) goto loc_8256A1B8;
	// lwz r10,6648(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 6648);
loc_8256A1F4:
	// lis r11,24
	r11.s64 = 1572864;
	// addi r9,r19,190
	ctx.r9.s64 = r19.s64 + 190;
	// ori r8,r11,60628
	ctx.r8.u64 = r11.u64 | 60628;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r26,r8
	r11.u64 = PPC_LOAD_U32(r26.u32 + ctx.r8.u32);
	// lwzx r29,r7,r10
	r29.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256a278
	if (cr6.eq) goto loc_8256A278;
	// li r30,0
	r30.s64 = 0;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_8256A21C:
	// lwz r11,792(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 792);
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// lbzx r9,r11,r29
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + r29.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x8256a26c
	if (!cr6.eq) goto loc_8256A26C;
	// clrlwi r10,r11,17
	ctx.r10.u64 = r11.u32 & 0x7FFF;
	// lwz r11,276(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 276);
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// bl 0x82560300
	ctx.lr = 0x8256A24C;
	sub_82560300(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82560d88
	ctx.lr = 0x8256A264;
	sub_82560D88(ctx, base);
	// lwz r10,6648(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_8256A26C:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8256a21c
	if (!cr0.eq) goto loc_8256A21C;
loc_8256A278:
	// lis r11,22
	r11.s64 = 1441792;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// ori r9,r11,9800
	ctx.r9.u64 = r11.u64 | 9800;
	// ori r8,r10,9652
	ctx.r8.u64 = ctx.r10.u64 | 9652;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// ori r6,r7,9800
	ctx.r6.u64 = ctx.r7.u64 | 9800;
	// lwzx r5,r26,r9
	ctx.r5.u64 = PPC_LOAD_U32(r26.u32 + ctx.r9.u32);
	// subf r4,r5,r28
	ctx.r4.s64 = r28.s64 - ctx.r5.s64;
	// srawi r4,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 3;
	// lwzx r3,r26,r6
	ctx.r3.u64 = PPC_LOAD_U32(r26.u32 + ctx.r6.u32);
	// stwx r4,r26,r8
	PPC_STORE_U32(r26.u32 + ctx.r8.u32, ctx.r4.u32);
	// bl 0x8258f058
	ctx.lr = 0x8256A2A8;
	sub_8258F058(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_8256A2B0"))) PPC_WEAK_FUNC(sub_8256A2B0);
PPC_FUNC_IMPL(__imp__sub_8256A2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x8256A2B8;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r27,r10,24544
	r27.s64 = ctx.r10.s64 + 24544;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// addis r9,r27,22
	ctx.r9.s64 = r27.s64 + 1441792;
	// addi r11,r11,23
	r11.s64 = r11.s64 + 23;
	// addi r9,r9,9424
	ctx.r9.s64 = ctx.r9.s64 + 9424;
	// rlwinm r19,r11,2,0,29
	r19.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addis r10,r27,22
	ctx.r10.s64 = r27.s64 + 1441792;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// addi r17,r10,9720
	r17.s64 = ctx.r10.s64 + 9720;
	// ori r6,r8,9920
	ctx.r6.u64 = ctx.r8.u64 | 9920;
	// lis r7,-31713
	ctx.r7.s64 = -2078343168;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// lwzx r5,r19,r9
	ctx.r5.u64 = PPC_LOAD_U32(r19.u32 + ctx.r9.u32);
	// addi r4,r7,-11740
	ctx.r4.s64 = ctx.r7.s64 + -11740;
	// addis r9,r27,23
	ctx.r9.s64 = r27.s64 + 1507328;
	// lwzx r11,r19,r17
	r11.u64 = PPC_LOAD_U32(r19.u32 + r17.u32);
	// lwzx r30,r27,r6
	r30.u64 = PPC_LOAD_U32(r27.u32 + ctx.r6.u32);
	// rlwinm r10,r31,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r8,r5,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r9,11972
	ctx.r9.s64 = ctx.r9.s64 + 11972;
	// lwz r23,20(r4)
	r23.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// mr r29,r11
	r29.u64 = r11.u64;
	// add r24,r8,r11
	r24.u64 = ctx.r8.u64 + r11.u64;
	// add r25,r10,r9
	r25.u64 = ctx.r10.u64 + ctx.r9.u64;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8256a374
	if (cr6.eq) goto loc_8256A374;
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// addi r26,r11,9924
	r26.s64 = r11.s64 + 9924;
loc_8256A340:
	// lbzx r11,r28,r25
	r11.u64 = PPC_LOAD_U8(r28.u32 + r25.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x8256a364
	if (!cr6.eq) goto loc_8256A364;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825616c8
	ctx.lr = 0x8256A360;
	sub_825616C8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_8256A364:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r26,r26,128
	r26.s64 = r26.s64 + 128;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, ctx.xer);
	// blt cr6,0x8256a340
	if (cr6.lt) goto loc_8256A340;
loc_8256A374:
	// lis r11,23
	r11.s64 = 1507328;
	// addis r10,r27,25
	ctx.r10.s64 = r27.s64 + 1638400;
	// ori r9,r11,14532
	ctx.r9.u64 = r11.u64 | 14532;
	// rlwinm r11,r31,10,0,21
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 10) & 0xFFFFFC00;
	// addi r10,r10,-30516
	ctx.r10.s64 = ctx.r10.s64 + -30516;
	// li r30,0
	r30.s64 = 0;
	// add r26,r11,r10
	r26.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r28,r27,r9
	r28.u64 = PPC_LOAD_U32(r27.u32 + ctx.r9.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8256a3e4
	if (cr6.eq) goto loc_8256A3E4;
	// addis r11,r27,23
	r11.s64 = r27.s64 + 1507328;
	// addi r31,r11,14568
	r31.s64 = r11.s64 + 14568;
loc_8256A3A4:
	// lbzx r11,r30,r26
	r11.u64 = PPC_LOAD_U8(r30.u32 + r26.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x8256a3d4
	if (!cr6.eq) goto loc_8256A3D4;
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
	// lfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// lwz r4,-24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + -24);
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r31,-28
	ctx.r3.s64 = r31.s64 + -28;
	// bl 0x82561148
	ctx.lr = 0x8256A3D0;
	sub_82561148(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_8256A3D4:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,80
	r31.s64 = r31.s64 + 80;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, ctx.xer);
	// blt cr6,0x8256a3a4
	if (cr6.lt) goto loc_8256A3A4;
loc_8256A3E4:
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// ori r9,r10,60624
	ctx.r9.u64 = ctx.r10.u64 | 60624;
	// addi r21,r11,-18968
	r21.s64 = r11.s64 + -18968;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r22,r10,2528
	r22.s64 = ctx.r10.s64 + 2528;
	// lwzx r11,r27,r9
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256a490
	if (cr6.eq) goto loc_8256A490;
	// li r26,0
	r26.s64 = 0;
	// mr r25,r11
	r25.u64 = r11.u64;
loc_8256A410:
	// lwz r11,6648(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,788(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 788);
	// add r30,r11,r26
	r30.u64 = r11.u64 + r26.u64;
	// lhz r31,4(r30)
	r31.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825743f0
	ctx.lr = 0x8256A430;
	sub_825743F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256a484
	if (cr6.eq) goto loc_8256A484;
	// clrlwi r10,r31,17
	ctx.r10.u64 = r31.u32 & 0x7FFF;
	// lwz r11,272(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 272);
	// clrlwi r3,r31,16
	ctx.r3.u64 = r31.u32 & 0xFFFF;
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x821db490
	ctx.lr = 0x8256A458;
	sub_821DB490(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// bl 0x822fd9d0
	ctx.lr = 0x8256A464;
	sub_822FD9D0(ctx, base);
	// addi r5,r28,16
	ctx.r5.s64 = r28.s64 + 16;
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
	// bl 0x82561148
	ctx.lr = 0x8256A480;
	sub_82561148(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_8256A484:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, ctx.xer);
	// addi r26,r26,6
	r26.s64 = r26.s64 + 6;
	// bne 0x8256a410
	if (!cr0.eq) goto loc_8256A410;
loc_8256A490:
	// lis r11,24
	r11.s64 = 1572864;
	// ori r10,r11,40140
	ctx.r10.u64 = r11.u64 | 40140;
	// lwzx r10,r27,r10
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256a528
	if (cr6.eq) goto loc_8256A528;
	// addis r11,r27,25
	r11.s64 = r27.s64 + 1638400;
	// mr r30,r10
	r30.u64 = ctx.r10.u64;
	// addi r31,r11,-25390
	r31.s64 = r11.s64 + -25390;
	// li r28,1
	r28.s64 = 1;
loc_8256A4B4:
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// lhz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// lwz r3,4008(r18)
	ctx.r3.u64 = PPC_LOAD_U32(r18.u32 + 4008);
	// bl 0x82574380
	ctx.lr = 0x8256A4C4;
	sub_82574380(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256a51c
	if (cr6.eq) goto loc_8256A51C;
	// lis r11,22
	r11.s64 = 1441792;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// ori r9,r11,9876
	ctx.r9.u64 = r11.u64 | 9876;
	// srawi r8,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 5;
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r5,r28,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r11,r27,r9
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r9.u32);
	// lwzx r4,r6,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + r11.u32);
	// and r3,r5,r4
	ctx.r3.u64 = ctx.r5.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8256a51c
	if (!cr6.eq) goto loc_8256A51C;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// lwz r4,2(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 2);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r3,r31,-2
	ctx.r3.s64 = r31.s64 + -2;
	// bl 0x82560d88
	ctx.lr = 0x8256A518;
	sub_82560D88(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_8256A51C:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,36
	r31.s64 = r31.s64 + 36;
	// bne 0x8256a4b4
	if (!cr0.eq) goto loc_8256A4B4;
loc_8256A528:
	// lis r11,24
	r11.s64 = 1572864;
	// ori r10,r11,60628
	ctx.r10.u64 = r11.u64 | 60628;
	// lwzx r11,r27,r10
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256a5b0
	if (cr6.eq) goto loc_8256A5B0;
	// li r28,0
	r28.s64 = 0;
	// mr r26,r11
	r26.u64 = r11.u64;
loc_8256A544:
	// lwz r11,6648(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,792(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 792);
	// add r31,r11,r28
	r31.u64 = r11.u64 + r28.u64;
	// lhz r30,2(r31)
	r30.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825743f0
	ctx.lr = 0x8256A564;
	sub_825743F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256a5a4
	if (cr6.eq) goto loc_8256A5A4;
	// clrlwi r10,r30,17
	ctx.r10.u64 = r30.u32 & 0x7FFF;
	// lwz r11,276(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 276);
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// bl 0x82560300
	ctx.lr = 0x8256A588;
	sub_82560300(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82560d88
	ctx.lr = 0x8256A5A0;
	sub_82560D88(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_8256A5A4:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// bne 0x8256a544
	if (!cr0.eq) goto loc_8256A544;
loc_8256A5B0:
	// lwzx r10,r19,r17
	ctx.r10.u64 = PPC_LOAD_U32(r19.u32 + r17.u32);
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// addi r9,r11,9572
	ctx.r9.s64 = r11.s64 + 9572;
	// subf r8,r10,r29
	ctx.r8.s64 = r29.s64 - ctx.r10.s64;
	// srawi r4,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r8.s32 >> 3;
	// stwx r4,r19,r9
	PPC_STORE_U32(r19.u32 + ctx.r9.u32, ctx.r4.u32);
	// lwzx r3,r19,r17
	ctx.r3.u64 = PPC_LOAD_U32(r19.u32 + r17.u32);
	// bl 0x8258f058
	ctx.lr = 0x8256A5D0;
	sub_8258F058(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	return;
}

__attribute__((alias("__imp__sub_8256A5D8"))) PPC_WEAK_FUNC(sub_8256A5D8);
PPC_FUNC_IMPL(__imp__sub_8256A5D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,24544
	ctx.r9.s64 = r11.s64 + 24544;
	// li r8,1
	ctx.r8.s64 = 1;
	// addis r11,r9,22
	r11.s64 = ctx.r9.s64 + 1441792;
	// addi r7,r11,9880
	ctx.r7.s64 = r11.s64 + 9880;
	// lwzx r6,r10,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// stbx r8,r6,r3
	PPC_STORE_U8(ctx.r6.u32 + ctx.r3.u32, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256A5FC"))) PPC_WEAK_FUNC(sub_8256A5FC);
PPC_FUNC_IMPL(__imp__sub_8256A5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256A600"))) PPC_WEAK_FUNC(sub_8256A600);
PPC_FUNC_IMPL(__imp__sub_8256A600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r31,48(r4)
	r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,-3456(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3456);
	// addis r11,r11,9
	r11.s64 = r11.s64 + 589824;
	// addi r11,r11,-6008
	r11.s64 = r11.s64 + -6008;
loc_8256A620:
	// mfmsr r6
	ctx.r6.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r8,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r8.u64 = __builtin_bswap32(reserved.u32);
	// add r7,r10,r8
	ctx.r7.u64 = ctx.r10.u64 + ctx.r8.u64;
	// stwcx. r7,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r7.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r6,1
	ctx.msr = (ctx.r6.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8256a620
	if (!cr0.eq) goto loc_8256A620;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// lis r8,4
	ctx.r8.s64 = 262144;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// ble cr6,0x8256a65c
	if (!cr6.gt) goto loc_8256A65C;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8256A65C:
	// lwz r8,-3456(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3456);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// add r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 + r11.u64;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
loc_8256A674:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8256a674
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256A674;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r11,r7,32
	r11.s64 = ctx.r7.s64 + 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// lfs f0,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,28(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 28, temp.u32);
	// lwz r9,-3456(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3456);
	// subf r6,r9,r11
	ctx.r6.s64 = r11.s64 - ctx.r9.s64;
	// rlwinm r5,r6,30,16,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0xFFFF;
	// sth r5,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r5.u16);
	// beq cr6,0x8256a6f4
	if (cr6.eq) goto loc_8256A6F4;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// addi r5,r9,-18968
	ctx.r5.s64 = ctx.r9.s64 + -18968;
loc_8256A6BC:
	// stw r7,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// lwz r8,6648(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwz r9,52(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r6,r9,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r8,68(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 68);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, ctx.xer);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// blt cr6,0x8256a6bc
	if (cr6.lt) goto loc_8256A6BC;
loc_8256A6F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256A700"))) PPC_WEAK_FUNC(sub_8256A700);
PPC_FUNC_IMPL(__imp__sub_8256A700) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// addi r9,r11,24544
	ctx.r9.s64 = r11.s64 + 24544;
	// addi r11,r10,24784
	r11.s64 = ctx.r10.s64 + 24784;
	// addi r8,r11,21588
	ctx.r8.s64 = r11.s64 + 21588;
	// lwz r11,36(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r7,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256A724"))) PPC_WEAK_FUNC(sub_8256A724);
PPC_FUNC_IMPL(__imp__sub_8256A724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256A728"))) PPC_WEAK_FUNC(sub_8256A728);
PPC_FUNC_IMPL(__imp__sub_8256A728) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x8256A730;
	__savegprlr_17(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// addi r31,r10,24544
	ctx.r31.s64 = ctx.r10.s64 + 24544;
	// addi r25,r11,24784
	ctx.r25.s64 = ctx.r11.s64 + 24784;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// ori r3,r11,9920
	ctx.r3.u64 = ctx.r11.u64 | 9920;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// addi r4,r25,21588
	ctx.r4.s64 = ctx.r25.s64 + 21588;
	// addis r10,r31,23
	ctx.r10.s64 = ctx.r31.s64 + 1507328;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addis r11,r31,23
	ctx.r11.s64 = ctx.r31.s64 + 1507328;
	// lwzx r22,r31,r3
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	// addis r9,r31,23
	ctx.r9.s64 = ctx.r31.s64 + 1507328;
	// addi r11,r11,11460
	ctx.r11.s64 = ctx.r11.s64 + 11460;
	// addis r8,r31,23
	ctx.r8.s64 = ctx.r31.s64 + 1507328;
	// lwzx r18,r30,r4
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r4.u32);
	// addis r7,r31,23
	ctx.r7.s64 = ctx.r31.s64 + 1507328;
	// addis r6,r31,23
	ctx.r6.s64 = ctx.r31.s64 + 1507328;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// addis r5,r31,23
	ctx.r5.s64 = ctx.r31.s64 + 1507328;
	// addis r4,r31,23
	ctx.r4.s64 = ctx.r31.s64 + 1507328;
	// addis r3,r31,23
	ctx.r3.s64 = ctx.r31.s64 + 1507328;
	// li r21,0
	ctx.r21.s64 = 0;
	// addi r10,r10,9924
	ctx.r10.s64 = ctx.r10.s64 + 9924;
	// addi r9,r9,10436
	ctx.r9.s64 = ctx.r9.s64 + 10436;
	// addi r8,r8,10948
	ctx.r8.s64 = ctx.r8.s64 + 10948;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r7,r7,11972
	ctx.r7.s64 = ctx.r7.s64 + 11972;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r6,r6,12484
	ctx.r6.s64 = ctx.r6.s64 + 12484;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// addi r5,r5,12996
	ctx.r5.s64 = ctx.r5.s64 + 12996;
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// addi r4,r4,13508
	ctx.r4.s64 = ctx.r4.s64 + 13508;
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// addi r3,r3,14020
	ctx.r3.s64 = ctx.r3.s64 + 14020;
	// stw r5,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r5.u32);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// stw r4,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// li r19,1
	ctx.r19.s64 = 1;
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// addi r20,r11,-12124
	ctx.r20.s64 = ctx.r11.s64 + -12124;
	// beq cr6,0x8256aca8
	if (ctx.cr6.eq) goto loc_8256ACA8;
	// addis r11,r31,22
	ctx.r11.s64 = ctx.r31.s64 + 1441792;
	// li r24,2
	ctx.r24.s64 = 2;
	// addi r27,r11,10036
	ctx.r27.s64 = ctx.r11.s64 + 10036;
loc_8256A7F8:
	// lwz r11,8(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 8);
	// addi r23,r27,-112
	ctx.r23.s64 = ctx.r27.s64 + -112;
	// lhz r28,2(r27)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r27.u32 + 2);
	// cmplw cr6,r28,r11
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8256aba0
	if (ctx.cr6.eq) goto loc_8256ABA0;
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r18
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r18.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256a990
	if (ctx.cr6.eq) goto loc_8256A990;
	// lhz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lwz r11,20568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20568);
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256a844
	if (!ctx.cr6.eq) goto loc_8256A844;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9880
	ctx.r10.u64 = ctx.r11.u64 | 9880;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r10,r11,r28
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// b 0x8256a848
	goto loc_8256A848;
loc_8256A844:
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8256A848:
	// addis r11,r31,23
	ctx.r11.s64 = ctx.r31.s64 + 1507328;
	// addi r11,r11,12484
	ctx.r11.s64 = ctx.r11.s64 + 12484;
	// add r30,r11,r26
	ctx.r30.u64 = ctx.r11.u64 + ctx.r26.u64;
	// stb r10,-2560(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2560, ctx.r10.u8);
	// lwz r11,20820(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20820);
	// lhz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// and r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 & ctx.r11.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8256a880
	if (!ctx.cr6.eq) goto loc_8256A880;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9884
	ctx.r10.u64 = ctx.r11.u64 | 9884;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// b 0x8256a884
	goto loc_8256A884;
loc_8256A880:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256A884:
	// stb r11,-2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2048, ctx.r11.u8);
	// lwz r11,21072(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21072);
	// lhz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256a8b0
	if (!ctx.cr6.eq) goto loc_8256A8B0;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9888
	ctx.r10.u64 = ctx.r11.u64 | 9888;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// b 0x8256a8b4
	goto loc_8256A8B4;
loc_8256A8B0:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256A8B4:
	// stb r11,-1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1536, ctx.r11.u8);
	// lwz r11,21324(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21324);
	// lhz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256a8e0
	if (!ctx.cr6.eq) goto loc_8256A8E0;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9892
	ctx.r10.u64 = ctx.r11.u64 | 9892;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// b 0x8256a8e4
	goto loc_8256A8E4;
loc_8256A8E0:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256A8E4:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r10,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r10.u8);
loc_8256A8F0:
	// addis r10,r31,22
	ctx.r10.s64 = ctx.r31.s64 + 1441792;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,9880
	ctx.r8.s64 = ctx.r10.s64 + 9880;
	// lwzx r7,r11,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r6,r11,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r11,36
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 36, ctx.xer);
	// lbzx r5,r6,r28
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r28.u32);
	// stbx r5,r7,r26
	PPC_STORE_U8(ctx.r7.u32 + ctx.r26.u32, ctx.r5.u8);
	// blt cr6,0x8256a8f0
	if (ctx.cr6.lt) goto loc_8256A8F0;
	// lwz r3,116(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 116);
	// bl 0x824d6e70
	ctx.lr = 0x8256A920;
	sub_824D6E70(ctx, base);
	// rlwinm r11,r3,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8256a930
	if (ctx.cr6.eq) goto loc_8256A930;
	// stb r24,-2560(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2560, ctx.r24.u8);
loc_8256A930:
	// lwz r3,116(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 116);
	// bl 0x824d6e70
	ctx.lr = 0x8256A938;
	sub_824D6E70(ctx, base);
	// rlwinm r11,r3,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8256a964
	if (ctx.cr6.eq) goto loc_8256A964;
	// stb r24,-2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2048, ctx.r24.u8);
	// stb r24,-1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1536, ctx.r24.u8);
	// stb r24,-512(r30)
	PPC_STORE_U8(ctx.r30.u32 + -512, ctx.r24.u8);
	// stb r24,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r24.u8);
	// stb r24,512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 512, ctx.r24.u8);
	// stb r24,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r24.u8);
	// stb r24,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r24.u8);
	// stb r24,1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1536, ctx.r24.u8);
loc_8256A964:
	// lwz r3,116(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 116);
	// bl 0x824d6e70
	ctx.lr = 0x8256A96C;
	sub_824D6E70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256ac98
	if (ctx.cr6.eq) goto loc_8256AC98;
	// lwz r11,21580(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21580);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256ac98
	if (ctx.cr6.eq) goto loc_8256AC98;
	// stb r24,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r24.u8);
	// stb r24,1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1536, ctx.r24.u8);
	// b 0x8256ac98
	goto loc_8256AC98;
loc_8256A990:
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9880
	ctx.r10.u64 = ctx.r11.u64 | 9880;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r10,r11,r28
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8256a9ac
	if (!ctx.cr6.eq) goto loc_8256A9AC;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
loc_8256A9AC:
	// lhz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lwz r11,20568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20568);
	// and r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 & ctx.r11.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8256a9c4
	if (ctx.cr6.eq) goto loc_8256A9C4;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_8256A9C4:
	// addis r11,r31,23
	ctx.r11.s64 = ctx.r31.s64 + 1507328;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// addi r11,r11,12484
	ctx.r11.s64 = ctx.r11.s64 + 12484;
	// ori r8,r9,9884
	ctx.r8.u64 = ctx.r9.u64 | 9884;
	// add r30,r11,r26
	ctx.r30.u64 = ctx.r11.u64 + ctx.r26.u64;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,-2560(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2560, ctx.r11.u8);
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// lbzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256a9f8
	if (!ctx.cr6.eq) goto loc_8256A9F8;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256A9F8:
	// lhz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lwz r9,20820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20820);
	// and r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 & ctx.r9.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8256aa10
	if (ctx.cr6.eq) goto loc_8256AA10;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AA10:
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// stb r11,-2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2048, ctx.r11.u8);
	// ori r7,r9,9888
	ctx.r7.u64 = ctx.r9.u64 | 9888;
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// lbz r6,-2048(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + -2048);
	// or r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 | ctx.r10.u64;
	// lbzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256aa38
	if (!ctx.cr6.eq) goto loc_8256AA38;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256AA38:
	// lhz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lwz r9,21072(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21072);
	// and r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 & ctx.r9.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8256aa50
	if (ctx.cr6.eq) goto loc_8256AA50;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AA50:
	// stb r11,-1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1536, ctx.r11.u8);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// ori r7,r9,9896
	ctx.r7.u64 = ctx.r9.u64 | 9896;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// ori r5,r8,9900
	ctx.r5.u64 = ctx.r8.u64 | 9900;
	// ori r9,r4,9904
	ctx.r9.u64 = ctx.r4.u64 | 9904;
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// or r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 | ctx.r10.u64;
	// ori r8,r3,9908
	ctx.r8.u64 = ctx.r3.u64 | 9908;
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// lbzx r4,r11,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// or r10,r4,r6
	ctx.r10.u64 = ctx.r4.u64 | ctx.r6.u64;
	// stb r4,-512(r30)
	PPC_STORE_U8(ctx.r30.u32 + -512, ctx.r4.u8);
	// lwzx r11,r31,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// lbzx r7,r11,r28
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// stb r7,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r7.u8);
	// or r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 | ctx.r10.u64;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lbzx r4,r11,r28
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// clrlwi r3,r4,24
	ctx.r3.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 512, ctx.r4.u8);
	// or r10,r3,r5
	ctx.r10.u64 = ctx.r3.u64 | ctx.r5.u64;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// lbzx r9,r11,r28
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// stb r9,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r9.u8);
	// or r29,r8,r10
	ctx.r29.u64 = ctx.r8.u64 | ctx.r10.u64;
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x824d6e70
	ctx.lr = 0x8256AAD0;
	sub_824D6E70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256aaf8
	if (ctx.cr6.eq) goto loc_8256AAF8;
	// lwz r11,21580(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21580);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256aaf8
	if (ctx.cr6.eq) goto loc_8256AAF8;
	// stb r24,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r24.u8);
	// ori r29,r29,2
	ctx.r29.u64 = ctx.r29.u64 | 2;
	// stb r24,1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1536, ctx.r24.u8);
	// b 0x8256ab50
	goto loc_8256AB50;
loc_8256AAF8:
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9892
	ctx.r10.u64 = ctx.r11.u64 | 9892;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256ab14
	if (!ctx.cr6.eq) goto loc_8256AB14;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256AB14:
	// lhz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lwz r10,21324(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21324);
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8256ab2c
	if (ctx.cr6.eq) goto loc_8256AB2C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AB2C:
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// ori r8,r10,9912
	ctx.r8.u64 = ctx.r10.u64 | 9912;
	// stb r11,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r11.u8);
	// or r9,r11,r29
	ctx.r9.u64 = ctx.r11.u64 | ctx.r29.u64;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// lbzx r7,r11,r28
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// or r29,r7,r9
	ctx.r29.u64 = ctx.r7.u64 | ctx.r9.u64;
	// stb r7,1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1536, ctx.r7.u8);
loc_8256AB50:
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x824d6e70
	ctx.lr = 0x8256AB58;
	sub_824D6E70(ctx, base);
	// rlwinm r11,r3,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8256ab68
	if (ctx.cr6.eq) goto loc_8256AB68;
	// stb r24,-2560(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2560, ctx.r24.u8);
loc_8256AB68:
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x824d6e70
	ctx.lr = 0x8256AB70;
	sub_824D6E70(ctx, base);
	// rlwinm r11,r3,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8256ac54
	if (ctx.cr6.eq) goto loc_8256AC54;
	// stb r24,-2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2048, ctx.r24.u8);
	// stb r24,-1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1536, ctx.r24.u8);
	// stb r24,-512(r30)
	PPC_STORE_U8(ctx.r30.u32 + -512, ctx.r24.u8);
	// stb r24,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r24.u8);
	// stb r24,512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 512, ctx.r24.u8);
	// stb r24,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r24.u8);
	// stb r24,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r24.u8);
	// stb r24,1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1536, ctx.r24.u8);
	// b 0x8256ac54
	goto loc_8256AC54;
loc_8256ABA0:
	// lwz r10,20568(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20568);
	// addis r9,r31,23
	ctx.r9.s64 = ctx.r31.s64 + 1507328;
	// lhz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r9,r9,12484
	ctx.r9.s64 = ctx.r9.s64 + 12484;
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// add r30,r9,r26
	ctx.r30.u64 = ctx.r9.u64 + ctx.r26.u64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// stb r5,-2560(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2560, ctx.r5.u8);
	// lhz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// lwz r10,20820(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20820);
	// and r3,r4,r10
	ctx.r3.u64 = ctx.r4.u64 & ctx.r10.u64;
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r9,-2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2048, ctx.r9.u8);
	// clrlwi r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	// lwz r10,21072(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21072);
	// lhz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// or r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 | ctx.r5.u64;
	// rlwinm r3,r6,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// stb r3,-1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1536, ctx.r3.u8);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,21324(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21324);
	// lhz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// or r3,r9,r5
	ctx.r3.u64 = ctx.r9.u64 | ctx.r5.u64;
	// rlwinm r4,r6,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r4.u8);
	// or r29,r10,r3
	ctx.r29.u64 = ctx.r10.u64 | ctx.r3.u64;
loc_8256AC28:
	// addis r10,r31,22
	ctx.r10.s64 = ctx.r31.s64 + 1441792;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,9880
	ctx.r8.s64 = ctx.r10.s64 + 9880;
	// lwzx r7,r11,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r6,r11,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r11,36
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 36, ctx.xer);
	// lbzx r5,r6,r28
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r28.u32);
	// or r29,r5,r29
	ctx.r29.u64 = ctx.r5.u64 | ctx.r29.u64;
	// stbx r5,r7,r26
	PPC_STORE_U8(ctx.r7.u32 + ctx.r26.u32, ctx.r5.u8);
	// blt cr6,0x8256ac28
	if (ctx.cr6.lt) goto loc_8256AC28;
loc_8256AC54:
	// clrlwi r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256ac98
	if (ctx.cr6.eq) goto loc_8256AC98;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825678f0
	ctx.lr = 0x8256AC6C;
	sub_825678F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256ac98
	if (!ctx.cr6.eq) goto loc_8256AC98;
	// stb r21,-2560(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2560, ctx.r21.u8);
	// stb r21,-2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + -2048, ctx.r21.u8);
	// stb r21,-1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1536, ctx.r21.u8);
	// stb r21,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r21.u8);
	// stb r21,-512(r30)
	PPC_STORE_U8(ctx.r30.u32 + -512, ctx.r21.u8);
	// stb r21,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r21.u8);
	// stb r21,512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 512, ctx.r21.u8);
	// stb r21,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r21.u8);
	// stb r21,1536(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1536, ctx.r21.u8);
loc_8256AC98:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r27,r27,128
	ctx.r27.s64 = ctx.r27.s64 + 128;
	// cmplw cr6,r26,r22
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, ctx.r22.u32, ctx.xer);
	// blt cr6,0x8256a7f8
	if (ctx.cr6.lt) goto loc_8256A7F8;
loc_8256ACA8:
	// lis r10,23
	ctx.r10.s64 = 1507328;
	// addis r11,r31,24
	ctx.r11.s64 = ctx.r31.s64 + 1572864;
	// ori r5,r10,14532
	ctx.r5.u64 = ctx.r10.u64 | 14532;
	// addis r10,r31,24
	ctx.r10.s64 = ctx.r31.s64 + 1572864;
	// addis r9,r31,25
	ctx.r9.s64 = ctx.r31.s64 + 1638400;
	// addis r8,r31,25
	ctx.r8.s64 = ctx.r31.s64 + 1638400;
	// addis r7,r31,25
	ctx.r7.s64 = ctx.r31.s64 + 1638400;
	// lwzx r27,r31,r5
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// addis r6,r31,25
	ctx.r6.s64 = ctx.r31.s64 + 1638400;
	// addis r5,r31,25
	ctx.r5.s64 = ctx.r31.s64 + 1638400;
	// addis r4,r31,25
	ctx.r4.s64 = ctx.r31.s64 + 1638400;
	// addis r3,r31,25
	ctx.r3.s64 = ctx.r31.s64 + 1638400;
	// addi r11,r11,30924
	ctx.r11.s64 = ctx.r11.s64 + 30924;
	// addi r10,r10,31948
	ctx.r10.s64 = ctx.r10.s64 + 31948;
	// addi r9,r9,-32564
	ctx.r9.s64 = ctx.r9.s64 + -32564;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r8,r8,-31540
	ctx.r8.s64 = ctx.r8.s64 + -31540;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r7,r7,-30516
	ctx.r7.s64 = ctx.r7.s64 + -30516;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r6,r6,-29492
	ctx.r6.s64 = ctx.r6.s64 + -29492;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// addi r5,r5,-28468
	ctx.r5.s64 = ctx.r5.s64 + -28468;
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// addi r4,r4,-27444
	ctx.r4.s64 = ctx.r4.s64 + -27444;
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// addi r3,r3,-26420
	ctx.r3.s64 = ctx.r3.s64 + -26420;
	// stw r5,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r5.u32);
	// stw r4,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8256b08c
	if (ctx.cr6.eq) goto loc_8256B08C;
	// addis r11,r31,23
	ctx.r11.s64 = ctx.r31.s64 + 1507328;
	// addi r29,r11,14584
	ctx.r29.s64 = ctx.r11.s64 + 14584;
loc_8256AD34:
	// lhz r8,2(r29)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// addi r3,r29,-44
	ctx.r3.s64 = ctx.r29.s64 + -44;
	// lwz r11,8(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 8);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// cmplw cr6,r8,r11
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8256af68
	if (ctx.cr6.eq) goto loc_8256AF68;
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r18
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r18.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256ae58
	if (ctx.cr6.eq) goto loc_8256AE58;
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r11,20568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20568);
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256ad84
	if (!ctx.cr6.eq) goto loc_8256AD84;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9880
	ctx.r10.u64 = ctx.r11.u64 | 9880;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// b 0x8256ad88
	goto loc_8256AD88;
loc_8256AD84:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AD88:
	// addis r10,r31,24
	ctx.r10.s64 = ctx.r31.s64 + 1572864;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r10,r10,31948
	ctx.r10.s64 = ctx.r10.s64 + 31948;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// add r30,r10,r28
	ctx.r30.u64 = ctx.r10.u64 + ctx.r28.u64;
	// stb r11,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r11.u8);
	// lwz r11,20820(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20820);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// and r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8256adc8
	if (!ctx.cr6.eq) goto loc_8256ADC8;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9884
	ctx.r10.u64 = ctx.r11.u64 | 9884;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// b 0x8256adcc
	goto loc_8256ADCC;
loc_8256ADC8:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256ADCC:
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r11,21072(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21072);
	// lbz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// and r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 & ctx.r11.u64;
	// or r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 | ctx.r9.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8256ae00
	if (!ctx.cr6.eq) goto loc_8256AE00;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r9,r11,9888
	ctx.r9.u64 = ctx.r11.u64 | 9888;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// b 0x8256ae04
	goto loc_8256AE04;
loc_8256AE00:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AE04:
	// stb r11,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r11.u8);
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// lhz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r11,21324(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21324);
	// and r6,r7,r11
	ctx.r6.u64 = ctx.r7.u64 & ctx.r11.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8256ae44
	if (!ctx.cr6.eq) goto loc_8256AE44;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r9,r11,9892
	ctx.r9.u64 = ctx.r11.u64 | 9892;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stb r11,2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2048, ctx.r11.u8);
	// b 0x8256b000
	goto loc_8256B000;
loc_8256AE44:
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// clrlwi r9,r21,24
	ctx.r9.u64 = ctx.r21.u32 & 0xFF;
	// stb r11,2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2048, ctx.r11.u8);
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// b 0x8256b000
	goto loc_8256B000;
loc_8256AE58:
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9880
	ctx.r10.u64 = ctx.r11.u64 | 9880;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256ae74
	if (!ctx.cr6.eq) goto loc_8256AE74;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256AE74:
	// lhz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r10,20568(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20568);
	// and r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8256ae8c
	if (ctx.cr6.eq) goto loc_8256AE8C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AE8C:
	// addis r10,r31,24
	ctx.r10.s64 = ctx.r31.s64 + 1572864;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r10,r10,31948
	ctx.r10.s64 = ctx.r10.s64 + 31948;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// add r30,r10,r28
	ctx.r30.u64 = ctx.r10.u64 + ctx.r28.u64;
	// ori r7,r9,9884
	ctx.r7.u64 = ctx.r9.u64 | 9884;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r11.u8);
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256aec0
	if (!ctx.cr6.eq) goto loc_8256AEC0;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256AEC0:
	// lhz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r9,20820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20820);
	// and r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 & ctx.r9.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8256aed8
	if (ctx.cr6.eq) goto loc_8256AED8;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AED8:
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// ori r7,r9,9888
	ctx.r7.u64 = ctx.r9.u64 | 9888;
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// lbz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// or r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 | ctx.r10.u64;
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256af00
	if (!ctx.cr6.eq) goto loc_8256AF00;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256AF00:
	// lhz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r9,21072(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21072);
	// and r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 & ctx.r9.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8256af18
	if (ctx.cr6.eq) goto loc_8256AF18;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AF18:
	// stb r11,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r11.u8);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// ori r6,r9,9892
	ctx.r6.u64 = ctx.r9.u64 | 9892;
	// lwzx r11,r31,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	// lbz r5,1024(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1024);
	// or r9,r5,r10
	ctx.r9.u64 = ctx.r5.u64 | ctx.r10.u64;
	// lbzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256af40
	if (!ctx.cr6.eq) goto loc_8256AF40;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256AF40:
	// lhz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r10,21324(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21324);
	// and r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 & ctx.r10.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8256af58
	if (ctx.cr6.eq) goto loc_8256AF58;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_8256AF58:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2048, ctx.r11.u8);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// b 0x8256b000
	goto loc_8256B000;
loc_8256AF68:
	// lwz r11,20568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20568);
	// lhz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// and r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 & ctx.r11.u64;
	// addis r11,r31,24
	ctx.r11.s64 = ctx.r31.s64 + 1572864;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// addi r11,r11,31948
	ctx.r11.s64 = ctx.r11.s64 + 31948;
	// add r30,r11,r28
	ctx.r30.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bne cr6,0x8256af90
	if (!ctx.cr6.eq) goto loc_8256AF90;
	// lbz r10,-1024(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + -1024);
	// b 0x8256af94
	goto loc_8256AF94;
loc_8256AF90:
	// stb r21,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r21.u8);
loc_8256AF94:
	// lhz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r11,20820(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20820);
	// and r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 & ctx.r11.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8256afb4
	if (!ctx.cr6.eq) goto loc_8256AFB4;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x8256afb8
	goto loc_8256AFB8;
loc_8256AFB4:
	// stb r21,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r21.u8);
loc_8256AFB8:
	// lhz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r11,21072(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21072);
	// and r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 & ctx.r11.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8256afd8
	if (!ctx.cr6.eq) goto loc_8256AFD8;
	// lbz r11,1024(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1024);
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x8256afdc
	goto loc_8256AFDC;
loc_8256AFD8:
	// stb r21,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r21.u8);
loc_8256AFDC:
	// lhz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r11,21324(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 21324);
	// and r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 & ctx.r11.u64;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8256affc
	if (!ctx.cr6.eq) goto loc_8256AFFC;
	// lbz r11,2048(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2048);
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x8256b000
	goto loc_8256B000;
loc_8256AFFC:
	// stb r21,2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2048, ctx.r21.u8);
loc_8256B000:
	// li r11,16
	ctx.r11.s64 = 16;
loc_8256B004:
	// addis r9,r31,22
	ctx.r9.s64 = ctx.r31.s64 + 1441792;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r9,9880
	ctx.r6.s64 = ctx.r9.s64 + 9880;
	// lwzx r5,r11,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// lwzx r4,r11,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r11,36
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 36, ctx.xer);
	// lbzx r9,r4,r8
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r8.u32);
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stbx r9,r5,r28
	PPC_STORE_U8(ctx.r5.u32 + ctx.r28.u32, ctx.r9.u8);
	// blt cr6,0x8256b004
	if (ctx.cr6.lt) goto loc_8256B004;
	// clrlwi r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b07c
	if (ctx.cr6.eq) goto loc_8256B07C;
	// addi r6,r3,12
	ctx.r6.s64 = ctx.r3.s64 + 12;
	// lfs f1,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// lwz r5,8(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x825676c0
	ctx.lr = 0x8256B050;
	sub_825676C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256b07c
	if (!ctx.cr6.eq) goto loc_8256B07C;
	// stb r21,-1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + -1024, ctx.r21.u8);
	// stb r21,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r21.u8);
	// stb r21,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r21.u8);
	// stb r21,2048(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2048, ctx.r21.u8);
	// stb r21,3072(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3072, ctx.r21.u8);
	// stb r21,4096(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4096, ctx.r21.u8);
	// stb r21,5120(r30)
	PPC_STORE_U8(ctx.r30.u32 + 5120, ctx.r21.u8);
	// stb r21,6144(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6144, ctx.r21.u8);
	// stb r21,7168(r30)
	PPC_STORE_U8(ctx.r30.u32 + 7168, ctx.r21.u8);
loc_8256B07C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,80
	ctx.r29.s64 = ctx.r29.s64 + 80;
	// cmplw cr6,r28,r27
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x8256ad34
	if (ctx.cr6.lt) goto loc_8256AD34;
loc_8256B08C:
	// lis r11,24
	ctx.r11.s64 = 1572864;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// ori r10,r11,40140
	ctx.r10.u64 = ctx.r11.u64 | 40140;
	// lwzx r27,r31,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8256b26c
	if (ctx.cr6.eq) goto loc_8256B26C;
	// addis r11,r31,25
	ctx.r11.s64 = ctx.r31.s64 + 1638400;
	// addi r28,r11,-25390
	ctx.r28.s64 = ctx.r11.s64 + -25390;
loc_8256B0AC:
	// lhz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// rotlwi r11,r4,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// lhzx r10,r11,r18
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r18.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256b138
	if (ctx.cr6.eq) goto loc_8256B138;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addis r11,r31,25
	ctx.r11.s64 = ctx.r31.s64 + 1638400;
	// ori r9,r10,9880
	ctx.r9.u64 = ctx.r10.u64 | 9880;
	// addi r11,r11,-6448
	ctx.r11.s64 = ctx.r11.s64 + -6448;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// add r30,r11,r29
	ctx.r30.u64 = ctx.r11.u64 + ctx.r29.u64;
	// ori r7,r8,9884
	ctx.r7.u64 = ctx.r8.u64 | 9884;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// lis r5,22
	ctx.r5.s64 = 1441792;
	// ori r3,r6,9888
	ctx.r3.u64 = ctx.r6.u64 | 9888;
	// ori r10,r5,9892
	ctx.r10.u64 = ctx.r5.u64 | 9892;
	// lbzx r9,r11,r4
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// stb r9,-512(r30)
	PPC_STORE_U8(ctx.r30.u32 + -512, ctx.r9.u8);
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// lbzx r7,r11,r4
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// or r5,r6,r9
	ctx.r5.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stb r7,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r7.u8);
	// lwzx r11,r31,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	// lbzx r3,r11,r4
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// stb r3,512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 512, ctx.r3.u8);
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lbzx r8,r11,r4
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// or r9,r10,r5
	ctx.r9.u64 = ctx.r10.u64 | ctx.r5.u64;
	// clrlwi r7,r8,24
	ctx.r7.u64 = ctx.r8.u32 & 0xFF;
	// or r11,r7,r9
	ctx.r11.u64 = ctx.r7.u64 | ctx.r9.u64;
	// stb r8,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r8.u8);
	// b 0x8256b1e4
	goto loc_8256B1E4;
loc_8256B138:
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// ori r10,r11,9880
	ctx.r10.u64 = ctx.r11.u64 | 9880;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// lbzx r11,r11,r4
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b154
	if (!ctx.cr6.eq) goto loc_8256B154;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256B154:
	// addis r10,r31,25
	ctx.r10.s64 = ctx.r31.s64 + 1638400;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// addi r10,r10,-6448
	ctx.r10.s64 = ctx.r10.s64 + -6448;
	// ori r8,r9,9884
	ctx.r8.u64 = ctx.r9.u64 | 9884;
	// add r30,r10,r29
	ctx.r30.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,-512(r30)
	PPC_STORE_U8(ctx.r30.u32 + -512, ctx.r11.u8);
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// lbzx r11,r11,r4
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b188
	if (!ctx.cr6.eq) goto loc_8256B188;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256B188:
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// ori r8,r9,9888
	ctx.r8.u64 = ctx.r9.u64 | 9888;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// lbz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// or r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 | ctx.r10.u64;
	// lbzx r11,r11,r4
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b1b0
	if (!ctx.cr6.eq) goto loc_8256B1B0;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256B1B0:
	// stb r11,512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 512, ctx.r11.u8);
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// ori r8,r9,9892
	ctx.r8.u64 = ctx.r9.u64 | 9892;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// lbz r7,512(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 512);
	// or r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 | ctx.r10.u64;
	// lbzx r11,r11,r4
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b1d8
	if (!ctx.cr6.eq) goto loc_8256B1D8;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256B1D8:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r11.u8);
	// or r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 | ctx.r10.u64;
loc_8256B1E4:
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b204
	if (!ctx.cr6.eq) goto loc_8256B204;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82574450
	ctx.lr = 0x8256B1F8;
	sub_82574450(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b25c
	if (ctx.cr6.eq) goto loc_8256B25C;
loc_8256B204:
	// addi r11,r28,2
	ctx.r11.s64 = ctx.r28.s64 + 2;
	// lwz r4,2(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2);
	// addi r3,r28,-2
	ctx.r3.s64 = ctx.r28.s64 + -2;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// bl 0x8256a600
	ctx.lr = 0x8256B218;
	sub_8256A600(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256b25c
	if (!ctx.cr6.eq) goto loc_8256B25C;
	// lis r11,22
	ctx.r11.s64 = 1441792;
	// lhz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// ori r9,r11,9876
	ctx.r9.u64 = ctx.r11.u64 | 9876;
	// srawi r8,r10,5
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 5;
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r19,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
	// stb r21,-512(r30)
	PPC_STORE_U8(ctx.r30.u32 + -512, ctx.r21.u8);
	// stb r21,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r21.u8);
	// stb r21,512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 512, ctx.r21.u8);
	// stb r21,1024(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1024, ctx.r21.u8);
loc_8256B25C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,36
	ctx.r28.s64 = ctx.r28.s64 + 36;
	// cmplw cr6,r29,r27
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x8256b0ac
	if (ctx.cr6.lt) goto loc_8256B0AC;
loc_8256B26C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256B274"))) PPC_WEAK_FUNC(sub_8256B274);
PPC_FUNC_IMPL(__imp__sub_8256B274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256B278"))) PPC_WEAK_FUNC(sub_8256B278);
PPC_FUNC_IMPL(__imp__sub_8256B278) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x8256B280;
	// stfd f31,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r22,r11,-18968
	r22.s64 = r11.s64 + -18968;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r21,0
	r21.s64 = 0;
	// addi r27,r11,24544
	r27.s64 = r11.s64 + 24544;
	// addi r20,r10,2528
	r20.s64 = ctx.r10.s64 + 2528;
	// lwz r11,6648(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 6648);
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// mr r29,r21
	r29.u64 = r21.u64;
	// lwz r24,668(r11)
	r24.u64 = PPC_LOAD_U32(r11.u32 + 668);
	// lwz r9,732(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 732);
	// lwz r10,736(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 736);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// lwz r8,740(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 740);
	// lwz r7,744(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 744);
	// beq cr6,0x8256b3cc
	if (cr6.eq) goto loc_8256B3CC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r10
	r28.u64 = ctx.r10.u64;
	// subf r26,r10,r9
	r26.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subf r25,r10,r8
	r25.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subf r23,r10,r7
	r23.s64 = ctx.r7.s64 - ctx.r10.s64;
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f31.f64 = double(temp.f32);
loc_8256B2E4:
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// lbzx r10,r26,r28
	ctx.r10.u64 = PPC_LOAD_U8(r26.u32 + r28.u32);
	// lbzx r9,r25,r28
	ctx.r9.u64 = PPC_LOAD_U8(r25.u32 + r28.u32);
	// or r8,r11,r10
	ctx.r8.u64 = r11.u64 | ctx.r10.u64;
	// or r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 | ctx.r9.u64;
	// clrlwi r6,r7,31
	ctx.r6.u64 = ctx.r7.u32 & 0x1;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8256b320
	if (!cr6.eq) goto loc_8256B320;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82574538
	ctx.lr = 0x8256B314;
	sub_82574538(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b3b8
	if (cr6.eq) goto loc_8256B3B8;
loc_8256B320:
	// clrlwi r31,r29,16
	r31.u64 = r29.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821db490
	ctx.lr = 0x8256B330;
	sub_821DB490(ctx, base);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lwz r11,6648(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 6648);
	// clrlwi r9,r29,17
	ctx.r9.u64 = r29.u32 & 0x7FFF;
	// ori r7,r10,60624
	ctx.r7.u64 = ctx.r10.u64 | 60624;
	// lwz r10,272(r20)
	ctx.r10.u64 = PPC_LOAD_U32(r20.u32 + 272);
	// mulli r8,r9,88
	ctx.r8.s64 = ctx.r9.s64 * 88;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r9,788(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 788);
	// lwzx r11,r27,r7
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r7.u32);
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r5,r11,r7
	ctx.r5.u64 = r11.u64 + ctx.r7.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// rlwinm r11,r5,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r30,r9,r11
	r30.u64 = ctx.r9.u64 + r11.u64;
	// lwz r4,32(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825676c0
	ctx.lr = 0x8256B37C;
	sub_825676C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256b3a8
	if (cr6.eq) goto loc_8256B3A8;
	// lis r11,24
	r11.s64 = 1572864;
	// sth r31,4(r30)
	PPC_STORE_U16(r30.u32 + 4, r31.u16);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// ori r9,r11,60624
	ctx.r9.u64 = r11.u64 | 60624;
	// ori r8,r10,60624
	ctx.r8.u64 = ctx.r10.u64 | 60624;
	// lwzx r11,r27,r9
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwx r11,r27,r8
	PPC_STORE_U32(r27.u32 + ctx.r8.u32, r11.u32);
	// b 0x8256b3b8
	goto loc_8256B3B8;
loc_8256B3A8:
	// stbx r21,r26,r28
	PPC_STORE_U8(r26.u32 + r28.u32, r21.u8);
	// stb r21,0(r28)
	PPC_STORE_U8(r28.u32 + 0, r21.u8);
	// stbx r21,r25,r28
	PPC_STORE_U8(r25.u32 + r28.u32, r21.u8);
	// stbx r21,r23,r28
	PPC_STORE_U8(r23.u32 + r28.u32, r21.u8);
loc_8256B3B8:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// blt cr6,0x8256b2e4
	if (cr6.lt) goto loc_8256B2E4;
	// lwz r11,6648(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 6648);
loc_8256B3CC:
	// lwz r18,0(r13)
	r18.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r19,3468
	r19.s64 = 3468;
	// lwzx r10,r19,r18
	ctx.r10.u64 = PPC_LOAD_U32(r19.u32 + r18.u32);
	// lbz r9,250(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 250);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256b3f4
	if (!cr6.eq) goto loc_8256B3F4;
	// lis r9,24
	ctx.r9.s64 = 1572864;
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
	// ori r8,r9,60624
	ctx.r8.u64 = ctx.r9.u64 | 60624;
	// stwx r10,r27,r8
	PPC_STORE_U32(r27.u32 + ctx.r8.u32, ctx.r10.u32);
loc_8256B3F4:
	// lwz r23,672(r11)
	r23.u64 = PPC_LOAD_U32(r11.u32 + 672);
	// mr r28,r21
	r28.u64 = r21.u64;
	// lwz r10,748(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 748);
	// lwz r30,752(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 752);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// lwz r9,756(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 756);
	// lwz r11,760(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 760);
	// beq cr6,0x8256b514
	if (cr6.eq) goto loc_8256B514;
	// subf r26,r30,r10
	r26.s64 = ctx.r10.s64 - r30.s64;
	// subf r25,r30,r9
	r25.s64 = ctx.r9.s64 - r30.s64;
	// subf r24,r30,r11
	r24.s64 = r11.s64 - r30.s64;
loc_8256B420:
	// lbzx r11,r30,r24
	r11.u64 = PPC_LOAD_U8(r30.u32 + r24.u32);
	// lbzx r10,r30,r25
	ctx.r10.u64 = PPC_LOAD_U8(r30.u32 + r25.u32);
	// lbzx r9,r30,r26
	ctx.r9.u64 = PPC_LOAD_U8(r30.u32 + r26.u32);
	// or r8,r11,r10
	ctx.r8.u64 = r11.u64 | ctx.r10.u64;
	// lbz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// or r6,r8,r9
	ctx.r6.u64 = ctx.r8.u64 | ctx.r9.u64;
	// or r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 | ctx.r7.u64;
	// clrlwi r4,r5,31
	ctx.r4.u64 = ctx.r5.u32 & 0x1;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8256b464
	if (!cr6.eq) goto loc_8256B464;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82574538
	ctx.lr = 0x8256B458;
	sub_82574538(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b504
	if (cr6.eq) goto loc_8256B504;
loc_8256B464:
	// clrlwi r29,r28,16
	r29.u64 = r28.u32 & 0xFFFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x821db490
	ctx.lr = 0x8256B474;
	sub_821DB490(ctx, base);
	// clrlwi r10,r28,17
	ctx.r10.u64 = r28.u32 & 0x7FFF;
	// lwz r11,276(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 276);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// bl 0x82560300
	ctx.lr = 0x8256B490;
	sub_82560300(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r9,48(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8256b504
	if (cr6.eq) goto loc_8256B504;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lwz r11,6648(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 6648);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// ori r9,r10,60628
	ctx.r9.u64 = ctx.r10.u64 | 60628;
	// lwz r10,792(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 792);
	// lwzx r11,r27,r9
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r9.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256a600
	ctx.lr = 0x8256B4C8;
	sub_8256A600(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256b4f4
	if (cr6.eq) goto loc_8256B4F4;
	// lis r11,24
	r11.s64 = 1572864;
	// sth r29,2(r31)
	PPC_STORE_U16(r31.u32 + 2, r29.u16);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// ori r9,r11,60628
	ctx.r9.u64 = r11.u64 | 60628;
	// ori r8,r10,60628
	ctx.r8.u64 = ctx.r10.u64 | 60628;
	// lwzx r11,r27,r9
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwx r11,r27,r8
	PPC_STORE_U32(r27.u32 + ctx.r8.u32, r11.u32);
	// b 0x8256b504
	goto loc_8256B504;
loc_8256B4F4:
	// stbx r21,r30,r26
	PPC_STORE_U8(r30.u32 + r26.u32, r21.u8);
	// stb r21,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r21.u8);
	// stbx r21,r30,r25
	PPC_STORE_U8(r30.u32 + r25.u32, r21.u8);
	// stbx r21,r30,r24
	PPC_STORE_U8(r30.u32 + r24.u32, r21.u8);
loc_8256B504:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r28,r23
	cr6.compare<uint32_t>(r28.u32, r23.u32, ctx.xer);
	// blt cr6,0x8256b420
	if (cr6.lt) goto loc_8256B420;
loc_8256B514:
	// lwzx r11,r19,r18
	r11.u64 = PPC_LOAD_U32(r19.u32 + r18.u32);
	// lbz r10,251(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 251);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8256b534
	if (!cr6.eq) goto loc_8256B534;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// mr r11,r21
	r11.u64 = r21.u64;
	// ori r9,r10,60628
	ctx.r9.u64 = ctx.r10.u64 | 60628;
	// stwx r11,r27,r9
	PPC_STORE_U32(r27.u32 + ctx.r9.u32, r11.u32);
loc_8256B534:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-136(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x825a8a1c
	return;
}

__attribute__((alias("__imp__sub_8256B540"))) PPC_WEAK_FUNC(sub_8256B540);
PPC_FUNC_IMPL(__imp__sub_8256B540) {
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
	ctx.lr = 0x8256B548;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// rlwinm r30,r3,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,24784
	r11.s64 = r11.s64 + 24784;
	// rlwinm r29,r4,1,0,30
	r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r11,21588
	r28.s64 = r11.s64 + 21588;
	// addi r10,r11,21604
	ctx.r10.s64 = r11.s64 + 21604;
	// addi r7,r11,21620
	ctx.r7.s64 = r11.s64 + 21620;
	// rlwinm r6,r3,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r9,r30,r28
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + r28.u32);
	// lwzx r8,r30,r10
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + ctx.r10.u32);
	// lhzx r11,r9,r29
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b5d8
	if (cr6.eq) goto loc_8256B5D8;
loc_8256B57C:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r27,r11
	r27.u64 = r11.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// lhz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// rotlwi r31,r9,1
	r31.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// rotlwi r5,r10,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r31,r9,r31
	r31.u64 = ctx.r9.u64 + r31.u64;
	// add r5,r10,r5
	ctx.r5.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r31,r31,2,0,29
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r31,r8
	r31.u64 = r31.u64 + ctx.r8.u64;
	// add r5,r5,r8
	ctx.r5.u64 = ctx.r5.u64 + ctx.r8.u64;
	// sth r10,4(r31)
	PPC_STORE_U16(r31.u32 + 4, ctx.r10.u16);
	// sth r9,2(r5)
	PPC_STORE_U16(ctx.r5.u32 + 2, ctx.r9.u16);
	// lhzx r5,r6,r7
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r7.u32);
	// sth r5,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r5.u16);
	// sthx r27,r6,r7
	PPC_STORE_U16(ctx.r6.u32 + ctx.r7.u32, r27.u16);
	// lhz r11,6(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b57c
	if (!cr6.eq) goto loc_8256B57C;
loc_8256B5D8:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwzx r9,r30,r28
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + r28.u32);
	// lis r7,-31713
	ctx.r7.s64 = -2078343168;
	// addi r8,r11,-18968
	ctx.r8.s64 = r11.s64 + -18968;
	// addi r6,r7,-12124
	ctx.r6.s64 = ctx.r7.s64 + -12124;
	// li r5,0
	ctx.r5.s64 = 0;
	// sthx r5,r9,r29
	PPC_STORE_U16(ctx.r9.u32 + r29.u32, ctx.r5.u16);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// lwz r11,6648(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// lwz r7,728(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 728);
	// lwz r8,388(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// lwz r9,4(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// mullw r11,r9,r8
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// mullw r11,r8,r4
	r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r4.s32);
	// mullw r9,r9,r3
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r3.s32);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// beq cr6,0x8256b674
	if (cr6.eq) goto loc_8256B674;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8256B628:
	// clrlwi r6,r11,29
	ctx.r6.u64 = r11.u32 & 0x7;
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8256b654
	if (!cr6.eq) goto loc_8256B654;
	// addi r3,r8,-8
	ctx.r3.s64 = ctx.r8.s64 + -8;
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, ctx.xer);
	// bgt cr6,0x8256b654
	if (cr6.gt) goto loc_8256B654;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stbx r5,r9,r7
	PPC_STORE_U8(ctx.r9.u32 + ctx.r7.u32, ctx.r5.u8);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// b 0x8256b66c
	goto loc_8256B66C;
loc_8256B654:
	// lbzx r3,r9,r7
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// slw r6,r4,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r6.u8 & 0x3F));
	// andc r3,r3,r6
	ctx.r3.u64 = ctx.r3.u64 & ~ctx.r6.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stbx r3,r9,r7
	PPC_STORE_U8(ctx.r9.u32 + ctx.r7.u32, ctx.r3.u8);
loc_8256B66C:
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8256b628
	if (cr6.lt) goto loc_8256B628;
loc_8256B674:
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256B678"))) PPC_WEAK_FUNC(sub_8256B678);
PPC_FUNC_IMPL(__imp__sub_8256B678) {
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
	ctx.lr = 0x8256B680;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r9,r4,195
	ctx.r9.s64 = ctx.r4.s64 + 195;
	// addi r5,r11,-18968
	ctx.r5.s64 = r11.s64 + -18968;
	// addi r10,r4,193
	ctx.r10.s64 = ctx.r4.s64 + 193;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r10,2,0,29
	r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r3,1,0,30
	r30.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,6648(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwzx r7,r31,r9
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lhzx r11,r7,r30
	r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b70c
	if (cr6.eq) goto loc_8256B70C;
	// lis r8,-31714
	ctx.r8.s64 = -2078408704;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r8,24784
	ctx.r8.s64 = ctx.r8.s64 + 24784;
	// addi r8,r8,21628
	ctx.r8.s64 = ctx.r8.s64 + 21628;
loc_8256B6C4:
	// rlwinm r7,r11,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r29,r11
	r29.u64 = r11.u64;
	// add r11,r7,r10
	r11.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lhz r28,2(r11)
	r28.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// lhz r27,4(r11)
	r27.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// rotlwi r6,r28,3
	ctx.r6.u64 = __builtin_rotateleft32(r28.u32, 3);
	// rotlwi r7,r27,3
	ctx.r7.u64 = __builtin_rotateleft32(r27.u32, 3);
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// sth r27,4(r6)
	PPC_STORE_U16(ctx.r6.u32 + 4, r27.u16);
	// sth r28,2(r7)
	PPC_STORE_U16(ctx.r7.u32 + 2, r28.u16);
	// lhzx r6,r9,r8
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// sth r6,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r6.u16);
	// sthx r29,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, r29.u16);
	// lhz r11,6(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b6c4
	if (!cr6.eq) goto loc_8256B6C4;
	// lwz r9,6648(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
loc_8256B70C:
	// lwzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	// addi r11,r4,191
	r11.s64 = ctx.r4.s64 + 191;
	// li r31,0
	r31.s64 = 0;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// sthx r31,r9,r30
	PPC_STORE_U16(ctx.r9.u32 + r30.u32, r31.u16);
	// lwz r11,6648(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwz r6,388(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// lwzx r8,r8,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	// mullw r11,r6,r3
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r3.s32);
	// beq cr6,0x8256b78c
	if (cr6.eq) goto loc_8256B78C;
	// li r5,1
	ctx.r5.s64 = 1;
loc_8256B740:
	// clrlwi r7,r11,29
	ctx.r7.u64 = r11.u32 & 0x7;
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8256b76c
	if (!cr6.eq) goto loc_8256B76C;
	// addi r4,r6,-8
	ctx.r4.s64 = ctx.r6.s64 + -8;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bgt cr6,0x8256b76c
	if (cr6.gt) goto loc_8256B76C;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stbx r31,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, r31.u8);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// b 0x8256b784
	goto loc_8256B784;
loc_8256B76C:
	// lbzx r4,r9,r8
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// slw r3,r5,r7
	ctx.r3.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r7.u8 & 0x3F));
	// andc r7,r4,r3
	ctx.r7.u64 = ctx.r4.u64 & ~ctx.r3.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stbx r7,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r7.u8);
loc_8256B784:
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x8256b740
	if (cr6.lt) goto loc_8256B740;
loc_8256B78C:
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256B790"))) PPC_WEAK_FUNC(sub_8256B790);
PPC_FUNC_IMPL(__imp__sub_8256B790) {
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
	ctx.lr = 0x8256B798;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r7,r11,-18968
	ctx.r7.s64 = r11.s64 + -18968;
	// addi r6,r9,-12124
	ctx.r6.s64 = ctx.r9.s64 + -12124;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,6648(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 6648);
	// lwz r9,4(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r6,388(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// lwz r7,728(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 728);
	// mullw r11,r9,r6
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r6.s32);
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// mullw r11,r6,r10
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r10.s32);
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// mullw r9,r9,r8
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// add r6,r9,r7
	ctx.r6.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r31,r11,29,3,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi r7,r11,29
	ctx.r7.u64 = r11.u32 & 0x7;
	// slw r7,r5,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r7.u8 & 0x3F));
	// lbzx r5,r31,r6
	ctx.r5.u64 = PPC_LOAD_U8(r31.u32 + ctx.r6.u32);
	// and r11,r5,r7
	r11.u64 = ctx.r5.u64 & ctx.r7.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256b8c0
	if (!cr6.eq) goto loc_8256B8C0;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// rlwinm r30,r8,1,0,30
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,24784
	r11.s64 = r11.s64 + 24784;
	// addi r29,r11,21620
	r29.s64 = r11.s64 + 21620;
	// lhzx r28,r30,r29
	r28.u64 = PPC_LOAD_U16(r30.u32 + r29.u32);
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8256b8c0
	if (cr6.eq) goto loc_8256B8C0;
	// or r5,r5,r7
	ctx.r5.u64 = ctx.r5.u64 | ctx.r7.u64;
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r27,r11,21604
	r27.s64 = r11.s64 + 21604;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// addi r5,r11,21588
	ctx.r5.s64 = r11.s64 + 21588;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r7,r31,r6
	PPC_STORE_U8(r31.u32 + ctx.r6.u32, ctx.r7.u8);
	// lwzx r9,r8,r27
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + r27.u32);
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lhz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r6,r30,r29
	PPC_STORE_U16(r30.u32 + r29.u32, ctx.r6.u16);
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r31,0(r11)
	PPC_STORE_U16(r11.u32 + 0, r31.u16);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// stw r3,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r3.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// sth r4,4(r11)
	PPC_STORE_U16(r11.u32 + 4, ctx.r4.u16);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lhz r6,2(r10)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r6,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r6.u16);
	// lwzx r4,r8,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// lhzx r3,r4,r7
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r4.u32 + ctx.r7.u32);
	// sth r3,6(r11)
	PPC_STORE_U16(r11.u32 + 6, ctx.r3.u16);
	// lhz r11,2(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b8b4
	if (cr6.eq) goto loc_8256B8B4;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// sth r28,4(r9)
	PPC_STORE_U16(ctx.r9.u32 + 4, r28.u16);
loc_8256B8B4:
	// sth r28,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, r28.u16);
	// lwzx r11,r8,r5
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// sthx r28,r11,r7
	PPC_STORE_U16(r11.u32 + ctx.r7.u32, r28.u16);
loc_8256B8C0:
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256B8C4"))) PPC_WEAK_FUNC(sub_8256B8C4);
PPC_FUNC_IMPL(__imp__sub_8256B8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256B8C8"))) PPC_WEAK_FUNC(sub_8256B8C8);
PPC_FUNC_IMPL(__imp__sub_8256B8C8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8256B8D0;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r5,191
	ctx.r10.s64 = ctx.r5.s64 + 191;
	// addi r8,r11,-18968
	ctx.r8.s64 = r11.s64 + -18968;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,6648(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// lwz r10,388(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// lwzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// mullw r11,r10,r4
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r4.s32);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// slw r11,r6,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r6.u32 << (r11.u8 & 0x3F));
	// lbzx r10,r9,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// and r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 & r11.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8256b9b8
	if (!cr6.eq) goto loc_8256B9B8;
	// lis r6,-31714
	ctx.r6.s64 = -2078408704;
	// rlwinm r30,r5,1,0,30
	r30.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r6,24784
	ctx.r6.s64 = ctx.r6.s64 + 24784;
	// addi r29,r6,21628
	r29.s64 = ctx.r6.s64 + 21628;
	// lhzx r28,r30,r29
	r28.u64 = PPC_LOAD_U16(r30.u32 + r29.u32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8256b9b8
	if (cr6.eq) goto loc_8256B9B8;
	// addi r31,r5,195
	r31.s64 = ctx.r5.s64 + 195;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r11,r9,r7
	PPC_STORE_U8(ctx.r9.u32 + ctx.r7.u32, r11.u8);
	// rlwinm r31,r6,3,0,28
	r31.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,6648(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// rlwinm r9,r3,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r5,193
	ctx.r7.s64 = ctx.r5.s64 + 193;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// add r11,r31,r10
	r11.u64 = r31.u64 + ctx.r10.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// sthx r6,r30,r29
	PPC_STORE_U16(r30.u32 + r29.u32, ctx.r6.u16);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r4,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r4,r31,r10
	PPC_STORE_U16(r31.u32 + ctx.r10.u32, ctx.r4.u16);
	// sth r3,4(r11)
	PPC_STORE_U16(r11.u32 + 4, ctx.r3.u16);
	// lhz r5,2(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// sth r5,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r5.u16);
	// lwz r5,6648(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// lwzx r4,r7,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// lhzx r3,r4,r6
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r4.u32 + ctx.r6.u32);
	// sth r3,6(r11)
	PPC_STORE_U16(r11.u32 + 6, ctx.r3.u16);
	// lhz r11,2(r9)
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256b9a8
	if (cr6.eq) goto loc_8256B9A8;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// sth r28,4(r11)
	PPC_STORE_U16(r11.u32 + 4, r28.u16);
loc_8256B9A8:
	// sth r28,2(r9)
	PPC_STORE_U16(ctx.r9.u32 + 2, r28.u16);
	// lwz r11,6648(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// lwzx r11,r7,r11
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// sthx r28,r11,r6
	PPC_STORE_U16(r11.u32 + ctx.r6.u32, r28.u16);
loc_8256B9B8:
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8256B9BC"))) PPC_WEAK_FUNC(sub_8256B9BC);
PPC_FUNC_IMPL(__imp__sub_8256B9BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256B9C0"))) PPC_WEAK_FUNC(sub_8256B9C0);
PPC_FUNC_IMPL(__imp__sub_8256B9C0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8256B9C8;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r26,r11,-18968
	r26.s64 = r11.s64 + -18968;
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lfs f10,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lwz r9,6648(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 6648);
	// lwz r11,388(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 388);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r28,r11,1
	r28.s64 = r11.s64 + 1;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// subf. r11,r28,r10
	r11.s64 = ctx.r10.s64 - r28.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x8256bb4c
	if (cr0.lt) goto loc_8256BB4C;
	// b 0x8256ba2c
	goto loc_8256BA2C;
loc_8256BA28:
	// lwz r9,6648(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 6648);
loc_8256BA2C:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r9,r11
	r30.u64 = ctx.r9.u64 + r11.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x822de360
	ctx.lr = 0x8256BA50;
	sub_822DE360(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// bne cr6,0x8256bb24
	if (!cr6.eq) goto loc_8256BB24;
	// lhz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// lbz r11,16(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 16);
	// rotlwi r29,r10,1
	r29.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bge cr6,0x8256bb00
	if (!cr6.lt) goto loc_8256BB00;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r11,r10
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f0,f8
	cr6.compare(f0.f64, ctx.f8.f64);
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfsx f0,r11,r9
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// stfsx f0,r11,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
	// bge cr6,0x8256bae0
	if (!cr6.lt) goto loc_8256BAE0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8256b9c0
	ctx.lr = 0x8256BAD8;
	sub_8256B9C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256bb78
	if (!cr6.eq) goto loc_8256BB78;
loc_8256BAE0:
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// add r31,r29,r31
	r31.u64 = r29.u64 + r31.u64;
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x8256bb40
	goto loc_8256BB40;
loc_8256BB00:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8256b9c0
	ctx.lr = 0x8256BB14;
	sub_8256B9C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256bb78
	if (!cr6.eq) goto loc_8256BB78;
	// add r31,r29,r31
	r31.u64 = r29.u64 + r31.u64;
	// b 0x8256bb40
	goto loc_8256BB40;
loc_8256BB24:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// addi r9,r11,-2
	ctx.r9.s64 = r11.s64 + -2;
	// mullw r11,r9,r10
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// addi r8,r11,2
	ctx.r8.s64 = r11.s64 + 2;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
loc_8256BB40:
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// subf. r11,r28,r10
	r11.s64 = ctx.r10.s64 - r28.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8256ba28
	if (!cr0.lt) goto loc_8256BA28;
loc_8256BB4C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8256bb6c
	if (cr6.eq) goto loc_8256BB6C;
	// addi r11,r10,-1
	r11.s64 = ctx.r10.s64 + -1;
	// subf r10,r11,r27
	ctx.r10.s64 = r27.s64 - r11.s64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a40
	return;
loc_8256BB6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a40
	return;
loc_8256BB78:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8256BB84"))) PPC_WEAK_FUNC(sub_8256BB84);
PPC_FUNC_IMPL(__imp__sub_8256BB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256BB88"))) PPC_WEAK_FUNC(sub_8256BB88);
PPC_FUNC_IMPL(__imp__sub_8256BB88) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8256BB90;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r26,r11,-18968
	r26.s64 = r11.s64 + -18968;
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lfs f10,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lwz r9,6648(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 6648);
	// lwz r11,388(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 388);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r28,r11,1
	r28.s64 = r11.s64 + 1;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// subf. r11,r28,r10
	r11.s64 = ctx.r10.s64 - r28.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x8256bd04
	if (cr0.lt) goto loc_8256BD04;
	// b 0x8256bbf4
	goto loc_8256BBF4;
loc_8256BBF0:
	// lwz r9,6648(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 6648);
loc_8256BBF4:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r9,r11
	r30.u64 = ctx.r9.u64 + r11.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x822de360
	ctx.lr = 0x8256BC18;
	sub_822DE360(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// bne cr6,0x8256bcdc
	if (!cr6.eq) goto loc_8256BCDC;
	// lhz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// lbz r11,16(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 16);
	// rotlwi r29,r10,1
	r29.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bge cr6,0x8256bcc0
	if (!cr6.lt) goto loc_8256BCC0;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r11,r10
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f0,f8
	cr6.compare(f0.f64, ctx.f8.f64);
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfsx f0,r11,r9
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// stfsx f0,r11,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
	// bge cr6,0x8256bca0
	if (!cr6.lt) goto loc_8256BCA0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8256bb88
	ctx.lr = 0x8256BCA0;
	sub_8256BB88(ctx, base);
loc_8256BCA0:
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// add r31,r29,r31
	r31.u64 = r29.u64 + r31.u64;
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x8256bcf8
	goto loc_8256BCF8;
loc_8256BCC0:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8256bb88
	ctx.lr = 0x8256BCD4;
	sub_8256BB88(ctx, base);
	// add r31,r29,r31
	r31.u64 = r29.u64 + r31.u64;
	// b 0x8256bcf8
	goto loc_8256BCF8;
loc_8256BCDC:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// addi r9,r11,-2
	ctx.r9.s64 = r11.s64 + -2;
	// mullw r11,r9,r10
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// addi r8,r11,2
	ctx.r8.s64 = r11.s64 + 2;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
loc_8256BCF8:
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// subf. r11,r28,r10
	r11.s64 = ctx.r10.s64 - r28.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8256bbf0
	if (!cr0.lt) goto loc_8256BBF0;
loc_8256BD04:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8256bd18
	if (cr6.eq) goto loc_8256BD18;
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8256b790
	ctx.lr = 0x8256BD18;
	sub_8256B790(ctx, base);
loc_8256BD18:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8256BD20"))) PPC_WEAK_FUNC(sub_8256BD20);
PPC_FUNC_IMPL(__imp__sub_8256BD20) {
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
	ctx.lr = 0x8256BD28;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lfs f0,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r25,r11,-18968
	r25.s64 = r11.s64 + -18968;
	// lfs f12,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lfs f10,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lfs f9,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lwz r9,6648(r25)
	ctx.r9.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// lwz r11,388(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 388);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r26,r11,1
	r26.s64 = r11.s64 + 1;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// subf. r11,r26,r10
	r11.s64 = ctx.r10.s64 - r26.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x8256bea8
	if (cr0.lt) goto loc_8256BEA8;
	// b 0x8256bd90
	goto loc_8256BD90;
loc_8256BD8C:
	// lwz r9,6648(r25)
	ctx.r9.u64 = PPC_LOAD_U32(r25.u32 + 6648);
loc_8256BD90:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r9,r11
	r30.u64 = ctx.r9.u64 + r11.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x822de360
	ctx.lr = 0x8256BDB4;
	sub_822DE360(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// bne cr6,0x8256be80
	if (!cr6.eq) goto loc_8256BE80;
	// lhz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// lbz r11,16(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 16);
	// rotlwi r29,r10,1
	r29.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bge cr6,0x8256be60
	if (!cr6.lt) goto loc_8256BE60;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r11,r10
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f0,f8
	cr6.compare(f0.f64, ctx.f8.f64);
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfsx f0,r11,r9
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// stfsx f0,r11,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
	// bge cr6,0x8256be40
	if (!cr6.lt) goto loc_8256BE40;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8256bd20
	ctx.lr = 0x8256BE40;
	sub_8256BD20(ctx, base);
loc_8256BE40:
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// add r31,r29,r31
	r31.u64 = r29.u64 + r31.u64;
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x8256be9c
	goto loc_8256BE9C;
loc_8256BE60:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8256bd20
	ctx.lr = 0x8256BE78;
	sub_8256BD20(ctx, base);
	// add r31,r29,r31
	r31.u64 = r29.u64 + r31.u64;
	// b 0x8256be9c
	goto loc_8256BE9C;
loc_8256BE80:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// addi r9,r11,-2
	ctx.r9.s64 = r11.s64 + -2;
	// mullw r11,r9,r10
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// addi r8,r11,2
	ctx.r8.s64 = r11.s64 + 2;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
loc_8256BE9C:
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// subf. r11,r26,r10
	r11.s64 = ctx.r10.s64 - r26.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8256bd8c
	if (!cr0.lt) goto loc_8256BD8C;
loc_8256BEA8:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8256bec0
	if (cr6.eq) goto loc_8256BEC0;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// bl 0x8256b8c8
	ctx.lr = 0x8256BEC0;
	sub_8256B8C8(ctx, base);
loc_8256BEC0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8256BEC8"))) PPC_WEAK_FUNC(sub_8256BEC8);
PPC_FUNC_IMPL(__imp__sub_8256BEC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x8256BED0;
	// stfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, f30.u64);
	// stfd f31,-104(r1)
	PPC_STORE_U64(ctx.r1.u32 + -104, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// bl 0x822fd9d0
	ctx.lr = 0x8256BEF8;
	sub_822FD9D0(ctx, base);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lfs f0,28(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	f0.f64 = double(temp.f32);
	// li r26,0
	r26.s64 = 0;
	// fmuls f31,f1,f0
	f31.f64 = double(float(ctx.f1.f64 * f0.f64));
	// addi r11,r11,24784
	r11.s64 = r11.s64 + 24784;
	// li r31,0
	r31.s64 = 0;
	// addi r30,r11,20572
	r30.s64 = r11.s64 + 20572;
	// li r28,4
	r28.s64 = 4;
	// li r23,1
	r23.s64 = 1;
	// li r22,2
	r22.s64 = 2;
loc_8256BF20:
	// clrlwi r11,r24,31
	r11.u64 = r24.u32 & 0x1;
	// rlwinm r24,r24,31,1,31
	r24.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256bf3c
	if (cr6.eq) goto loc_8256BF3C;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// stbx r23,r31,r11
	PPC_STORE_U8(r31.u32 + r11.u32, r23.u8);
	// b 0x8256bf6c
	goto loc_8256BF6C;
loc_8256BF3C:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r6,240(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 240);
	// addi r3,r29,16
	ctx.r3.s64 = r29.s64 + 16;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82567cd0
	ctx.lr = 0x8256BF50;
	sub_82567CD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x8256bf64
	if (!cr6.eq) goto loc_8256BF64;
	// stbx r23,r31,r11
	PPC_STORE_U8(r31.u32 + r11.u32, r23.u8);
	// b 0x8256bf6c
	goto loc_8256BF6C;
loc_8256BF64:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// stbx r22,r31,r11
	PPC_STORE_U8(r31.u32 + r11.u32, r22.u8);
loc_8256BF6C:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,252
	r30.s64 = r30.s64 + 252;
	// bne 0x8256bf20
	if (!cr0.eq) goto loc_8256BF20;
	// cmplwi cr6,r26,4
	cr6.compare<uint32_t>(r26.u32, 4, ctx.xer);
	// beq cr6,0x8256c084
	if (cr6.eq) goto loc_8256C084;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23588(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23588);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256c084
	if (cr6.eq) goto loc_8256C084;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82560250
	ctx.lr = 0x8256BFA0;
	sub_82560250(ctx, base);
	// cmplwi cr6,r3,1024
	cr6.compare<uint32_t>(ctx.r3.u32, 1024, ctx.xer);
	// bge cr6,0x8256c084
	if (!cr6.lt) goto loc_8256C084;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,24544
	ctx.r10.s64 = r11.s64 + 24544;
	// add r9,r3,r9
	ctx.r9.u64 = ctx.r3.u64 + ctx.r9.u64;
	// addis r11,r10,23
	r11.s64 = ctx.r10.s64 + 1507328;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r11,14540
	r11.s64 = r11.s64 + 14540;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r7,r11,12
	ctx.r7.s64 = r11.s64 + 12;
	// stw r27,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r27.u32);
	// sth r25,44(r11)
	PPC_STORE_U16(r11.u32 + 44, r25.u16);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8256BFE0:
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// stw r9,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r9.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// bdnz 0x8256bfe0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256BFE0;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// stfs f31,48(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r11.u32 + 48, temp.u32);
	// addis r7,r10,24
	ctx.r7.s64 = ctx.r10.s64 + 1572864;
	// stw r21,52(r11)
	PPC_STORE_U32(r11.u32 + 52, r21.u32);
	// addi r5,r9,-12124
	ctx.r5.s64 = ctx.r9.s64 + -12124;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addis r6,r10,24
	ctx.r6.s64 = ctx.r10.s64 + 1572864;
	// lbz r31,81(r1)
	r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// addis r8,r10,25
	ctx.r8.s64 = ctx.r10.s64 + 1638400;
	// lbz r30,82(r1)
	r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// addis r9,r10,25
	ctx.r9.s64 = ctx.r10.s64 + 1638400;
	// lbz r29,83(r1)
	r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// lis r28,-32244
	r28.s64 = -2113142784;
	// lwz r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// addi r5,r7,31948
	ctx.r5.s64 = ctx.r7.s64 + 31948;
	// addi r6,r6,30924
	ctx.r6.s64 = ctx.r6.s64 + 30924;
	// addi r8,r8,-32564
	ctx.r8.s64 = ctx.r8.s64 + -32564;
	// addi r7,r9,-31540
	ctx.r7.s64 = ctx.r9.s64 + -31540;
	// sth r10,46(r11)
	PPC_STORE_U16(r11.u32 + 46, ctx.r10.u16);
	// lfs f0,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	f0.f64 = double(temp.f32);
	// stfs f0,56(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 56, temp.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lfs f13,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,60(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 60, temp.u32);
	// lfs f12,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,64(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 64, temp.u32);
	// sth r10,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lfs f11,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-9052(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + -9052);
	f0.f64 = double(temp.f32);
	// fadds f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 + f0.f64));
	// stfs f10,64(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 64, temp.u32);
	// stfs f30,76(r11)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r11.u32 + 76, temp.u32);
	// stbx r4,r3,r6
	PPC_STORE_U8(ctx.r3.u32 + ctx.r6.u32, ctx.r4.u8);
	// stbx r31,r3,r5
	PPC_STORE_U8(ctx.r3.u32 + ctx.r5.u32, r31.u8);
	// stbx r30,r3,r8
	PPC_STORE_U8(ctx.r3.u32 + ctx.r8.u32, r30.u8);
	// stbx r29,r3,r7
	PPC_STORE_U8(ctx.r3.u32 + ctx.r7.u32, r29.u8);
loc_8256C084:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_8256C094"))) PPC_WEAK_FUNC(sub_8256C094);
PPC_FUNC_IMPL(__imp__sub_8256C094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256C098"))) PPC_WEAK_FUNC(sub_8256C098);
PPC_FUNC_IMPL(__imp__sub_8256C098) {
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
	ctx.lr = 0x8256C0A0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8256b540
	ctx.lr = 0x8256C0B4;
	sub_8256B540(ctx, base);
	// fneg f0,f1
	ctx.fpscr.disableFlushMode();
	f0.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// li r11,0
	r11.s64 = 0;
	// stfs f1,120(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r30.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f10,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 + f0.f64));
	// fadds f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 + f0.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f7,f13,f1
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f6,f12,f1
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f5,f10,f1
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8256bb88
	ctx.lr = 0x8256C128;
	sub_8256BB88(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8256C130"))) PPC_WEAK_FUNC(sub_8256C130);
PPC_FUNC_IMPL(__imp__sub_8256C130) {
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
	ctx.lr = 0x8256C138;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x8256b540
	ctx.lr = 0x8256C14C;
	sub_8256B540(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r6,r31,12
	ctx.r6.s64 = r31.s64 + 12;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// lwz r9,388(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// bl 0x8256bb88
	ctx.lr = 0x8256C180;
	sub_8256BB88(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8256C188"))) PPC_WEAK_FUNC(sub_8256C188);
PPC_FUNC_IMPL(__imp__sub_8256C188) {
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
	ctx.lr = 0x8256C190;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// bl 0x8256b678
	ctx.lr = 0x8256C1A8;
	sub_8256B678(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// lwz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// bl 0x8256bd20
	ctx.lr = 0x8256C1CC;
	sub_8256BD20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8256C1D4"))) PPC_WEAK_FUNC(sub_8256C1D4);
PPC_FUNC_IMPL(__imp__sub_8256C1D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256C1D8"))) PPC_WEAK_FUNC(sub_8256C1D8);
PPC_FUNC_IMPL(__imp__sub_8256C1D8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x8256C1E0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8256c1fc
	if (cr6.lt) goto loc_8256C1FC;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r22,r11,24784
	r22.s64 = r11.s64 + 24784;
	// stw r3,21576(r22)
	PPC_STORE_U32(r22.u32 + 21576, ctx.r3.u32);
	// b 0x8256c20c
	goto loc_8256C20C;
loc_8256C1FC:
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// li r11,0
	r11.s64 = 0;
	// addi r22,r10,24784
	r22.s64 = ctx.r10.s64 + 24784;
	// stw r11,21576(r22)
	PPC_STORE_U32(r22.u32 + 21576, r11.u32);
loc_8256C20C:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r27,r11,24544
	r27.s64 = r11.s64 + 24544;
	// ori r23,r10,9920
	r23.u64 = ctx.r10.u64 | 9920;
	// li r21,2
	r21.s64 = 2;
	// li r24,0
	r24.s64 = 0;
	// lwzx r9,r27,r23
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + r23.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8256c2a0
	if (!cr6.gt) goto loc_8256C2A0;
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// addi r28,r11,10038
	r28.s64 = r11.s64 + 10038;
loc_8256C238:
	// lwz r11,-66(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -66);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// beq cr6,0x8256c28c
	if (cr6.eq) goto loc_8256C28C;
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// lhz r26,0(r28)
	r26.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// addi r25,r28,-62
	r25.s64 = r28.s64 + -62;
	// addi r30,r11,9880
	r30.s64 = r11.s64 + 9880;
	// addi r31,r22,20572
	r31.s64 = r22.s64 + 20572;
	// li r29,4
	r29.s64 = 4;
loc_8256C25C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r5,240(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82567c58
	ctx.lr = 0x8256C26C;
	sub_82567C58(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256c27c
	if (cr6.eq) goto loc_8256C27C;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stbx r21,r26,r11
	PPC_STORE_U8(r26.u32 + r11.u32, r21.u8);
loc_8256C27C:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,252
	r31.s64 = r31.s64 + 252;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8256c25c
	if (!cr0.eq) goto loc_8256C25C;
loc_8256C28C:
	// lwzx r11,r27,r23
	r11.u64 = PPC_LOAD_U32(r27.u32 + r23.u32);
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r28,r28,128
	r28.s64 = r28.s64 + 128;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(r24.s32, r11.s32, ctx.xer);
	// blt cr6,0x8256c238
	if (cr6.lt) goto loc_8256C238;
loc_8256C2A0:
	// lis r11,23
	r11.s64 = 1507328;
	// li r24,0
	r24.s64 = 0;
	// ori r23,r11,14532
	r23.u64 = r11.u64 | 14532;
	// lwzx r10,r27,r23
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + r23.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8256c320
	if (!cr6.gt) goto loc_8256C320;
	// addis r11,r27,23
	r11.s64 = r27.s64 + 1507328;
	// addi r30,r11,14588
	r30.s64 = r11.s64 + 14588;
loc_8256C2C0:
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// lhz r26,-2(r30)
	r26.u64 = PPC_LOAD_U16(r30.u32 + -2);
	// addi r25,r30,-20
	r25.s64 = r30.s64 + -20;
	// addi r29,r11,9880
	r29.s64 = r11.s64 + 9880;
	// addi r31,r22,20572
	r31.s64 = r22.s64 + 20572;
	// li r28,4
	r28.s64 = 4;
loc_8256C2D8:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r6,240(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82567cd0
	ctx.lr = 0x8256C2EC;
	sub_82567CD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256c2fc
	if (cr6.eq) goto loc_8256C2FC;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// stbx r21,r11,r26
	PPC_STORE_U8(r11.u32 + r26.u32, r21.u8);
loc_8256C2FC:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,252
	r31.s64 = r31.s64 + 252;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x8256c2d8
	if (!cr0.eq) goto loc_8256C2D8;
	// lwzx r11,r27,r23
	r11.u64 = PPC_LOAD_U32(r27.u32 + r23.u32);
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r30,r30,80
	r30.s64 = r30.s64 + 80;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(r24.s32, r11.s32, ctx.xer);
	// blt cr6,0x8256c2c0
	if (cr6.lt) goto loc_8256C2C0;
loc_8256C320:
	// lis r11,24
	r11.s64 = 1572864;
	// li r24,0
	r24.s64 = 0;
	// ori r23,r11,40140
	r23.u64 = r11.u64 | 40140;
	// lwzx r10,r27,r23
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + r23.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8256c39c
	if (!cr6.gt) goto loc_8256C39C;
	// addis r11,r27,25
	r11.s64 = r27.s64 + 1638400;
	// addi r28,r11,-25388
	r28.s64 = r11.s64 + -25388;
loc_8256C340:
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// lhz r26,-2(r28)
	r26.u64 = PPC_LOAD_U16(r28.u32 + -2);
	// lwz r25,0(r28)
	r25.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// addi r31,r22,20572
	r31.s64 = r22.s64 + 20572;
	// addi r30,r11,9880
	r30.s64 = r11.s64 + 9880;
	// li r29,4
	r29.s64 = 4;
loc_8256C358:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r5,240(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82567c58
	ctx.lr = 0x8256C368;
	sub_82567C58(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256c378
	if (cr6.eq) goto loc_8256C378;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stbx r21,r11,r26
	PPC_STORE_U8(r11.u32 + r26.u32, r21.u8);
loc_8256C378:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,252
	r31.s64 = r31.s64 + 252;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8256c358
	if (!cr0.eq) goto loc_8256C358;
	// lwzx r11,r27,r23
	r11.u64 = PPC_LOAD_U32(r27.u32 + r23.u32);
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r28,r28,36
	r28.s64 = r28.s64 + 36;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(r24.s32, r11.s32, ctx.xer);
	// blt cr6,0x8256c340
	if (cr6.lt) goto loc_8256C340;
loc_8256C39C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_8256C3A4"))) PPC_WEAK_FUNC(sub_8256C3A4);
PPC_FUNC_IMPL(__imp__sub_8256C3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256C3A8"))) PPC_WEAK_FUNC(sub_8256C3A8);
PPC_FUNC_IMPL(__imp__sub_8256C3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// addi r6,r9,24544
	ctx.r6.s64 = ctx.r9.s64 + 24544;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addis r8,r6,22
	ctx.r8.s64 = ctx.r6.s64 + 1441792;
	// addi r4,r5,-18968
	ctx.r4.s64 = ctx.r5.s64 + -18968;
	// addi r3,r8,9880
	ctx.r3.s64 = ctx.r8.s64 + 9880;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,3472
	ctx.r9.s64 = 3472;
	// li r5,3492
	ctx.r5.s64 = 3492;
	// lwz r8,6648(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 6648);
	// addi r31,r10,183
	r31.s64 = ctx.r10.s64 + 183;
	// li r6,3476
	ctx.r6.s64 = 3476;
	// lwzx r4,r7,r3
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// rlwinm r7,r31,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// add r6,r11,r6
	ctx.r6.u64 = r11.u64 + ctx.r6.u64;
	// stwx r10,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r10.u32);
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// li r9,2
	ctx.r9.s64 = 2;
	// stwx r4,r11,r5
	PPC_STORE_U32(r11.u32 + ctx.r5.u32, ctx.r4.u32);
loc_8256C404:
	// lwz r5,0(r7)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// stw r5,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bne 0x8256c404
	if (!cr0.eq) goto loc_8256C404;
	// addi r9,r10,171
	ctx.r9.s64 = ctx.r10.s64 + 171;
	// addi r7,r10,175
	ctx.r7.s64 = ctx.r10.s64 + 175;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,3484
	ctx.r7.s64 = 3484;
	// lis r4,-31714
	ctx.r4.s64 = -2078408704;
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// lwzx r6,r6,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// lwzx r8,r5,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// stwx r6,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r6.u32);
	// addi r9,r4,24784
	ctx.r9.s64 = ctx.r4.s64 + 24784;
	// li r4,3488
	ctx.r4.s64 = 3488;
	// addi r9,r9,20568
	ctx.r9.s64 = ctx.r9.s64 + 20568;
	// li r7,3468
	ctx.r7.s64 = 3468;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stwx r8,r11,r4
	PPC_STORE_U32(r11.u32 + ctx.r4.u32, ctx.r8.u32);
	// stwx r6,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r6.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256C468"))) PPC_WEAK_FUNC(sub_8256C468);
PPC_FUNC_IMPL(__imp__sub_8256C468) {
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
	ctx.lr = 0x8256C470;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, r11.u8);
	// stb r11,152(r1)
	PPC_STORE_U8(ctx.r1.u32 + 152, r11.u8);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// stw r4,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r4.u32);
	// li r30,3472
	r30.s64 = 3472;
	// lwz r31,0(r13)
	r31.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, r11.u8);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// stb r10,153(r1)
	PPC_STORE_U8(ctx.r1.u32 + 153, ctx.r10.u8);
	// lwz r7,23716(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23716);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// lwzx r5,r31,r30
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// lis r27,-31739
	r27.s64 = -2080047104;
	// addi r24,r9,24544
	r24.s64 = ctx.r9.s64 + 24544;
	// lwz r6,23576(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23576);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lwz r28,24148(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 24148);
	// clrlwi r9,r5,16
	ctx.r9.u64 = ctx.r5.u32 & 0xFFFF;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// addi r29,r8,-18968
	r29.s64 = ctx.r8.s64 + -18968;
	// stb r10,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r10.u8);
	// stb r10,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r10.u8);
	// li r23,52
	r23.s64 = 52;
	// stw r25,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, r25.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r25.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r25.u32);
	// li r3,3
	ctx.r3.s64 = 3;
	// sth r9,154(r1)
	PPC_STORE_U16(ctx.r1.u32 + 154, ctx.r9.u16);
	// sth r9,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, ctx.r9.u16);
	// sth r9,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r9.u16);
	// lwz r27,23588(r27)
	r27.u64 = PPC_LOAD_U32(r27.u32 + 23588);
	// lwz r26,36(r24)
	r26.u64 = PPC_LOAD_U32(r24.u32 + 36);
	// lbz r11,12(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 12);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, r11.u8);
	// lbz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 12);
	// lwz r8,6648(r29)
	ctx.r8.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// stb r10,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r10.u8);
	// lbz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U8(r28.u32 + 12);
	// stb r9,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r9.u8);
	// lbz r7,12(r27)
	ctx.r7.u64 = PPC_LOAD_U8(r27.u32 + 12);
	// stw r26,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, r26.u32);
	// stb r7,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r7.u8);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r26.u32);
	// lwz r6,396(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 396);
	// subf r11,r6,r25
	r11.s64 = r25.s64 - ctx.r6.s64;
	// divw r10,r11,r23
	ctx.r10.s32 = PPCDivide(r11.s32, r23.s32);
	// clrlwi r11,r10,16
	r11.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r11,164(r1)
	PPC_STORE_U16(ctx.r1.u32 + 164, r11.u16);
	// sth r11,116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 116, r11.u16);
	// lwz r9,388(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 388);
	// clrlwi r11,r9,16
	r11.u64 = ctx.r9.u32 & 0xFFFF;
	// sth r11,166(r1)
	PPC_STORE_U16(ctx.r1.u32 + 166, r11.u16);
	// sth r11,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, r11.u16);
	// bl 0x825896b8
	ctx.lr = 0x8256C568;
	sub_825896B8(ctx, base);
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// addis r11,r24,22
	r11.s64 = r24.s64 + 1441792;
	// lis r7,-31714
	ctx.r7.s64 = -2078408704;
	// ori r6,r8,9916
	ctx.r6.u64 = ctx.r8.u64 | 9916;
	// addi r8,r11,9880
	ctx.r8.s64 = r11.s64 + 9880;
	// addi r10,r7,24784
	ctx.r10.s64 = ctx.r7.s64 + 24784;
	// addis r9,r24,22
	ctx.r9.s64 = r24.s64 + 1441792;
	// addi r7,r10,21604
	ctx.r7.s64 = ctx.r10.s64 + 21604;
	// addi r3,r9,9924
	ctx.r3.s64 = ctx.r9.s64 + 9924;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r11,36(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 36);
	// lwzx r10,r24,r6
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + ctx.r6.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r31,r30
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lwzx r11,r11,r7
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// lwzx r10,r6,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// bl 0x825896b8
	ctx.lr = 0x8256C5C8;
	sub_825896B8(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lwz r11,23512(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23512);
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8256c660
	if (cr6.eq) goto loc_8256C660;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// li r9,3476
	ctx.r9.s64 = 3476;
	// addi r30,r10,2528
	r30.s64 = ctx.r10.s64 + 2528;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwzx r8,r31,r9
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	// lwz r10,280(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 280);
	// lwz r9,272(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 272);
	// stw r8,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r8.u32);
	// lwz r7,780(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 780);
	// stw r7,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r7.u32);
	// stw r10,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r10.u32);
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// bl 0x825896b8
	ctx.lr = 0x8256C61C;
	sub_825896B8(ctx, base);
	// li r11,3476
	r11.s64 = 3476;
	// lwz r10,284(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 284);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r6,r11,4
	ctx.r6.s64 = r11.s64 + 4;
	// lwz r9,276(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 276);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r3,6
	ctx.r3.s64 = 6;
	// lwzx r8,r31,r6
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + ctx.r6.u32);
	// stw r8,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r8.u32);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// lwz r7,784(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 784);
	// stw r10,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r10.u32);
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// stw r7,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r7.u32);
	// lwz r6,464(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 464);
	// stw r6,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r6.u32);
	// bl 0x825896b8
	ctx.lr = 0x8256C660;
	sub_825896B8(ctx, base);
loc_8256C660:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8256C668"))) PPC_WEAK_FUNC(sub_8256C668);
PPC_FUNC_IMPL(__imp__sub_8256C668) {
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
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,24784
	ctx.r31.s64 = ctx.r11.s64 + 24784;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,256
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 256, ctx.xer);
	// blt cr6,0x8256c6b4
	if (ctx.cr6.lt) goto loc_8256C6B4;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-22120
	ctx.r6.s64 = ctx.r11.s64 + -22120;
	// addi r3,r10,-22160
	ctx.r3.s64 = ctx.r10.s64 + -22160;
	// li r7,256
	ctx.r7.s64 = 256;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2628
	ctx.r4.s64 = 2628;
	// bl 0x8229a700
	ctx.lr = 0x8256C6B4;
	sub_8229A700(ctx, base);
loc_8256C6B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r4,40(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// bl 0x82568020
	ctx.lr = 0x8256C6CC;
	sub_82568020(ctx, base);
	// lwz r8,72(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r10,r8,-1
	ctx.r10.s64 = ctx.r8.s64 + -1;
	// srawi. r11,r10,1
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt 0x8256c71c
	if (ctx.cr0.lt) goto loc_8256C71C;
loc_8256C6DC:
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfs f0,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f1
	ctx.cr6.compare(ctx.f0.f64, ctx.f1.f64);
	// ble cr6,0x8256c720
	if (!ctx.cr6.gt) goto loc_8256C720;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r6,r11,-1
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// add r5,r8,r10
	ctx.r5.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// srawi. r11,r6,1
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r6.s32 >> 1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r7,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r7.u32);
	// lwz r4,4(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r4,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r4.u32);
	// bge 0x8256c6dc
	if (!ctx.cr0.lt) goto loc_8256C6DC;
loc_8256C71C:
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_8256C720:
	// rlwinm r11,r8,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r30,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u32);
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f1,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8256C758"))) PPC_WEAK_FUNC(sub_8256C758);
PPC_FUNC_IMPL(__imp__sub_8256C758) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r7,r11,24784
	ctx.r7.s64 = r11.s64 + 24784;
	// li r11,1
	r11.s64 = 1;
	// lwz r10,76(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stb r5,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r5.u8);
	// lwz r10,72(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 72);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,72(r7)
	PPC_STORE_U32(ctx.r7.u32 + 72, ctx.r10.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// blt cr6,0x8256c804
	if (cr6.lt) goto loc_8256C804;
loc_8256C78C:
	// lwz r9,76(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8256c7b4
	if (!cr6.lt) goto loc_8256C7B4;
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lfs f0,12(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x8256c7b4
	if (!cr6.lt) goto loc_8256C7B4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_8256C7B4:
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r6,r10,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lfs f0,4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x8256c808
	if (!cr6.gt) goto loc_8256C808;
	// rlwinm r6,r5,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r6,r9
	r31.u64 = ctx.r6.u64 + ctx.r9.u64;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// stwx r4,r6,r9
	PPC_STORE_U32(ctx.r6.u32 + ctx.r9.u32, ctx.r4.u32);
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwz r10,72(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 72);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8256c78c
	if (!cr6.gt) goto loc_8256C78C;
loc_8256C804:
	// lwz r9,76(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
loc_8256C808:
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r5,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// lwzx r6,r10,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stwx r6,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r6.u32);
	// lwz r5,4(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// stw r5,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r5.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256C830"))) PPC_WEAK_FUNC(sub_8256C830);
PPC_FUNC_IMPL(__imp__sub_8256C830) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8256C838;
	__savegprlr_28(ctx, base);
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8256c8a0
	if (!ctx.cr6.eq) goto loc_8256C8A0;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// addi r29,r11,24784
	ctx.r29.s64 = ctx.r11.s64 + 24784;
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256c888
	if (!ctx.cr6.eq) goto loc_8256C888;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-22092
	ctx.r6.s64 = ctx.r11.s64 + -22092;
	// addi r3,r10,-22160
	ctx.r3.s64 = ctx.r10.s64 + -22160;
	// li r7,256
	ctx.r7.s64 = 256;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2690
	ctx.r4.s64 = 2690;
	// bl 0x8229a700
	ctx.lr = 0x8256C888;
	sub_8229A700(ctx, base);
loc_8256C888:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,80(r29)
	PPC_STORE_U32(ctx.r29.u32 + 80, ctx.r11.u32);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stb r10,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r10.u8);
	// b 0x8256c8f8
	goto loc_8256C8F8;
loc_8256C8A0:
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// cmplwi cr6,r11,64
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 64, ctx.xer);
	// bne cr6,0x8256c8f8
	if (!ctx.cr6.eq) goto loc_8256C8F8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,64
	ctx.r4.s64 = 64;
	// bl 0x822da728
	ctx.lr = 0x8256C8B8;
	sub_822DA728(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,64
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 64, ctx.xer);
	// bne cr6,0x8256c8e4
	if (!ctx.cr6.eq) goto loc_8256C8E4;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-22064
	ctx.r6.s64 = ctx.r11.s64 + -22064;
	// addi r3,r10,-22160
	ctx.r3.s64 = ctx.r10.s64 + -22160;
	// li r7,64
	ctx.r7.s64 = 64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2725
	ctx.r4.s64 = 2725;
	// bl 0x8229a700
	ctx.lr = 0x8256C8E4;
	sub_8229A700(ctx, base);
loc_8256C8E4:
	// rlwinm r5,r29,3,21,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0x7F8;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r29,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r29.u8);
	// bl 0x825a8c70
	ctx.lr = 0x8256C8F8;
	sub_825A8C70(ctx, base);
loc_8256C8F8:
	// lfs f0,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// rotlwi r9,r11,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// lfs f9,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f11,f10,f12
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f12.f64));
	// fmadds f6,f9,f8,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 + ctx.f7.f64));
	// stfsx f6,r9,r10
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, temp.u32);
	// lfs f5,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f5.f64 = double(temp.f32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f4,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lbz r8,3(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// lfs f3,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f3.f64 = double(temp.f32);
	// rotlwi r10,r8,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 3);
	// lfs f2,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f5,f4
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f13,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f3,f13,f1
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f13.f64 + ctx.f1.f64));
	// fmadds f11,f2,f0,f12
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f11,4(r7)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// stb r6,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r6.u8);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256C978"))) PPC_WEAK_FUNC(sub_8256C978);
PPC_FUNC_IMPL(__imp__sub_8256C978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lbz r11,1(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256c98c
	if (cr6.eq) goto loc_8256C98C;
loc_8256C984:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8256C98C:
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lfs f13,20(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r11,24784
	ctx.r9.s64 = r11.s64 + 24784;
	// lfs f9,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,64(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 64);
	f0.f64 = double(temp.f32);
	// fmuls f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f0,60(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 60);
	f0.f64 = double(temp.f32);
	// lfs f13,68(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,56(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f6,f11,f0,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 * f0.f64 + ctx.f7.f64));
	// fmadds f5,f9,f13,f6
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f6.f64));
	// fmadds f4,f8,f12,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f10
	cr6.compare(ctx.f4.f64, ctx.f10.f64);
	// bgt cr6,0x8256c984
	if (cr6.gt) goto loc_8256C984;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8256ca58
	if (cr6.eq) goto loc_8256CA58;
	// lwz r7,36(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// addi r8,r4,4
	ctx.r8.s64 = ctx.r4.s64 + 4;
	// lbz r9,40(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
loc_8256C9EC:
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8256ca3c
	if (cr6.eq) goto loc_8256CA3C;
	// lfs f0,4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
loc_8256CA0C:
	// lfs f9,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f0,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f8.f64));
	// fmadds f4,f6,f12,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f12.f64 + ctx.f5.f64));
	// fadds f3,f4,f11
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fcmpu cr6,f3,f10
	cr6.compare(ctx.f3.f64, ctx.f10.f64);
	// bgt cr6,0x8256ca70
	if (cr6.gt) goto loc_8256CA70;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bne 0x8256ca0c
	if (!cr0.eq) goto loc_8256CA0C;
loc_8256CA3C:
	// li r11,1
	r11.s64 = 1;
loc_8256CA40:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256ca78
	if (!cr6.eq) goto loc_8256CA78;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r8,r8,20
	ctx.r8.s64 = ctx.r8.s64 + 20;
	// bne 0x8256c9ec
	if (!cr0.eq) goto loc_8256C9EC;
loc_8256CA58:
	// li r11,0
	r11.s64 = 0;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// blr 
	return;
loc_8256CA70:
	// li r11,0
	r11.s64 = 0;
	// b 0x8256ca40
	goto loc_8256CA40;
loc_8256CA78:
	// li r11,1
	r11.s64 = 1;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256CA90"))) PPC_WEAK_FUNC(sub_8256CA90);
PPC_FUNC_IMPL(__imp__sub_8256CA90) {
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
	ctx.lr = 0x8256CA98;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,40(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// bl 0x825693e0
	ctx.lr = 0x8256CAC8;
	sub_825693E0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8256cae0
	if (!cr6.eq) goto loc_8256CAE0;
loc_8256CAD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	return;
loc_8256CAE0:
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// addi r9,r10,24784
	ctx.r9.s64 = ctx.r10.s64 + 24784;
	// lwz r5,44(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8256cb24
	if (cr6.eq) goto loc_8256CB24;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r10,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r9,9,0,22
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// add r6,r11,r31
	ctx.r6.u64 = r11.u64 + r31.u64;
	// bl 0x825693e0
	ctx.lr = 0x8256CB18;
	sub_825693E0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8256cad4
	if (cr6.eq) goto loc_8256CAD4;
loc_8256CB24:
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// ble cr6,0x8256cb74
	if (!cr6.gt) goto loc_8256CB74;
loc_8256CB30:
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r10,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r9,9,0,22
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// add r6,r11,r31
	ctx.r6.u64 = r11.u64 + r31.u64;
	// bl 0x825693e0
	ctx.lr = 0x8256CB58;
	sub_825693E0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8256cad4
	if (cr6.eq) goto loc_8256CAD4;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,20
	r30.s64 = r30.s64 + 20;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(r29.s32, r28.s32, ctx.xer);
	// blt cr6,0x8256cb30
	if (cr6.lt) goto loc_8256CB30;
loc_8256CB74:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8256cb80
	if (cr6.eq) goto loc_8256CB80;
	// stw r3,0(r27)
	PPC_STORE_U32(r27.u32 + 0, ctx.r3.u32);
loc_8256CB80:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256CB8C"))) PPC_WEAK_FUNC(sub_8256CB8C);
PPC_FUNC_IMPL(__imp__sub_8256CB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256CB90"))) PPC_WEAK_FUNC(sub_8256CB90);
PPC_FUNC_IMPL(__imp__sub_8256CB90) {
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
	ctx.lr = 0x8256CB98;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// lwz r11,28(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 28);
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// li r22,0
	r22.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8256cc98
	if (!cr6.gt) goto loc_8256CC98;
	// li r23,0
	r23.s64 = 0;
loc_8256CBCC:
	// lwz r11,32(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 32);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// add r31,r23,r11
	r31.u64 = r23.u64 + r11.u64;
	// ble cr6,0x8256cc04
	if (!cr6.gt) goto loc_8256CC04;
	// lwz r9,32(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r11,r27
	r11.u64 = r27.u64;
loc_8256CBE8:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8256cca4
	if (cr6.eq) goto loc_8256CCA4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, r30.s32, ctx.xer);
	// blt cr6,0x8256cbe8
	if (cr6.lt) goto loc_8256CBE8;
loc_8256CC04:
	// li r11,0
	r11.s64 = 0;
loc_8256CC08:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256cc84
	if (!cr6.eq) goto loc_8256CC84;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256c978
	ctx.lr = 0x8256CC24;
	sub_8256C978(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256cc84
	if (!cr6.eq) goto loc_8256CC84;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256ca90
	ctx.lr = 0x8256CC4C;
	sub_8256CA90(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256cc84
	if (cr6.eq) goto loc_8256CC84;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r30,1
	ctx.r9.s64 = r30.s64 + 1;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// stwx r11,r10,r27
	PPC_STORE_U32(ctx.r10.u32 + r27.u32, r11.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// bl 0x8256cb90
	ctx.lr = 0x8256CC80;
	sub_8256CB90(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_8256CC84:
	// lwz r11,28(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 28);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// addi r23,r23,68
	r23.s64 = r23.s64 + 68;
	// cmpw cr6,r22,r11
	cr6.compare<int32_t>(r22.s32, r11.s32, ctx.xer);
	// blt cr6,0x8256cbcc
	if (cr6.lt) goto loc_8256CBCC;
loc_8256CC98:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
loc_8256CCA4:
	// li r11,1
	r11.s64 = 1;
	// b 0x8256cc08
	goto loc_8256CC08;
}

__attribute__((alias("__imp__sub_8256CCAC"))) PPC_WEAK_FUNC(sub_8256CCAC);
PPC_FUNC_IMPL(__imp__sub_8256CCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256CCB0"))) PPC_WEAK_FUNC(sub_8256CCB0);
PPC_FUNC_IMPL(__imp__sub_8256CCB0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8256CCB8;
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-7344(r1)
	ea = -7344 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,3152
	ctx.r8.s64 = ctx.r1.s64 + 3152;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// bl 0x8256cb90
	ctx.lr = 0x8256CCE0;
	sub_8256CB90(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8256cd54
	if (!cr6.gt) goto loc_8256CD54;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r30,r1,3152
	r30.s64 = ctx.r1.s64 + 3152;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r23,52
	r23.s64 = 52;
	// li r24,1
	r24.s64 = 1;
	// addi r29,r11,24784
	r29.s64 = r11.s64 + 24784;
	// addi r28,r10,-18968
	r28.s64 = ctx.r10.s64 + -18968;
loc_8256CD08:
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8256c468
	ctx.lr = 0x8256CD1C;
	sub_8256C468(ctx, base);
	// lwz r10,6648(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 6648);
	// lwz r11,21632(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 21632);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r10,396(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// subf r9,r10,r27
	ctx.r9.s64 = r27.s64 - ctx.r10.s64;
	// divw r8,r9,r23
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, r23.s32);
	// rlwinm r10,r8,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r7,r8,27
	ctx.r7.u64 = ctx.r8.u32 & 0x1F;
	// slw r6,r24,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r4.u32);
	// bne 0x8256cd08
	if (!cr0.eq) goto loc_8256CD08;
loc_8256CD54:
	// addi r1,r1,7344
	ctx.r1.s64 = ctx.r1.s64 + 7344;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_8256CD5C"))) PPC_WEAK_FUNC(sub_8256CD5C);
PPC_FUNC_IMPL(__imp__sub_8256CD5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256CD60"))) PPC_WEAK_FUNC(sub_8256CD60);
PPC_FUNC_IMPL(__imp__sub_8256CD60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c4
	ctx.lr = 0x8256CD68;
	__savegprlr_15(ctx, base);
	// stfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// stwu r1,-3328(r1)
	ea = -3328 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// bl 0x8256c468
	ctx.lr = 0x8256CDA0;
	sub_8256C468(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// addi r8,r10,-18968
	ctx.r8.s64 = ctx.r10.s64 + -18968;
	// li r7,52
	ctx.r7.s64 = 52;
	// addi r24,r11,24784
	ctx.r24.s64 = ctx.r11.s64 + 24784;
	// li r16,1
	ctx.r16.s64 = 1;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// lwz r10,6648(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// lwz r11,21632(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 21632);
	// lwz r6,396(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// subf r5,r6,r26
	ctx.r5.s64 = ctx.r26.s64 - ctx.r6.s64;
	// divw r4,r5,r7
	ctx.r4.s32 = PPCDivide(ctx.r5.s32, ctx.r7.s32);
	// rlwinm r10,r4,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r3,r4,27
	ctx.r3.u64 = ctx.r4.u32 & 0x1F;
	// slw r8,r16,r3
	ctx.r8.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r16.u32 << (ctx.r3.u8 & 0x3F));
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stwx r6,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r6.u32);
	// beq cr6,0x8256ce00
	if (ctx.cr6.eq) goto loc_8256CE00;
loc_8256CDF0:
	// stb r16,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r16.u8);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256cdf0
	if (!ctx.cr6.eq) goto loc_8256CDF0;
loc_8256CE00:
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// bne cr6,0x8256ce4c
	if (!ctx.cr6.eq) goto loc_8256CE4C;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8256ccb0
	ctx.lr = 0x8256CE20;
	sub_8256CCB0(ctx, base);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8256d008
	if (ctx.cr6.eq) goto loc_8256D008;
	// li r22,0
	ctx.r22.s64 = 0;
loc_8256CE30:
	// stb r22,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r22.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256ce30
	if (!ctx.cr6.eq) goto loc_8256CE30;
	// addi r1,r1,3328
	ctx.r1.s64 = ctx.r1.s64 + 3328;
	// lfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x825a8a14
	__restgprlr_15(ctx, base);
	return;
loc_8256CE4C:
	// lwz r11,28(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 28);
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r17,r22
	ctx.r17.u64 = ctx.r22.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8256cfec
	if (!ctx.cr6.gt) goto loc_8256CFEC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r21,r22
	ctx.r21.u64 = ctx.r22.u64;
	// lfs f31,-8936(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8936);
	ctx.f31.f64 = double(temp.f32);
loc_8256CE6C:
	// lwz r11,32(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// add r31,r21,r11
	ctx.r31.u64 = ctx.r21.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256c978
	ctx.lr = 0x8256CE84;
	sub_8256C978(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256cfd8
	if (!ctx.cr6.eq) goto loc_8256CFD8;
	// lfs f13,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// addi r30,r31,12
	ctx.r30.s64 = ctx.r31.s64 + 12;
	// lfs f0,64(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f13,60(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// lfs f12,68(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 68);
	ctx.f12.f64 = double(temp.f32);
	// lfs f8,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// lfs f11,56(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f9,f13,f10
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fmadds f5,f8,f12,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f6.f64));
	// fmadds f4,f7,f11,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f31
	ctx.cr6.compare(ctx.f4.f64, ctx.f31.f64);
	// ble cr6,0x8256cf34
	if (!ctx.cr6.gt) goto loc_8256CF34;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lbz r29,40(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r15,36(r31)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822db860
	ctx.lr = 0x8256CEE4;
	sub_822DB860(ctx, base);
	// addi r7,r24,56
	ctx.r7.s64 = ctx.r24.s64 + 56;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822de290
	ctx.lr = 0x8256CEFC;
	sub_822DE290(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8256cfd8
	if (ctx.cr6.eq) goto loc_8256CFD8;
	// stw r22,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r22.u32);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8256cd60
	ctx.lr = 0x8256CF30;
	sub_8256CD60(ctx, base);
	// b 0x8256cfd8
	goto loc_8256CFD8;
loc_8256CF34:
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256ca90
	ctx.lr = 0x8256CF50;
	sub_8256CA90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256cf60
	if (!ctx.cr6.eq) goto loc_8256CF60;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x8256cf88
	goto loc_8256CF88;
loc_8256CF60:
	// ble cr6,0x8256cf84
	if (!ctx.cr6.gt) goto loc_8256CF84;
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8256CF6C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256c830
	ctx.lr = 0x8256CF78;
	sub_8256C830(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bne 0x8256cf6c
	if (!ctx.cr0.eq) goto loc_8256CF6C;
loc_8256CF84:
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
loc_8256CF88:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256cfd8
	if (ctx.cr6.eq) goto loc_8256CFD8;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256cfb4
	if (!ctx.cr6.eq) goto loc_8256CFB4;
	// stw r25,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r25.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r19,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r19.u8);
	// bl 0x8256c668
	ctx.lr = 0x8256CFB0;
	sub_8256C668(ctx, base);
	// b 0x8256cfd8
	goto loc_8256CFD8;
loc_8256CFB4:
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmpw cr6,r11,r19
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r19.s32, ctx.xer);
	// blt cr6,0x8256cfc4
	if (ctx.cr6.lt) goto loc_8256CFC4;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256CFC4:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// cmplw cr6,r10,r25
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x8256cfd8
	if (ctx.cr6.eq) goto loc_8256CFD8;
	// stw r22,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r22.u32);
loc_8256CFD8:
	// lwz r11,28(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 28);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r21,r21,68
	ctx.r21.s64 = ctx.r21.s64 + 68;
	// cmpw cr6,r17,r11
	ctx.cr6.compare<int32_t>(ctx.r17.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8256ce6c
	if (ctx.cr6.lt) goto loc_8256CE6C;
loc_8256CFEC:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8256d008
	if (ctx.cr6.eq) goto loc_8256D008;
loc_8256CFF8:
	// stb r22,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r22.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256cff8
	if (!ctx.cr6.eq) goto loc_8256CFF8;
loc_8256D008:
	// addi r1,r1,3328
	ctx.r1.s64 = ctx.r1.s64 + 3328;
	// lfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x825a8a14
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256D014"))) PPC_WEAK_FUNC(sub_8256D014);
PPC_FUNC_IMPL(__imp__sub_8256D014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256D018"))) PPC_WEAK_FUNC(sub_8256D018);
PPC_FUNC_IMPL(__imp__sub_8256D018) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x8256D020;
	__savegprlr_19(ctx, base);
	// stwu r1,-3280(r1)
	ea = -3280 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// addi r8,r11,-18968
	ctx.r8.s64 = ctx.r11.s64 + -18968;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// addi r6,r10,24784
	ctx.r6.s64 = ctx.r10.s64 + 24784;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r10,6648(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// li r7,52
	ctx.r7.s64 = 52;
	// lwz r11,21632(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 21632);
	// li r19,1
	ctx.r19.s64 = 1;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// lwz r5,396(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// subf r4,r5,r28
	ctx.r4.s64 = ctx.r28.s64 - ctx.r5.s64;
	// divw r3,r4,r7
	ctx.r3.s32 = PPCDivide(ctx.r4.s32, ctx.r7.s32);
	// rlwinm r10,r3,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r3,27
	ctx.r8.u64 = ctx.r3.u32 & 0x1F;
	// slw r7,r19,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stwx r5,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u32);
	// beq cr6,0x8256d09c
	if (ctx.cr6.eq) goto loc_8256D09C;
loc_8256D08C:
	// stb r19,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r19.u8);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8256d08c
	if (!ctx.cr6.eq) goto loc_8256D08C;
loc_8256D09C:
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r21,r20
	ctx.r21.u64 = ctx.r20.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8256d1a8
	if (!ctx.cr6.gt) goto loc_8256D1A8;
	// mr r24,r20
	ctx.r24.u64 = ctx.r20.u64;
loc_8256D0B4:
	// lwz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// add r31,r24,r11
	ctx.r31.u64 = ctx.r24.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256c978
	ctx.lr = 0x8256D0CC;
	sub_8256C978(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256d194
	if (!ctx.cr6.eq) goto loc_8256D194;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8256d10c
	if (ctx.cr6.eq) goto loc_8256D10C;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256ca90
	ctx.lr = 0x8256D0FC;
	sub_8256CA90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256d11c
	if (!ctx.cr6.eq) goto loc_8256D11C;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// b 0x8256d144
	goto loc_8256D144;
loc_8256D10C:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lbz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_8256D11C:
	// ble cr6,0x8256d140
	if (!ctx.cr6.gt) goto loc_8256D140;
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8256D128:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256c830
	ctx.lr = 0x8256D134;
	sub_8256C830(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bne 0x8256d128
	if (!ctx.cr0.eq) goto loc_8256D128;
loc_8256D140:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_8256D144:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256d194
	if (ctx.cr6.eq) goto loc_8256D194;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256d170
	if (!ctx.cr6.eq) goto loc_8256D170;
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r23,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r23.u8);
	// bl 0x8256c668
	ctx.lr = 0x8256D16C;
	sub_8256C668(ctx, base);
	// b 0x8256d194
	goto loc_8256D194;
loc_8256D170:
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmpw cr6,r11,r23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r23.s32, ctx.xer);
	// blt cr6,0x8256d180
	if (ctx.cr6.lt) goto loc_8256D180;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8256D180:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// cmplw cr6,r10,r27
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x8256d194
	if (ctx.cr6.eq) goto loc_8256D194;
	// stw r20,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r20.u32);
loc_8256D194:
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r24,r24,68
	ctx.r24.s64 = ctx.r24.s64 + 68;
	// cmpw cr6,r21,r11
	ctx.cr6.compare<int32_t>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8256d0b4
	if (ctx.cr6.lt) goto loc_8256D0B4;
loc_8256D1A8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8256d1c4
	if (ctx.cr6.eq) goto loc_8256D1C4;
loc_8256D1B4:
	// stb r20,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r20.u8);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256d1b4
	if (!ctx.cr6.eq) goto loc_8256D1B4;
loc_8256D1C4:
	// addi r1,r1,3280
	ctx.r1.s64 = ctx.r1.s64 + 3280;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256D1CC"))) PPC_WEAK_FUNC(sub_8256D1CC);
PPC_FUNC_IMPL(__imp__sub_8256D1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256D1D0"))) PPC_WEAK_FUNC(sub_8256D1D0);
PPC_FUNC_IMPL(__imp__sub_8256D1D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8256D1D8;
	__savegprlr_22(ctx, base);
	// stwu r1,-3520(r1)
	ea = -3520 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x822e0010
	ctx.lr = 0x8256D1F8;
	sub_822E0010(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822e0048
	ctx.lr = 0x8256D200;
	sub_822E0048(ctx, base);
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// li r11,255
	ctx.r11.s64 = 255;
loc_8256D210:
	// addi r9,r10,512
	ctx.r9.s64 = ctx.r10.s64 + 512;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x8256d210
	if (!ctx.cr0.eq) goto loc_8256D210;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// ori r9,r10,65024
	ctx.r9.u64 = ctx.r10.u64 | 65024;
	// addi r28,r11,24784
	ctx.r28.s64 = ctx.r11.s64 + 24784;
	// addi r11,r1,1376
	ctx.r11.s64 = ctx.r1.s64 + 1376;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stwx r24,r3,r9
	PPC_STORE_U32(ctx.r3.u32 + ctx.r9.u32, ctx.r24.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r3,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r3.u32);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// stw r8,72(r28)
	PPC_STORE_U32(ctx.r28.u32 + 72, ctx.r8.u32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stw r11,76(r28)
	PPC_STORE_U32(ctx.r28.u32 + 76, ctx.r11.u32);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8256cd60
	ctx.lr = 0x8256D270;
	sub_8256CD60(ctx, base);
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// mr r23,r24
	ctx.r23.u64 = ctx.r24.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8256d5e0
	if (ctx.cr6.eq) goto loc_8256D5E0;
	// lis r25,-31739
	ctx.r25.s64 = -2080047104;
	// lis r22,-31739
	ctx.r22.s64 = -2080047104;
loc_8256D288:
	// bl 0x8256c758
	ctx.lr = 0x8256D28C;
	sub_8256C758(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lbz r4,3(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822da728
	ctx.lr = 0x8256D2A0;
	sub_822DA728(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,80(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r11,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r11.u32);
	// stw r24,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r24.u32);
	// beq cr6,0x8256d594
	if (ctx.cr6.eq) goto loc_8256D594;
	// lwz r11,23668(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 23668);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r23,r11
	ctx.cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8256d5b0
	if (ctx.cr6.eq) goto loc_8256D5B0;
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// addi r27,r31,12
	ctx.r27.s64 = ctx.r31.s64 + 12;
	// fneg f12,f0
	ctx.f12.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// lfs f9,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// fmuls f0,f11,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f13,f10,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// blt cr6,0x8256d454
	if (ctx.cr6.lt) goto loc_8256D454;
	// addi r11,r30,-4
	ctx.r11.s64 = ctx.r30.s64 + -4;
	// lfs f11,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// lfs f9,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lfs f7,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// addi r11,r1,616
	ctx.r11.s64 = ctx.r1.s64 + 616;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
loc_8256D334:
	// lfs f5,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f5.f64 = double(temp.f32);
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// fmadds f4,f11,f5,f0
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f5.f64 + ctx.f0.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// fmadds f3,f10,f5,f13
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f5.f64 + ctx.f13.f64));
	// stfs f3,-4(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// fmadds f2,f9,f5,f12
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f5.f64 + ctx.f12.f64));
	// stfs f2,0(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f1,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lfs f5,-8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f8,f1,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f1.f64 + ctx.f5.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfs f3,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f7,f1,f3
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f1.f64 + ctx.f3.f64));
	// stfs f2,-4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfs f5,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f6,f1,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f1.f64 + ctx.f5.f64));
	// lfs f3,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// stfs f4,0(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmadds f2,f11,f3,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f3.f64 + ctx.f0.f64));
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fmadds f1,f10,f3,f13
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f3.f64 + ctx.f13.f64));
	// stfs f1,8(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// fmadds f5,f9,f3,f12
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f3.f64 + ctx.f12.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f4,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f8,f4,f3
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f4.f64 + ctx.f3.f64));
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f1,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f5,f7,f4,f1
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f4.f64 + ctx.f1.f64));
	// stfs f5,8(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f6,f4,f3
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f4.f64 + ctx.f3.f64));
	// lfs f1,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// stfs f2,12(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// fmadds f5,f11,f1,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f1.f64 + ctx.f0.f64));
	// stfs f5,16(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// fmadds f4,f10,f1,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f1.f64 + ctx.f13.f64));
	// stfs f4,20(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// fmadds f3,f9,f1,f12
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f1.f64 + ctx.f12.f64));
	// stfs f3,24(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lfs f2,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f5,f8,f2,f1
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f2.f64 + ctx.f1.f64));
	// stfs f5,16(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// lfs f4,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f7,f2,f4
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f2.f64 + ctx.f4.f64));
	// stfs f3,20(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lfs f1,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f5,f6,f2,f1
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f2.f64 + ctx.f1.f64));
	// lfs f4,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// stfs f5,24(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// fmadds f3,f11,f4,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f4.f64 + ctx.f0.f64));
	// stfs f3,28(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// fmadds f2,f10,f4,f13
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f4.f64 + ctx.f13.f64));
	// stfs f2,32(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// fmadds f1,f9,f4,f12
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f4.f64 + ctx.f12.f64));
	// stfs f1,36(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// lfs f5,24(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// lfs f4,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f8,f5,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,28(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// lfs f2,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f7,f5,f2
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f5.f64 + ctx.f2.f64));
	// stfs f1,32(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// lfs f4,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f6,f5,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,36(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// bne 0x8256d334
	if (!ctx.cr0.eq) goto loc_8256D334;
loc_8256D454:
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bge cr6,0x8256d4ec
	if (!ctx.cr6.lt) goto loc_8256D4EC;
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f11,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lfs f10,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lfs f9,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f9.f64 = double(temp.f32);
	// addi r11,r1,100
	ctx.r11.s64 = ctx.r1.s64 + 100;
	// lfs f8,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f7,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f7.f64 = double(temp.f32);
	// addi r8,r1,616
	ctx.r8.s64 = ctx.r1.s64 + 616;
	// lfs f6,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r7,r8
	ctx.r11.u64 = ctx.r7.u64 + ctx.r8.u64;
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
loc_8256D498:
	// lfs f5,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f5.f64 = double(temp.f32);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// fmadds f4,f11,f5,f0
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f5.f64 + ctx.f0.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// fmadds f3,f10,f5,f13
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f5.f64 + ctx.f13.f64));
	// stfs f3,-4(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// fmadds f2,f9,f5,f12
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f5.f64 + ctx.f12.f64));
	// stfs f2,0(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f1,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// fmr f5,f4
	ctx.f5.f64 = ctx.f4.f64;
	// fmadds f4,f8,f1,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f1.f64 + ctx.f5.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfs f3,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f7,f1,f3
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f1.f64 + ctx.f3.f64));
	// stfs f2,-4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfs f5,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f6,f1,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f1.f64 + ctx.f5.f64));
	// stfs f4,0(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bne 0x8256d498
	if (!ctx.cr0.eq) goto loc_8256D498;
loc_8256D4EC:
	// addi r11,r26,16
	ctx.r11.s64 = ctx.r26.s64 + 16;
	// cmplwi cr6,r11,1024
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1024, ctx.xer);
	// ble cr6,0x8256d524
	if (!ctx.cr6.gt) goto loc_8256D524;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x825894b8
	ctx.lr = 0x8256D500;
	sub_825894B8(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x825894b8
	ctx.lr = 0x8256D508;
	sub_825894B8(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x825894b8
	ctx.lr = 0x8256D510;
	sub_825894B8(ctx, base);
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825894b8
	ctx.lr = 0x8256D518;
	sub_825894B8(ctx, base);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x825894b8
	ctx.lr = 0x8256D520;
	sub_825894B8(ctx, base);
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
loc_8256D524:
	// rlwinm r11,r26,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,32(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r10,r28,88
	ctx.r10.s64 = ctx.r28.s64 + 88;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r1,608
	ctx.r5.s64 = ctx.r1.s64 + 608;
	// add r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825690f0
	ctx.lr = 0x8256D550;
	sub_825690F0(ctx, base);
	// lwz r10,23356(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 23356);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// add r26,r7,r26
	ctx.r26.u64 = ctx.r7.u64 + ctx.r26.u64;
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8256d574
	if (!ctx.cr6.lt) goto loc_8256D574;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_8256D574:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8256cd60
	ctx.lr = 0x8256D594;
	sub_8256CD60(ctx, base);
loc_8256D594:
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8256d288
	if (!ctx.cr6.eq) goto loc_8256D288;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822e0038
	ctx.lr = 0x8256D5A8;
	sub_822E0038(ctx, base);
	// addi r1,r1,3520
	ctx.r1.s64 = ctx.r1.s64 + 3520;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_8256D5B0:
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8256d5e0
	if (ctx.cr6.eq) goto loc_8256D5E0;
loc_8256D5BC:
	// bl 0x8256c758
	ctx.lr = 0x8256D5C0;
	sub_8256C758(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,80(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r11,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r11.u32);
	// stw r24,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r24.u32);
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8256d5bc
	if (!ctx.cr6.eq) goto loc_8256D5BC;
loc_8256D5E0:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822e0038
	ctx.lr = 0x8256D5E8;
	sub_822E0038(ctx, base);
	// addi r1,r1,3520
	ctx.r1.s64 = ctx.r1.s64 + 3520;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256D5F0"))) PPC_WEAK_FUNC(sub_8256D5F0);
PPC_FUNC_IMPL(__imp__sub_8256D5F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8256D5F8;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5024(r1)
	ea = -5024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822e0010
	ctx.lr = 0x8256D618;
	sub_822E0010(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822e0048
	ctx.lr = 0x8256D620;
	sub_822E0048(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_8256D628:
	// addi r9,r10,512
	ctx.r9.s64 = ctx.r10.s64 + 512;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x8256d628
	if (!ctx.cr0.eq) goto loc_8256D628;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// ori r9,r10,65024
	ctx.r9.u64 = ctx.r10.u64 | 65024;
	// addi r29,r11,24784
	ctx.r29.s64 = ctx.r11.s64 + 24784;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r1,2912
	ctx.r11.s64 = ctx.r1.s64 + 2912;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stwx r28,r3,r9
	PPC_STORE_U32(ctx.r3.u32 + ctx.r9.u32, ctx.r28.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r3,80(r29)
	PPC_STORE_U32(ctx.r29.u32 + 80, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,76(r29)
	PPC_STORE_U32(ctx.r29.u32 + 76, ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r10,72(r29)
	PPC_STORE_U32(ctx.r29.u32 + 72, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8256d018
	ctx.lr = 0x8256D688;
	sub_8256D018(ctx, base);
	// lwz r11,72(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8256ddcc
	if (ctx.cr6.eq) goto loc_8256DDCC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f31,-8816(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8816);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
loc_8256D6A4:
	// bl 0x8256c758
	ctx.lr = 0x8256D6A8;
	sub_8256C758(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,2400
	ctx.r5.s64 = ctx.r1.s64 + 2400;
	// lbz r4,3(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822da728
	ctx.lr = 0x8256D6BC;
	sub_822DA728(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,80(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// stw r11,80(r29)
	PPC_STORE_U32(ctx.r29.u32 + 80, ctx.r11.u32);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// beq cr6,0x8256ddc0
	if (ctx.cr6.eq) goto loc_8256DDC0;
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// addi r27,r31,12
	ctx.r27.s64 = ctx.r31.s64 + 12;
	// fneg f12,f0
	ctx.f12.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// lfs f9,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// fmuls f0,f11,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f13,f10,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// blt cr6,0x8256d85c
	if (ctx.cr6.lt) goto loc_8256D85C;
	// addi r11,r30,-4
	ctx.r11.s64 = ctx.r30.s64 + -4;
	// lfs f11,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// addi r10,r1,2404
	ctx.r10.s64 = ctx.r1.s64 + 2404;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// lfs f9,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lfs f7,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// addi r11,r1,104
	ctx.r11.s64 = ctx.r1.s64 + 104;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
loc_8256D73C:
	// lfs f5,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f5.f64 = double(temp.f32);
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// fmadds f4,f11,f5,f0
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f5.f64 + ctx.f0.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// fmadds f3,f10,f5,f13
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f5.f64 + ctx.f13.f64));
	// stfs f3,-4(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// fmadds f2,f9,f5,f12
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f5.f64 + ctx.f12.f64));
	// stfs f2,0(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f1,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lfs f5,-8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f8,f1,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f1.f64 + ctx.f5.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfs f3,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f7,f1,f3
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f1.f64 + ctx.f3.f64));
	// stfs f2,-4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfs f5,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f6,f1,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f1.f64 + ctx.f5.f64));
	// lfs f3,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// stfs f4,0(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmadds f2,f11,f3,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f3.f64 + ctx.f0.f64));
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fmadds f1,f10,f3,f13
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f3.f64 + ctx.f13.f64));
	// stfs f1,8(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// fmadds f5,f9,f3,f12
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f3.f64 + ctx.f12.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f4,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f8,f4,f3
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f4.f64 + ctx.f3.f64));
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f1,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f5,f7,f4,f1
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f4.f64 + ctx.f1.f64));
	// stfs f5,8(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f6,f4,f3
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f4.f64 + ctx.f3.f64));
	// lfs f1,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// stfs f2,12(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// fmadds f5,f11,f1,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f1.f64 + ctx.f0.f64));
	// stfs f5,16(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// fmadds f4,f10,f1,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f1.f64 + ctx.f13.f64));
	// stfs f4,20(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// fmadds f3,f9,f1,f12
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f1.f64 + ctx.f12.f64));
	// stfs f3,24(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lfs f2,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f5,f8,f2,f1
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f2.f64 + ctx.f1.f64));
	// stfs f5,16(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// lfs f4,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f7,f2,f4
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f2.f64 + ctx.f4.f64));
	// stfs f3,20(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lfs f1,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f5,f6,f2,f1
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f2.f64 + ctx.f1.f64));
	// lfs f4,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// stfs f5,24(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// fmadds f3,f11,f4,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f4.f64 + ctx.f0.f64));
	// stfs f3,28(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// fmadds f2,f10,f4,f13
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f4.f64 + ctx.f13.f64));
	// stfs f2,32(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// fmadds f1,f9,f4,f12
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f4.f64 + ctx.f12.f64));
	// stfs f1,36(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// lfs f5,24(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// lfs f4,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f8,f5,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,28(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// lfs f2,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f7,f5,f2
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f5.f64 + ctx.f2.f64));
	// stfs f1,32(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// lfs f4,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f6,f5,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,36(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// bne 0x8256d73c
	if (!ctx.cr0.eq) goto loc_8256D73C;
loc_8256D85C:
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// bge cr6,0x8256d8f4
	if (!ctx.cr6.lt) goto loc_8256D8F4;
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f11,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lfs f10,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lfs f9,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f9.f64 = double(temp.f32);
	// addi r11,r1,2404
	ctx.r11.s64 = ctx.r1.s64 + 2404;
	// lfs f8,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f7,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f7.f64 = double(temp.f32);
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// lfs f6,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r7,r8
	ctx.r11.u64 = ctx.r7.u64 + ctx.r8.u64;
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
loc_8256D8A0:
	// lfs f5,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f5.f64 = double(temp.f32);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// fmadds f4,f11,f5,f0
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f5.f64 + ctx.f0.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// fmadds f3,f10,f5,f13
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f5.f64 + ctx.f13.f64));
	// stfs f3,-4(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// fmadds f2,f9,f5,f12
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f5.f64 + ctx.f12.f64));
	// stfs f2,0(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f1,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// fmr f5,f4
	ctx.f5.f64 = ctx.f4.f64;
	// fmadds f4,f8,f1,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f1.f64 + ctx.f5.f64));
	// stfs f4,-8(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfs f3,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f7,f1,f3
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f1.f64 + ctx.f3.f64));
	// stfs f2,-4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfs f5,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f6,f1,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f1.f64 + ctx.f5.f64));
	// stfs f4,0(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bne 0x8256d8a0
	if (!ctx.cr0.eq) goto loc_8256D8A0;
loc_8256D8F4:
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82567d40
	ctx.lr = 0x8256D904;
	sub_82567D40(ctx, base);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// cmplwi cr6,r30,10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 10, ctx.xer);
	// bgt cr6,0x8256dda0
	if (ctx.cr6.gt) goto loc_8256DDA0;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// blt cr6,0x8256dca0
	if (ctx.cr6.lt) goto loc_8256DCA0;
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// addi r11,r29,88
	ctx.r11.s64 = ctx.r29.s64 + 88;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
loc_8256D934:
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// addi r10,r1,872
	ctx.r10.s64 = ctx.r1.s64 + 872;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfsx f0,r9,r5
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f13,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f9,f30
	ctx.cr6.compare(ctx.f9.f64, ctx.f30.f64);
	// beq cr6,0x8256da0c
	if (ctx.cr6.eq) goto loc_8256DA0C;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f13,r9,r10
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// li r10,12
	ctx.r10.s64 = 12;
	// fmuls f8,f13,f9
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfsx f12,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f7,f12,f0,f8
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f8.f64));
	// lfsx f11,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f6,f11,f10,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f7.f64));
	// fsubs f5,f31,f6
	ctx.f5.f64 = double(float(ctx.f31.f64 - ctx.f6.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f4,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x8256d9c0
	if (ctx.cr6.gt) goto loc_8256D9C0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_8256D9C0:
	// stb r10,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r10.u8);
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r10,16
	ctx.r10.s64 = 16;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256d9e0
	if (ctx.cr6.gt) goto loc_8256D9E0;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8256D9E0:
	// stb r10,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256da00
	if (ctx.cr6.gt) goto loc_8256DA00;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8256DA00:
	// stb r10,18(r11)
	PPC_STORE_U8(ctx.r11.u32 + 18, ctx.r10.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
loc_8256DA0C:
	// addi r10,r1,884
	ctx.r10.s64 = ctx.r1.s64 + 884;
	// addi r5,r1,876
	ctx.r5.s64 = ctx.r1.s64 + 876;
	// addi r4,r1,880
	ctx.r4.s64 = ctx.r1.s64 + 880;
	// lfsx f0,r9,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfsx f13,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f9,f30
	ctx.cr6.compare(ctx.f9.f64, ctx.f30.f64);
	// beq cr6,0x8256dae4
	if (ctx.cr6.eq) goto loc_8256DAE4;
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r10,r1,116
	ctx.r10.s64 = ctx.r1.s64 + 116;
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// lfsx f0,r9,r10
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// li r10,12
	ctx.r10.s64 = 12;
	// lfsx f13,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f7,f13,f9,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f10.f64));
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f6,f12,f8,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f8.f64 + ctx.f7.f64));
	// fsubs f5,f31,f6
	ctx.f5.f64 = double(float(ctx.f31.f64 - ctx.f6.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f4,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x8256da98
	if (ctx.cr6.gt) goto loc_8256DA98;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_8256DA98:
	// stb r10,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r10.u8);
	// li r10,16
	ctx.r10.s64 = 16;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256dab8
	if (ctx.cr6.gt) goto loc_8256DAB8;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8256DAB8:
	// stb r10,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256dad8
	if (ctx.cr6.gt) goto loc_8256DAD8;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8256DAD8:
	// stb r10,18(r11)
	PPC_STORE_U8(ctx.r11.u32 + 18, ctx.r10.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
loc_8256DAE4:
	// addi r10,r1,896
	ctx.r10.s64 = ctx.r1.s64 + 896;
	// addi r5,r1,888
	ctx.r5.s64 = ctx.r1.s64 + 888;
	// addi r4,r1,892
	ctx.r4.s64 = ctx.r1.s64 + 892;
	// lfsx f0,r9,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfsx f13,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f9,f30
	ctx.cr6.compare(ctx.f9.f64, ctx.f30.f64);
	// beq cr6,0x8256dbbc
	if (ctx.cr6.eq) goto loc_8256DBBC;
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lfsx f0,r9,r10
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// li r10,12
	ctx.r10.s64 = 12;
	// lfsx f13,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f13,f9,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f10.f64));
	// fmadds f6,f12,f7,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f7.f64 + ctx.f8.f64));
	// fsubs f5,f31,f6
	ctx.f5.f64 = double(float(ctx.f31.f64 - ctx.f6.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f4,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x8256db70
	if (ctx.cr6.gt) goto loc_8256DB70;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_8256DB70:
	// stb r10,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r10.u8);
	// li r10,16
	ctx.r10.s64 = 16;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256db90
	if (ctx.cr6.gt) goto loc_8256DB90;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8256DB90:
	// stb r10,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256dbb0
	if (ctx.cr6.gt) goto loc_8256DBB0;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8256DBB0:
	// stb r10,18(r11)
	PPC_STORE_U8(ctx.r11.u32 + 18, ctx.r10.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
loc_8256DBBC:
	// addi r10,r1,908
	ctx.r10.s64 = ctx.r1.s64 + 908;
	// addi r5,r1,900
	ctx.r5.s64 = ctx.r1.s64 + 900;
	// addi r4,r1,904
	ctx.r4.s64 = ctx.r1.s64 + 904;
	// lfsx f0,r9,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfsx f13,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f9,f30
	ctx.cr6.compare(ctx.f9.f64, ctx.f30.f64);
	// beq cr6,0x8256dc94
	if (ctx.cr6.eq) goto loc_8256DC94;
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// lfsx f0,r9,r10
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// li r10,12
	ctx.r10.s64 = 12;
	// lfsx f13,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f13,f9,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f10.f64));
	// fmadds f6,f12,f8,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f8.f64 + ctx.f7.f64));
	// fsubs f5,f31,f6
	ctx.f5.f64 = double(float(ctx.f31.f64 - ctx.f6.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f4,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x8256dc48
	if (ctx.cr6.gt) goto loc_8256DC48;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_8256DC48:
	// stb r10,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r10.u8);
	// li r10,16
	ctx.r10.s64 = 16;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256dc68
	if (ctx.cr6.gt) goto loc_8256DC68;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8256DC68:
	// stb r10,17(r11)
	PPC_STORE_U8(ctx.r11.u32 + 17, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8256dc88
	if (ctx.cr6.gt) goto loc_8256DC88;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8256DC88:
	// stb r10,18(r11)
	PPC_STORE_U8(ctx.r11.u32 + 18, ctx.r10.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
loc_8256DC94:
	// addic. r6,r6,-1
	ctx.xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// bne 0x8256d934
	if (!ctx.cr0.eq) goto loc_8256D934;
loc_8256DCA0:
	// cmplw cr6,r8,r30
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, ctx.xer);
	// bge cr6,0x8256dda0
	if (!ctx.cr6.lt) goto loc_8256DDA0;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r11,r29,92
	ctx.r11.s64 = ctx.r29.s64 + 92;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r8,r8,r30
	ctx.r8.s64 = ctx.r30.s64 - ctx.r8.s64;
loc_8256DCCC:
	// addi r10,r1,872
	ctx.r10.s64 = ctx.r1.s64 + 872;
	// addi r6,r1,864
	ctx.r6.s64 = ctx.r1.s64 + 864;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfsx f0,r9,r6
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f12,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f0,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f11.f64));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f9,f30
	ctx.cr6.compare(ctx.f9.f64, ctx.f30.f64);
	// beq cr6,0x8256dd94
	if (ctx.cr6.eq) goto loc_8256DD94;
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// lfsx f0,r9,r10
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// li r10,12
	ctx.r10.s64 = 12;
	// fmuls f10,f0,f13
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfsx f12,r9,r6
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f11,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f12,f9,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f9.f64 + ctx.f10.f64));
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f7,f11,f0,f8
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f8.f64));
	// fsubs f6,f31,f7
	ctx.f6.f64 = double(float(ctx.f31.f64 - ctx.f7.f64));
	// stfs f6,8(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bgt cr6,0x8256dd50
	if (ctx.cr6.gt) goto loc_8256DD50;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_8256DD50:
	// stfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stb r10,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r10.u8);
	// li r10,16
	ctx.r10.s64 = 16;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bgt cr6,0x8256dd6c
	if (ctx.cr6.gt) goto loc_8256DD6C;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8256DD6C:
	// stfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bgt cr6,0x8256dd88
	if (ctx.cr6.gt) goto loc_8256DD88;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8256DD88:
	// stb r10,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r10.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
loc_8256DD94:
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// bne 0x8256dccc
	if (!ctx.cr0.eq) goto loc_8256DCCC;
loc_8256DDA0:
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r29,88
	ctx.r6.s64 = ctx.r29.s64 + 88;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8256d018
	ctx.lr = 0x8256DDC0;
	sub_8256D018(ctx, base);
loc_8256DDC0:
	// lwz r11,72(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8256d6a4
	if (!ctx.cr6.eq) goto loc_8256D6A4;
loc_8256DDCC:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822e0038
	ctx.lr = 0x8256DDD4;
	sub_822E0038(ctx, base);
	// addi r1,r1,5024
	ctx.r1.s64 = ctx.r1.s64 + 5024;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256DDE4"))) PPC_WEAK_FUNC(sub_8256DDE4);
PPC_FUNC_IMPL(__imp__sub_8256DDE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256DDE8"))) PPC_WEAK_FUNC(sub_8256DDE8);
PPC_FUNC_IMPL(__imp__sub_8256DDE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8256DDF0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r27,r11,-18968
	ctx.r27.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6648);
	// lwz r10,388(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// srawi r11,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 5;
	// addi r26,r11,1
	ctx.r26.s64 = ctx.r11.s64 + 1;
	// mullw r10,r10,r26
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r26.s32);
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8b10
	ctx.lr = 0x8256DE24;
	sub_825A8B10(ctx, base);
	// lwz r11,6648(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6648);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r10,332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// lfs f13,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f11,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fmadds f8,f10,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f9.f64));
	// fcmpu cr6,f8,f13
	ctx.cr6.compare(ctx.f8.f64, ctx.f13.f64);
	// beq cr6,0x8256dee8
	if (ctx.cr6.eq) goto loc_8256DEE8;
	// fmr f0,f11
	ctx.f0.f64 = ctx.f11.f64;
	// lis r8,-31714
	ctx.r8.s64 = -2078408704;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r8,24784
	ctx.r31.s64 = ctx.r8.s64 + 24784;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,56(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lfs f12,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fneg f0,f12
	ctx.f0.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f11,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fneg f0,f11
	ctx.f0.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stw r9,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stw r8,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r8.u32);
	// lwz r10,388(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8256dee8
	if (!ctx.cr6.gt) goto loc_8256DEE8;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// rlwinm r26,r26,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
loc_8256DEB4:
	// lwz r10,724(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r9,396(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// add r11,r10,r29
	ctx.r11.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r3,r9,r30
	ctx.r3.u64 = ctx.r9.u64 + ctx.r30.u64;
	// stw r11,21632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 21632, ctx.r11.u32);
	// bl 0x8256d5f0
	ctx.lr = 0x8256DECC;
	sub_8256D5F0(ctx, base);
	// lwz r11,6648(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6648);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,52
	ctx.r30.s64 = ctx.r30.s64 + 52;
	// add r29,r26,r29
	ctx.r29.u64 = ctx.r26.u64 + ctx.r29.u64;
	// lwz r10,388(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// cmpw cr6,r28,r10
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8256deb4
	if (ctx.cr6.lt) goto loc_8256DEB4;
loc_8256DEE8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256DEF0"))) PPC_WEAK_FUNC(sub_8256DEF0);
PPC_FUNC_IMPL(__imp__sub_8256DEF0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8256DEF8;
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r23,r11,-18968
	r23.s64 = r11.s64 + -18968;
	// lwz r11,23680(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23680);
	// lwz r25,6648(r23)
	r25.u64 = PPC_LOAD_U32(r23.u32 + 6648);
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// lwz r24,388(r25)
	r24.u64 = PPC_LOAD_U32(r25.u32 + 388);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8256e058
	if (cr6.eq) goto loc_8256E058;
	// addi r11,r24,-1
	r11.s64 = r24.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,27,5,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// rlwinm r30,r31,2,0,29
	r30.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8256DF40;
	sub_825A8B10(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r26,1
	r26.s64 = 1;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x8256dfc8
	if (cr6.eq) goto loc_8256DFC8;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r11,24784
	ctx.r6.s64 = r11.s64 + 24784;
loc_8256DF5C:
	// rlwinm r11,r8,29,3,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r10,r6,21636
	ctx.r10.s64 = ctx.r6.s64 + 21636;
	// clrlwi r9,r8,27
	ctx.r9.u64 = ctx.r8.u32 & 0x1F;
	// slw r5,r26,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (r26.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and r3,r5,r4
	ctx.r3.u64 = ctx.r5.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8256dfb8
	if (cr6.eq) goto loc_8256DFB8;
	// lwz r11,724(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 724);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// add r10,r11,r7
	ctx.r10.u64 = r11.u64 + ctx.r7.u64;
	// beq cr6,0x8256dfb8
	if (cr6.eq) goto loc_8256DFB8;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
loc_8256DF9C:
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// or r3,r4,r5
	ctx.r3.u64 = ctx.r4.u64 | ctx.r5.u64;
	// stw r3,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x8256df9c
	if (!cr0.eq) goto loc_8256DF9C;
loc_8256DFB8:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// add r7,r7,r30
	ctx.r7.u64 = ctx.r7.u64 + r30.u64;
	// cmplw cr6,r8,r24
	cr6.compare<uint32_t>(ctx.r8.u32, r24.u32, ctx.xer);
	// blt cr6,0x8256df5c
	if (cr6.lt) goto loc_8256DF5C;
loc_8256DFC8:
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x8256e0bc
	if (cr6.eq) goto loc_8256E0BC;
	// li r28,0
	r28.s64 = 0;
loc_8256DFD8:
	// rlwinm r11,r27,29,3,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and r8,r9,r26
	ctx.r8.u64 = ctx.r9.u64 & r26.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8256e03c
	if (cr6.eq) goto loc_8256E03C;
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,3468
	ctx.r9.s64 = 3468;
	// lwz r11,396(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 396);
	// add r30,r11,r28
	r30.u64 = r11.u64 + r28.u64;
	// lwzx r11,r9,r10
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r29,r11,4
	r29.s64 = r11.s64 + 4;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r31,244(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 244);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82567c58
	ctx.lr = 0x8256E01C;
	sub_82567C58(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256e03c
	if (!cr6.eq) goto loc_8256E03C;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8256c468
	ctx.lr = 0x8256E038;
	sub_8256C468(ctx, base);
	// lwz r25,6648(r23)
	r25.u64 = PPC_LOAD_U32(r23.u32 + 6648);
loc_8256E03C:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,52
	r28.s64 = r28.s64 + 52;
	// rotlwi r26,r26,1
	r26.u64 = __builtin_rotateleft32(r26.u32, 1);
	// cmplw cr6,r27,r24
	cr6.compare<uint32_t>(r27.u32, r24.u32, ctx.xer);
	// blt cr6,0x8256dfd8
	if (cr6.lt) goto loc_8256DFD8;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a34
	return;
loc_8256E058:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x8256e0bc
	if (cr6.eq) goto loc_8256E0BC;
	// lwz r26,0(r13)
	r26.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r27,3468
	r27.s64 = 3468;
	// li r28,0
	r28.s64 = 0;
loc_8256E06C:
	// lwzx r11,r27,r26
	r11.u64 = PPC_LOAD_U32(r27.u32 + r26.u32);
	// lwz r10,396(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 396);
	// addi r30,r11,4
	r30.s64 = r11.s64 + 4;
	// add r29,r10,r28
	r29.u64 = ctx.r10.u64 + r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r31,244(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 244);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82567c58
	ctx.lr = 0x8256E090;
	sub_82567C58(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8256e0b0
	if (!cr6.eq) goto loc_8256E0B0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8256c468
	ctx.lr = 0x8256E0AC;
	sub_8256C468(ctx, base);
	// lwz r25,6648(r23)
	r25.u64 = PPC_LOAD_U32(r23.u32 + 6648);
loc_8256E0B0:
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, ctx.xer);
	// addi r28,r28,52
	r28.s64 = r28.s64 + 52;
	// bne 0x8256e06c
	if (!cr0.eq) goto loc_8256E06C;
loc_8256E0BC:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8256E0C4"))) PPC_WEAK_FUNC(sub_8256E0C4);
PPC_FUNC_IMPL(__imp__sub_8256E0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256E0C8"))) PPC_WEAK_FUNC(sub_8256E0C8);
PPC_FUNC_IMPL(__imp__sub_8256E0C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8256E0D0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// addi r27,r11,-18968
	ctx.r27.s64 = ctx.r11.s64 + -18968;
	// addi r28,r10,24784
	ctx.r28.s64 = ctx.r10.s64 + 24784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r28,21636
	ctx.r3.s64 = ctx.r28.s64 + 21636;
	// lwz r30,6648(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6648);
	// lwz r11,388(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// srawi r11,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 5;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8b10
	ctx.lr = 0x8256E10C;
	sub_825A8B10(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r11,r28,21636
	ctx.r11.s64 = ctx.r28.s64 + 21636;
	// stw r11,21632(r28)
	PPC_STORE_U32(ctx.r28.u32 + 21632, ctx.r11.u32);
	// lwz r11,24228(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24228);
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8256e250
	if (!ctx.cr6.eq) goto loc_8256E250;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x8256e1d8
	if (ctx.cr6.lt) goto loc_8256E1D8;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r9,396(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 396);
	// mulli r10,r31,52
	ctx.r10.s64 = ctx.r31.s64 * 52;
	// lwz r11,23604(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23604);
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8256e1b4
	if (ctx.cr6.eq) goto loc_8256E1B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,3468
	ctx.r9.s64 = 3468;
	// stw r11,44(r28)
	PPC_STORE_U32(ctx.r28.u32 + 44, ctx.r11.u32);
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// lwz r5,244(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// bl 0x8256c468
	ctx.lr = 0x8256E178;
	sub_8256C468(ctx, base);
	// lwz r10,6648(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6648);
	// li r8,52
	ctx.r8.s64 = 52;
	// lwz r11,21632(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 21632);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r6,396(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// subf r5,r6,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r6.s64;
	// divw r4,r5,r8
	ctx.r4.s32 = PPCDivide(ctx.r5.s32, ctx.r8.s32);
	// rlwinm r10,r4,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r3,r4,27
	ctx.r3.u64 = ctx.r4.u32 & 0x1F;
	// slw r9,r7,r3
	ctx.r9.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r3.u8 & 0x3F));
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r7,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r7.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_8256E1B4:
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,3468
	ctx.r10.s64 = 3468;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// lwz r6,244(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// bl 0x8256d1d0
	ctx.lr = 0x8256E1D0;
	sub_8256D1D0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_8256E1D8:
	// lwz r11,388(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8256e250
	if (!ctx.cr6.gt) goto loc_8256E250;
	// lwz r25,0(r13)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r26,3468
	ctx.r26.s64 = 3468;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r23,52
	ctx.r23.s64 = 52;
	// li r24,1
	ctx.r24.s64 = 1;
loc_8256E1FC:
	// lwzx r11,r26,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r25.u32);
	// lwz r10,396(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 396);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// add r3,r10,r31
	ctx.r3.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lwz r5,244(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// bl 0x8256c468
	ctx.lr = 0x8256E218;
	sub_8256C468(ctx, base);
	// divw r9,r31,r23
	ctx.r9.s32 = PPCDivide(ctx.r31.s32, ctx.r23.s32);
	// lwz r11,21632(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 21632);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// rlwinm r10,r9,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r9,27
	ctx.r8.u64 = ctx.r9.u32 & 0x1F;
	// addi r31,r31,52
	ctx.r31.s64 = ctx.r31.s64 + 52;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stwx r5,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u32);
	// lwz r30,6648(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6648);
	// lwz r4,388(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 388);
	// cmpw cr6,r29,r4
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x8256e1fc
	if (ctx.cr6.lt) goto loc_8256E1FC;
loc_8256E250:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256E258"))) PPC_WEAK_FUNC(sub_8256E258);
PPC_FUNC_IMPL(__imp__sub_8256E258) {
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
	ctx.lr = 0x8256E260;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// addi r30,r11,-12124
	r30.s64 = r11.s64 + -12124;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r31,388(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// lwz r11,728(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 728);
	// mullw r8,r10,r31
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r31.s32);
	// rlwinm r5,r8,29,3,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFF;
	// mullw r10,r5,r27
	ctx.r10.s64 = int64_t(ctx.r5.s32) * int64_t(r27.s32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x822e0d58
	ctx.lr = 0x8256E2A0;
	sub_822E0D58(ctx, base);
	// lis r7,-31714
	ctx.r7.s64 = -2078408704;
	// rlwinm r28,r27,2,0,29
	r28.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addi r29,r7,24784
	r29.s64 = ctx.r7.s64 + 24784;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r29,21588
	ctx.r6.s64 = r29.s64 + 21588;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r3,r28,r6
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + ctx.r6.u32);
	// bl 0x822e0d58
	ctx.lr = 0x8256E2C4;
	sub_822E0D58(ctx, base);
	// addi r3,r29,21604
	ctx.r3.s64 = r29.s64 + 21604;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r28,r28,r3
	r28.u64 = PPC_LOAD_U32(r28.u32 + ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822e0d58
	ctx.lr = 0x8256E2E4;
	sub_822E0D58(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm r9,r27,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r29,21620
	ctx.r8.s64 = r29.s64 + 21620;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r31,1,16,30
	ctx.r7.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFE;
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// sthx r7,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, ctx.r7.u16);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, ctx.xer);
	// bge cr6,0x8256e348
	if (!cr6.lt) goto loc_8256E348;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + r28.u64;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
loc_8256E324:
	// sth r10,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r10.u16);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r8,-1
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x8256e324
	if (cr6.lt) goto loc_8256E324;
loc_8256E348:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r28
	ctx.r7.u64 = r11.u64 + r28.u64;
	// sth r9,2(r7)
	PPC_STORE_U16(ctx.r7.u32 + 2, ctx.r9.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256E368"))) PPC_WEAK_FUNC(sub_8256E368);
PPC_FUNC_IMPL(__imp__sub_8256E368) {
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
	ctx.lr = 0x8256E370;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// addi r8,r11,24544
	ctx.r8.s64 = r11.s64 + 24544;
	// li r26,0
	r26.s64 = 0;
	// ori r6,r10,60624
	ctx.r6.u64 = ctx.r10.u64 | 60624;
	// lis r9,24
	ctx.r9.s64 = 1572864;
	// mr r11,r26
	r11.u64 = r26.u64;
	// ori r5,r9,60628
	ctx.r5.u64 = ctx.r9.u64 | 60628;
	// lis r7,-31714
	ctx.r7.s64 = -2078408704;
	// stwx r11,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, r11.u32);
	// mr r10,r26
	ctx.r10.u64 = r26.u64;
	// addi r9,r7,24784
	ctx.r9.s64 = ctx.r7.s64 + 24784;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r27,r9,21628
	r27.s64 = ctx.r9.s64 + 21628;
	// stwx r10,r8,r5
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, ctx.r10.u32);
	// li r31,668
	r31.s64 = 668;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
loc_8256E3B8:
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r10,r31,r11
	ctx.r10.u64 = r31.u64 + r11.u64;
	// lwzx r9,r31,r11
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + r11.u32);
	// lwz r8,388(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// lwz r3,96(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// mullw r7,r9,r8
	ctx.r7.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// rlwinm r11,r7,29,3,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// bl 0x822e0d58
	ctx.lr = 0x8256E3E0;
	sub_822E0D58(ctx, base);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r6,r31,r11
	ctx.r6.u64 = r31.u64 + r11.u64;
	// lwzx r5,r31,r11
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r11.u32);
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,104(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 104);
	// bl 0x822e0d58
	ctx.lr = 0x8256E3FC;
	sub_822E0D58(ctx, base);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// add r10,r31,r11
	ctx.r10.u64 = r31.u64 + r11.u64;
	// lwz r9,388(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r30,112(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// lwz r28,8(r10)
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822e0d58
	ctx.lr = 0x8256E424;
	sub_822E0D58(ctx, base);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// addi r10,r28,-1
	ctx.r10.s64 = r28.s64 + -1;
	// lwz r8,388(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// sth r8,0(r27)
	PPC_STORE_U16(r27.u32 + 0, ctx.r8.u16);
	// lwz r11,388(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 388);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x8256e46c
	if (!cr6.lt) goto loc_8256E46C;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - r11.s64;
	// add r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 + r30.u64;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_8256E458:
	// sth r9,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r9.u16);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// bne 0x8256e458
	if (!cr0.eq) goto loc_8256E458;
loc_8256E46C:
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// addi r27,r27,2
	r27.s64 = r27.s64 + 2;
	// cmplwi cr6,r31,676
	cr6.compare<uint32_t>(r31.u32, 676, ctx.xer);
	// sth r26,2(r11)
	PPC_STORE_U16(r11.u32 + 2, r26.u16);
	// blt cr6,0x8256e3b8
	if (cr6.lt) goto loc_8256E3B8;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8256E490"))) PPC_WEAK_FUNC(sub_8256E490);
PPC_FUNC_IMPL(__imp__sub_8256E490) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8256E498;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r10,-12124
	ctx.r31.s64 = ctx.r10.s64 + -12124;
	// addi r30,r11,-22008
	ctx.r30.s64 = ctx.r11.s64 + -22008;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r3,r11,29,3,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// bl 0x8256fff0
	ctx.lr = 0x8256E4BC;
	sub_8256FFF0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r27,r11,24544
	ctx.r27.s64 = ctx.r11.s64 + 24544;
	// ori r9,r10,9876
	ctx.r9.u64 = ctx.r10.u64 | 9876;
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// li r29,9
	ctx.r29.s64 = 9;
	// addi r28,r11,9880
	ctx.r28.s64 = ctx.r11.s64 + 9880;
	// stwx r3,r27,r9
	PPC_STORE_U32(ctx.r27.u32 + ctx.r9.u32, ctx.r3.u32);
loc_8256E4DC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8256fff0
	ctx.lr = 0x8256E4E8;
	sub_8256FFF0(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x8256e4dc
	if (!ctx.cr0.eq) goto loc_8256E4DC;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x8256fff0
	ctx.lr = 0x8256E508;
	sub_8256FFF0(ctx, base);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r9,r10,9916
	ctx.r9.u64 = ctx.r10.u64 | 9916;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// stwx r3,r27,r9
	PPC_STORE_U32(ctx.r27.u32 + ctx.r9.u32, ctx.r3.u32);
	// beq cr6,0x8256e574
	if (ctx.cr6.eq) goto loc_8256E574;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// addi r11,r11,24784
	ctx.r11.s64 = ctx.r11.s64 + 24784;
	// addi r29,r11,21604
	ctx.r29.s64 = ctx.r11.s64 + 21604;
loc_8256E530:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x8256fff0
	ctx.lr = 0x8256E540;
	sub_8256FFF0(ctx, base);
	// stw r3,-16(r29)
	PPC_STORE_U32(ctx.r29.u32 + -16, ctx.r3.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x8256fff0
	ctx.lr = 0x8256E55C;
	sub_8256FFF0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r28,r11
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8256e530
	if (ctx.cr6.lt) goto loc_8256E530;
loc_8256E574:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256E57C"))) PPC_WEAK_FUNC(sub_8256E57C);
PPC_FUNC_IMPL(__imp__sub_8256E57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256E580"))) PPC_WEAK_FUNC(sub_8256E580);
PPC_FUNC_IMPL(__imp__sub_8256E580) {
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
	ctx.lr = 0x8256E588;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r28,r11,24544
	r28.s64 = r11.s64 + 24544;
	// addi r30,r10,-12124
	r30.s64 = ctx.r10.s64 + -12124;
	// beq cr6,0x8256e5c4
	if (cr6.eq) goto loc_8256E5C4;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// li r4,255
	ctx.r4.s64 = 255;
	// ori r9,r10,9916
	ctx.r9.u64 = ctx.r10.u64 | 9916;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r3,r28,r9
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + ctx.r9.u32);
	// bl 0x822e0d58
	ctx.lr = 0x8256E5C4;
	sub_822E0D58(ctx, base);
loc_8256E5C4:
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r9,r10,9876
	ctx.r9.u64 = ctx.r10.u64 | 9876;
	// rlwinm r5,r11,29,3,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// lwzx r3,r28,r9
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + ctx.r9.u32);
	// bl 0x822e0d58
	ctx.lr = 0x8256E5E0;
	sub_822E0D58(ctx, base);
	// addis r11,r28,22
	r11.s64 = r28.s64 + 1441792;
	// addi r31,r11,9880
	r31.s64 = r11.s64 + 9880;
loc_8256E5E8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x822e0d58
	ctx.lr = 0x8256E5F8;
	sub_822E0D58(ctx, base);
	// addis r11,r28,22
	r11.s64 = r28.s64 + 1441792;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r11,r11,9916
	r11.s64 = r11.s64 + 9916;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x8256e5e8
	if (cr6.lt) goto loc_8256E5E8;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r27,700
	r27.s64 = 700;
	// addi r30,r11,-18968
	r30.s64 = r11.s64 + -18968;
loc_8256E618:
	// lwz r11,6648(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r10,r27,r11
	ctx.r10.u64 = r27.u64 + r11.u64;
	// lwz r5,376(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 376);
	// lwz r3,-16(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16);
	// bl 0x822e0d58
	ctx.lr = 0x8256E630;
	sub_822E0D58(ctx, base);
	// lwz r11,6648(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 464);
	// lwzx r3,r27,r11
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + r11.u32);
	// lwz r5,48(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// bl 0x822e0d58
	ctx.lr = 0x8256E648;
	sub_822E0D58(ctx, base);
	// li r31,668
	r31.s64 = 668;
	// addi r29,r27,32
	r29.s64 = r27.s64 + 32;
loc_8256E650:
	// lwz r11,6648(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r5,r31,r11
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + r11.u32);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + r11.u32);
	// bl 0x822e0d58
	ctx.lr = 0x8256E664;
	sub_822E0D58(ctx, base);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
	// cmplwi cr6,r31,676
	cr6.compare<uint32_t>(r31.u32, 676, ctx.xer);
	// blt cr6,0x8256e650
	if (cr6.lt) goto loc_8256E650;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// cmpwi cr6,r27,716
	cr6.compare<int32_t>(r27.s32, 716, ctx.xer);
	// blt cr6,0x8256e618
	if (cr6.lt) goto loc_8256E618;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lwz r11,6648(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r9,r10,60624
	ctx.r9.u64 = ctx.r10.u64 | 60624;
	// lwz r3,788(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 788);
	// lwzx r11,r28,r9
	r11.u64 = PPC_LOAD_U32(r28.u32 + ctx.r9.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x822e0d58
	ctx.lr = 0x8256E6A8;
	sub_822E0D58(ctx, base);
	// lis r7,24
	ctx.r7.s64 = 1572864;
	// li r11,0
	r11.s64 = 0;
	// lwz r10,6648(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// ori r6,r7,60624
	ctx.r6.u64 = ctx.r7.u64 | 60624;
	// lis r5,24
	ctx.r5.s64 = 1572864;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r9,r5,60628
	ctx.r9.u64 = ctx.r5.u64 | 60628;
	// stwx r11,r28,r6
	PPC_STORE_U32(r28.u32 + ctx.r6.u32, r11.u32);
	// lwz r3,792(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 792);
	// lwzx r11,r28,r9
	r11.u64 = PPC_LOAD_U32(r28.u32 + ctx.r9.u32);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822e0d58
	ctx.lr = 0x8256E6D8;
	sub_822E0D58(ctx, base);
	// lis r8,24
	ctx.r8.s64 = 1572864;
	// ori r7,r8,60628
	ctx.r7.u64 = ctx.r8.u64 | 60628;
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r11,r28,r7
	PPC_STORE_U32(r28.u32 + ctx.r7.u32, r11.u32);
	// bl 0x8256c3a8
	ctx.lr = 0x8256E6F0;
	sub_8256C3A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256E6F8"))) PPC_WEAK_FUNC(sub_8256E6F8);
PPC_FUNC_IMPL(__imp__sub_8256E6F8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8256E700;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// addi r29,r11,24544
	r29.s64 = r11.s64 + 24544;
	// addi r28,r10,24784
	r28.s64 = ctx.r10.s64 + 24784;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,72(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 72);
	// lwz r27,20812(r28)
	r27.u64 = PPC_LOAD_U32(r28.u32 + 20812);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8256e75c
	if (!cr6.gt) goto loc_8256E75C;
	// addi r30,r29,108
	r30.s64 = r29.s64 + 108;
loc_8256E72C:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lfs f1,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r28,20572
	ctx.r5.s64 = r28.s64 + 20572;
	// bl 0x82570000
	ctx.lr = 0x8256E740;
	sub_82570000(ctx, base);
	// addi r11,r29,2252
	r11.s64 = r29.s64 + 2252;
	// addi r30,r30,68
	r30.s64 = r30.s64 + 68;
	// stbx r3,r31,r11
	PPC_STORE_U8(r31.u32 + r11.u32, ctx.r3.u8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r11,72(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 72);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x8256e72c
	if (cr6.lt) goto loc_8256E72C;
loc_8256E75C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256E764"))) PPC_WEAK_FUNC(sub_8256E764);
PPC_FUNC_IMPL(__imp__sub_8256E764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256E768"))) PPC_WEAK_FUNC(sub_8256E768);
PPC_FUNC_IMPL(__imp__sub_8256E768) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8258c808
	ctx.lr = 0x8256E784;
	sub_8258C808(ctx, base);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r11,r11,24784
	r11.s64 = r11.s64 + 24784;
	// lwz r6,20812(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 20812);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x8256e834
	if (!cr6.gt) goto loc_8256E834;
	// lfs f13,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r11,20584
	ctx.r8.s64 = r11.s64 + 20584;
	// lfs f12,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
loc_8256E7AC:
	// lfs f0,-12(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -12);
	f0.f64 = double(temp.f32);
	// addi r10,r8,-12
	ctx.r10.s64 = ctx.r8.s64 + -12;
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f9,-4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8);
	ctx.f7.f64 = double(temp.f32);
	// fneg f0,f8
	f0.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// fmadds f6,f9,f13,f10
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fmadds f5,f12,f7,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bgt cr6,0x8256e824
	if (cr6.gt) goto loc_8256E824;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,84
	r11.s64 = ctx.r1.s64 + 84;
loc_8256E7E0:
	// lfs f10,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f7,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f7,f6,f8
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f6.f64 + ctx.f8.f64));
	// fmadds f2,f5,f4,f3
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f4.f64 + ctx.f3.f64));
	// fcmpu cr6,f2,f0
	cr6.compare(ctx.f2.f64, f0.f64);
	// bgt cr6,0x8256e81c
	if (cr6.gt) goto loc_8256E81C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// blt cr6,0x8256e7e0
	if (cr6.lt) goto loc_8256E7E0;
loc_8256E81C:
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// beq cr6,0x8256e84c
	if (cr6.eq) goto loc_8256E84C;
loc_8256E824:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,20
	ctx.r8.s64 = ctx.r8.s64 + 20;
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x8256e7ac
	if (cr6.lt) goto loc_8256E7AC;
loc_8256E834:
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_8256E84C:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_8256E864"))) PPC_WEAK_FUNC(sub_8256E864);
PPC_FUNC_IMPL(__imp__sub_8256E864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256E868"))) PPC_WEAK_FUNC(sub_8256E868);
PPC_FUNC_IMPL(__imp__sub_8256E868) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,24784
	ctx.r10.s64 = r11.s64 + 24784;
	// lfs f0,20572(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20572);
	f0.f64 = double(temp.f32);
	// stfs f0,22712(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22712, temp.u32);
	// lfs f0,20576(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20576);
	f0.f64 = double(temp.f32);
	// stfs f0,22716(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22716, temp.u32);
	// lfs f0,20580(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20580);
	f0.f64 = double(temp.f32);
	// stfs f0,22720(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22720, temp.u32);
	// lfs f0,20584(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20584);
	f0.f64 = double(temp.f32);
	// stfs f0,22724(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22724, temp.u32);
	// lfs f0,20592(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20592);
	f0.f64 = double(temp.f32);
	// stfs f0,22728(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22728, temp.u32);
	// lfs f0,20596(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20596);
	f0.f64 = double(temp.f32);
	// stfs f0,22732(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22732, temp.u32);
	// lfs f0,20600(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20600);
	f0.f64 = double(temp.f32);
	// stfs f0,22736(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22736, temp.u32);
	// lfs f0,20604(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20604);
	f0.f64 = double(temp.f32);
	// stfs f0,22740(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22740, temp.u32);
	// lfs f0,20612(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20612);
	f0.f64 = double(temp.f32);
	// stfs f0,22744(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22744, temp.u32);
	// lfs f0,20616(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20616);
	f0.f64 = double(temp.f32);
	// stfs f0,22748(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22748, temp.u32);
	// lfs f0,20620(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20620);
	f0.f64 = double(temp.f32);
	// stfs f0,22752(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22752, temp.u32);
	// lfs f0,20624(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20624);
	f0.f64 = double(temp.f32);
	// stfs f0,22756(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22756, temp.u32);
	// lfs f0,20632(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	f0.f64 = double(temp.f32);
	// stfs f0,22760(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22760, temp.u32);
	// lfs f0,20636(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20636);
	f0.f64 = double(temp.f32);
	// stfs f0,22764(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22764, temp.u32);
	// lfs f0,20640(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20640);
	f0.f64 = double(temp.f32);
	// stfs f0,22768(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22768, temp.u32);
	// lfs f0,20644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20644);
	f0.f64 = double(temp.f32);
	// stfs f0,22772(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 22772, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256E8F4"))) PPC_WEAK_FUNC(sub_8256E8F4);
PPC_FUNC_IMPL(__imp__sub_8256E8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256E8F8"))) PPC_WEAK_FUNC(sub_8256E8F8);
PPC_FUNC_IMPL(__imp__sub_8256E8F8) {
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
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r11,-11712
	ctx.r10.s64 = ctx.r11.s64 + -11712;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r30,7940(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7940, ctx.r30.u32);
	// bl 0x8256e0c8
	ctx.lr = 0x8256E924;
	sub_8256E0C8(ctx, base);
	// lwz r9,508(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 508);
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// rlwinm r8,r9,0,26,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x30;
	// addi r31,r11,24784
	ctx.r31.s64 = ctx.r11.s64 + 24784;
	// cmplwi cr6,r8,32
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 32, ctx.xer);
	// beq cr6,0x8256e954
	if (ctx.cr6.eq) goto loc_8256E954;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256e954
	if (ctx.cr6.eq) goto loc_8256E954;
	// addi r3,r31,20572
	ctx.r3.s64 = ctx.r31.s64 + 20572;
	// lwz r4,20812(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20812);
	// bl 0x825974a0
	ctx.lr = 0x8256E954;
	sub_825974A0(ctx, base);
loc_8256E954:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23836);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8256e978
	if (ctx.cr6.eq) goto loc_8256E978;
	// addi r3,r30,448
	ctx.r3.s64 = ctx.r30.s64 + 448;
	// lwz r5,20812(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20812);
	// addi r4,r31,20572
	ctx.r4.s64 = ctx.r31.s64 + 20572;
	// bl 0x82594868
	ctx.lr = 0x8256E978;
	sub_82594868(ctx, base);
loc_8256E978:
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

__attribute__((alias("__imp__sub_8256E990"))) PPC_WEAK_FUNC(sub_8256E990);
PPC_FUNC_IMPL(__imp__sub_8256E990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8256E998;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// addi r27,r11,24784
	r27.s64 = r11.s64 + 24784;
	// mulli r9,r29,252
	ctx.r9.s64 = r29.s64 * 252;
	// lwz r11,23428(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23428);
	// addi r10,r27,20820
	ctx.r10.s64 = r27.s64 + 20820;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r26,-31739
	r26.s64 = -2080047104;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r10,23800(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23800);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r6,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r6.u32);
	// addi r6,r31,4
	ctx.r6.s64 = r31.s64 + 4;
	// lwz r9,23752(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23752);
	// addi r3,r28,128
	ctx.r3.s64 = r28.s64 + 128;
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r11,24184(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 24184);
	// stb r8,248(r31)
	PPC_STORE_U8(r31.u32 + 248, ctx.r8.u8);
	// lbz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// stb r7,251(r31)
	PPC_STORE_U8(r31.u32 + 251, ctx.r7.u8);
	// lbz r10,12(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12);
	// stb r10,249(r31)
	PPC_STORE_U8(r31.u32 + 249, ctx.r10.u8);
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// stb r9,250(r31)
	PPC_STORE_U8(r31.u32 + 250, ctx.r9.u8);
	// bl 0x825685e0
	ctx.lr = 0x8256EA10;
	sub_825685E0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,468(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 468);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r8,24544
	ctx.r7.s64 = ctx.r8.s64 + 24544;
	// lfs f10,472(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 472);
	ctx.f10.f64 = double(temp.f32);
	// add r6,r29,r11
	ctx.r6.u64 = r29.u64 + r11.u64;
	// lfs f7,464(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 464);
	ctx.f7.f64 = double(temp.f32);
	// addis r11,r7,25
	r11.s64 = ctx.r7.s64 + 1638400;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-4904
	r11.s64 = r11.s64 + -4904;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// addi r10,r28,464
	ctx.r10.s64 = r28.s64 + 464;
	// lfs f0,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f9,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f6,f10,f9,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f5,f8,f7,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x8256ea9c
	if (!cr6.lt) goto loc_8256EA9C;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,5
	ctx.r8.s64 = 5;
	// add r9,r30,r9
	ctx.r9.u64 = r30.u64 + ctx.r9.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8256EA84:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x8256ea84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EA84;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_8256EA9C:
	// lwz r11,40(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 40);
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f11,f7,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x8256eb00
	if (!cr6.lt) goto loc_8256EB00;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,5
	ctx.r8.s64 = 5;
	// add r9,r30,r9
	ctx.r9.u64 = r30.u64 + ctx.r9.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8256EAE8:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x8256eae8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EAE8;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_8256EB00:
	// lwz r11,21584(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 21584);
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f9.f64));
	// fmadds f5,f11,f7,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x8256eb68
	if (!cr6.lt) goto loc_8256EB68;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,5
	ctx.r8.s64 = 5;
	// add r9,r30,r9
	ctx.r9.u64 = r30.u64 + ctx.r9.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8256EB4C:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x8256eb4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EB4C;
	// lwz r11,21584(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 21584);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_8256EB68:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,20
	ctx.r9.s64 = r11.s64 + 20;
	// lfs f12,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f10,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f10,f9,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f5,f8,f7,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x8256ebd0
	if (!cr6.lt) goto loc_8256EBD0;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,5
	ctx.r8.s64 = 5;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8256EBB4:
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8256ebb4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EBB4;
	// lwz r11,21584(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 21584);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_8256EBD0:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,40
	ctx.r9.s64 = r11.s64 + 40;
	// lfs f12,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f10,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,48(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 48);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f10,f9,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f5,f8,f7,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x8256ec38
	if (!cr6.lt) goto loc_8256EC38;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,5
	ctx.r8.s64 = 5;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8256EC1C:
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8256ec1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EC1C;
	// lwz r11,21584(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 21584);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_8256EC38:
	// addi r11,r11,60
	r11.s64 = r11.s64 + 60;
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f12,f8,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f8.f64 + ctx.f9.f64));
	// fmadds f5,f11,f7,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x8256eca8
	if (!cr6.lt) goto loc_8256ECA8;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,5
	ctx.r9.s64 = 5;
	// add r10,r30,r10
	ctx.r10.u64 = r30.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8256EC84:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8256ec84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EC84;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// stw r11,244(r31)
	PPC_STORE_U32(r31.u32 + 244, r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8256ECA8:
	// stw r30,244(r31)
	PPC_STORE_U32(r31.u32 + 244, r30.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8256ECB4"))) PPC_WEAK_FUNC(sub_8256ECB4);
PPC_FUNC_IMPL(__imp__sub_8256ECB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256ECB8"))) PPC_WEAK_FUNC(sub_8256ECB8);
PPC_FUNC_IMPL(__imp__sub_8256ECB8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,23492(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23492);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f1,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,24784
	ctx.r10.s64 = r11.s64 + 24784;
	// lfs f1,84(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256ECE4"))) PPC_WEAK_FUNC(sub_8256ECE4);
PPC_FUNC_IMPL(__imp__sub_8256ECE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256ECE8"))) PPC_WEAK_FUNC(sub_8256ECE8);
PPC_FUNC_IMPL(__imp__sub_8256ECE8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lis r11,-31714
	r11.s64 = -2078408704;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// addi r10,r11,24784
	ctx.r10.s64 = r11.s64 + 24784;
	// bgt cr6,0x8256ed08
	if (cr6.gt) goto loc_8256ED08;
	// stfs f0,84(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 84, temp.u32);
	// blr 
	return;
loc_8256ED08:
	// stfs f1,84(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r10.u32 + 84, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256ED10"))) PPC_WEAK_FUNC(sub_8256ED10);
PPC_FUNC_IMPL(__imp__sub_8256ED10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r10,r11,24784
	ctx.r10.s64 = r11.s64 + 24784;
	// stw r3,21580(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21580, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256ED20"))) PPC_WEAK_FUNC(sub_8256ED20);
PPC_FUNC_IMPL(__imp__sub_8256ED20) {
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
	// lis r11,-31714
	r11.s64 = -2078408704;
	// addi r11,r11,24784
	r11.s64 = r11.s64 + 24784;
	// addi r4,r11,20572
	ctx.r4.s64 = r11.s64 + 20572;
	// lwz r5,20812(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 20812);
	// bl 0x82567c58
	ctx.lr = 0x8256ED40;
	sub_82567C58(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256ED5C"))) PPC_WEAK_FUNC(sub_8256ED5C);
PPC_FUNC_IMPL(__imp__sub_8256ED5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256ED60"))) PPC_WEAK_FUNC(sub_8256ED60);
PPC_FUNC_IMPL(__imp__sub_8256ED60) {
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
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r31,r10,24784
	r31.s64 = ctx.r10.s64 + 24784;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lfs f0,448(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 448);
	f0.f64 = double(temp.f32);
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// stfs f0,56(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// addi r30,r11,464
	r30.s64 = r11.s64 + 464;
	// lfs f0,452(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 452);
	f0.f64 = double(temp.f32);
	// stfs f0,60(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// lfs f0,456(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 456);
	f0.f64 = double(temp.f32);
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 68, temp.u32);
	// lfs f0,464(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 464);
	f0.f64 = double(temp.f32);
	// stfs f0,24784(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24784, temp.u32);
	// lfs f0,468(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 468);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f0,472(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 472);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f1,11552(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11552);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82567bd0
	ctx.lr = 0x8256EDD4;
	sub_82567BD0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// stw r31,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r31.u32);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lwz r11,23492(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23492);
	// lfs f13,-3068(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x8256edf8
	if (!cr6.eq) goto loc_8256EDF8;
	// lfs f0,84(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 84);
	f0.f64 = double(temp.f32);
loc_8256EDF8:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x8256ee08
	if (cr6.gt) goto loc_8256EE08;
	// li r11,0
	r11.s64 = 0;
	// b 0x8256ee40
	goto loc_8256EE40;
loc_8256EE08:
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f13,20(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fneg f13,f12
	ctx.f13.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// addi r5,r31,20
	ctx.r5.s64 = r31.s64 + 20;
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fneg f0,f11
	f0.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f0,28(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// bl 0x82567bd0
	ctx.lr = 0x8256EE3C;
	sub_82567BD0(ctx, base);
	// addi r11,r31,20
	r11.s64 = r31.s64 + 20;
loc_8256EE40:
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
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

__attribute__((alias("__imp__sub_8256EE5C"))) PPC_WEAK_FUNC(sub_8256EE5C);
PPC_FUNC_IMPL(__imp__sub_8256EE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256EE60"))) PPC_WEAK_FUNC(sub_8256EE60);
PPC_FUNC_IMPL(__imp__sub_8256EE60) {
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
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r31,r11,24784
	r31.s64 = r11.s64 + 24784;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lwz r10,23716(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23716);
	// li r11,0
	r11.s64 = 0;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lwz r9,23576(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23576);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r11,20568(r31)
	PPC_STORE_U32(r31.u32 + 20568, r11.u32);
	// addi r3,r30,128
	ctx.r3.s64 = r30.s64 + 128;
	// lbz r11,12(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// addi r7,r30,192
	ctx.r7.s64 = r30.s64 + 192;
	// lwz r10,24148(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24148);
	// lwz r8,23588(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23588);
	// stb r11,20816(r31)
	PPC_STORE_U8(r31.u32 + 20816, r11.u8);
	// lbz r11,12(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12);
	// stb r11,20819(r31)
	PPC_STORE_U8(r31.u32 + 20819, r11.u8);
	// lbz r11,12(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// stb r11,20817(r31)
	PPC_STORE_U8(r31.u32 + 20817, r11.u8);
	// lbz r11,12(r8)
	r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 12);
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// stw r7,52(r31)
	PPC_STORE_U32(r31.u32 + 52, ctx.r7.u32);
	// stb r11,20818(r31)
	PPC_STORE_U8(r31.u32 + 20818, r11.u8);
	// lwz r5,508(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 508);
	// rlwinm r4,r5,0,26,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, ctx.xer);
	// bne cr6,0x8256eef8
	if (!cr6.eq) goto loc_8256EEF8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,20572
	ctx.r4.s64 = r31.s64 + 20572;
	// bl 0x825687a8
	ctx.lr = 0x8256EEF4;
	sub_825687A8(ctx, base);
	// b 0x8256ef14
	goto loc_8256EF14;
loc_8256EEF8:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-22224
	ctx.r4.s64 = r11.s64 + -22224;
	// addi r6,r31,20572
	ctx.r6.s64 = r31.s64 + 20572;
	// bl 0x825685e0
	ctx.lr = 0x8256EF0C;
	sub_825685E0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8256ed60
	ctx.lr = 0x8256EF14;
	sub_8256ED60(ctx, base);
loc_8256EF14:
	// addi r10,r31,20572
	ctx.r10.s64 = r31.s64 + 20572;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// addi r9,r31,20652
	ctx.r9.s64 = r31.s64 + 20652;
	// stw r10,21584(r31)
	PPC_STORE_U32(r31.u32 + 21584, ctx.r10.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// li r9,5
	ctx.r9.s64 = 5;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8256EF30:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8256ef30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EF30;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// li r10,5
	ctx.r10.s64 = 5;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8256ef80
	if (cr6.eq) goto loc_8256EF80;
	// addi r10,r31,20672
	ctx.r10.s64 = r31.s64 + 20672;
	// li r9,5
	ctx.r9.s64 = 5;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8256EF60:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8256ef60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256EF60;
	// li r11,6
	r11.s64 = 6;
	// stw r11,20812(r31)
	PPC_STORE_U32(r31.u32 + 20812, r11.u32);
	// b 0x8256ef84
	goto loc_8256EF84;
loc_8256EF80:
	// stw r10,20812(r31)
	PPC_STORE_U32(r31.u32 + 20812, ctx.r10.u32);
loc_8256EF84:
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

__attribute__((alias("__imp__sub_8256EF9C"))) PPC_WEAK_FUNC(sub_8256EF9C);
PPC_FUNC_IMPL(__imp__sub_8256EF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256EFA0"))) PPC_WEAK_FUNC(sub_8256EFA0);
PPC_FUNC_IMPL(__imp__sub_8256EFA0) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-3512
	r31.s64 = r11.s64 + -3512;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,-21756
	ctx.r4.s64 = ctx.r10.s64 + -21756;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a9560
	ctx.lr = 0x8256EFCC;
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

__attribute__((alias("__imp__sub_8256EFE4"))) PPC_WEAK_FUNC(sub_8256EFE4);
PPC_FUNC_IMPL(__imp__sub_8256EFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

