#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8258655C"))) PPC_WEAK_FUNC(sub_8258655C);
PPC_FUNC_IMPL(__imp__sub_8258655C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82586560"))) PPC_WEAK_FUNC(sub_82586560);
PPC_FUNC_IMPL(__imp__sub_82586560) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// ori r5,r5,1798
	ctx.r5.u64 = ctx.r5.u64 | 1798;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x820eafb0
	ctx.lr = 0x82586598;
	sub_820EAFB0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e8840
	ctx.lr = 0x825865A4;
	sub_820E8840(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x820e8118
	ctx.lr = 0x825865B0;
	sub_820E8118(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e96a8
	ctx.lr = 0x825865BC;
	sub_820E96A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e8178
	ctx.lr = 0x825865C8;
	sub_820E8178(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x820e8638
	ctx.lr = 0x825865D4;
	sub_820E8638(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e85d8
	ctx.lr = 0x825865E0;
	sub_820E85D8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e88e8
	ctx.lr = 0x825865EC;
	sub_820E88E8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,167
	ctx.r4.s64 = 167;
	// bl 0x820e8b00
	ctx.lr = 0x825865F8;
	sub_820E8B00(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x820e8b40
	ctx.lr = 0x82586604;
	sub_820E8B40(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x820e8960
	ctx.lr = 0x82586610;
	sub_820E8960(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x820e8a00
	ctx.lr = 0x8258661C;
	sub_820E8A00(ctx, base);
	// lwz r9,1152(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 1152);
	// li r31,1
	r31.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwimi r9,r31,11,19,21
	ctx.r9.u64 = (__builtin_rotateleft32(r31.u32, 11) & 0x1C00) | (ctx.r9.u64 & 0xFFFFFFFFFFFFE3FF);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,1152(r30)
	PPC_STORE_U32(r30.u32 + 1152, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// ld r8,24(r30)
	ctx.r8.u64 = PPC_LOAD_U64(r30.u32 + 24);
	// oris r7,r8,32768
	ctx.r7.u64 = ctx.r8.u64 | 2147483648;
	// std r7,24(r30)
	PPC_STORE_U64(r30.u32 + 24, ctx.r7.u64);
	// lwz r6,1152(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 1152);
	// rlwimi r6,r31,14,16,18
	ctx.r6.u64 = (__builtin_rotateleft32(r31.u32, 14) & 0xE000) | (ctx.r6.u64 & 0xFFFFFFFFFFFF1FFF);
	// stw r6,1152(r30)
	PPC_STORE_U32(r30.u32 + 1152, ctx.r6.u32);
	// ld r11,24(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + 24);
	// oris r10,r11,32768
	ctx.r10.u64 = r11.u64 | 2147483648;
	// std r10,24(r30)
	PPC_STORE_U64(r30.u32 + 24, ctx.r10.u64);
	// bl 0x820e9b78
	ctx.lr = 0x82586660;
	sub_820E9B78(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e99d0
	ctx.lr = 0x82586670;
	sub_820E99D0(ctx, base);
	// lwz r7,1164(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 1164);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// rlwimi r7,r31,24,7,8
	ctx.r7.u64 = (__builtin_rotateleft32(r31.u32, 24) & 0x1800000) | (ctx.r7.u64 & 0xFFFFFFFFFE7FFFFF);
	// addi r8,r9,15504
	ctx.r8.s64 = ctx.r9.s64 + 15504;
	// stw r7,1164(r30)
	PPC_STORE_U32(r30.u32 + 1164, ctx.r7.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// ld r5,24(r30)
	ctx.r5.u64 = PPC_LOAD_U64(r30.u32 + 24);
	// oris r3,r5,32768
	ctx.r3.u64 = ctx.r5.u64 | 2147483648;
	// std r3,24(r30)
	PPC_STORE_U64(r30.u32 + 24, ctx.r3.u64);
	// oris r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 2147483648;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,100(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 100);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x820e2150
	ctx.lr = 0x825866AC;
	sub_820E2150(ctx, base);
	// lis r11,-31682
	r11.s64 = -2076311552;
	// lwz r5,13732(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 13732);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820ea570
	ctx.lr = 0x825866CC;
	sub_820EA570(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,13728(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13728);
	// bl 0x820e3560
	ctx.lr = 0x825866DC;
	sub_820E3560(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lfd f1,-9072(r9)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r9.u32 + -9072);
	// bl 0x825aad38
	ctx.lr = 0x825866E8;
	sub_825AAD38(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-31682
	ctx.r5.s64 = -2076311552;
	// lis r4,-32156
	ctx.r4.s64 = -2107375616;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f13,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r5,13708
	ctx.r10.s64 = ctx.r5.s64 + 13708;
	// lwz r11,24448(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24448);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// lfs f10,13708(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 13708);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,-19816(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -19816);
	f0.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// fdivs f6,f13,f12
	ctx.f6.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// lfs f13,27888(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 27888);
	ctx.f13.f64 = double(temp.f32);
	// lfs f5,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f0,f13
	ctx.f4.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f8,-14672(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -14672);
	ctx.f8.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// rldicr r31,r6,63,63
	r31.u64 = __builtin_rotateleft64(ctx.r6.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// lfs f9,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// li r6,2
	ctx.r6.s64 = 2;
	// lfs f12,13724(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 13724);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f7,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f11,3816(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 3816);
	ctx.f11.f64 = double(temp.f32);
	// lfs f31,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fmuls f3,f12,f11
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmuls f2,f5,f6
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f1,f9,f6
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// stfs f3,100(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f1,124(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f0,f2,f8
	f0.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// fmuls f13,f7,f0
	ctx.f13.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x820e2d70
	ctx.lr = 0x825867A4;
	sub_820E2D70(ctx, base);
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r5,-11992
	r11.s64 = ctx.r5.s64 + -11992;
	// li r4,8738
	ctx.r4.s64 = 8738;
	// lwz r10,-11992(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + -11992);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stfs f31,1932(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r30.u32 + 1932, temp.u32);
	// stfs f31,1928(r30)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r30.u32 + 1928, temp.u32);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// frsp f8,f11
	ctx.f8.f64 = double(float(ctx.f11.f64));
	// stfs f8,1920(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r30.u32 + 1920, temp.u32);
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// stfs f7,1924(r30)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r30.u32 + 1924, temp.u32);
	// ld r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U64(r30.u32 + 0);
	// or r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 | r31.u64;
	// std r7,0(r30)
	PPC_STORE_U64(r30.u32 + 0, ctx.r7.u64);
	// bl 0x820e8dc8
	ctx.lr = 0x825867FC;
	sub_820E8DC8(ctx, base);
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,13736(r6)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + 13736);
	// bl 0x820e3340
	ctx.lr = 0x8258680C;
	sub_820E3340(ctx, base);
	// lis r5,-31682
	ctx.r5.s64 = -2076311552;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,13740(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 13740);
	// bl 0x820e2f98
	ctx.lr = 0x8258681C;
	sub_820E2F98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x820e42b8
	ctx.lr = 0x82586830;
	sub_820E42B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e8178
	ctx.lr = 0x8258683C;
	sub_820E8178(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e8a00
	ctx.lr = 0x82586848;
	sub_820E8A00(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e9920
	ctx.lr = 0x82586854;
	sub_820E9920(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e9950
	ctx.lr = 0x82586860;
	sub_820E9950(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,167
	ctx.r4.s64 = 167;
	// bl 0x820e9980
	ctx.lr = 0x8258686C;
	sub_820E9980(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e2f98
	ctx.lr = 0x82586878;
	sub_820E2F98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x820e42b8
	ctx.lr = 0x8258688C;
	sub_820E42B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e9920
	ctx.lr = 0x82586898;
	sub_820E9920(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820eb5a8
	ctx.lr = 0x825868A4;
	sub_820EB5A8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_825868C0"))) PPC_WEAK_FUNC(sub_825868C0);
PPC_FUNC_IMPL(__imp__sub_825868C0) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x820e98f0
	ctx.lr = 0x825868E8;
	sub_820E98F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,4369
	ctx.r4.s64 = 4369;
	// bl 0x820e8dc8
	ctx.lr = 0x825868F4;
	sub_820E8DC8(ctx, base);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,13744(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 13744);
	// bl 0x820e2f98
	ctx.lr = 0x82586904;
	sub_820E2F98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x820e42b8
	ctx.lr = 0x82586918;
	sub_820E42B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x820e8dc8
	ctx.lr = 0x82586924;
	sub_820E8DC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x820e8960
	ctx.lr = 0x82586930;
	sub_820E8960(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e8a00
	ctx.lr = 0x8258693C;
	sub_820E8A00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e9920
	ctx.lr = 0x82586948;
	sub_820E9920(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e2f98
	ctx.lr = 0x82586954;
	sub_820E2F98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x820e42b8
	ctx.lr = 0x82586968;
	sub_820E42B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e9920
	ctx.lr = 0x82586974;
	sub_820E9920(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e98f0
	ctx.lr = 0x82586980;
	sub_820E98F0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x820e88e8
	ctx.lr = 0x8258698C;
	sub_820E88E8(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_825869A0"))) PPC_WEAK_FUNC(sub_825869A0);
PPC_FUNC_IMPL(__imp__sub_825869A0) {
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
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// lwz r11,23864(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23864);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82586a48
	if (ctx.cr6.eq) goto loc_82586A48;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82586a04
	if (ctx.cr6.eq) goto loc_82586A04;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r3,136(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,-25664
	ctx.r5.s64 = ctx.r10.s64 + -25664;
	// li r4,48
	ctx.r4.s64 = 48;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82598f50
	ctx.lr = 0x82586A04;
	sub_82598F50(ctx, base);
loc_82586A04:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// li r9,8
	ctx.r9.s64 = 8;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82586A14:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82586a14
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82586A14;
	// li r11,21
	ctx.r11.s64 = 21;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8257b9c8
	ctx.lr = 0x82586A48;
	sub_8257B9C8(ctx, base);
loc_82586A48:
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

__attribute__((alias("__imp__sub_82586A60"))) PPC_WEAK_FUNC(sub_82586A60);
PPC_FUNC_IMPL(__imp__sub_82586A60) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f29.u64);
	// stfd f30,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,37
	ctx.r4.s64 = 37;
	// lwz r10,3912(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 3912);
	// lwz r11,23528(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23528);
	// addis r30,r10,11
	r30.s64 = ctx.r10.s64 + 720896;
	// addi r30,r30,-10216
	r30.s64 = r30.s64 + -10216;
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// addi r5,r30,20
	ctx.r5.s64 = r30.s64 + 20;
	// addi r10,r30,8
	ctx.r10.s64 = r30.s64 + 8;
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f0,f11
	f31.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f12,16(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f30,f13,f11
	f30.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f29,f12,f11
	f29.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// bl 0x825828c0
	ctx.lr = 0x82586AC4;
	sub_825828C0(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f10,2656(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2656);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,16(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// lfs f11,12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// bne cr6,0x82586b08
	if (!cr6.eq) goto loc_82586B08;
	// lfs f10,2660(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2660);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// bne cr6,0x82586b08
	if (!cr6.eq) goto loc_82586B08;
	// lfs f10,2664(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2664);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bne cr6,0x82586b08
	if (!cr6.eq) goto loc_82586B08;
	// lfs f10,2668(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2668);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// beq cr6,0x82586b24
	if (cr6.eq) goto loc_82586B24;
loc_82586B08:
	// stfs f0,2656(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 2656, temp.u32);
	// stfs f11,2660(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 2660, temp.u32);
	// stfs f12,2664(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 2664, temp.u32);
	// stfs f13,2668(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 2668, temp.u32);
	// lhz r11,4576(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4576);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4576(r31)
	PPC_STORE_U16(r31.u32 + 4576, r11.u16);
loc_82586B24:
	// lfs f0,2672(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2672);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x82586b54
	if (!cr6.eq) goto loc_82586B54;
	// lfs f0,2676(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2676);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bne cr6,0x82586b54
	if (!cr6.eq) goto loc_82586B54;
	// lfs f0,2680(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2680);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bne cr6,0x82586b54
	if (!cr6.eq) goto loc_82586B54;
	// lfs f0,2684(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2684);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x82586b70
	if (cr6.eq) goto loc_82586B70;
loc_82586B54:
	// stfs f31,2672(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 2672, temp.u32);
	// stfs f30,2676(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 2676, temp.u32);
	// stfs f29,2680(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 2680, temp.u32);
	// stfs f13,2684(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 2684, temp.u32);
	// lhz r11,4578(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4578);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4578(r31)
	PPC_STORE_U16(r31.u32 + 4578, r11.u16);
loc_82586B70:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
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

__attribute__((alias("__imp__sub_82586B94"))) PPC_WEAK_FUNC(sub_82586B94);
PPC_FUNC_IMPL(__imp__sub_82586B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82586B98"))) PPC_WEAK_FUNC(sub_82586B98);
PPC_FUNC_IMPL(__imp__sub_82586B98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82586BA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = ctx.r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820e7478
	ctx.lr = 0x82586BB4;
	sub_820E7478(ctx, base);
	// lis r9,-31683
	ctx.r9.s64 = -2076377088;
	// lis r8,9
	ctx.r8.s64 = 589824;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// ori r6,r8,3348
	ctx.r6.u64 = ctx.r8.u64 | 3348;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// lwz r11,-22784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -22784);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r31,r10,-4992
	ctx.r31.s64 = ctx.r10.s64 + -4992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stwx r7,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r7.u32);
	// lwz r11,-22784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -22784);
	// addis r30,r11,9
	ctx.r30.s64 = ctx.r11.s64 + 589824;
	// addi r30,r30,3408
	ctx.r30.s64 = ctx.r30.s64 + 3408;
	// bl 0x82598d38
	ctx.lr = 0x82586BEC;
	sub_82598D38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// bl 0x8259a4d8
	ctx.lr = 0x82586BFC;
	sub_8259A4D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// bl 0x82598a98
	ctx.lr = 0x82586C08;
	sub_82598A98(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r30,r11,-80
	ctx.r30.s64 = ctx.r11.s64 + -80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598d80
	ctx.lr = 0x82586C1C;
	sub_82598D80(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lwz r11,24368(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 24368);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82586c38
	if (ctx.cr6.eq) goto loc_82586C38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259a438
	ctx.lr = 0x82586C38;
	sub_8259A438(ctx, base);
loc_82586C38:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23636(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23636);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82586c58
	if (ctx.cr6.eq) goto loc_82586C58;
	// bl 0x825843a8
	ctx.lr = 0x82586C50;
	sub_825843A8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82586C58:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r29,r11,15504
	ctx.r29.s64 = ctx.r11.s64 + 15504;
	// lwz r4,80(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// bl 0x825772b8
	ctx.lr = 0x82586C6C;
	sub_825772B8(ctx, base);
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,21
	ctx.r4.s64 = 21;
	// stw r11,3604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3604, ctx.r11.u32);
	// bl 0x82598d38
	ctx.lr = 0x82586C80;
	sub_82598D38(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,21
	ctx.r4.s64 = 21;
	// bl 0x82598d80
	ctx.lr = 0x82586C8C;
	sub_82598D80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598b20
	ctx.lr = 0x82586C94;
	sub_82598B20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259a300
	ctx.lr = 0x82586C9C;
	sub_8259A300(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82586CA4"))) PPC_WEAK_FUNC(sub_82586CA4);
PPC_FUNC_IMPL(__imp__sub_82586CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82586CA8"))) PPC_WEAK_FUNC(sub_82586CA8);
PPC_FUNC_IMPL(__imp__sub_82586CA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82586CB0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82598d80
	ctx.lr = 0x82586CCC;
	sub_82598D80(ctx, base);
	// addi r30,r31,29220
	ctx.r30.s64 = ctx.r31.s64 + 29220;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8257b9c8
	ctx.lr = 0x82586CE8;
	sub_8257B9C8(ctx, base);
	// addi r29,r31,29252
	ctx.r29.s64 = ctx.r31.s64 + 29252;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8257b9c8
	ctx.lr = 0x82586D04;
	sub_8257B9C8(ctx, base);
	// addi r28,r31,29284
	ctx.r28.s64 = ctx.r31.s64 + 29284;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8257b9c8
	ctx.lr = 0x82586D20;
	sub_8257B9C8(ctx, base);
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x825869a0
	ctx.lr = 0x82586D34;
	sub_825869A0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x825869a0
	ctx.lr = 0x82586D44;
	sub_825869A0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825869a0
	ctx.lr = 0x82586D54;
	sub_825869A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82586D5C"))) PPC_WEAK_FUNC(sub_82586D5C);
PPC_FUNC_IMPL(__imp__sub_82586D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82586D60"))) PPC_WEAK_FUNC(sub_82586D60);
PPC_FUNC_IMPL(__imp__sub_82586D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82586D68;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r29,132(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82598d80
	ctx.lr = 0x82586D88;
	sub_82598D80(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259a300
	ctx.lr = 0x82586D90;
	sub_8259A300(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// lwz r4,6564(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6564);
	// bl 0x8258aa30
	ctx.lr = 0x82586DA8;
	sub_8258AA30(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259a438
	ctx.lr = 0x82586DB0;
	sub_8259A438(ctx, base);
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82586dc8
	if (ctx.cr6.eq) goto loc_82586DC8;
	// bl 0x82575b40
	ctx.lr = 0x82586DC4;
	sub_82575B40(ctx, base);
	// b 0x82586ddc
	goto loc_82586DDC;
loc_82586DC8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825759a8
	ctx.lr = 0x82586DDC;
	sub_825759A8(ctx, base);
loc_82586DDC:
	// lwz r8,24(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r29,136(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// bl 0x820e8c10
	ctx.lr = 0x82586E14;
	sub_820E8C10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x820ea3f8
	ctx.lr = 0x82586E20;
	sub_820EA3F8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8257b9c8
	ctx.lr = 0x82586E38;
	sub_8257B9C8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,136(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// bl 0x820e8c10
	ctx.lr = 0x82586E44;
	sub_820E8C10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82586E4C"))) PPC_WEAK_FUNC(sub_82586E4C);
PPC_FUNC_IMPL(__imp__sub_82586E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82586E50"))) PPC_WEAK_FUNC(sub_82586E50);
PPC_FUNC_IMPL(__imp__sub_82586E50) {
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
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8aa0
	ctx.lr = 0x82586E68;
	__savefpr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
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
	// beq cr6,0x82586e8c
	if (ctx.cr6.eq) goto loc_82586E8C;
	// bl 0x8257d230
	ctx.lr = 0x82586E8C;
	sub_8257D230(ctx, base);
loc_82586E8C:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r31,r11,-4992
	ctx.r31.s64 = ctx.r11.s64 + -4992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259a300
	ctx.lr = 0x82586E9C;
	sub_8259A300(ctx, base);
	// lwz r11,4884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4884);
	// lwz r10,4880(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4880);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// extsw r7,r10
	ctx.r7.s64 = ctx.r10.s32;
	// std r8,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r8.u64);
	// lfd f13,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r7,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// lfd f12,112(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// lfs f0,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lis r6,-31713
	ctx.r6.s64 = -2078343168;
	// frsp f4,f10
	ctx.f4.f64 = double(float(ctx.f10.f64));
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// addi r30,r6,-18968
	ctx.r30.s64 = ctx.r6.s64 + -18968;
	// lis r11,-1
	ctx.r11.s64 = -65536;
	// li r31,9
	ctx.r31.s64 = 9;
	// lfs f31,2416(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lfs f30,-3068(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// lwz r3,6640(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6640);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fmuls f28,f4,f0
	ctx.f28.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmuls f29,f9,f0
	ctx.f29.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f26,f28,f0
	ctx.f26.f64 = double(float(ctx.f28.f64 * ctx.f0.f64));
	// fmuls f27,f29,f0
	ctx.f27.f64 = double(float(ctx.f29.f64 * ctx.f0.f64));
	// fmr f4,f26
	ctx.f4.f64 = ctx.f26.f64;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x82576128
	ctx.lr = 0x82586F34;
	sub_82576128(ctx, base);
	// lis r10,-256
	ctx.r10.s64 = -16777216;
	// lwz r3,6640(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6640);
	// fmr f4,f26
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f26.f64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// ori r9,r10,65280
	ctx.r9.u64 = ctx.r10.u64 | 65280;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82576128
	ctx.lr = 0x82586F6C;
	sub_82576128(ctx, base);
	// lis r8,-256
	ctx.r8.s64 = -16777216;
	// lwz r3,6640(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6640);
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// ori r7,r8,255
	ctx.r7.u64 = ctx.r8.u64 | 255;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f26
	ctx.f4.f64 = ctx.f26.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x82576128
	ctx.lr = 0x82586FA4;
	sub_82576128(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,6644(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6644);
	// fmr f8,f31
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f31.f64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f26
	ctx.f4.f64 = ctx.f26.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x82576128
	ctx.lr = 0x82586FD8;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82586FDC;
	sub_8257D230(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8aec
	ctx.lr = 0x82586FE8;
	__restfpr_26(ctx, base);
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

__attribute__((alias("__imp__sub_82586FFC"))) PPC_WEAK_FUNC(sub_82586FFC);
PPC_FUNC_IMPL(__imp__sub_82586FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587000"))) PPC_WEAK_FUNC(sub_82587000);
PPC_FUNC_IMPL(__imp__sub_82587000) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82587008;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8a94
	ctx.lr = 0x82587010;
	__savefpr_23(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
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
	// beq cr6,0x82587034
	if (ctx.cr6.eq) goto loc_82587034;
	// bl 0x8257d230
	ctx.lr = 0x82587034;
	sub_8257D230(ctx, base);
loc_82587034:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r29,r11,-4992
	ctx.r29.s64 = ctx.r11.s64 + -4992;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f30,8824(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// lwz r11,4884(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4884);
	// lwz r10,4880(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4880);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lwz r4,4896(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4896);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r8,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r8.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fmuls f25,f9,f30
	ctx.f25.f64 = double(float(ctx.f9.f64 * ctx.f30.f64));
	// fmuls f26,f10,f30
	ctx.f26.f64 = double(float(ctx.f10.f64 * ctx.f30.f64));
	// fmuls f23,f25,f30
	ctx.f23.f64 = double(float(ctx.f25.f64 * ctx.f30.f64));
	// fmuls f24,f26,f30
	ctx.f24.f64 = double(float(ctx.f26.f64 * ctx.f30.f64));
	// bl 0x82598d38
	ctx.lr = 0x82587090;
	sub_82598D38(ctx, base);
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// lwz r4,4896(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4896);
	// addi r31,r7,-80
	ctx.r31.s64 = ctx.r7.s64 + -80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598d80
	ctx.lr = 0x825870A4;
	sub_82598D80(ctx, base);
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r31,r6,15504
	ctx.r31.s64 = ctx.r6.s64 + 15504;
	// lwz r4,80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x825772b8
	ctx.lr = 0x825870B8;
	sub_825772B8(ctx, base);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,3580(r29)
	PPC_STORE_U32(ctx.r29.u32 + 3580, ctx.r11.u32);
	// bl 0x8259a300
	ctx.lr = 0x825870C8;
	sub_8259A300(ctx, base);
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// lhz r10,4598(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4598);
	// li r30,9
	ctx.r30.s64 = 9;
	// addi r28,r5,-18968
	ctx.r28.s64 = ctx.r5.s64 + -18968;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// sth r5,4598(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4598, ctx.r5.u16);
	// li r31,-1
	ctx.r31.s64 = -1;
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lhz r11,4596(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4596);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lhz r9,4600(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4600);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lwz r3,6636(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 6636);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// fmr f4,f23
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f23.f64;
	// fmr f8,f30
	ctx.f8.f64 = ctx.f30.f64;
	// lfs f28,-8480(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8480);
	ctx.f28.f64 = double(temp.f32);
	// addi r4,r9,1
	ctx.r4.s64 = ctx.r9.s64 + 1;
	// lfs f29,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// lfs f31,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// stfs f29,2816(r29)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2816, temp.u32);
	// fmr f2,f23
	ctx.f2.f64 = ctx.f23.f64;
	// stfs f31,2820(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2820, temp.u32);
	// fmr f6,f28
	ctx.f6.f64 = ctx.f28.f64;
	// stfs f31,2824(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2824, temp.u32);
	// fmr f5,f28
	ctx.f5.f64 = ctx.f28.f64;
	// stfs f31,2828(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2828, temp.u32);
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// stfs f31,2832(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2832, temp.u32);
	// sth r6,4596(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4596, ctx.r6.u16);
	// stfs f31,2836(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2836, temp.u32);
	// sth r4,4600(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4600, ctx.r4.u16);
	// stfs f31,2840(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2840, temp.u32);
	// stfs f31,2844(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2844, temp.u32);
	// stfs f31,2848(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2848, temp.u32);
	// stfs f31,2852(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2852, temp.u32);
	// stfs f31,2856(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2856, temp.u32);
	// stfs f31,2860(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2860, temp.u32);
	// bl 0x82576128
	ctx.lr = 0x82587174;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82587178;
	sub_8257D230(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lhz r11,4596(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4596);
	// lhz r10,4598(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4598);
	// stfs f31,2816(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2816, temp.u32);
	// lhz r9,4600(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4600);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// lwz r3,6636(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 6636);
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// stfs f31,2820(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2820, temp.u32);
	// lfs f27,-9112(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9112);
	ctx.f27.f64 = double(temp.f32);
	// fmr f4,f23
	ctx.f4.f64 = ctx.f23.f64;
	// stfs f31,2824(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2824, temp.u32);
	// fmr f8,f30
	ctx.f8.f64 = ctx.f30.f64;
	// stfs f31,2828(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2828, temp.u32);
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// stfs f31,2832(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2832, temp.u32);
	// fmr f2,f23
	ctx.f2.f64 = ctx.f23.f64;
	// stfs f29,2836(r29)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2836, temp.u32);
	// fmr f6,f28
	ctx.f6.f64 = ctx.f28.f64;
	// stfs f31,2840(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2840, temp.u32);
	// fmr f7,f27
	ctx.f7.f64 = ctx.f27.f64;
	// stfs f31,2844(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2844, temp.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// stfs f31,2848(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2848, temp.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// stfs f31,2852(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2852, temp.u32);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// stfs f31,2856(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2856, temp.u32);
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// stfs f31,2860(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2860, temp.u32);
	// sth r7,4596(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4596, ctx.r7.u16);
	// sth r6,4598(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4598, ctx.r6.u16);
	// sth r5,4600(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4600, ctx.r5.u16);
	// bl 0x82576128
	ctx.lr = 0x82587204;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82587208;
	sub_8257D230(ctx, base);
	// lhz r11,4596(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4596);
	// lhz r10,4598(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4598);
	// stfs f31,2816(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2816, temp.u32);
	// lhz r9,4600(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4600);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r3,6636(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 6636);
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stfs f31,2820(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2820, temp.u32);
	// stfs f31,2824(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2824, temp.u32);
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// stfs f31,2828(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2828, temp.u32);
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// stfs f31,2832(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2832, temp.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// stfs f31,2836(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2836, temp.u32);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// stfs f31,2840(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2840, temp.u32);
	// fmr f8,f27
	ctx.f8.f64 = ctx.f27.f64;
	// stfs f31,2844(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2844, temp.u32);
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// stfs f31,2848(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2848, temp.u32);
	// fmr f5,f28
	ctx.f5.f64 = ctx.f28.f64;
	// stfs f31,2852(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2852, temp.u32);
	// fmr f4,f23
	ctx.f4.f64 = ctx.f23.f64;
	// stfs f29,2856(r29)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2856, temp.u32);
	// fmr f2,f25
	ctx.f2.f64 = ctx.f25.f64;
	// stfs f31,2860(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2860, temp.u32);
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// sth r11,4600(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4600, ctx.r11.u16);
	// sth r4,4596(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4596, ctx.r4.u16);
	// sth r10,4598(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4598, ctx.r10.u16);
	// bl 0x82576128
	ctx.lr = 0x8258728C;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82587290;
	sub_8257D230(ctx, base);
	// lhz r11,4596(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4596);
	// lhz r10,4598(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4598);
	// stfs f31,2816(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2816, temp.u32);
	// stfs f31,2820(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2820, temp.u32);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stfs f31,2824(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2824, temp.u32);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stfs f29,2828(r29)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2828, temp.u32);
	// stfs f31,2832(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2832, temp.u32);
	// stfs f31,2836(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2836, temp.u32);
	// stfs f31,2840(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2840, temp.u32);
	// sth r9,4596(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4596, ctx.r9.u16);
	// stfs f29,2844(r29)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2844, temp.u32);
	// lhz r9,4600(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4600);
	// stfs f31,2848(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2848, temp.u32);
	// lwz r3,6636(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 6636);
	// stfs f31,2852(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2852, temp.u32);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// stfs f31,2856(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2856, temp.u32);
	// stfs f29,2860(r29)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r29.u32 + 2860, temp.u32);
	// sth r8,4598(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4598, ctx.r8.u16);
	// fmr f8,f27
	ctx.f8.f64 = ctx.f27.f64;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// fmr f7,f27
	ctx.f7.f64 = ctx.f27.f64;
	// sth r7,4600(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4600, ctx.r7.u16);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f23
	ctx.f4.f64 = ctx.f23.f64;
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// fmr f2,f25
	ctx.f2.f64 = ctx.f25.f64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x82576128
	ctx.lr = 0x82587314;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82587318;
	sub_8257D230(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8ae0
	ctx.lr = 0x82587324;
	__restfpr_23(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82587328"))) PPC_WEAK_FUNC(sub_82587328);
PPC_FUNC_IMPL(__imp__sub_82587328) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f29,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f29.u64);
	// stfd f30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f30.u64);
	// stfd f31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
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
	// beq cr6,0x82587360
	if (ctx.cr6.eq) goto loc_82587360;
	// bl 0x8257d230
	ctx.lr = 0x82587360;
	sub_8257D230(ctx, base);
loc_82587360:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r3,r11,-4992
	ctx.r3.s64 = ctx.r11.s64 + -4992;
	// lfs f31,8824(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,4884(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4884);
	// lwz r10,4880(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4880);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r8,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r8.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fmuls f29,f9,f31
	ctx.f29.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// fmuls f30,f10,f31
	ctx.f30.f64 = double(float(ctx.f10.f64 * ctx.f31.f64));
	// bl 0x8259a300
	ctx.lr = 0x825873AC;
	sub_8259A300(ctx, base);
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// fmr f4,f29
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f29.f64;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmuls f2,f29,f31
	ctx.f2.f64 = double(float(ctx.f29.f64 * ctx.f31.f64));
	// addi r3,r5,-18968
	ctx.r3.s64 = ctx.r5.s64 + -18968;
	// fmuls f1,f30,f31
	ctx.f1.f64 = double(float(ctx.f30.f64 * ctx.f31.f64));
	// li r4,9
	ctx.r4.s64 = 9;
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f8,-9112(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9112);
	ctx.f8.f64 = double(temp.f32);
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// lfs f6,-8480(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8480);
	ctx.f6.f64 = double(temp.f32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// lwz r3,6632(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6632);
	// bl 0x82576128
	ctx.lr = 0x825873F4;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x825873F8;
	sub_8257D230(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f30,-24(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82587414"))) PPC_WEAK_FUNC(sub_82587414);
PPC_FUNC_IMPL(__imp__sub_82587414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587418"))) PPC_WEAK_FUNC(sub_82587418);
PPC_FUNC_IMPL(__imp__sub_82587418) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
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
	// beq cr6,0x82587458
	if (ctx.cr6.eq) goto loc_82587458;
	// bl 0x8257d230
	ctx.lr = 0x82587458;
	sub_8257D230(ctx, base);
loc_82587458:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,-4992
	ctx.r31.s64 = ctx.r11.s64 + -4992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,8824(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,4884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4884);
	// lwz r10,4880(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4880);
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lwz r4,4896(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4896);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r8,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r8.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fmuls f29,f9,f31
	ctx.f29.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// fmuls f30,f10,f31
	ctx.f30.f64 = double(float(ctx.f10.f64 * ctx.f31.f64));
	// bl 0x82598d38
	ctx.lr = 0x825874AC;
	sub_82598D38(ctx, base);
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// lwz r4,4896(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4896);
	// addi r30,r7,-80
	ctx.r30.s64 = ctx.r7.s64 + -80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598d80
	ctx.lr = 0x825874C0;
	sub_82598D80(ctx, base);
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r30,r6,15504
	ctx.r30.s64 = ctx.r6.s64 + 15504;
	// lwz r4,80(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// bl 0x825772b8
	ctx.lr = 0x825874D4;
	sub_825772B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259a300
	ctx.lr = 0x825874DC;
	sub_8259A300(ctx, base);
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lhz r8,4596(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4596);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// sth r8,4596(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4596, ctx.r8.u16);
	// lis r3,-31713
	ctx.r3.s64 = -2078343168;
	// lhz r10,4598(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4598);
	// lfs f6,-8480(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8480);
	ctx.f6.f64 = double(temp.f32);
	// li r4,9
	ctx.r4.s64 = 9;
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// addi r6,r3,-18968
	ctx.r6.s64 = ctx.r3.s64 + -18968;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f8,-9112(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9112);
	ctx.f8.f64 = double(temp.f32);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lhz r9,4600(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4600);
	// fmr f4,f29
	ctx.f4.f64 = ctx.f29.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmuls f2,f29,f31
	ctx.f2.f64 = double(float(ctx.f29.f64 * ctx.f31.f64));
	// lfs f13,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// lfs f0,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// stfs f13,2816(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2816, temp.u32);
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// stfs f0,2820(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2820, temp.u32);
	// fmuls f1,f30,f31
	ctx.f1.f64 = double(float(ctx.f30.f64 * ctx.f31.f64));
	// stfs f0,2824(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2824, temp.u32);
	// sth r7,4598(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4598, ctx.r7.u16);
	// stfs f0,2828(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2828, temp.u32);
	// stfs f0,2832(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2832, temp.u32);
	// stfs f13,2836(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2836, temp.u32);
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// stfs f0,2840(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2840, temp.u32);
	// lwz r3,6636(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 6636);
	// addi r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 1;
	// stfs f0,2844(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2844, temp.u32);
	// stfs f0,2848(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2848, temp.u32);
	// sth r6,4600(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4600, ctx.r6.u16);
	// stfs f0,2852(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2852, temp.u32);
	// stfs f13,2856(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2856, temp.u32);
	// stw r11,3580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3580, ctx.r11.u32);
	// stfs f0,2860(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2860, temp.u32);
	// bl 0x82576128
	ctx.lr = 0x82587590;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82587594;
	sub_8257D230(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_825875B8"))) PPC_WEAK_FUNC(sub_825875B8);
PPC_FUNC_IMPL(__imp__sub_825875B8) {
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
	// bl 0x82586218
	ctx.lr = 0x825875C8;
	sub_82586218(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24136);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x825875f0
	if (!ctx.cr6.eq) goto loc_825875F0;
	// bl 0x82586e50
	ctx.lr = 0x825875E0;
	sub_82586E50(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_825875F0:
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8258760c
	if (!ctx.cr6.eq) goto loc_8258760C;
	// bl 0x82587000
	ctx.lr = 0x825875FC;
	sub_82587000(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8258760C:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24308);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82587634
	if (ctx.cr6.eq) goto loc_82587634;
	// bl 0x82587328
	ctx.lr = 0x82587624;
	sub_82587328(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82587634:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24236(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24236);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8258764c
	if (ctx.cr6.eq) goto loc_8258764C;
	// bl 0x82587418
	ctx.lr = 0x8258764C;
	sub_82587418(ctx, base);
loc_8258764C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258765C"))) PPC_WEAK_FUNC(sub_8258765C);
PPC_FUNC_IMPL(__imp__sub_8258765C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587660"))) PPC_WEAK_FUNC(sub_82587660);
PPC_FUNC_IMPL(__imp__sub_82587660) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82587668;
	__savegprlr_29(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5808(r1)
	ea = -5808 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r30,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// bl 0x8259a9d0
	ctx.lr = 0x82587694;
	sub_8259A9D0(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825876e0
	if (ctx.cr6.eq) goto loc_825876E0;
	// stw r30,3060(r1)
	PPC_STORE_U32(ctx.r1.u32 + 3060, ctx.r30.u32);
	// addi r3,r1,2928
	ctx.r3.s64 = ctx.r1.s64 + 2928;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,3064(r1)
	PPC_STORE_U32(ctx.r1.u32 + 3064, ctx.r11.u32);
	// bl 0x8259a9d0
	ctx.lr = 0x825876B4;
	sub_8259A9D0(ctx, base);
	// addi r5,r1,2928
	ctx.r5.s64 = ctx.r1.s64 + 2928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r29
	ctx.ctr.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x825876C8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r3,r1,2928
	ctx.r3.s64 = ctx.r1.s64 + 2928;
	// bl 0x8259aac8
	ctx.lr = 0x825876D0;
	sub_8259AAC8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8259aac8
	ctx.lr = 0x825876D8;
	sub_8259AAC8(ctx, base);
	// addi r1,r1,5808
	ctx.r1.s64 = ctx.r1.s64 + 5808;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_825876E0:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r29
	ctx.ctr.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x825876F4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8259aac8
	ctx.lr = 0x825876FC;
	sub_8259AAC8(ctx, base);
	// addi r1,r1,5808
	ctx.r1.s64 = ctx.r1.s64 + 5808;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82587704"))) PPC_WEAK_FUNC(sub_82587704);
PPC_FUNC_IMPL(__imp__sub_82587704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587708"))) PPC_WEAK_FUNC(sub_82587708);
PPC_FUNC_IMPL(__imp__sub_82587708) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// lwz r8,84(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + r11.u64;
	// stw r7,80(r11)
	PPC_STORE_U32(r11.u32 + 80, ctx.r7.u32);
	// stwx r8,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258772C"))) PPC_WEAK_FUNC(sub_8258772C);
PPC_FUNC_IMPL(__imp__sub_8258772C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587730"))) PPC_WEAK_FUNC(sub_82587730);
PPC_FUNC_IMPL(__imp__sub_82587730) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82587738;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lbz r10,508(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// clrlwi r4,r10,25
	ctx.r4.u64 = ctx.r10.u32 & 0x7F;
	// bl 0x82598d80
	ctx.lr = 0x82587760;
	sub_82598D80(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8258777c
	if (ctx.cr6.eq) goto loc_8258777C;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r10,508(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 508);
	// clrlwi r4,r10,25
	ctx.r4.u64 = ctx.r10.u32 & 0x7F;
	// bl 0x82598d80
	ctx.lr = 0x8258777C;
	sub_82598D80(ctx, base);
loc_8258777C:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8257b9c8
	ctx.lr = 0x82587794;
	sub_8257B9C8(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r3,r9
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8258781c
	if (ctx.cr6.eq) goto loc_8258781C;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// li r8,8
	ctx.r8.s64 = 8;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_825877B0:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825877b0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825877B0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r3,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r9,r3,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r3.s64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r6,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8257b9c8
	ctx.lr = 0x825877FC;
	sub_8257B9C8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8257b9c8
	ctx.lr = 0x8258781C;
	sub_8257B9C8(ctx, base);
loc_8258781C:
	// addi r5,r28,32
	ctx.r5.s64 = ctx.r28.s64 + 32;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825869a0
	ctx.lr = 0x8258782C;
	sub_825869A0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82587834"))) PPC_WEAK_FUNC(sub_82587834);
PPC_FUNC_IMPL(__imp__sub_82587834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587838"))) PPC_WEAK_FUNC(sub_82587838);
PPC_FUNC_IMPL(__imp__sub_82587838) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r6,r3,29220
	ctx.r6.s64 = ctx.r3.s64 + 29220;
	// b 0x82587730
	sub_82587730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82587850"))) PPC_WEAK_FUNC(sub_82587850);
PPC_FUNC_IMPL(__imp__sub_82587850) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r6,r3,29252
	ctx.r6.s64 = ctx.r3.s64 + 29252;
	// b 0x82587730
	sub_82587730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82587868"))) PPC_WEAK_FUNC(sub_82587868);
PPC_FUNC_IMPL(__imp__sub_82587868) {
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
	ctx.lr = 0x82587870;
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5072(r1)
	ea = -5072 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x82598350
	ctx.lr = 0x82587894;
	sub_82598350(ctx, base);
	// lwz r11,28(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 28);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lbz r10,508(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 508);
	// clrlwi r4,r10,25
	ctx.r4.u64 = ctx.r10.u32 & 0x7F;
	// bl 0x82598d38
	ctx.lr = 0x825878A8;
	sub_82598D38(ctx, base);
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r5,28(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 28);
	// bl 0x8259a4d8
	ctx.lr = 0x825878B8;
	sub_8259A4D8(ctx, base);
	// addi r4,r29,32
	ctx.r4.s64 = r29.s64 + 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82598a98
	ctx.lr = 0x825878C4;
	sub_82598A98(ctx, base);
	// lwz r9,64(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 64);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// bne cr6,0x825878dc
	if (!cr6.eq) goto loc_825878DC;
	// addi r4,r29,23404
	ctx.r4.s64 = r29.s64 + 23404;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a3fb0
	ctx.lr = 0x825878DC;
	sub_825A3FB0(ctx, base);
loc_825878DC:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f13,3328(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3328);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f0,-1044(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -1044);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// lfs f11,11116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11116);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,-24408(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -24408);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-14652(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14652);
	ctx.f13.f64 = double(temp.f32);
	// bne cr6,0x8258792c
	if (!cr6.eq) goto loc_8258792C;
	// lfs f10,3332(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3332);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bne cr6,0x8258792c
	if (!cr6.eq) goto loc_8258792C;
	// lfs f10,3336(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3336);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bne cr6,0x8258792c
	if (!cr6.eq) goto loc_8258792C;
	// lfs f10,3340(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3340);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// beq cr6,0x82587948
	if (cr6.eq) goto loc_82587948;
loc_8258792C:
	// lhz r11,4758(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 4758);
	// stfs f0,3328(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3328, temp.u32);
	// stfs f13,3332(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3332, temp.u32);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stfs f12,3336(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3336, temp.u32);
	// stfs f11,3340(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3340, temp.u32);
	// sth r10,4758(r1)
	PPC_STORE_U16(ctx.r1.u32 + 4758, ctx.r10.u16);
loc_82587948:
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// lwz r9,84(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// stw r8,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r8.u32);
	// stwx r9,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, ctx.r9.u32);
	// lwz r7,84(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// lwz r10,80(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// add r11,r9,r31
	r11.u64 = ctx.r9.u64 + r31.u64;
	// stw r6,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r6.u32);
	// stwx r7,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, ctx.r7.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// beq cr6,0x825879d0
	if (cr6.eq) goto loc_825879D0;
	// lwz r11,80(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 80);
	// lwz r9,84(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 84);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// add r11,r10,r30
	r11.u64 = ctx.r10.u64 + r30.u64;
	// stw r8,80(r30)
	PPC_STORE_U32(r30.u32 + 80, ctx.r8.u32);
	// stwx r9,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + r30.u32, ctx.r9.u32);
	// lwz r7,84(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 84);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lwz r11,80(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 80);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// add r11,r10,r30
	r11.u64 = ctx.r10.u64 + r30.u64;
	// stw r6,80(r30)
	PPC_STORE_U32(r30.u32 + 80, ctx.r6.u32);
	// stwx r7,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + r30.u32, ctx.r7.u32);
	// b 0x825879d8
	goto loc_825879D8;
loc_825879D0:
	// li r11,0
	r11.s64 = 0;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
loc_825879D8:
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, ctx.xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// blt cr6,0x82587a08
	if (cr6.lt) goto loc_82587A08;
	// bne cr6,0x82587a1c
	if (!cr6.eq) goto loc_82587A1C;
	// lis r11,-32168
	r11.s64 = -2108162048;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r3,r11,30800
	ctx.r3.s64 = r11.s64 + 30800;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82587660
	ctx.lr = 0x82587A00;
	sub_82587660(ctx, base);
	// addi r1,r1,5072
	ctx.r1.s64 = ctx.r1.s64 + 5072;
	// b 0x825a8a48
	return;
loc_82587A08:
	// lis r11,-32168
	r11.s64 = -2108162048;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r3,r11,30776
	ctx.r3.s64 = r11.s64 + 30776;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82587660
	ctx.lr = 0x82587A1C;
	sub_82587660(ctx, base);
loc_82587A1C:
	// addi r1,r1,5072
	ctx.r1.s64 = ctx.r1.s64 + 5072;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82587A24"))) PPC_WEAK_FUNC(sub_82587A24);
PPC_FUNC_IMPL(__imp__sub_82587A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587A28"))) PPC_WEAK_FUNC(sub_82587A28);
PPC_FUNC_IMPL(__imp__sub_82587A28) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,-4992
	ctx.r3.s64 = r11.s64 + -4992;
	// bl 0x82598d38
	ctx.lr = 0x82587A4C;
	sub_82598D38(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r31,r10,-80
	r31.s64 = ctx.r10.s64 + -80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82598d80
	ctx.lr = 0x82587A60;
	sub_82598D80(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,136(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// bl 0x82570350
	ctx.lr = 0x82587A6C;
	sub_82570350(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,63
	ctx.r4.s64 = 63;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82598e68
	ctx.lr = 0x82587A88;
	sub_82598E68(ctx, base);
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

__attribute__((alias("__imp__sub_82587A9C"))) PPC_WEAK_FUNC(sub_82587A9C);
PPC_FUNC_IMPL(__imp__sub_82587A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82587AA0"))) PPC_WEAK_FUNC(sub_82587AA0);
PPC_FUNC_IMPL(__imp__sub_82587AA0) {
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
	ctx.lr = 0x82587AA8;
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// li r11,2
	r11.s64 = 2;
	// addi r29,r10,-19256
	r29.s64 = ctx.r10.s64 + -19256;
	// li r10,6
	ctx.r10.s64 = 6;
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// addi r27,r8,-4992
	r27.s64 = ctx.r8.s64 + -4992;
	// stw r11,8(r29)
	PPC_STORE_U32(r29.u32 + 8, r11.u32);
	// addi r28,r9,-80
	r28.s64 = ctx.r9.s64 + -80;
	// stw r10,12(r29)
	PPC_STORE_U32(r29.u32 + 12, ctx.r10.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// lwz r31,3912(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 3912);
	// bl 0x8259a9d0
	ctx.lr = 0x82587AE8;
	sub_8259A9D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82587a28
	ctx.lr = 0x82587AF0;
	sub_82587A28(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8259aac8
	ctx.lr = 0x82587AF8;
	sub_8259AAC8(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addis r26,r31,9
	r26.s64 = r31.s64 + 589824;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// addi r26,r26,3400
	r26.s64 = r26.s64 + 3400;
	// li r25,0
	r25.s64 = 0;
	// lis r30,-31885
	r30.s64 = -2089615360;
	// stw r25,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, r25.u32);
	// lwz r11,8(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, r11.u32);
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// ble cr6,0x82587bbc
	if (!cr6.gt) goto loc_82587BBC;
	// addis r31,r31,9
	r31.s64 = r31.s64 + 589824;
	// addi r31,r31,3436
	r31.s64 = r31.s64 + 3436;
loc_82587B30:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r24,r31,-28
	r24.s64 = r31.s64 + -28;
	// lwz r11,508(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = r11.u32 & 0xF;
	// cmplw cr6,r10,r23
	cr6.compare<uint32_t>(ctx.r10.u32, r23.u32, ctx.xer);
	// bne cr6,0x82587ba8
	if (!cr6.eq) goto loc_82587BA8;
	// rlwinm r11,r11,0,26,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, ctx.xer);
	// bne cr6,0x82587ba8
	if (!cr6.eq) goto loc_82587BA8;
loc_82587B54:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r3,164(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,504(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 504);
	// bl 0x820e8bc0
	ctx.lr = 0x82587B64;
	sub_820E8BC0(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82587b54
	if (!cr6.eq) goto loc_82587B54;
loc_82587B70:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,164(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// addi r5,r11,320
	ctx.r5.s64 = r11.s64 + 320;
	// bl 0x820eaf60
	ctx.lr = 0x82587B84;
	sub_820EAF60(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82587b70
	if (!cr6.eq) goto loc_82587B70;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r27,2048
	ctx.r4.s64 = r27.s64 + 2048;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82587868
	ctx.lr = 0x82587BA8;
	sub_82587868(ctx, base);
loc_82587BA8:
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r31,r31,29360
	r31.s64 = r31.s64 + 29360;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, ctx.xer);
	// blt cr6,0x82587b30
	if (cr6.lt) goto loc_82587B30;
loc_82587BBC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,164(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// bl 0x820e8bc0
	ctx.lr = 0x82587BC8;
	sub_820E8BC0(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82587bbc
	if (!cr6.eq) goto loc_82587BBC;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r11,15504
	r31.s64 = r11.s64 + 15504;
	// bne cr6,0x82587c10
	if (!cr6.eq) goto loc_82587C10;
	// lwz r4,80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// bl 0x825772b8
	ctx.lr = 0x82587BF0;
	sub_825772B8(ctx, base);
	// li r11,6
	r11.s64 = 6;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,8(r29)
	PPC_STORE_U32(r29.u32 + 8, r11.u32);
	// stw r10,12(r29)
	PPC_STORE_U32(r29.u32 + 12, ctx.r10.u32);
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// stw r11,3604(r27)
	PPC_STORE_U32(r27.u32 + 3604, r11.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a34
	return;
loc_82587C10:
	// lwz r4,360(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 360);
	// bl 0x825772b8
	ctx.lr = 0x82587C18;
	sub_825772B8(ctx, base);
	// li r11,6
	r11.s64 = 6;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,8(r29)
	PPC_STORE_U32(r29.u32 + 8, r11.u32);
	// stw r10,12(r29)
	PPC_STORE_U32(r29.u32 + 12, ctx.r10.u32);
	// lwz r11,360(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 360);
	// stw r11,3604(r27)
	PPC_STORE_U32(r27.u32 + 3604, r11.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82587C38"))) PPC_WEAK_FUNC(sub_82587C38);
PPC_FUNC_IMPL(__imp__sub_82587C38) {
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
	ctx.lr = 0x82587C40;
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5056(r1)
	ea = -5056 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x82598350
	ctx.lr = 0x82587C64;
	sub_82598350(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82598d38
	ctx.lr = 0x82587C70;
	sub_82598D38(ctx, base);
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// bl 0x8259a4d8
	ctx.lr = 0x82587C80;
	sub_8259A4D8(ctx, base);
	// addi r4,r30,32
	ctx.r4.s64 = r30.s64 + 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82598a98
	ctx.lr = 0x82587C8C;
	sub_82598A98(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// lwz r7,84(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// stw r8,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r8.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stwx r7,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, ctx.r7.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// bl 0x82587660
	ctx.lr = 0x82587CD0;
	sub_82587660(ctx, base);
	// addi r1,r1,5056
	ctx.r1.s64 = ctx.r1.s64 + 5056;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82587CD8"))) PPC_WEAK_FUNC(sub_82587CD8);
PPC_FUNC_IMPL(__imp__sub_82587CD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82587CE0;
	__savegprlr_23(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// addi r24,r11,-80
	ctx.r24.s64 = ctx.r11.s64 + -80;
	// ori r27,r10,3400
	ctx.r27.u64 = ctx.r10.u64 | 3400;
	// lwz r30,132(r24)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r24.u32 + 132);
	// lwz r23,3912(r30)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3912);
	// add r28,r23,r27
	ctx.r28.u64 = ctx.r23.u64 + ctx.r27.u64;
	// lwzx r9,r23,r27
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r27.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82587ef8
	if (ctx.cr6.eq) goto loc_82587EF8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82587D14;
	sub_8259A9D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a4028
	ctx.lr = 0x82587D1C;
	sub_825A4028(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598d38
	ctx.lr = 0x82587D28;
	sub_82598D38(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d80
	ctx.lr = 0x82587D34;
	sub_82598D80(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,136(r24)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r24.u32 + 136);
	// bl 0x82570350
	ctx.lr = 0x82587D40;
	sub_82570350(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addis r8,r23,9
	ctx.r8.s64 = ctx.r23.s64 + 589824;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r8,3440
	ctx.r8.s64 = ctx.r8.s64 + 3440;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,63
	ctx.r4.s64 = 63;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598f50
	ctx.lr = 0x82587D64;
	sub_82598F50(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8259aac8
	ctx.lr = 0x82587D6C;
	sub_8259AAC8(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,-12104
	ctx.r8.s64 = ctx.r10.s64 + -12104;
	// lis r7,9
	ctx.r7.s64 = 589824;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r25,r7,3408
	ctx.r25.u64 = ctx.r7.u64 | 3408;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// lwz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// ble cr6,0x82587dd0
	if (!ctx.cr6.gt) goto loc_82587DD0;
	// addi r26,r30,2048
	ctx.r26.s64 = ctx.r30.s64 + 2048;
	// add r31,r23,r25
	ctx.r31.u64 = ctx.r23.u64 + ctx.r25.u64;
loc_82587DA4:
	// lis r11,-32168
	ctx.r11.s64 = -2108162048;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,27816
	ctx.r3.s64 = ctx.r11.s64 + 27816;
	// bl 0x82587c38
	ctx.lr = 0x82587DBC;
	sub_82587C38(ctx, base);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r29,r10
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82587da4
	if (ctx.cr6.lt) goto loc_82587DA4;
loc_82587DD0:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82587DD8;
	sub_8259A9D0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598d38
	ctx.lr = 0x82587DE4;
	sub_82598D38(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d80
	ctx.lr = 0x82587DF0;
	sub_82598D80(ctx, base);
	// lis r26,-31683
	ctx.r26.s64 = -2076377088;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,-22784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22784);
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82587e50
	if (!ctx.cr6.gt) goto loc_82587E50;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82587E0C:
	// add r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 + ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r31,r11,r25
	ctx.r31.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x8259a4d8
	ctx.lr = 0x82587E24;
	sub_8259A4D8(ctx, base);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598a98
	ctx.lr = 0x82587E30;
	sub_82598A98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259b910
	ctx.lr = 0x82587E38;
	sub_8259B910(ctx, base);
	// lwz r11,-22784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22784);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,29360
	ctx.r28.s64 = ctx.r28.s64 + 29360;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// cmplw cr6,r29,r10
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82587e0c
	if (ctx.cr6.lt) goto loc_82587E0C;
loc_82587E50:
	// bl 0x82586b98
	ctx.lr = 0x82587E54;
	sub_82586B98(ctx, base);
	// bl 0x82584558
	ctx.lr = 0x82587E58;
	sub_82584558(ctx, base);
	// lwz r11,-22784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22784);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82587ec8
	if (!ctx.cr6.gt) goto loc_82587EC8;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82587E70:
	// add r10,r29,r11
	ctx.r10.u64 = ctx.r29.u64 + ctx.r11.u64;
	// add r31,r10,r25
	ctx.r31.u64 = ctx.r10.u64 + ctx.r25.u64;
	// lwz r9,23288(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23288);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82587eb4
	if (ctx.cr6.eq) goto loc_82587EB4;
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8259a4d8
	ctx.lr = 0x82587E94;
	sub_8259A4D8(ctx, base);
	// addi r4,r31,48
	ctx.r4.s64 = ctx.r31.s64 + 48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598a98
	ctx.lr = 0x82587EA0;
	sub_82598A98(ctx, base);
	// bl 0x82584558
	ctx.lr = 0x82587EA4;
	sub_82584558(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,23288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23288);
	// bl 0x8257af30
	ctx.lr = 0x82587EB0;
	sub_8257AF30(ctx, base);
	// lwz r11,-22784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22784);
loc_82587EB4:
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,29360
	ctx.r29.s64 = ctx.r29.s64 + 29360;
	// cmplw cr6,r28,r10
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82587e70
	if (ctx.cr6.lt) goto loc_82587E70;
loc_82587EC8:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23656);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82587ef0
	if (ctx.cr6.eq) goto loc_82587EF0;
	// bl 0x8259bca8
	ctx.lr = 0x82587EE0;
	sub_8259BCA8(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// ori r10,r11,59520
	ctx.r10.u64 = ctx.r11.u64 | 59520;
	// lwzx r3,r23,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r10.u32);
	// bl 0x8259c2c8
	ctx.lr = 0x82587EF0;
	sub_8259C2C8(ctx, base);
loc_82587EF0:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x8259aac8
	ctx.lr = 0x82587EF8;
	sub_8259AAC8(ctx, base);
loc_82587EF8:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82587F00"))) PPC_WEAK_FUNC(sub_82587F00);
PPC_FUNC_IMPL(__imp__sub_82587F00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82587F08;
	__savegprlr_23(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// addi r27,r11,-80
	ctx.r27.s64 = ctx.r11.s64 + -80;
	// ori r25,r10,3400
	ctx.r25.u64 = ctx.r10.u64 | 3400;
	// lwz r28,132(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 132);
	// lwz r23,3912(r28)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r28.u32 + 3912);
	// add r29,r23,r25
	ctx.r29.u64 = ctx.r23.u64 + ctx.r25.u64;
	// lwzx r9,r23,r25
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r25.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825880b0
	if (ctx.cr6.eq) goto loc_825880B0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82587F3C;
	sub_8259A9D0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82598d38
	ctx.lr = 0x82587F48;
	sub_82598D38(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d80
	ctx.lr = 0x82587F54;
	sub_82598D80(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,136(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 136);
	// bl 0x82570350
	ctx.lr = 0x82587F60;
	sub_82570350(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addis r8,r23,9
	ctx.r8.s64 = ctx.r23.s64 + 589824;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r8,3440
	ctx.r8.s64 = ctx.r8.s64 + 3440;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,63
	ctx.r4.s64 = 63;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598f50
	ctx.lr = 0x82587F84;
	sub_82598F50(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8259aac8
	ctx.lr = 0x82587F8C;
	sub_8259AAC8(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,-12104
	ctx.r8.s64 = ctx.r10.s64 + -12104;
	// lis r7,9
	ctx.r7.s64 = 589824;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r24,r7,3408
	ctx.r24.u64 = ctx.r7.u64 | 3408;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// ble cr6,0x82587ff0
	if (!ctx.cr6.gt) goto loc_82587FF0;
	// addi r26,r28,2048
	ctx.r26.s64 = ctx.r28.s64 + 2048;
	// add r31,r23,r24
	ctx.r31.u64 = ctx.r23.u64 + ctx.r24.u64;
loc_82587FC4:
	// lis r11,-32168
	ctx.r11.s64 = -2108162048;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,27816
	ctx.r3.s64 = ctx.r11.s64 + 27816;
	// bl 0x82587c38
	ctx.lr = 0x82587FDC;
	sub_82587C38(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82587fc4
	if (ctx.cr6.lt) goto loc_82587FC4;
loc_82587FF0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82587FF8;
	sub_8259A9D0(ctx, base);
	// bl 0x82586b98
	ctx.lr = 0x82587FFC;
	sub_82586B98(ctx, base);
	// bl 0x82584558
	ctx.lr = 0x82588000;
	sub_82584558(ctx, base);
	// lis r26,-31683
	ctx.r26.s64 = -2076377088;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,-22784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22784);
	// lwzx r10,r11,r25
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82588080
	if (!ctx.cr6.gt) goto loc_82588080;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8258801C:
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r31,r10,r24
	ctx.r31.u64 = ctx.r10.u64 + ctx.r24.u64;
	// lwz r9,23288(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23288);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8258806c
	if (ctx.cr6.eq) goto loc_8258806C;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82598d38
	ctx.lr = 0x8258803C;
	sub_82598D38(ctx, base);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x8259a4d8
	ctx.lr = 0x8258804C;
	sub_8259A4D8(ctx, base);
	// addi r4,r31,48
	ctx.r4.s64 = ctx.r31.s64 + 48;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82598a98
	ctx.lr = 0x82588058;
	sub_82598A98(ctx, base);
	// bl 0x82584558
	ctx.lr = 0x8258805C;
	sub_82584558(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,23288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23288);
	// bl 0x8257af30
	ctx.lr = 0x82588068;
	sub_8257AF30(ctx, base);
	// lwz r11,-22784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22784);
loc_8258806C:
	// lwzx r10,r11,r25
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,29360
	ctx.r30.s64 = ctx.r30.s64 + 29360;
	// cmplw cr6,r29,r10
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8258801c
	if (ctx.cr6.lt) goto loc_8258801C;
loc_82588080:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23656);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825880a8
	if (ctx.cr6.eq) goto loc_825880A8;
	// bl 0x8259bca8
	ctx.lr = 0x82588098;
	sub_8259BCA8(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// ori r10,r11,59520
	ctx.r10.u64 = ctx.r11.u64 | 59520;
	// lwzx r3,r23,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r10.u32);
	// bl 0x8259c2c8
	ctx.lr = 0x825880A8;
	sub_8259C2C8(ctx, base);
loc_825880A8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8259aac8
	ctx.lr = 0x825880B0;
	sub_8259AAC8(ctx, base);
loc_825880B0:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825880B8"))) PPC_WEAK_FUNC(sub_825880B8);
PPC_FUNC_IMPL(__imp__sub_825880B8) {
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
	// bl 0x825a89c0
	ctx.lr = 0x825880C0;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8a8c
	ctx.lr = 0x825880C8;
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r30,r6,24
	r30.u64 = ctx.r6.u32 & 0xFF;
	// mr r15,r3
	r15.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825880fc
	if (cr6.eq) goto loc_825880FC;
	// lwz r11,22704(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 22704);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// stw r11,13748(r10)
	PPC_STORE_U32(ctx.r10.u32 + 13748, r11.u32);
	// lwz r31,22704(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 22704);
	// b 0x82588100
	goto loc_82588100;
loc_825880FC:
	// lwz r31,22160(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 22160);
loc_82588100:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x82588558
	if (cr6.eq) goto loc_82588558;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// addi r3,r11,-25664
	ctx.r3.s64 = r11.s64 + -25664;
	// bl 0x82570068
	ctx.lr = 0x82588118;
	sub_82570068(ctx, base);
	// addi r11,r27,21364
	r11.s64 = r27.s64 + 21364;
	// addi r10,r27,22164
	ctx.r10.s64 = r27.s64 + 22164;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// lwz r24,4780(r15)
	r24.u64 = PPC_LOAD_U32(r15.u32 + 4780);
	// ble cr6,0x82588558
	if (!cr6.gt) goto loc_82588558;
	// mr r18,r11
	r18.u64 = r11.u64;
	// mr r21,r10
	r21.u64 = ctx.r10.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r25,r24,448
	r25.s64 = r24.s64 + 448;
	// addi r22,r27,21776
	r22.s64 = r27.s64 + 21776;
	// lfs f23,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f23.f64 = double(temp.f32);
	// mr r19,r31
	r19.u64 = r31.u64;
	// lfs f22,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	f22.f64 = double(temp.f32);
	// li r14,68
	r14.s64 = 68;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f31.f64 = double(temp.f32);
	// li r17,0
	r17.s64 = 0;
	// li r16,-1
	r16.s64 = -1;
loc_82588164:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82588194
	if (cr6.eq) goto loc_82588194;
	// lwz r26,0(r21)
	r26.u64 = PPC_LOAD_U32(r21.u32 + 0);
	// addi r10,r21,4
	ctx.r10.s64 = r21.s64 + 4;
	// addi r9,r22,544
	ctx.r9.s64 = r22.s64 + 544;
	// subf r11,r27,r26
	r11.s64 = r26.s64 - r27.s64;
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// stw r9,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r9.u32);
	// addi r8,r11,-4020
	ctx.r8.s64 = r11.s64 + -4020;
	// divw r7,r8,r14
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, r14.s32);
	// stw r7,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r7.u32);
	// b 0x825881a8
	goto loc_825881A8;
loc_82588194:
	// addi r11,r18,68
	r11.s64 = r18.s64 + 68;
	// stw r22,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, r22.u32);
	// mr r26,r18
	r26.u64 = r18.u64;
	// stw r17,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, r17.u32);
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, r11.u32);
loc_825881A8:
	// stw r26,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, r26.u32);
	// lfs f0,8(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r25.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,40(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fmr f24,f31
	f24.f64 = f31.f64;
	// lfs f11,32(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// fmr f25,f22
	f25.f64 = f22.f64;
	// lfs f10,4(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmr f26,f31
	f26.f64 = f31.f64;
	// lfs f9,36(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f29,f9,f10
	f29.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fsubs f28,f13,f0
	f28.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f12,0(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f7,f29,f29
	ctx.f7.f64 = double(float(f29.f64 * f29.f64));
	// lfs f8,44(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f27,f11,f12
	f27.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// stfs f24,160(r1)
	temp.f32 = float(f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmr f30,f22
	f30.f64 = f22.f64;
	// stfs f25,164(r1)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f26,168(r1)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// addi r31,r26,32
	r31.s64 = r26.s64 + 32;
	// stfs f30,172(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fmadds f6,f28,f28,f7
	ctx.f6.f64 = double(float(f28.f64 * f28.f64 + ctx.f7.f64));
	// fmadds f0,f27,f27,f6
	f0.f64 = double(float(f27.f64 * f27.f64 + ctx.f6.f64));
	// fnmsubs f13,f8,f8,f0
	ctx.f13.f64 = double(float(-(ctx.f8.f64 * ctx.f8.f64 - f0.f64)));
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// ble cr6,0x825883dc
	if (!cr6.gt) goto loc_825883DC;
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// mr r28,r17
	r28.u64 = r17.u64;
	// addi r23,r1,160
	r23.s64 = ctx.r1.s64 + 160;
	// addi r30,r27,22716
	r30.s64 = r27.s64 + 22716;
	// fmr f12,f8
	ctx.f12.f64 = ctx.f8.f64;
	// fsqrts f10,f0
	ctx.f10.f64 = double(float(sqrt(f0.f64)));
	// fdivs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// fmr f30,f31
	f30.f64 = f31.f64;
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fneg f26,f9
	f26.u64 = ctx.f9.u64 ^ 0x8000000000000000;
loc_82588238:
	// rlwinm r11,r28,0,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r29,r28,31,1,31
	r29.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r10,r24
	r11.s64 = r24.s64 - ctx.r10.s64;
	// lfs f0,488(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 488);
	f0.f64 = double(temp.f32);
	// lfs f13,492(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 492);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f30
	ctx.f12.f64 = double(float(f0.f64 * f30.f64));
	// lfs f11,496(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 496);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f13,f30
	ctx.f10.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmuls f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 * f30.f64));
	// fmuls f8,f28,f12
	ctx.f8.f64 = double(float(f28.f64 * ctx.f12.f64));
	// fmuls f7,f10,f27
	ctx.f7.f64 = double(float(ctx.f10.f64 * f27.f64));
	// fmuls f6,f9,f29
	ctx.f6.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fmsubs f5,f9,f27,f8
	ctx.f5.f64 = double(float(ctx.f9.f64 * f27.f64 - ctx.f8.f64));
	// stfs f5,132(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmsubs f4,f29,f12,f7
	ctx.f4.f64 = double(float(f29.f64 * ctx.f12.f64 - ctx.f7.f64));
	// stfs f4,136(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmsubs f3,f10,f28,f6
	ctx.f3.f64 = double(float(ctx.f10.f64 * f28.f64 - ctx.f6.f64));
	// stfs f3,128(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82588290;
	sub_822DB948(ctx, base);
	// lfs f2,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r25.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmadds f0,f1,f26,f2
	f0.f64 = double(float(ctx.f1.f64 * f26.f64 + ctx.f2.f64));
	// lfs f13,4(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f12,f26,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * f26.f64 + ctx.f13.f64));
	// lfs f10,8(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f9,f26,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 * f26.f64 + ctx.f10.f64));
	// lfs f7,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f0,f7
	ctx.f6.f64 = double(float(f0.f64 - ctx.f7.f64));
	// stfs f6,144(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f5,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f11,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 - ctx.f5.f64));
	// stfs f4,148(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lfs f3,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f8,f3
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f3.f64));
	// stfs f2,152(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x825882E0;
	sub_822DB948(ctx, base);
	// lfs f1,44(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmadds f0,f1,f13,f0
	f0.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + f0.f64));
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f13,f11,f1,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f1.f64 + ctx.f12.f64));
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f12,f8,f1,f9
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f1.f64 + ctx.f9.f64));
	// lfs f6,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f10,f0
	ctx.f4.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmadds f3,f7,f13,f4
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f4.f64));
	// fmadds f2,f6,f12,f3
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f12.f64 + ctx.f3.f64));
	// fadds f1,f2,f5
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fcmpu cr6,f1,f23
	cr6.compare(ctx.f1.f64, f23.f64);
	// ble cr6,0x825883b0
	if (!cr6.gt) goto loc_825883B0;
	// lfs f11,156(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 156);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f9,172(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 172);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,140(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 140);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,188(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 188);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f9,f13,f10
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fmadds f5,f8,f0,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64 + ctx.f6.f64));
	// fadds f11,f5,f7
	ctx.f11.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fcmpu cr6,f11,f23
	cr6.compare(ctx.f11.f64, f23.f64);
	// ble cr6,0x825883b0
	if (!cr6.gt) goto loc_825883B0;
	// addi r11,r29,36
	r11.s64 = r29.s64 + 36;
	// addi r10,r29,40
	ctx.r10.s64 = r29.s64 + 40;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r29,32
	ctx.r7.s64 = r29.s64 + 32;
	// addi r6,r29,44
	ctx.r6.s64 = r29.s64 + 44;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f10,r9,r24
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + r24.u32);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lfsx f8,r8,r24
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + r24.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r5,r24
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + r24.u32);
	ctx.f7.f64 = double(temp.f32);
	// lfsx f6,r4,r24
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + r24.u32);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f8,f13,f9
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f9.f64));
	// fmadds f4,f7,f0,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f5.f64));
	// fadds f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fdivs f2,f3,f11
	ctx.f2.f64 = double(float(ctx.f3.f64 / ctx.f11.f64));
	// fsubs f1,f2,f31
	ctx.f1.f64 = double(float(ctx.f2.f64 - f31.f64));
	// fsubs f0,f22,f2
	f0.f64 = double(float(f22.f64 - ctx.f2.f64));
	// fsel f13,f1,f31,f2
	ctx.f13.f64 = ctx.f1.f64 >= 0.0 ? f31.f64 : ctx.f2.f64;
	// fsel f12,f0,f22,f13
	ctx.f12.f64 = f0.f64 >= 0.0 ? f22.f64 : ctx.f13.f64;
	// stfs f12,0(r23)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r23.u32 + 0, temp.u32);
loc_825883B0:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// fneg f30,f30
	ctx.fpscr.disableFlushMode();
	f30.u64 = f30.u64 ^ 0x8000000000000000;
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// addi r23,r23,4
	r23.s64 = r23.s64 + 4;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(r28.u32, 4, ctx.xer);
	// blt cr6,0x82588238
	if (cr6.lt) goto loc_82588238;
	// lfs f30,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	f30.f64 = double(temp.f32);
	// lwz r30,96(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lfs f26,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	f26.f64 = double(temp.f32);
	// lfs f25,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	f25.f64 = double(temp.f32);
	// lfs f24,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	f24.f64 = double(temp.f32);
loc_825883DC:
	// lwz r11,40(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 40);
	// fadds f0,f25,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f25.f64 + f31.f64));
	// lwz r10,44(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 44);
	// fsubs f13,f31,f26
	ctx.f13.f64 = double(float(f31.f64 - f26.f64));
	// srawi r9,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r9.s64 = r11.s32 >> 1;
	// srawi r8,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 1;
	// extsw r7,r9
	ctx.r7.s64 = ctx.r9.s32;
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// std r7,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// lfd f10,112(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r6,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r6.u64);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// lfd f12,104(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// frsp f27,f9
	f27.f64 = double(float(ctx.f9.f64));
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// fmuls f21,f0,f27
	f21.f64 = double(float(f0.f64 * f27.f64));
	// frsp f29,f11
	f29.f64 = double(float(ctx.f11.f64));
	// fmr f1,f21
	ctx.f1.f64 = f21.f64;
	// fmuls f28,f13,f29
	f28.f64 = double(float(ctx.f13.f64 * f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8258842C;
	sub_825A88A8(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f7.u64);
	// lwz r5,124(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// stw r5,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r5.u32);
	// bl 0x825a88a8
	ctx.lr = 0x82588448;
	sub_825A88A8(ctx, base);
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// fadds f5,f24,f31
	ctx.f5.f64 = double(float(f24.f64 + f31.f64));
	// fctiwz f4,f6
	ctx.f4.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f4,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f4.u64);
	// lwz r4,124(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// fmuls f1,f5,f27
	ctx.f1.f64 = double(float(ctx.f5.f64 * f27.f64));
	// stw r4,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r4.u32);
	// bl 0x825aa870
	ctx.lr = 0x82588468;
	sub_825AA870(ctx, base);
	// frsp f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// lwz r3,220(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// fsubs f2,f31,f30
	ctx.f2.f64 = double(float(f31.f64 - f30.f64));
	// fctiwz f1,f3
	ctx.f1.s64 = (ctx.f3.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// stfd f1,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f1.u64);
	// lwz r11,124(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// subf r10,r3,r11
	ctx.r10.s64 = r11.s64 - ctx.r3.s64;
	// stw r10,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r10.u32);
	// fmuls f1,f2,f29
	ctx.f1.f64 = double(float(ctx.f2.f64 * f29.f64));
	// bl 0x825aa870
	ctx.lr = 0x82588490;
	sub_825AA870(ctx, base);
	// lwz r10,32(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 32);
	// lwz r9,220(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// fsubs f13,f26,f30
	ctx.f13.f64 = double(float(f26.f64 - f30.f64));
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,36(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 36);
	// stw r8,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r8.u32);
	// fsubs f12,f24,f25
	ctx.f12.f64 = double(float(f24.f64 - f25.f64));
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// stw r7,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r7.u32);
	// lwz r3,208(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// fmr f8,f31
	ctx.f8.f64 = f31.f64;
	// stw r16,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r16.u32);
	// fmr f7,f31
	ctx.f7.f64 = f31.f64;
	// fmr f6,f23
	ctx.f6.f64 = f23.f64;
	// fmr f5,f23
	ctx.f5.f64 = f23.f64;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// fctiwz f11,f0
	ctx.f11.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f11,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f11.u64);
	// lwz r6,124(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// subf r5,r11,r6
	ctx.r5.s64 = ctx.r6.s64 - r11.s64;
	// fmr f1,f21
	ctx.f1.f64 = f21.f64;
	// stw r5,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r5.u32);
	// fmuls f4,f13,f29
	ctx.f4.f64 = double(float(ctx.f13.f64 * f29.f64));
	// fmuls f3,f12,f27
	ctx.f3.f64 = double(float(ctx.f12.f64 * f27.f64));
	// bl 0x8258a8d8
	ctx.lr = 0x825884FC;
	sub_8258A8D8(ctx, base);
	// lwz r11,80(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 80);
	// lis r3,-32168
	ctx.r3.s64 = -2108162048;
	// lwz r8,84(r20)
	ctx.r8.u64 = PPC_LOAD_U32(r20.u32 + 84);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r3,28000
	ctx.r3.s64 = ctx.r3.s64 + 28000;
	// add r11,r10,r20
	r11.u64 = ctx.r10.u64 + r20.u64;
	// addi r7,r1,208
	ctx.r7.s64 = ctx.r1.s64 + 208;
	// stw r9,80(r20)
	PPC_STORE_U32(r20.u32 + 80, ctx.r9.u32);
	// stwx r8,r10,r20
	PPC_STORE_U32(ctx.r10.u32 + r20.u32, ctx.r8.u32);
	// stw r7,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r7.u32);
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, r11.u32);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, r11.u32);
	// stw r17,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, r17.u32);
	// stw r17,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, r17.u32);
	// bl 0x82587660
	ctx.lr = 0x82588544;
	sub_82587660(ctx, base);
	// addic. r19,r19,-1
	xer.ca = r19.u32 > 0;
	r19.s64 = r19.s64 + -1;
	cr0.compare<int32_t>(r19.s32, 0, ctx.xer);
	// addi r21,r21,36
	r21.s64 = r21.s64 + 36;
	// addi r18,r18,100
	r18.s64 = r18.s64 + 100;
	// addi r22,r22,96
	r22.s64 = r22.s64 + 96;
	// bne 0x82588164
	if (!cr0.eq) goto loc_82588164;
loc_82588558:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8ad8
	ctx.lr = 0x82588564;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_82588568"))) PPC_WEAK_FUNC(sub_82588568);
PPC_FUNC_IMPL(__imp__sub_82588568) {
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
	ctx.lr = 0x82588570;
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5024(r1)
	ea = -5024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x82598350
	ctx.lr = 0x82588590;
	sub_82598350(ctx, base);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r10,508(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 508);
	// clrlwi r4,r10,25
	ctx.r4.u64 = ctx.r10.u32 & 0x7F;
	// bl 0x82598d38
	ctx.lr = 0x825885A4;
	sub_82598D38(ctx, base);
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x8259a4d8
	ctx.lr = 0x825885B4;
	sub_8259A4D8(ctx, base);
	// addi r4,r31,32
	ctx.r4.s64 = r31.s64 + 32;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82598a98
	ctx.lr = 0x825885C0;
	sub_82598A98(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lfs f10,3296(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3296);
	ctx.f10.f64 = double(temp.f32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lfs f0,-1044(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -1044);
	f0.f64 = double(temp.f32);
	// lfs f11,11116(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11116);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// lfs f12,-24408(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -24408);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-14652(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -14652);
	ctx.f13.f64 = double(temp.f32);
	// bne cr6,0x82588610
	if (!cr6.eq) goto loc_82588610;
	// lfs f10,3300(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3300);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bne cr6,0x82588610
	if (!cr6.eq) goto loc_82588610;
	// lfs f10,3304(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3304);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bne cr6,0x82588610
	if (!cr6.eq) goto loc_82588610;
	// lfs f10,3308(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 3308);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// beq cr6,0x8258862c
	if (cr6.eq) goto loc_8258862C;
loc_82588610:
	// lhz r11,4726(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 4726);
	// stfs f0,3296(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3296, temp.u32);
	// stfs f13,3300(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3300, temp.u32);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stfs f12,3304(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3304, temp.u32);
	// stfs f11,3308(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 3308, temp.u32);
	// sth r10,4726(r1)
	PPC_STORE_U16(ctx.r1.u32 + 4726, ctx.r10.u16);
loc_8258862C:
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825880b8
	ctx.lr = 0x82588640;
	sub_825880B8(ctx, base);
	// addi r1,r1,5024
	ctx.r1.s64 = ctx.r1.s64 + 5024;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82588648"))) PPC_WEAK_FUNC(sub_82588648);
PPC_FUNC_IMPL(__imp__sub_82588648) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82588650;
	__savegprlr_19(ctx, base);
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-8080(r1)
	ea = -8080 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r27,r11,-4992
	ctx.r27.s64 = ctx.r11.s64 + -4992;
	// lwz r11,3912(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 3912);
	// addis r26,r11,9
	ctx.r26.s64 = ctx.r11.s64 + 589824;
	// mr r21,r11
	ctx.r21.u64 = ctx.r11.u64;
	// addi r26,r26,3400
	ctx.r26.s64 = ctx.r26.s64 + 3400;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82589104
	if (ctx.cr6.eq) goto loc_82589104;
	// addis r31,r21,9
	ctx.r31.s64 = ctx.r21.s64 + 589824;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r31,r31,3408
	ctx.r31.s64 = ctx.r31.s64 + 3408;
	// addi r25,r11,-80
	ctx.r25.s64 = ctx.r11.s64 + -80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r19,64(r31)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r20,4012(r31)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4012);
	// bl 0x8259a9d0
	ctx.lr = 0x825886A0;
	sub_8259A9D0(ctx, base);
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x82587a28
	ctx.lr = 0x825886A8;
	sub_82587A28(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259aac8
	ctx.lr = 0x825886B0;
	sub_8259AAC8(ctx, base);
	// lwz r3,23288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23288);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825886c4
	if (ctx.cr6.eq) goto loc_825886C4;
	// li r4,-32768
	ctx.r4.s64 = -32768;
	// bl 0x8257af30
	ctx.lr = 0x825886C4;
	sub_8257AF30(ctx, base);
loc_825886C4:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r24,r11,15504
	ctx.r24.s64 = ctx.r11.s64 + 15504;
	// lwz r4,380(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 380);
	// bl 0x825772b8
	ctx.lr = 0x825886D8;
	sub_825772B8(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23816(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23816);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825886f4
	if (!ctx.cr6.eq) goto loc_825886F4;
	// lwz r11,380(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 380);
	// stw r11,3640(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3640, ctx.r11.u32);
loc_825886F4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825a4028
	ctx.lr = 0x825886FC;
	sub_825A4028(ctx, base);
	// lwz r11,3912(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 3912);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// addis r9,r11,9
	ctx.r9.s64 = ctx.r11.s64 + 589824;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r9,r9,3360
	ctx.r9.s64 = ctx.r9.s64 + 3360;
	// addi r7,r10,13708
	ctx.r7.s64 = ctx.r10.s64 + 13708;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f13,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,20(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,13708(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 13708, temp.u32);
	// lfs f0,20(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,4(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lfs f13,16(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fneg f0,f13
	ctx.f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f0,8(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lfs f12,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,16(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f12,f11
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f0,12(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// bl 0x82586a60
	ctx.lr = 0x82588750;
	sub_82586A60(ctx, base);
	// cmpwi cr6,r19,2
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 2, ctx.xer);
	// bne cr6,0x825887a0
	if (!ctx.cr6.eq) goto loc_825887A0;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,-18968
	ctx.r9.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r8,348(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r6,r8,27
	ctx.r6.u64 = ctx.r8.u32 & 0x1F;
	// addis r5,r7,1
	ctx.r5.s64 = ctx.r7.s64 + 65536;
	// slw r4,r10,r6
	ctx.r4.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r6.u8 & 0x3F));
	// addi r5,r5,14872
	ctx.r5.s64 = ctx.r5.s64 + 14872;
	// rlwinm r3,r5,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r3,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r21.u32);
	// and r10,r4,r11
	ctx.r10.u64 = ctx.r4.u64 & ctx.r11.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8258879c
	if (ctx.cr6.eq) goto loc_8258879C;
	// bl 0x825a3b80
	ctx.lr = 0x82588798;
	sub_825A3B80(ctx, base);
	// bl 0x825a48d8
	ctx.lr = 0x8258879C;
	sub_825A48D8(ctx, base);
loc_8258879C:
	// bl 0x825a4458
	ctx.lr = 0x825887A0;
	sub_825A4458(ctx, base);
loc_825887A0:
	// lis r11,9
	ctx.r11.s64 = 589824;
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r22,0
	ctx.r22.s64 = 0;
	// ori r23,r11,3436
	ctx.r23.u64 = ctx.r11.u64 | 3436;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825887f0
	if (ctx.cr6.eq) goto loc_825887F0;
	// add r10,r21,r23
	ctx.r10.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_825887C4:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r6,508(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 508);
	// clrlwi r5,r6,28
	ctx.r5.u64 = ctx.r6.u32 & 0xF;
	// cmplwi cr6,r5,1
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 1, ctx.xer);
	// beq cr6,0x825887ec
	if (ctx.cr6.eq) goto loc_825887EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,29360
	ctx.r10.s64 = ctx.r10.s64 + 29360;
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825887c4
	if (ctx.cr6.lt) goto loc_825887C4;
	// b 0x825887f0
	goto loc_825887F0;
loc_825887EC:
	// li r8,1
	ctx.r8.s64 = 1;
loc_825887F0:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// lwz r11,24080(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24080);
	// addi r28,r10,-12104
	ctx.r28.s64 = ctx.r10.s64 + -12104;
	// lfs f31,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lbz r29,12(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// beq cr6,0x825889f8
	if (ctx.cr6.eq) goto loc_825889F8;
	// lwz r11,320(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,18
	ctx.r3.s64 = 18;
	// stw r11,3652(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3652, ctx.r11.u32);
	// bl 0x82587aa0
	ctx.lr = 0x8258882C;
	sub_82587AA0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588834;
	sub_8259A9D0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82598d38
	ctx.lr = 0x82588840;
	sub_82598D38(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82598d80
	ctx.lr = 0x8258884C;
	sub_82598D80(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r31,136(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 136);
	// bl 0x82570350
	ctx.lr = 0x82588858;
	sub_82570350(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// li r4,63
	ctx.r4.s64 = 63;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598e68
	ctx.lr = 0x82588870;
	sub_82598E68(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259aac8
	ctx.lr = 0x82588878;
	sub_8259AAC8(ctx, base);
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// beq cr6,0x825888e8
	if (ctx.cr6.eq) goto loc_825888E8;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x825888e8
	if (!ctx.cr6.gt) goto loc_825888E8;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_825888A4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x825888d4
	if (!ctx.cr6.eq) goto loc_825888D4;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x825888d4
	if (ctx.cr6.eq) goto loc_825888D4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// bl 0x825a5418
	ctx.lr = 0x825888D4;
	sub_825A5418(ctx, base);
loc_825888D4:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x825888a4
	if (ctx.cr6.lt) goto loc_825888A4;
loc_825888E8:
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x8258894c
	if (!ctx.cr6.gt) goto loc_8258894C;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588900:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82588938
	if (!ctx.cr6.eq) goto loc_82588938;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588938
	if (ctx.cr6.eq) goto loc_82588938;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// bl 0x82587868
	ctx.lr = 0x82588938;
	sub_82587868(ctx, base);
loc_82588938:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588900
	if (ctx.cr6.lt) goto loc_82588900;
loc_8258894C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588954;
	sub_8259A9D0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825774f0
	ctx.lr = 0x8258895C;
	sub_825774F0(ctx, base);
	// lwz r11,340(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 340);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,320(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// stw r11,3712(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3712, ctx.r11.u32);
	// bl 0x825772b8
	ctx.lr = 0x82588970;
	sub_825772B8(ctx, base);
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// lwz r4,320(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// stw r4,3592(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3592, ctx.r4.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x825889e0
	if (!ctx.cr6.gt) goto loc_825889E0;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588990:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x825889c8
	if (!ctx.cr6.eq) goto loc_825889C8;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x825889c8
	if (ctx.cr6.eq) goto loc_825889C8;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// bl 0x82587868
	ctx.lr = 0x825889C8;
	sub_82587868(ctx, base);
loc_825889C8:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588990
	if (ctx.cr6.lt) goto loc_82588990;
	// lwz r4,320(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
loc_825889E0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825772b8
	ctx.lr = 0x825889E8;
	sub_825772B8(ctx, base);
	// lwz r11,320(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 320);
	// lwz r10,100(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 100);
	// stw r11,3652(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3652, ctx.r11.u32);
	// stw r10,3712(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3712, ctx.r10.u32);
loc_825889F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82587aa0
	ctx.lr = 0x82588A04;
	sub_82587AA0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588A0C;
	sub_8259A9D0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d38
	ctx.lr = 0x82588A18;
	sub_82598D38(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d80
	ctx.lr = 0x82588A24;
	sub_82598D80(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r31,136(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 136);
	// bl 0x82570350
	ctx.lr = 0x82588A30;
	sub_82570350(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// li r4,63
	ctx.r4.s64 = 63;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598e68
	ctx.lr = 0x82588A48;
	sub_82598E68(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259aac8
	ctx.lr = 0x82588A50;
	sub_8259AAC8(ctx, base);
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// beq cr6,0x82588ac0
	if (ctx.cr6.eq) goto loc_82588AC0;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82588ac0
	if (!ctx.cr6.gt) goto loc_82588AC0;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588A7C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588aac
	if (!ctx.cr6.eq) goto loc_82588AAC;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588aac
	if (ctx.cr6.eq) goto loc_82588AAC;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// bl 0x825a5418
	ctx.lr = 0x82588AAC;
	sub_825A5418(ctx, base);
loc_82588AAC:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588a7c
	if (ctx.cr6.lt) goto loc_82588A7C;
loc_82588AC0:
	// cmpwi cr6,r19,1
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 1, ctx.xer);
	// bne cr6,0x82588acc
	if (!ctx.cr6.eq) goto loc_82588ACC;
	// bl 0x825a4f40
	ctx.lr = 0x82588ACC;
	sub_825A4F40(ctx, base);
loc_82588ACC:
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82588b30
	if (!ctx.cr6.gt) goto loc_82588B30;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588AE4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588b1c
	if (!ctx.cr6.eq) goto loc_82588B1C;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588b1c
	if (ctx.cr6.eq) goto loc_82588B1C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// bl 0x82587868
	ctx.lr = 0x82588B1C;
	sub_82587868(ctx, base);
loc_82588B1C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588ae4
	if (ctx.cr6.lt) goto loc_82588AE4;
loc_82588B30:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82588b78
	if (ctx.cr6.eq) goto loc_82588B78;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// add r11,r21,r23
	ctx.r11.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588B48:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,508(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 508);
	// clrlwi r8,r10,28
	ctx.r8.u64 = ctx.r10.u32 & 0xF;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82588b6c
	if (!ctx.cr6.eq) goto loc_82588B6C;
	// rlwinm r10,r10,0,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r10,32
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 32, ctx.xer);
	// beq cr6,0x82588b6c
	if (ctx.cr6.eq) goto loc_82588B6C;
	// lwz r30,29228(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29228);
loc_82588B6C:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,29360
	ctx.r11.s64 = ctx.r11.s64 + 29360;
	// bne 0x82588b48
	if (!ctx.cr0.eq) goto loc_82588B48;
loc_82588B78:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588B80;
	sub_8259A9D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r31,-32156
	ctx.r31.s64 = -2107375616;
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// lis r5,-32156
	ctx.r5.s64 = -2107375616;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// lwz r9,-19736(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -19736);
	// lis r7,-32156
	ctx.r7.s64 = -2107375616;
	// lfs f12,13724(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 13724);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-19816(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -19816);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,24120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24120);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// stw r11,-19820(r31)
	PPC_STORE_U32(ctx.r31.u32 + -19820, ctx.r11.u32);
	// bne cr6,0x82588bd4
	if (!ctx.cr6.eq) goto loc_82588BD4;
	// lfs f0,-19744(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -19744);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82588bd4
	if (!ctx.cr6.eq) goto loc_82588BD4;
	// lfs f0,-19740(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -19740);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// beq cr6,0x82588be0
	if (ctx.cr6.eq) goto loc_82588BE0;
loc_82588BD4:
	// stfs f13,-19744(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + -19744, temp.u32);
	// stw r11,-19736(r10)
	PPC_STORE_U32(ctx.r10.u32 + -19736, ctx.r11.u32);
	// stfs f12,-19740(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + -19740, temp.u32);
loc_82588BE0:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82588bf8
	if (ctx.cr6.eq) goto loc_82588BF8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82577438
	ctx.lr = 0x82588BF4;
	sub_82577438(ctx, base);
	// bl 0x82586560
	ctx.lr = 0x82588BF8;
	sub_82586560(ctx, base);
loc_82588BF8:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82577438
	ctx.lr = 0x82588C04;
	sub_82577438(ctx, base);
	// lwz r11,-19820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -19820);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82588c14
	if (ctx.cr6.eq) goto loc_82588C14;
	// bl 0x825868c0
	ctx.lr = 0x82588C14;
	sub_825868C0(ctx, base);
loc_82588C14:
	// lis r29,-31739
	ctx.r29.s64 = -2080047104;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x82588c5c
	if (ctx.cr6.eq) goto loc_82588C5C;
	// lwz r11,23568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 23568);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82588c5c
	if (ctx.cr6.eq) goto loc_82588C5C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d38
	ctx.lr = 0x82588C3C;
	sub_82598D38(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d80
	ctx.lr = 0x82588C48;
	sub_82598D80(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,60(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 60);
	// bl 0x825772b8
	ctx.lr = 0x82588C54;
	sub_825772B8(ctx, base);
	// lwz r11,60(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 60);
	// stw r11,3592(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3592, ctx.r11.u32);
loc_82588C5C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82588cbc
	if (!ctx.cr6.gt) goto loc_82588CBC;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588C70:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588ca8
	if (!ctx.cr6.eq) goto loc_82588CA8;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588ca8
	if (ctx.cr6.eq) goto loc_82588CA8;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// bl 0x82587868
	ctx.lr = 0x82588CA8;
	sub_82587868(ctx, base);
loc_82588CA8:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588c70
	if (ctx.cr6.lt) goto loc_82588C70;
loc_82588CBC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588CC4;
	sub_8259A9D0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d38
	ctx.lr = 0x82588CD0;
	sub_82598D38(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d80
	ctx.lr = 0x82588CDC;
	sub_82598D80(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82588d48
	if (!ctx.cr6.gt) goto loc_82588D48;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588CF0:
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588d34
	if (!ctx.cr6.eq) goto loc_82588D34;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588d34
	if (ctx.cr6.eq) goto loc_82588D34;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r31,-24
	ctx.r4.s64 = ctx.r31.s64 + -24;
	// bl 0x8259a4d8
	ctx.lr = 0x82588D1C;
	sub_8259A4D8(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// bl 0x82598a98
	ctx.lr = 0x82588D28;
	sub_82598A98(ctx, base);
	// bl 0x82576050
	ctx.lr = 0x82588D2C;
	sub_82576050(ctx, base);
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// bl 0x8259b910
	ctx.lr = 0x82588D34;
	sub_8259B910(ctx, base);
loc_82588D34:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588cf0
	if (ctx.cr6.lt) goto loc_82588CF0;
loc_82588D48:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82588db0
	if (!ctx.cr6.gt) goto loc_82588DB0;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588D68:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588d9c
	if (!ctx.cr6.eq) goto loc_82588D9C;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588d9c
	if (ctx.cr6.eq) goto loc_82588D9C;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// bl 0x82588568
	ctx.lr = 0x82588D9C;
	sub_82588568(ctx, base);
loc_82588D9C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588d68
	if (ctx.cr6.lt) goto loc_82588D68;
loc_82588DB0:
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82588e10
	if (!ctx.cr6.gt) goto loc_82588E10;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588DC8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588dfc
	if (!ctx.cr6.eq) goto loc_82588DFC;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588dfc
	if (ctx.cr6.eq) goto loc_82588DFC;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// addi r3,r31,-28
	ctx.r3.s64 = ctx.r31.s64 + -28;
	// bl 0x82588568
	ctx.lr = 0x82588DFC;
	sub_82588568(ctx, base);
loc_82588DFC:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588dc8
	if (ctx.cr6.lt) goto loc_82588DC8;
loc_82588E10:
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x82588e68
	if (ctx.cr6.eq) goto loc_82588E68;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588E20;
	sub_8259A9D0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82577438
	ctx.lr = 0x82588E2C;
	sub_82577438(ctx, base);
	// lwz r11,23568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 23568);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82588e68
	if (ctx.cr6.eq) goto loc_82588E68;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d38
	ctx.lr = 0x82588E48;
	sub_82598D38(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82598d80
	ctx.lr = 0x82588E54;
	sub_82598D80(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,60(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 60);
	// bl 0x825772b8
	ctx.lr = 0x82588E60;
	sub_825772B8(ctx, base);
	// lwz r11,60(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 60);
	// stw r11,3592(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3592, ctx.r11.u32);
loc_82588E68:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// stw r22,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r22.u32);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82588f78
	if (!ctx.cr6.gt) goto loc_82588F78;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588E88:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82588f64
	if (!ctx.cr6.eq) goto loc_82588F64;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x82588f64
	if (ctx.cr6.eq) goto loc_82588F64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// addi r4,r27,2048
	ctx.r4.s64 = ctx.r27.s64 + 2048;
	// bl 0x82598350
	ctx.lr = 0x82588EB8;
	sub_82598350(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x82598d38
	ctx.lr = 0x82588EC4;
	sub_82598D38(ctx, base);
	// addi r4,r31,-24
	ctx.r4.s64 = ctx.r31.s64 + -24;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x8259a4d8
	ctx.lr = 0x82588ED4;
	sub_8259A4D8(ctx, base);
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82598a98
	ctx.lr = 0x82588EE4;
	sub_82598A98(ctx, base);
	// lwz r9,160(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r7,164(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r1,3040
	ctx.r8.s64 = ctx.r1.s64 + 3040;
	// stw r9,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r9.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stwx r7,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r7.u32);
	// stw r8,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r8.u32);
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// stw r6,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r6.u32);
	// bl 0x8259a9d0
	ctx.lr = 0x82588F18;
	sub_8259A9D0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r29,324(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// bl 0x82598d80
	ctx.lr = 0x82588F28;
	sub_82598D80(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259a438
	ctx.lr = 0x82588F30;
	sub_8259A438(ctx, base);
	// addi r29,r31,29256
	ctx.r29.s64 = ctx.r31.s64 + 29256;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8257b9c8
	ctx.lr = 0x82588F4C;
	sub_8257B9C8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x825869a0
	ctx.lr = 0x82588F5C;
	sub_825869A0(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8259aac8
	ctx.lr = 0x82588F64;
	sub_8259AAC8(ctx, base);
loc_82588F64:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r28,r11
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588e88
	if (ctx.cr6.lt) goto loc_82588E88;
loc_82588F78:
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x82588f94
	if (ctx.cr6.eq) goto loc_82588F94;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588F88;
	sub_8259A9D0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82577438
	ctx.lr = 0x82588F94;
	sub_82577438(ctx, base);
loc_82588F94:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82588F9C;
	sub_8259A9D0(ctx, base);
	// bl 0x82586b98
	ctx.lr = 0x82588FA0;
	sub_82586B98(ctx, base);
	// lwz r10,220(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 220);
	// lwz r11,200(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 200);
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// stw r10,3652(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3652, ctx.r10.u32);
	// stw r11,3640(r27)
	PPC_STORE_U32(ctx.r27.u32 + 3640, ctx.r11.u32);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82589070
	if (!ctx.cr6.gt) goto loc_82589070;
	// add r31,r21,r23
	ctx.r31.u64 = ctx.r21.u64 + ctx.r23.u64;
loc_82588FC4:
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,508(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 508);
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8258905c
	if (!ctx.cr6.eq) goto loc_8258905C;
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// beq cr6,0x8258905c
	if (ctx.cr6.eq) goto loc_8258905C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r31,-24
	ctx.r4.s64 = ctx.r31.s64 + -24;
	// bl 0x8259a4d8
	ctx.lr = 0x82588FF0;
	sub_8259A4D8(ctx, base);
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// beq cr6,0x82589008
	if (ctx.cr6.eq) goto loc_82589008;
	// addi r30,r31,-28
	ctx.r30.s64 = ctx.r31.s64 + -28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825875b8
	ctx.lr = 0x82589004;
	sub_825875B8(ctx, base);
	// b 0x82589034
	goto loc_82589034;
loc_82589008:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// bl 0x82598a98
	ctx.lr = 0x82589014;
	sub_82598A98(ctx, base);
	// addi r30,r31,-28
	ctx.r30.s64 = ctx.r31.s64 + -28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82422948
	ctx.lr = 0x82589020;
	sub_82422948(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82589034
	if (ctx.cr6.eq) goto loc_82589034;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825835c0
	ctx.lr = 0x82589034;
	sub_825835C0(ctx, base);
loc_82589034:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8259b9f0
	ctx.lr = 0x8258903C;
	sub_8259B9F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82584300
	ctx.lr = 0x82589044;
	sub_82584300(ctx, base);
	// bl 0x82584558
	ctx.lr = 0x82589048;
	sub_82584558(ctx, base);
	// lwz r3,23260(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23260);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8258905c
	if (ctx.cr6.eq) goto loc_8258905C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8257af30
	ctx.lr = 0x8258905C;
	sub_8257AF30(ctx, base);
loc_8258905C:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,29360
	ctx.r31.s64 = ctx.r31.s64 + 29360;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82588fc4
	if (ctx.cr6.lt) goto loc_82588FC4;
loc_82589070:
	// cmpwi cr6,r19,1
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 1, ctx.xer);
	// bne cr6,0x82589090
	if (!ctx.cr6.eq) goto loc_82589090;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24048(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24048);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82589090
	if (ctx.cr6.eq) goto loc_82589090;
	// bl 0x825a5258
	ctx.lr = 0x82589090;
	sub_825A5258(ctx, base);
loc_82589090:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23656);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825890b8
	if (ctx.cr6.eq) goto loc_825890B8;
	// bl 0x8259bca8
	ctx.lr = 0x825890A8;
	sub_8259BCA8(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// ori r10,r11,59520
	ctx.r10.u64 = ctx.r11.u64 | 59520;
	// lwzx r3,r21,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + ctx.r10.u32);
	// bl 0x8259c2c8
	ctx.lr = 0x825890B8;
	sub_8259C2C8(ctx, base);
loc_825890B8:
	// cmpwi cr6,r19,2
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 2, ctx.xer);
	// bne cr6,0x825890fc
	if (!ctx.cr6.eq) goto loc_825890FC;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23384);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825890fc
	if (ctx.cr6.eq) goto loc_825890FC;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x825890f8
	if (!ctx.cr6.eq) goto loc_825890F8;
	// bl 0x825a3d60
	ctx.lr = 0x825890E0;
	sub_825A3D60(ctx, base);
	// bl 0x825a4aa0
	ctx.lr = 0x825890E4;
	sub_825A4AA0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259aac8
	ctx.lr = 0x825890EC;
	sub_8259AAC8(ctx, base);
	// addi r1,r1,8080
	ctx.r1.s64 = ctx.r1.s64 + 8080;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
loc_825890F8:
	// bl 0x825a4638
	ctx.lr = 0x825890FC;
	sub_825A4638(ctx, base);
loc_825890FC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259aac8
	ctx.lr = 0x82589104;
	sub_8259AAC8(ctx, base);
loc_82589104:
	// addi r1,r1,8080
	ctx.r1.s64 = ctx.r1.s64 + 8080;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82589110"))) PPC_WEAK_FUNC(sub_82589110);
PPC_FUNC_IMPL(__imp__sub_82589110) {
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
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// addi r31,r11,-4992
	ctx.r31.s64 = ctx.r11.s64 + -4992;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14488);
	// stw r10,3592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3592, ctx.r10.u32);
	// stw r9,3604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3604, ctx.r9.u32);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x82589170
	if (ctx.cr6.lt) goto loc_82589170;
	// beq cr6,0x82589168
	if (ctx.cr6.eq) goto loc_82589168;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x82589160
	if (ctx.cr6.lt) goto loc_82589160;
	// bl 0x82588648
	ctx.lr = 0x8258915C;
	sub_82588648(ctx, base);
	// b 0x825891a0
	goto loc_825891A0;
loc_82589160:
	// bl 0x82587f00
	ctx.lr = 0x82589164;
	sub_82587F00(ctx, base);
	// b 0x825891a0
	goto loc_825891A0;
loc_82589168:
	// bl 0x82587cd8
	ctx.lr = 0x8258916C;
	sub_82587CD8(ctx, base);
	// b 0x825891a0
	goto loc_825891A0;
loc_82589170:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r30,r11,-80
	ctx.r30.s64 = ctx.r11.s64 + -80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8259a9d0
	ctx.lr = 0x82589180;
	sub_8259A9D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,4896(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4896);
	// bl 0x82598d38
	ctx.lr = 0x8258918C;
	sub_82598D38(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,4896(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4896);
	// bl 0x82598d80
	ctx.lr = 0x82589198;
	sub_82598D80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8259aac8
	ctx.lr = 0x825891A0;
	sub_8259AAC8(ctx, base);
loc_825891A0:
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

__attribute__((alias("__imp__sub_825891B8"))) PPC_WEAK_FUNC(sub_825891B8);
PPC_FUNC_IMPL(__imp__sub_825891B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
	PPCRegister r24{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825891C0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,16
	cr6.compare<uint32_t>(ctx.r3.u32, 16, ctx.xer);
	// bgt cr6,0x82589300
	if (cr6.gt) goto loc_82589300;
	// lis r12,-32167
	r12.s64 = -2108096512;
	// addi r12,r12,-28188
	r12.s64 = r12.s64 + -28188;
	// rlwinm r0,r3,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82589228;
	case 1:
		goto loc_82589300;
	case 2:
		goto loc_82589300;
	case 3:
		goto loc_82589300;
	case 4:
		goto loc_82589300;
	case 5:
		goto loc_82589300;
	case 6:
		goto loc_82589300;
	case 7:
		goto loc_82589300;
	case 8:
		goto loc_82589300;
	case 9:
		goto loc_82589300;
	case 10:
		goto loc_82589300;
	case 11:
		goto loc_82589300;
	case 12:
		goto loc_82589300;
	case 13:
		goto loc_82589300;
	case 14:
		goto loc_825892B8;
	case 15:
		goto loc_825892E0;
	case 16:
		goto loc_82589290;
	default:
		return;
	}
	// lwz r18,-28120(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -28120);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27904(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27904);
	// lwz r18,-27976(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27976);
	// lwz r18,-27936(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -27936);
	// lwz r18,-28016(r24)
	r18.u64 = PPC_LOAD_U32(r24.u32 + -28016);
loc_82589228:
	// lis r11,-31681
	r11.s64 = -2076246016;
	// li r30,1
	r30.s64 = 1;
	// li r29,-1
	r29.s64 = -1;
	// addi r31,r11,-8400
	r31.s64 = r11.s64 + -8400;
loc_82589238:
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
loc_8258923C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r30,r11
	ctx.r10.u64 = r30.u64 + r11.u64;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8258923c
	if (!cr0.eq) goto loc_8258923C;
	// mr r11,r11
	r11.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82589300
	if (cr6.eq) goto loc_82589300;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
loc_82589268:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r29,r11
	ctx.r10.u64 = r29.u64 + r11.u64;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82589268
	if (!cr0.eq) goto loc_82589268;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x8258928C;
	sub_822A09D0(ctx, base);
	// b 0x82589238
	goto loc_82589238;
loc_82589290:
	// bl 0x825621b0
	ctx.lr = 0x82589294;
	sub_825621B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82589300
	if (cr6.eq) goto loc_82589300;
loc_8258929C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x825892A4;
	sub_822A09D0(ctx, base);
	// bl 0x825621b0
	ctx.lr = 0x825892A8;
	sub_825621B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8258929c
	if (!cr6.eq) goto loc_8258929C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825892B8:
	// bl 0x825621b0
	ctx.lr = 0x825892BC;
	sub_825621B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82589300
	if (cr6.eq) goto loc_82589300;
loc_825892C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x825892CC;
	sub_822A09D0(ctx, base);
	// bl 0x825621b0
	ctx.lr = 0x825892D0;
	sub_825621B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825892c4
	if (!cr6.eq) goto loc_825892C4;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825892E0:
	// bl 0x825621b0
	ctx.lr = 0x825892E4;
	sub_825621B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82589300
	if (cr6.eq) goto loc_82589300;
loc_825892EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x825892F4;
	sub_822A09D0(ctx, base);
	// bl 0x825621b0
	ctx.lr = 0x825892F8;
	sub_825621B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825892ec
	if (!cr6.eq) goto loc_825892EC;
loc_82589300:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82589308"))) PPC_WEAK_FUNC(sub_82589308);
PPC_FUNC_IMPL(__imp__sub_82589308) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x825891b8
	ctx.lr = 0x82589328;
	sub_825891B8(ctx, base);
	// cmplwi cr6,r30,17
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 17, ctx.xer);
	// bgt cr6,0x8258949c
	if (ctx.cr6.gt) goto loc_8258949C;
	// lis r12,-32167
	ctx.r12.s64 = -2108096512;
	// addi r12,r12,-27832
	ctx.r12.s64 = ctx.r12.s64 + -27832;
	// rlwinm r0,r30,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r30.u32) {
	case 0:
		goto loc_82589390;
	case 1:
		goto loc_8258941C;
	case 2:
		goto loc_82589410;
	case 3:
		goto loc_825893B4;
	case 4:
		goto loc_825893C0;
	case 5:
		goto loc_825893CC;
	case 6:
		goto loc_825893D8;
	case 7:
		goto loc_825893E4;
	case 8:
		goto loc_82589468;
	case 9:
		goto loc_82589470;
	case 10:
		goto loc_8258947C;
	case 11:
		goto loc_8258939C;
	case 12:
		goto loc_825893A8;
	case 13:
		goto loc_82589494;
	case 14:
		goto loc_82589428;
	case 15:
		goto loc_82589448;
	case 16:
		goto loc_825893F0;
	case 17:
		goto loc_82589488;
	default:
		return;
	}
	// lwz r18,-27760(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27760);
	// lwz r18,-27620(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27620);
	// lwz r18,-27632(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27632);
	// lwz r18,-27724(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27724);
	// lwz r18,-27712(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27712);
	// lwz r18,-27700(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27700);
	// lwz r18,-27688(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27688);
	// lwz r18,-27676(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27676);
	// lwz r18,-27544(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27544);
	// lwz r18,-27536(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27536);
	// lwz r18,-27524(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27524);
	// lwz r18,-27748(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27748);
	// lwz r18,-27736(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27736);
	// lwz r18,-27500(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27500);
	// lwz r18,-27608(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27608);
	// lwz r18,-27576(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27576);
	// lwz r18,-27664(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27664);
	// lwz r18,-27512(r24)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r24.u32 + -27512);
loc_82589390:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x825a5760
	ctx.lr = 0x82589398;
	sub_825A5760(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_8258939C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82594568
	ctx.lr = 0x825893A4;
	sub_82594568(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_825893A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82594140
	ctx.lr = 0x825893B0;
	sub_82594140(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_825893B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82597360
	ctx.lr = 0x825893BC;
	sub_82597360(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_825893C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a6d28
	ctx.lr = 0x825893C8;
	sub_825A6D28(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_825893CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a6c58
	ctx.lr = 0x825893D4;
	sub_825A6C58(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_825893D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a6b98
	ctx.lr = 0x825893E0;
	sub_825A6B98(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_825893E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a6aa8
	ctx.lr = 0x825893EC;
	sub_825A6AA8(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_825893F0:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-11712
	ctx.r10.s64 = ctx.r11.s64 + -11712;
	// lwz r9,8168(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8168);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8258949c
	if (!ctx.cr6.eq) goto loc_8258949C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x825a68f8
	ctx.lr = 0x8258940C;
	sub_825A68F8(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_82589410:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82572788
	ctx.lr = 0x82589418;
	sub_82572788(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_8258941C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82572668
	ctx.lr = 0x82589424;
	sub_82572668(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_82589428:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-11712
	ctx.r10.s64 = ctx.r11.s64 + -11712;
	// lwz r9,8168(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8168);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8258949c
	if (!ctx.cr6.eq) goto loc_8258949C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821e3e20
	ctx.lr = 0x82589444;
	sub_821E3E20(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_82589448:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-11712
	ctx.r10.s64 = ctx.r11.s64 + -11712;
	// lwz r9,8168(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8168);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8258949c
	if (!ctx.cr6.eq) goto loc_8258949C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821e5910
	ctx.lr = 0x82589464;
	sub_821E5910(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_82589468:
	// bl 0x82569788
	ctx.lr = 0x8258946C;
	sub_82569788(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_82589470:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258f688
	ctx.lr = 0x82589478;
	sub_8258F688(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_8258947C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259eac8
	ctx.lr = 0x82589484;
	sub_8259EAC8(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_82589488:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82589490;
	sub_8254B4E8(ctx, base);
	// b 0x8258949c
	goto loc_8258949C;
loc_82589494:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8257ee88
	ctx.lr = 0x8258949C;
	sub_8257EE88(ctx, base);
loc_8258949C:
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

__attribute__((alias("__imp__sub_825894B4"))) PPC_WEAK_FUNC(sub_825894B4);
PPC_FUNC_IMPL(__imp__sub_825894B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825894B8"))) PPC_WEAK_FUNC(sub_825894B8);
PPC_FUNC_IMPL(__imp__sub_825894B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r11,r10,13952
	r11.s64 = ctx.r10.s64 + 13952;
	// rlwinm r8,r9,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// b 0x82430970
	sub_82430970(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825894DC"))) PPC_WEAK_FUNC(sub_825894DC);
PPC_FUNC_IMPL(__imp__sub_825894DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825894E0"))) PPC_WEAK_FUNC(sub_825894E0);
PPC_FUNC_IMPL(__imp__sub_825894E0) {
	PPC_FUNC_PROLOGUE();
	// addi r4,r3,12
	ctx.r4.s64 = ctx.r3.s64 + 12;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82589308
	sub_82589308(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825894EC"))) PPC_WEAK_FUNC(sub_825894EC);
PPC_FUNC_IMPL(__imp__sub_825894EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825894F0"))) PPC_WEAK_FUNC(sub_825894F0);
PPC_FUNC_IMPL(__imp__sub_825894F0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x825894F8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,13952
	r31.s64 = r11.s64 + 13952;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r11,r10,-24472
	r11.s64 = ctx.r10.s64 + -24472;
	// addi r10,r9,-7324
	ctx.r10.s64 = ctx.r9.s64 + -7324;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// li r11,4
	r11.s64 = 4;
	// stw r10,284(r31)
	PPC_STORE_U32(r31.u32 + 284, ctx.r10.u32);
	// li r10,36
	ctx.r10.s64 = 36;
	// stw r9,308(r31)
	PPC_STORE_U32(r31.u32 + 308, ctx.r9.u32);
	// li r9,40
	ctx.r9.s64 = 40;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// li r11,16
	r11.s64 = 16;
	// stw r10,116(r31)
	PPC_STORE_U32(r31.u32 + 116, ctx.r10.u32);
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r9,140(r31)
	PPC_STORE_U32(r31.u32 + 140, ctx.r9.u32);
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r11.u32);
	// li r11,40
	r11.s64 = 40;
	// stw r10,188(r31)
	PPC_STORE_U32(r31.u32 + 188, ctx.r10.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r9.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,164(r31)
	PPC_STORE_U32(r31.u32 + 164, r11.u32);
	// li r11,16
	r11.s64 = 16;
	// stw r10,356(r31)
	PPC_STORE_U32(r31.u32 + 356, ctx.r10.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r9,380(r31)
	PPC_STORE_U32(r31.u32 + 380, ctx.r9.u32);
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
	// li r11,4
	r11.s64 = 4;
	// stw r10,236(r31)
	PPC_STORE_U32(r31.u32 + 236, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,260(r31)
	PPC_STORE_U32(r31.u32 + 260, ctx.r9.u32);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// stw r11,212(r31)
	PPC_STORE_U32(r31.u32 + 212, r11.u32);
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,404(r31)
	PPC_STORE_U32(r31.u32 + 404, r11.u32);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// stw r10,428(r31)
	PPC_STORE_U32(r31.u32 + 428, ctx.r10.u32);
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// stw r9,332(r31)
	PPC_STORE_U32(r31.u32 + 332, ctx.r9.u32);
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lis r30,-32245
	r30.s64 = -2113208320;
	// lis r29,-32245
	r29.s64 = -2113208320;
	// lis r28,-32245
	r28.s64 = -2113208320;
	// lis r27,-32245
	r27.s64 = -2113208320;
	// lis r26,-32245
	r26.s64 = -2113208320;
	// addi r11,r8,-10272
	r11.s64 = ctx.r8.s64 + -10272;
	// addi r10,r7,-10292
	ctx.r10.s64 = ctx.r7.s64 + -10292;
	// lis r25,-32245
	r25.s64 = -2113208320;
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
	// lis r24,-32245
	r24.s64 = -2113208320;
	// stw r10,72(r31)
	PPC_STORE_U32(r31.u32 + 72, ctx.r10.u32);
	// lis r23,-32245
	r23.s64 = -2113208320;
	// addi r9,r6,-10308
	ctx.r9.s64 = ctx.r6.s64 + -10308;
	// addi r8,r5,-10324
	ctx.r8.s64 = ctx.r5.s64 + -10324;
	// addi r7,r4,-10340
	ctx.r7.s64 = ctx.r4.s64 + -10340;
	// stw r9,96(r31)
	PPC_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// lis r22,-32245
	r22.s64 = -2113208320;
	// stw r8,120(r31)
	PPC_STORE_U32(r31.u32 + 120, ctx.r8.u32);
	// lis r21,-32245
	r21.s64 = -2113208320;
	// stw r7,144(r31)
	PPC_STORE_U32(r31.u32 + 144, ctx.r7.u32);
	// addi r6,r3,-10352
	ctx.r6.s64 = ctx.r3.s64 + -10352;
	// addi r5,r30,-10372
	ctx.r5.s64 = r30.s64 + -10372;
	// addi r4,r29,-10388
	ctx.r4.s64 = r29.s64 + -10388;
	// addi r3,r28,-10396
	ctx.r3.s64 = r28.s64 + -10396;
	// addi r30,r27,-10408
	r30.s64 = r27.s64 + -10408;
	// addi r29,r26,-10420
	r29.s64 = r26.s64 + -10420;
	// addi r28,r25,-10432
	r28.s64 = r25.s64 + -10432;
	// addi r27,r24,-10444
	r27.s64 = r24.s64 + -10444;
	// addi r26,r23,-10464
	r26.s64 = r23.s64 + -10464;
	// addi r25,r22,-10476
	r25.s64 = r22.s64 + -10476;
	// addi r24,r21,-10492
	r24.s64 = r21.s64 + -10492;
	// addi r23,r31,12
	r23.s64 = r31.s64 + 12;
	// stw r30,264(r31)
	PPC_STORE_U32(r31.u32 + 264, r30.u32);
	// li r30,0
	r30.s64 = 0;
	// stw r6,168(r31)
	PPC_STORE_U32(r31.u32 + 168, ctx.r6.u32);
	// stw r5,192(r31)
	PPC_STORE_U32(r31.u32 + 192, ctx.r5.u32);
	// stw r4,216(r31)
	PPC_STORE_U32(r31.u32 + 216, ctx.r4.u32);
	// stw r3,240(r31)
	PPC_STORE_U32(r31.u32 + 240, ctx.r3.u32);
	// stw r29,288(r31)
	PPC_STORE_U32(r31.u32 + 288, r29.u32);
	// stw r28,336(r31)
	PPC_STORE_U32(r31.u32 + 336, r28.u32);
	// stw r27,360(r31)
	PPC_STORE_U32(r31.u32 + 360, r27.u32);
	// stw r26,408(r31)
	PPC_STORE_U32(r31.u32 + 408, r26.u32);
	// stw r25,384(r31)
	PPC_STORE_U32(r31.u32 + 384, r25.u32);
	// stw r24,312(r31)
	PPC_STORE_U32(r31.u32 + 312, r24.u32);
loc_82589670:
	// bl 0x8242f988
	ctx.lr = 0x82589674;
	sub_8242F988(ctx, base);
	// lwz r11,-12(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + -12);
	// lis r10,-32167
	ctx.r10.s64 = -2108096512;
	// stw r3,-8(r23)
	PPC_STORE_U32(r23.u32 + -8, ctx.r3.u32);
	// stw r30,0(r23)
	PPC_STORE_U32(r23.u32 + 0, r30.u32);
	// addi r9,r31,444
	ctx.r9.s64 = r31.s64 + 444;
	// addi r8,r10,-27424
	ctx.r8.s64 = ctx.r10.s64 + -27424;
	// stw r8,4(r23)
	PPC_STORE_U32(r23.u32 + 4, ctx.r8.u32);
	// stw r11,-4(r23)
	PPC_STORE_U32(r23.u32 + -4, r11.u32);
	// addi r23,r23,24
	r23.s64 = r23.s64 + 24;
	// cmpw cr6,r23,r9
	cr6.compare<int32_t>(r23.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82589670
	if (cr6.lt) goto loc_82589670;
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// bl 0x8242f810
	ctx.lr = 0x825896AC;
	sub_8242F810(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825896B4"))) PPC_WEAK_FUNC(sub_825896B4);
PPC_FUNC_IMPL(__imp__sub_825896B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825896B8"))) PPC_WEAK_FUNC(sub_825896B8);
PPC_FUNC_IMPL(__imp__sub_825896B8) {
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
	ctx.lr = 0x825896C0;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r31,r10,13952
	r31.s64 = ctx.r10.s64 + 13952;
	// rlwinm r30,r9,3,0,28
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r8,r31,20
	ctx.r8.s64 = r31.s64 + 20;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwzx r5,r30,r8
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + ctx.r8.u32);
	// bl 0x825a8c70
	ctx.lr = 0x825896FC;
	sub_825A8C70(ctx, base);
	// addi r7,r31,4
	ctx.r7.s64 = r31.s64 + 4;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// add r6,r30,r11
	ctx.r6.u64 = r30.u64 + r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r5,r30,r7
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + ctx.r7.u32);
	// stw r6,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r6.u32);
	// stw r5,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r5.u32);
	// bl 0x8242fee8
	ctx.lr = 0x82589720;
	sub_8242FEE8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82589728"))) PPC_WEAK_FUNC(sub_82589728);
PPC_FUNC_IMPL(__imp__sub_82589728) {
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
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r30,r11,13952
	r30.s64 = r11.s64 + 13952;
	// addi r31,r30,4
	r31.s64 = r30.s64 + 4;
loc_82589748:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82430970
	ctx.lr = 0x82589754;
	sub_82430970(ctx, base);
	// addi r31,r31,24
	r31.s64 = r31.s64 + 24;
	// addi r11,r30,340
	r11.s64 = r30.s64 + 340;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x82589748
	if (cr6.lt) goto loc_82589748;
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

__attribute__((alias("__imp__sub_8258977C"))) PPC_WEAK_FUNC(sub_8258977C);
PPC_FUNC_IMPL(__imp__sub_8258977C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82589780"))) PPC_WEAK_FUNC(sub_82589780);
PPC_FUNC_IMPL(__imp__sub_82589780) {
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
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r30,r11,13952
	r30.s64 = r11.s64 + 13952;
	// addi r31,r30,4
	r31.s64 = r30.s64 + 4;
loc_825897A0:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82430970
	ctx.lr = 0x825897AC;
	sub_82430970(ctx, base);
	// addi r31,r31,24
	r31.s64 = r31.s64 + 24;
	// addi r11,r30,436
	r11.s64 = r30.s64 + 436;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x825897a0
	if (cr6.lt) goto loc_825897A0;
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

__attribute__((alias("__imp__sub_825897D4"))) PPC_WEAK_FUNC(sub_825897D4);
PPC_FUNC_IMPL(__imp__sub_825897D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825897D8"))) PPC_WEAK_FUNC(sub_825897D8);
PPC_FUNC_IMPL(__imp__sub_825897D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lfs f13,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r11,-11712
	ctx.r10.s64 = r11.s64 + -11712;
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,7864(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7864);
	f0.f64 = double(temp.f32);
	// fsubs f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,7856(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7856);
	f0.f64 = double(temp.f32);
	// fsubs f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f0,7860(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7860);
	f0.f64 = double(temp.f32);
	// fsubs f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f0,7868(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7868);
	f0.f64 = double(temp.f32);
	// lfs f13,7876(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7876);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f10,f10
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f6,f9,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fmadds f5,f8,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f6.f64));
	// fsqrts f4,f5
	ctx.f4.f64 = double(float(sqrt(ctx.f5.f64)));
	// fmadds f1,f4,f0,f13
	ctx.f1.f64 = double(float(ctx.f4.f64 * f0.f64 + ctx.f13.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82589824"))) PPC_WEAK_FUNC(sub_82589824);
PPC_FUNC_IMPL(__imp__sub_82589824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82589828"))) PPC_WEAK_FUNC(sub_82589828);
PPC_FUNC_IMPL(__imp__sub_82589828) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,3008(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 3008);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82589860
	if (!cr6.eq) goto loc_82589860;
	// lfs f13,3012(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 3012);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82589860
	if (!cr6.eq) goto loc_82589860;
	// lfs f13,3016(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 3016);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82589860
	if (!cr6.eq) goto loc_82589860;
	// lfs f13,3020(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 3020);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beqlr cr6
	if (cr6.eq) return;
loc_82589860:
	// stfs f0,3008(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 3008, temp.u32);
	// stfs f0,3012(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 3012, temp.u32);
	// stfs f0,3016(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 3016, temp.u32);
	// stfs f0,3020(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 3020, temp.u32);
	// lhz r11,4620(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4620);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4620(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4620, r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82589880"))) PPC_WEAK_FUNC(sub_82589880);
PPC_FUNC_IMPL(__imp__sub_82589880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f1,-24088(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -24088);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258988C"))) PPC_WEAK_FUNC(sub_8258988C);
PPC_FUNC_IMPL(__imp__sub_8258988C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82589890"))) PPC_WEAK_FUNC(sub_82589890);
PPC_FUNC_IMPL(__imp__sub_82589890) {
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
	// bl 0x82454c48
	ctx.lr = 0x825898A8;
	sub_82454C48(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r9,r11,-12632
	ctx.r9.s64 = r11.s64 + -12632;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454d58
	ctx.lr = 0x825898C8;
	sub_82454D58(ctx, base);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r8,-9804
	ctx.r6.s64 = ctx.r8.s64 + -9804;
	// stw r7,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r7.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r6,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r6.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_825898F4"))) PPC_WEAK_FUNC(sub_825898F4);
PPC_FUNC_IMPL(__imp__sub_825898F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825898F8"))) PPC_WEAK_FUNC(sub_825898F8);
PPC_FUNC_IMPL(__imp__sub_825898F8) {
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
	ctx.lr = 0x82589900;
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x823db070
	ctx.lr = 0x82589908;
	sub_823DB070(ctx, base);
	// lis r29,-31682
	r29.s64 = -2076311552;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,14384(r29)
	PPC_STORE_U32(r29.u32 + 14384, ctx.r3.u32);
	// bne cr6,0x82589924
	if (!cr6.eq) goto loc_82589924;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a48
	return;
loc_82589924:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r9,r11,-12104
	ctx.r9.s64 = r11.s64 + -12104;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r8,124(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	// lwz r4,8(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x8258994C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82454ff0
	ctx.lr = 0x82589954;
	sub_82454FF0(ctx, base);
	// lis r7,22087
	ctx.r7.s64 = 1447493632;
	// lis r6,-24607
	ctx.r6.s64 = -1612644352;
	// ori r30,r7,7817
	r30.u64 = ctx.r7.u64 | 7817;
	// ori r31,r6,9034
	r31.u64 = ctx.r6.u64 | 9034;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82589988
	if (cr6.eq) goto loc_82589988;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r31.u32);
	// lwz r4,14384(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 14384);
	// bl 0x824cad08
	ctx.lr = 0x82589980;
	sub_824CAD08(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x8258998c
	goto loc_8258998C;
loc_82589988:
	// li r29,0
	r29.s64 = 0;
loc_8258998C:
	// lis r28,-31682
	r28.s64 = -2076311552;
	// lwz r3,14392(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 14392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825899b0
	if (cr6.eq) goto loc_825899B0;
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825899B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825899B0:
	// stw r29,14392(r28)
	PPC_STORE_U32(r28.u32 + 14392, r29.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82454ff0
	ctx.lr = 0x825899BC;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825899d8
	if (cr6.eq) goto loc_825899D8;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r31.u32);
	// bl 0x82589890
	ctx.lr = 0x825899D0;
	sub_82589890(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x825899dc
	goto loc_825899DC;
loc_825899D8:
	// li r31,0
	r31.s64 = 0;
loc_825899DC:
	// lis r30,-31682
	r30.s64 = -2076311552;
	// lwz r3,14388(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 14388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82589a00
	if (cr6.eq) goto loc_82589A00;
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82589A00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82589A00:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r31,14388(r30)
	PPC_STORE_U32(r30.u32 + 14388, r31.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82589A10"))) PPC_WEAK_FUNC(sub_82589A10);
PPC_FUNC_IMPL(__imp__sub_82589A10) {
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
	// bl 0x825898f8
	ctx.lr = 0x82589A20;
	sub_825898F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,8
	ctx.r3.s64 = 8;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82589a4c
	if (!ctx.cr6.eq) goto loc_82589A4C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-9740
	ctx.r4.s64 = ctx.r11.s64 + -9740;
	// bl 0x8229a258
	ctx.lr = 0x82589A3C;
	sub_8229A258(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82589A4C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-9800
	ctx.r4.s64 = ctx.r11.s64 + -9800;
	// bl 0x8229a258
	ctx.lr = 0x82589A58;
	sub_8229A258(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82589A68"))) PPC_WEAK_FUNC(sub_82589A68);
PPC_FUNC_IMPL(__imp__sub_82589A68) {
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
	ctx.lr = 0x82589A70;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31682
	r29.s64 = -2076311552;
	// lwz r11,14384(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 14384);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82589b00
	if (cr6.eq) goto loc_82589B00;
	// bl 0x82570820
	ctx.lr = 0x82589A88;
	sub_82570820(ctx, base);
	// lis r30,-31682
	r30.s64 = -2076311552;
	// lwz r3,14392(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 14392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82589aac
	if (cr6.eq) goto loc_82589AAC;
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82589AAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82589AAC:
	// lis r31,-31682
	r31.s64 = -2076311552;
	// li r11,0
	r11.s64 = 0;
	// stw r11,14392(r30)
	PPC_STORE_U32(r30.u32 + 14392, r11.u32);
	// lwz r3,14388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 14388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82589ad8
	if (cr6.eq) goto loc_82589AD8;
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82589AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82589AD8:
	// lwz r3,14384(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 14384);
	// li r11,0
	r11.s64 = 0;
	// stw r11,14388(r31)
	PPC_STORE_U32(r31.u32 + 14388, r11.u32);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 152);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82589AF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,14384(r29)
	PPC_STORE_U32(r29.u32 + 14384, r11.u32);
	// bl 0x82570880
	ctx.lr = 0x82589B00;
	sub_82570880(ctx, base);
loc_82589B00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82589B08"))) PPC_WEAK_FUNC(sub_82589B08);
PPC_FUNC_IMPL(__imp__sub_82589B08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82589B10;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,632(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 632);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82589b30
	if (ctx.cr6.eq) goto loc_82589B30;
	// stw r11,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r11.u32);
loc_82589B30:
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r4,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// addi r8,r10,-11920
	ctx.r8.s64 = ctx.r10.s64 + -11920;
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stw r5,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r5.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lfs f31,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lwz r9,8(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,80(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 80);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82589B94;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r5,580(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 580);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82589bac
	if (ctx.cr6.eq) goto loc_82589BAC;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82589bb0
	goto loc_82589BB0;
loc_82589BAC:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_82589BB0:
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82589BC4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r29,r11,-22752
	ctx.r29.s64 = ctx.r11.s64 + -22752;
	// ori r8,r9,16392
	ctx.r8.u64 = ctx.r9.u64 | 16392;
	// lwzx r11,r29,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82589be4
	if (ctx.cr6.eq) goto loc_82589BE4;
	// bl 0x8257d230
	ctx.lr = 0x82589BE4;
	sub_8257D230(ctx, base);
loc_82589BE4:
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x822ecd80
	ctx.lr = 0x82589BEC;
	sub_822ECD80(ctx, base);
	// lis r30,-32158
	ctx.r30.s64 = -2107506688;
	// lwz r11,-13196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -13196);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82589c08
	if (!ctx.cr6.eq) goto loc_82589C08;
	// bl 0x822e9210
	ctx.lr = 0x82589C00;
	sub_822E9210(ctx, base);
	// lwz r3,556(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 556);
	// bl 0x822e9298
	ctx.lr = 0x82589C08;
	sub_822E9298(ctx, base);
loc_82589C08:
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82589C1C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,-13196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -13196);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82589c34
	if (!ctx.cr6.eq) goto loc_82589C34;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822e9298
	ctx.lr = 0x82589C30;
	sub_822E9298(ctx, base);
	// bl 0x822e9220
	ctx.lr = 0x82589C34;
	sub_822E9220(ctx, base);
loc_82589C34:
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x822ecd98
	ctx.lr = 0x82589C3C;
	sub_822ECD98(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lwz r3,14384(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 14384);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,140(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 140);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82589C54;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x820e8840
	ctx.lr = 0x82589C60;
	sub_820E8840(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x820e8118
	ctx.lr = 0x82589C6C;
	sub_820E8118(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e88b0
	ctx.lr = 0x82589C78;
	sub_820E88B0(ctx, base);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r7,r8,16392
	ctx.r7.u64 = ctx.r8.u64 | 16392;
	// lwzx r11,r29,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82589c90
	if (ctx.cr6.eq) goto loc_82589C90;
	// bl 0x8257d230
	ctx.lr = 0x82589C90;
	sub_8257D230(ctx, base);
loc_82589C90:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82589C9C"))) PPC_WEAK_FUNC(sub_82589C9C);
PPC_FUNC_IMPL(__imp__sub_82589C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82589CA0"))) PPC_WEAK_FUNC(sub_82589CA0);
PPC_FUNC_IMPL(__imp__sub_82589CA0) {
	PPC_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,552(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x82589b08
	sub_82589B08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82589CB8"))) PPC_WEAK_FUNC(sub_82589CB8);
PPC_FUNC_IMPL(__imp__sub_82589CB8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82589CBC"))) PPC_WEAK_FUNC(sub_82589CBC);
PPC_FUNC_IMPL(__imp__sub_82589CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82589CC0"))) PPC_WEAK_FUNC(sub_82589CC0);
PPC_FUNC_IMPL(__imp__sub_82589CC0) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r10,r11,-12632
	ctx.r10.s64 = r11.s64 + -12632;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x82454d18
	ctx.lr = 0x82589CEC;
	sub_82454D18(ctx, base);
	// clrlwi r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82589d04
	if (cr6.eq) goto loc_82589D04;
	// bl 0x82455030
	ctx.lr = 0x82589D00;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82589D04:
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

__attribute__((alias("__imp__sub_82589D1C"))) PPC_WEAK_FUNC(sub_82589D1C);
PPC_FUNC_IMPL(__imp__sub_82589D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82589D20"))) PPC_WEAK_FUNC(sub_82589D20);
PPC_FUNC_IMPL(__imp__sub_82589D20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8a94
	ctx.lr = 0x82589D30;
	__savefpr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r11,-8216
	ctx.r6.s64 = ctx.r11.s64 + -8216;
	// addi r4,r10,22456
	ctx.r4.s64 = ctx.r10.s64 + 22456;
	// addi r3,r9,-9248
	ctx.r3.s64 = ctx.r9.s64 + -9248;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x82589D54;
	sub_822E4300(ctx, base);
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// stw r3,14400(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14400, ctx.r3.u32);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lfs f3,-9124(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9124);
	ctx.f3.f64 = double(temp.f32);
	// addi r8,r4,-8248
	ctx.r8.s64 = ctx.r4.s64 + -8248;
	// lfs f30,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// addi r3,r3,-9268
	ctx.r3.s64 = ctx.r3.s64 + -9268;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,8872(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8872);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589D90;
	sub_822E41D0(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r6,r10,-8292
	ctx.r6.s64 = ctx.r10.s64 + -8292;
	// stw r3,14476(r11)
	PPC_STORE_U32(ctx.r11.u32 + 14476, ctx.r3.u32);
	// addi r4,r9,-8304
	ctx.r4.s64 = ctx.r9.s64 + -8304;
	// addi r3,r8,-9288
	ctx.r3.s64 = ctx.r8.s64 + -9288;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x82589DB8;
	sub_822E4300(ctx, base);
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// stw r3,14468(r7)
	PPC_STORE_U32(ctx.r7.u32 + 14468, ctx.r3.u32);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lfs f31,-3068(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r8,r4,-8356
	ctx.r8.s64 = ctx.r4.s64 + -8356;
	// lfs f28,-9176(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9176);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r3,-9308
	ctx.r3.s64 = ctx.r3.s64 + -9308;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589DF4;
	sub_822E41D0(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r3,14396(r11)
	PPC_STORE_U32(ctx.r11.u32 + 14396, ctx.r3.u32);
	// addi r3,r7,-9332
	ctx.r3.s64 = ctx.r7.s64 + -9332;
	// lfs f29,-9140(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9140);
	ctx.f29.f64 = double(temp.f32);
	// addi r8,r8,-8408
	ctx.r8.s64 = ctx.r8.s64 + -8408;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,10992(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 10992);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589E2C;
	sub_822E41D0(ctx, base);
	// lis r5,-31682
	ctx.r5.s64 = -2076311552;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r8,r4,-8460
	ctx.r8.s64 = ctx.r4.s64 + -8460;
	// stw r3,14460(r5)
	PPC_STORE_U32(ctx.r5.u32 + 14460, ctx.r3.u32);
	// addi r3,r11,-9352
	ctx.r3.s64 = ctx.r11.s64 + -9352;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,9060(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9060);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82589E5C;
	sub_822E41D0(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// stw r3,14464(r10)
	PPC_STORE_U32(ctx.r10.u32 + 14464, ctx.r3.u32);
	// addi r3,r7,-9376
	ctx.r3.s64 = ctx.r7.s64 + -9376;
	// lfs f1,-9096(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9096);
	ctx.f1.f64 = double(temp.f32);
	// addi r8,r8,-8516
	ctx.r8.s64 = ctx.r8.s64 + -8516;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x82589E8C;
	sub_822E41D0(ctx, base);
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,-8564
	ctx.r8.s64 = ctx.r5.s64 + -8564;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,14444(r6)
	PPC_STORE_U32(ctx.r6.u32 + 14444, ctx.r3.u32);
	// addi r3,r4,-9400
	ctx.r3.s64 = ctx.r4.s64 + -9400;
	// bl 0x822e41d0
	ctx.lr = 0x82589EB8;
	sub_822E41D0(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// addi r8,r9,-8612
	ctx.r8.s64 = ctx.r9.s64 + -8612;
	// stw r3,14436(r11)
	PPC_STORE_U32(ctx.r11.u32 + 14436, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f28,11060(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11060);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r6,-9420
	ctx.r3.s64 = ctx.r6.s64 + -9420;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589EEC;
	sub_822E41D0(ctx, base);
	// lis r5,-31682
	ctx.r5.s64 = -2076311552;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// addi r8,r4,-8660
	ctx.r8.s64 = ctx.r4.s64 + -8660;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,14424(r5)
	PPC_STORE_U32(ctx.r5.u32 + 14424, ctx.r3.u32);
	// addi r3,r11,-9440
	ctx.r3.s64 = ctx.r11.s64 + -9440;
	// bl 0x822e41d0
	ctx.lr = 0x82589F18;
	sub_822E41D0(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r3,14432(r10)
	PPC_STORE_U32(ctx.r10.u32 + 14432, ctx.r3.u32);
	// addi r3,r7,-9464
	ctx.r3.s64 = ctx.r7.s64 + -9464;
	// lfs f27,4572(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4572);
	ctx.f27.f64 = double(temp.f32);
	// addi r8,r8,-8716
	ctx.r8.s64 = ctx.r8.s64 + -8716;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589F4C;
	sub_822E41D0(ctx, base);
	// lis r5,-31682
	ctx.r5.s64 = -2076311552;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r8,r4,-8772
	ctx.r8.s64 = ctx.r4.s64 + -8772;
	// stw r3,14404(r5)
	PPC_STORE_U32(ctx.r5.u32 + 14404, ctx.r3.u32);
	// addi r3,r11,-9488
	ctx.r3.s64 = ctx.r11.s64 + -9488;
	// lfs f26,-8748(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8748);
	ctx.f26.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589F80;
	sub_822E41D0(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r3,14448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 14448, ctx.r3.u32);
	// addi r3,r7,-9512
	ctx.r3.s64 = ctx.r7.s64 + -9512;
	// lfs f25,-9112(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9112);
	ctx.f25.f64 = double(temp.f32);
	// addi r8,r8,-8828
	ctx.r8.s64 = ctx.r8.s64 + -8828;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589FB4;
	sub_822E41D0(ctx, base);
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// stw r3,14440(r6)
	PPC_STORE_U32(ctx.r6.u32 + 14440, ctx.r3.u32);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r8,r4,-8876
	ctx.r8.s64 = ctx.r4.s64 + -8876;
	// addi r3,r11,-9532
	ctx.r3.s64 = ctx.r11.s64 + -9532;
	// lfs f24,8824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8824);
	ctx.f24.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82589FE8;
	sub_822E41D0(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r3,14428(r10)
	PPC_STORE_U32(ctx.r10.u32 + 14428, ctx.r3.u32);
	// addi r3,r7,-9552
	ctx.r3.s64 = ctx.r7.s64 + -9552;
	// lfs f23,-8756(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8756);
	ctx.f23.f64 = double(temp.f32);
	// addi r8,r8,-8924
	ctx.r8.s64 = ctx.r8.s64 + -8924;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8258A01C;
	sub_822E41D0(ctx, base);
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,-8980
	ctx.r8.s64 = ctx.r5.s64 + -8980;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,14408(r6)
	PPC_STORE_U32(ctx.r6.u32 + 14408, ctx.r3.u32);
	// addi r3,r4,-9576
	ctx.r3.s64 = ctx.r4.s64 + -9576;
	// bl 0x822e41d0
	ctx.lr = 0x8258A048;
	sub_822E41D0(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// addi r8,r10,-9036
	ctx.r8.s64 = ctx.r10.s64 + -9036;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,14456(r11)
	PPC_STORE_U32(ctx.r11.u32 + 14456, ctx.r3.u32);
	// addi r3,r9,-9600
	ctx.r3.s64 = ctx.r9.s64 + -9600;
	// bl 0x822e41d0
	ctx.lr = 0x8258A074;
	sub_822E41D0(ctx, base);
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r6,-9092
	ctx.r8.s64 = ctx.r6.s64 + -9092;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// stw r3,14452(r7)
	PPC_STORE_U32(ctx.r7.u32 + 14452, ctx.r3.u32);
	// addi r3,r5,-9624
	ctx.r3.s64 = ctx.r5.s64 + -9624;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x8258A0A0;
	sub_822E41D0(ctx, base);
	// lis r4,-31682
	ctx.r4.s64 = -2076311552;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// stw r3,14480(r4)
	PPC_STORE_U32(ctx.r4.u32 + 14480, ctx.r3.u32);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// addi r8,r3,-9140
	ctx.r8.s64 = ctx.r3.s64 + -9140;
	// addi r3,r11,-9644
	ctx.r3.s64 = ctx.r11.s64 + -9644;
	// bl 0x822e41d0
	ctx.lr = 0x8258A0CC;
	sub_822E41D0(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// addi r8,r9,-9188
	ctx.r8.s64 = ctx.r9.s64 + -9188;
	// stw r3,14416(r10)
	PPC_STORE_U32(ctx.r10.u32 + 14416, ctx.r3.u32);
	// addi r3,r7,-9664
	ctx.r3.s64 = ctx.r7.s64 + -9664;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x8258A0F8;
	sub_822E41D0(ctx, base);
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// stw r3,14420(r6)
	PPC_STORE_U32(ctx.r6.u32 + 14420, ctx.r3.u32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r9,-9684
	ctx.r3.s64 = ctx.r9.s64 + -9684;
	// addi r10,r11,-9228
	ctx.r10.s64 = ctx.r11.s64 + -9228;
	// lfs f5,2420(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2420);
	ctx.f5.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f4,22948(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 22948);
	ctx.f4.f64 = double(temp.f32);
	// bl 0x822e4260
	ctx.lr = 0x8258A134;
	sub_822E4260(ctx, base);
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// stw r3,14412(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14412, ctx.r3.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8ae0
	ctx.lr = 0x8258A148;
	__restfpr_23(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A154"))) PPC_WEAK_FUNC(sub_8258A154);
PPC_FUNC_IMPL(__imp__sub_8258A154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A158"))) PPC_WEAK_FUNC(sub_8258A158);
PPC_FUNC_IMPL(__imp__sub_8258A158) {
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
	// stwu r1,-8304(r1)
	ea = -8304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,8192
	ctx.r6.s64 = 8192;
	// addi r3,r11,-19704
	ctx.r3.s64 = ctx.r11.s64 + -19704;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,21
	ctx.r4.s64 = 21;
	// bl 0x822e5360
	ctx.lr = 0x8258A190;
	sub_822E5360(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258a1dc
	if (ctx.cr6.eq) goto loc_8258A1DC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_8258A1A0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8258a1a0
	if (!ctx.cr6.eq) goto loc_8258A1A0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r10,-8172
	ctx.r3.s64 = ctx.r10.s64 + -8172;
	// rotlwi r31,r9,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r30,r1,80
	ctx.r30.s64 = ctx.r1.s64 + 80;
	// bl 0x822eba78
	ctx.lr = 0x8258A1D0;
	sub_822EBA78(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822dadb0
	ctx.lr = 0x8258A1DC;
	sub_822DADB0(ctx, base);
loc_8258A1DC:
	// addi r1,r1,8304
	ctx.r1.s64 = ctx.r1.s64 + 8304;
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

__attribute__((alias("__imp__sub_8258A1F4"))) PPC_WEAK_FUNC(sub_8258A1F4);
PPC_FUNC_IMPL(__imp__sub_8258A1F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A1F8"))) PPC_WEAK_FUNC(sub_8258A1F8);
PPC_FUNC_IMPL(__imp__sub_8258A1F8) {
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
	// beq cr6,0x8258a228
	if (ctx.cr6.eq) goto loc_8258A228;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-8160
	ctx.r4.s64 = ctx.r11.s64 + -8160;
	// b 0x8229a258
	sub_8229A258(ctx, base);
	return;
loc_8258A228:
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8258a158
	sub_8258A158(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258A238"))) PPC_WEAK_FUNC(sub_8258A238);
PPC_FUNC_IMPL(__imp__sub_8258A238) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// lis r4,-31682
	ctx.r4.s64 = -2076311552;
	// li r11,0
	r11.s64 = 0;
	// addi r31,r4,16056
	r31.s64 = ctx.r4.s64 + 16056;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,-3068(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -3068);
	f0.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stfs f0,16056(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 16056, temp.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stfs f0,20(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f0,16(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// stfs f0,44(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// stfs f0,48(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// stw r9,76(r31)
	PPC_STORE_U32(r31.u32 + 76, ctx.r9.u32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// stw r8,52(r31)
	PPC_STORE_U32(r31.u32 + 52, ctx.r8.u32);
	// stfs f0,60(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// stw r7,116(r31)
	PPC_STORE_U32(r31.u32 + 116, ctx.r7.u32);
	// stfs f0,56(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// stw r6,92(r31)
	PPC_STORE_U32(r31.u32 + 92, ctx.r6.u32);
	// stfs f0,84(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// stw r5,156(r31)
	PPC_STORE_U32(r31.u32 + 156, ctx.r5.u32);
	// stfs f0,88(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 88, temp.u32);
	// stw r4,132(r31)
	PPC_STORE_U32(r31.u32 + 132, ctx.r4.u32);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// stfs f0,100(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 100, temp.u32);
	// stfs f0,96(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// stfs f0,124(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 124, temp.u32);
	// stfs f0,128(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 128, temp.u32);
	// stfs f0,120(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 120, temp.u32);
	// stfs f0,140(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 140, temp.u32);
	// stfs f0,136(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 136, temp.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A2E4"))) PPC_WEAK_FUNC(sub_8258A2E4);
PPC_FUNC_IMPL(__imp__sub_8258A2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A2E8"))) PPC_WEAK_FUNC(sub_8258A2E8);
PPC_FUNC_IMPL(__imp__sub_8258A2E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// li r11,7
	r11.s64 = 7;
	// addi r7,r10,14488
	ctx.r7.s64 = ctx.r10.s64 + 14488;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,10
	ctx.r9.s64 = 10;
	// li r8,12
	ctx.r8.s64 = 12;
	// stb r11,12(r7)
	PPC_STORE_U8(ctx.r7.u32 + 12, r11.u8);
	// li r11,9
	r11.s64 = 9;
	// stb r10,14(r7)
	PPC_STORE_U8(ctx.r7.u32 + 14, ctx.r10.u8);
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,20(r7)
	PPC_STORE_U8(ctx.r7.u32 + 20, r11.u8);
	// li r11,8
	r11.s64 = 8;
	// stb r9,16(r7)
	PPC_STORE_U8(ctx.r7.u32 + 16, ctx.r9.u8);
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r10,22(r7)
	PPC_STORE_U8(ctx.r7.u32 + 22, ctx.r10.u8);
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,28(r7)
	PPC_STORE_U8(ctx.r7.u32 + 28, r11.u8);
	// li r11,11
	r11.s64 = 11;
	// stb r9,24(r7)
	PPC_STORE_U8(ctx.r7.u32 + 24, ctx.r9.u8);
	// li r9,12
	ctx.r9.s64 = 12;
	// stb r10,30(r7)
	PPC_STORE_U8(ctx.r7.u32 + 30, ctx.r10.u8);
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,36(r7)
	PPC_STORE_U8(ctx.r7.u32 + 36, r11.u8);
	// li r11,29
	r11.s64 = 29;
	// stb r8,18(r7)
	PPC_STORE_U8(ctx.r7.u32 + 18, ctx.r8.u8);
	// li r8,7
	ctx.r8.s64 = 7;
	// stb r9,32(r7)
	PPC_STORE_U8(ctx.r7.u32 + 32, ctx.r9.u8);
	// li r9,26
	ctx.r9.s64 = 26;
	// stb r10,38(r7)
	PPC_STORE_U8(ctx.r7.u32 + 38, ctx.r10.u8);
	// li r10,31
	ctx.r10.s64 = 31;
	// stb r11,17(r7)
	PPC_STORE_U8(ctx.r7.u32 + 17, r11.u8);
	// li r11,32
	r11.s64 = 32;
	// stb r8,26(r7)
	PPC_STORE_U8(ctx.r7.u32 + 26, ctx.r8.u8);
	// li r8,9
	ctx.r8.s64 = 9;
	// stb r9,13(r7)
	PPC_STORE_U8(ctx.r7.u32 + 13, ctx.r9.u8);
	// li r9,28
	ctx.r9.s64 = 28;
	// stb r10,19(r7)
	PPC_STORE_U8(ctx.r7.u32 + 19, ctx.r10.u8);
	// li r10,26
	ctx.r10.s64 = 26;
	// stb r11,25(r7)
	PPC_STORE_U8(ctx.r7.u32 + 25, r11.u8);
	// li r11,31
	r11.s64 = 31;
	// stb r8,34(r7)
	PPC_STORE_U8(ctx.r7.u32 + 34, ctx.r8.u8);
	// li r8,27
	ctx.r8.s64 = 27;
	// stb r9,21(r7)
	PPC_STORE_U8(ctx.r7.u32 + 21, ctx.r9.u8);
	// li r9,27
	ctx.r9.s64 = 27;
	// stb r10,27(r7)
	PPC_STORE_U8(ctx.r7.u32 + 27, ctx.r10.u8);
	// li r10,28
	ctx.r10.s64 = 28;
	// stb r11,33(r7)
	PPC_STORE_U8(ctx.r7.u32 + 33, r11.u8);
	// li r11,7
	r11.s64 = 7;
	// stb r8,15(r7)
	PPC_STORE_U8(ctx.r7.u32 + 15, ctx.r8.u8);
	// li r8,30
	ctx.r8.s64 = 30;
	// stb r9,29(r7)
	PPC_STORE_U8(ctx.r7.u32 + 29, ctx.r9.u8);
	// li r9,30
	ctx.r9.s64 = 30;
	// stb r10,35(r7)
	PPC_STORE_U8(ctx.r7.u32 + 35, ctx.r10.u8);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,40(r7)
	PPC_STORE_U8(ctx.r7.u32 + 40, r11.u8);
	// li r11,9
	r11.s64 = 9;
	// stb r8,23(r7)
	PPC_STORE_U8(ctx.r7.u32 + 23, ctx.r8.u8);
	// li r8,29
	ctx.r8.s64 = 29;
	// stb r9,37(r7)
	PPC_STORE_U8(ctx.r7.u32 + 37, ctx.r9.u8);
	// li r9,10
	ctx.r9.s64 = 10;
	// stb r10,42(r7)
	PPC_STORE_U8(ctx.r7.u32 + 42, ctx.r10.u8);
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,48(r7)
	PPC_STORE_U8(ctx.r7.u32 + 48, r11.u8);
	// li r11,13
	r11.s64 = 13;
	// stb r8,31(r7)
	PPC_STORE_U8(ctx.r7.u32 + 31, ctx.r8.u8);
	// li r8,32
	ctx.r8.s64 = 32;
	// stb r9,44(r7)
	PPC_STORE_U8(ctx.r7.u32 + 44, ctx.r9.u8);
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r10,50(r7)
	PPC_STORE_U8(ctx.r7.u32 + 50, ctx.r10.u8);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,52(r7)
	PPC_STORE_U8(ctx.r7.u32 + 52, r11.u8);
	// li r11,10
	r11.s64 = 10;
	// stb r8,39(r7)
	PPC_STORE_U8(ctx.r7.u32 + 39, ctx.r8.u8);
	// li r8,12
	ctx.r8.s64 = 12;
	// stb r9,54(r7)
	PPC_STORE_U8(ctx.r7.u32 + 54, ctx.r9.u8);
	// li r9,12
	ctx.r9.s64 = 12;
	// stb r10,56(r7)
	PPC_STORE_U8(ctx.r7.u32 + 56, ctx.r10.u8);
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r11,58(r7)
	PPC_STORE_U8(ctx.r7.u32 + 58, r11.u8);
	// li r11,11
	r11.s64 = 11;
	// stb r8,46(r7)
	PPC_STORE_U8(ctx.r7.u32 + 46, ctx.r8.u8);
	// stb r9,60(r7)
	PPC_STORE_U8(ctx.r7.u32 + 60, ctx.r9.u8);
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r10,62(r7)
	PPC_STORE_U8(ctx.r7.u32 + 62, ctx.r10.u8);
	// li r10,26
	ctx.r10.s64 = 26;
	// stb r11,64(r7)
	PPC_STORE_U8(ctx.r7.u32 + 64, r11.u8);
	// li r11,27
	r11.s64 = 27;
	// stb r9,66(r7)
	PPC_STORE_U8(ctx.r7.u32 + 66, ctx.r9.u8);
	// li r9,29
	ctx.r9.s64 = 29;
	// stb r10,41(r7)
	PPC_STORE_U8(ctx.r7.u32 + 41, ctx.r10.u8);
	// li r10,31
	ctx.r10.s64 = 31;
	// stb r11,43(r7)
	PPC_STORE_U8(ctx.r7.u32 + 43, r11.u8);
	// li r11,28
	r11.s64 = 28;
	// stb r9,45(r7)
	PPC_STORE_U8(ctx.r7.u32 + 45, ctx.r9.u8);
	// li r9,30
	ctx.r9.s64 = 30;
	// stb r10,47(r7)
	PPC_STORE_U8(ctx.r7.u32 + 47, ctx.r10.u8);
	// li r10,32
	ctx.r10.s64 = 32;
	// stb r11,49(r7)
	PPC_STORE_U8(ctx.r7.u32 + 49, r11.u8);
	// li r11,26
	r11.s64 = 26;
	// stb r9,51(r7)
	PPC_STORE_U8(ctx.r7.u32 + 51, ctx.r9.u8);
	// li r9,27
	ctx.r9.s64 = 27;
	// stb r10,53(r7)
	PPC_STORE_U8(ctx.r7.u32 + 53, ctx.r10.u8);
	// li r10,29
	ctx.r10.s64 = 29;
	// stb r11,55(r7)
	PPC_STORE_U8(ctx.r7.u32 + 55, r11.u8);
	// li r11,31
	r11.s64 = 31;
	// stb r9,57(r7)
	PPC_STORE_U8(ctx.r7.u32 + 57, ctx.r9.u8);
	// li r9,28
	ctx.r9.s64 = 28;
	// stb r10,59(r7)
	PPC_STORE_U8(ctx.r7.u32 + 59, ctx.r10.u8);
	// li r10,30
	ctx.r10.s64 = 30;
	// stb r11,61(r7)
	PPC_STORE_U8(ctx.r7.u32 + 61, r11.u8);
	// li r11,32
	r11.s64 = 32;
	// stb r9,63(r7)
	PPC_STORE_U8(ctx.r7.u32 + 63, ctx.r9.u8);
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r10,65(r7)
	PPC_STORE_U8(ctx.r7.u32 + 65, ctx.r10.u8);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,67(r7)
	PPC_STORE_U8(ctx.r7.u32 + 67, r11.u8);
	// li r11,10
	r11.s64 = 10;
	// stb r9,68(r7)
	PPC_STORE_U8(ctx.r7.u32 + 68, ctx.r9.u8);
	// li r9,12
	ctx.r9.s64 = 12;
	// stb r10,70(r7)
	PPC_STORE_U8(ctx.r7.u32 + 70, ctx.r10.u8);
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r11,72(r7)
	PPC_STORE_U8(ctx.r7.u32 + 72, r11.u8);
	// li r11,11
	r11.s64 = 11;
	// stb r9,74(r7)
	PPC_STORE_U8(ctx.r7.u32 + 74, ctx.r9.u8);
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r10,76(r7)
	PPC_STORE_U8(ctx.r7.u32 + 76, ctx.r10.u8);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,78(r7)
	PPC_STORE_U8(ctx.r7.u32 + 78, r11.u8);
	// li r11,8
	r11.s64 = 8;
	// stb r9,80(r7)
	PPC_STORE_U8(ctx.r7.u32 + 80, ctx.r9.u8);
	// li r9,10
	ctx.r9.s64 = 10;
	// stb r10,82(r7)
	PPC_STORE_U8(ctx.r7.u32 + 82, ctx.r10.u8);
	// li r10,12
	ctx.r10.s64 = 12;
	// stb r11,84(r7)
	PPC_STORE_U8(ctx.r7.u32 + 84, r11.u8);
	// li r11,9
	r11.s64 = 9;
	// stb r9,86(r7)
	PPC_STORE_U8(ctx.r7.u32 + 86, ctx.r9.u8);
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,88(r7)
	PPC_STORE_U8(ctx.r7.u32 + 88, ctx.r10.u8);
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,90(r7)
	PPC_STORE_U8(ctx.r7.u32 + 90, r11.u8);
	// li r11,38
	r11.s64 = 38;
	// stb r9,92(r7)
	PPC_STORE_U8(ctx.r7.u32 + 92, ctx.r9.u8);
	// li r9,38
	ctx.r9.s64 = 38;
	// stb r10,94(r7)
	PPC_STORE_U8(ctx.r7.u32 + 94, ctx.r10.u8);
	// li r10,38
	ctx.r10.s64 = 38;
	// stb r11,96(r7)
	PPC_STORE_U8(ctx.r7.u32 + 96, r11.u8);
	// stb r11,100(r7)
	PPC_STORE_U8(ctx.r7.u32 + 100, r11.u8);
	// stb r11,104(r7)
	PPC_STORE_U8(ctx.r7.u32 + 104, r11.u8);
	// li r11,7
	r11.s64 = 7;
	// stb r9,98(r7)
	PPC_STORE_U8(ctx.r7.u32 + 98, ctx.r9.u8);
	// stb r10,102(r7)
	PPC_STORE_U8(ctx.r7.u32 + 102, ctx.r10.u8);
	// stb r9,106(r7)
	PPC_STORE_U8(ctx.r7.u32 + 106, ctx.r9.u8);
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r10,108(r7)
	PPC_STORE_U8(ctx.r7.u32 + 108, ctx.r10.u8);
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,110(r7)
	PPC_STORE_U8(ctx.r7.u32 + 110, r11.u8);
	// li r11,12
	r11.s64 = 12;
	// stb r9,112(r7)
	PPC_STORE_U8(ctx.r7.u32 + 112, ctx.r9.u8);
	// li r9,9
	ctx.r9.s64 = 9;
	// stb r10,114(r7)
	PPC_STORE_U8(ctx.r7.u32 + 114, ctx.r10.u8);
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,116(r7)
	PPC_STORE_U8(ctx.r7.u32 + 116, r11.u8);
	// stb r10,120(r7)
	PPC_STORE_U8(ctx.r7.u32 + 120, ctx.r10.u8);
	// li r10,38
	ctx.r10.s64 = 38;
	// li r11,13
	r11.s64 = 13;
	// stb r9,118(r7)
	PPC_STORE_U8(ctx.r7.u32 + 118, ctx.r9.u8);
	// stb r10,126(r7)
	PPC_STORE_U8(ctx.r7.u32 + 126, ctx.r10.u8);
	// li r9,38
	ctx.r9.s64 = 38;
	// stb r11,122(r7)
	PPC_STORE_U8(ctx.r7.u32 + 122, r11.u8);
	// li r11,38
	r11.s64 = 38;
	// stb r10,132(r7)
	PPC_STORE_U8(ctx.r7.u32 + 132, ctx.r10.u8);
	// li r10,26
	ctx.r10.s64 = 26;
	// stb r11,128(r7)
	PPC_STORE_U8(ctx.r7.u32 + 128, r11.u8);
	// stb r11,134(r7)
	PPC_STORE_U8(ctx.r7.u32 + 134, r11.u8);
	// li r11,27
	r11.s64 = 27;
	// stb r10,69(r7)
	PPC_STORE_U8(ctx.r7.u32 + 69, ctx.r10.u8);
	// li r10,31
	ctx.r10.s64 = 31;
	// stb r9,124(r7)
	PPC_STORE_U8(ctx.r7.u32 + 124, ctx.r9.u8);
	// stb r9,130(r7)
	PPC_STORE_U8(ctx.r7.u32 + 130, ctx.r9.u8);
	// stb r9,136(r7)
	PPC_STORE_U8(ctx.r7.u32 + 136, ctx.r9.u8);
	// li r9,29
	ctx.r9.s64 = 29;
	// stb r11,71(r7)
	PPC_STORE_U8(ctx.r7.u32 + 71, r11.u8);
	// li r11,28
	r11.s64 = 28;
	// stb r10,75(r7)
	PPC_STORE_U8(ctx.r7.u32 + 75, ctx.r10.u8);
	// li r10,32
	ctx.r10.s64 = 32;
	// stb r9,73(r7)
	PPC_STORE_U8(ctx.r7.u32 + 73, ctx.r9.u8);
	// li r9,30
	ctx.r9.s64 = 30;
	// stb r11,77(r7)
	PPC_STORE_U8(ctx.r7.u32 + 77, r11.u8);
	// li r11,26
	r11.s64 = 26;
	// stb r10,81(r7)
	PPC_STORE_U8(ctx.r7.u32 + 81, ctx.r10.u8);
	// li r10,29
	ctx.r10.s64 = 29;
	// stb r9,79(r7)
	PPC_STORE_U8(ctx.r7.u32 + 79, ctx.r9.u8);
	// li r9,27
	ctx.r9.s64 = 27;
	// stb r11,83(r7)
	PPC_STORE_U8(ctx.r7.u32 + 83, r11.u8);
	// li r11,31
	r11.s64 = 31;
	// stb r10,87(r7)
	PPC_STORE_U8(ctx.r7.u32 + 87, ctx.r10.u8);
	// li r10,30
	ctx.r10.s64 = 30;
	// stb r9,85(r7)
	PPC_STORE_U8(ctx.r7.u32 + 85, ctx.r9.u8);
	// li r9,28
	ctx.r9.s64 = 28;
	// stb r11,89(r7)
	PPC_STORE_U8(ctx.r7.u32 + 89, r11.u8);
	// li r11,32
	r11.s64 = 32;
	// stb r10,93(r7)
	PPC_STORE_U8(ctx.r7.u32 + 93, ctx.r10.u8);
	// li r10,38
	ctx.r10.s64 = 38;
	// stb r9,91(r7)
	PPC_STORE_U8(ctx.r7.u32 + 91, ctx.r9.u8);
	// li r9,38
	ctx.r9.s64 = 38;
	// stb r11,95(r7)
	PPC_STORE_U8(ctx.r7.u32 + 95, r11.u8);
	// li r11,38
	r11.s64 = 38;
	// stb r10,99(r7)
	PPC_STORE_U8(ctx.r7.u32 + 99, ctx.r10.u8);
	// stb r10,105(r7)
	PPC_STORE_U8(ctx.r7.u32 + 105, ctx.r10.u8);
	// li r10,26
	ctx.r10.s64 = 26;
	// stb r9,97(r7)
	PPC_STORE_U8(ctx.r7.u32 + 97, ctx.r9.u8);
	// stb r11,101(r7)
	PPC_STORE_U8(ctx.r7.u32 + 101, r11.u8);
	// stb r9,103(r7)
	PPC_STORE_U8(ctx.r7.u32 + 103, ctx.r9.u8);
	// stb r11,107(r7)
	PPC_STORE_U8(ctx.r7.u32 + 107, r11.u8);
	// li r11,27
	r11.s64 = 27;
	// stb r9,109(r7)
	PPC_STORE_U8(ctx.r7.u32 + 109, ctx.r9.u8);
	// li r9,31
	ctx.r9.s64 = 31;
	// stb r10,111(r7)
	PPC_STORE_U8(ctx.r7.u32 + 111, ctx.r10.u8);
	// li r10,29
	ctx.r10.s64 = 29;
	// stb r11,113(r7)
	PPC_STORE_U8(ctx.r7.u32 + 113, r11.u8);
	// li r11,28
	r11.s64 = 28;
	// stb r10,115(r7)
	PPC_STORE_U8(ctx.r7.u32 + 115, ctx.r10.u8);
	// li r10,30
	ctx.r10.s64 = 30;
	// stb r9,117(r7)
	PPC_STORE_U8(ctx.r7.u32 + 117, ctx.r9.u8);
	// li r9,32
	ctx.r9.s64 = 32;
	// stb r11,119(r7)
	PPC_STORE_U8(ctx.r7.u32 + 119, r11.u8);
	// li r11,38
	r11.s64 = 38;
	// stb r10,121(r7)
	PPC_STORE_U8(ctx.r7.u32 + 121, ctx.r10.u8);
	// li r10,38
	ctx.r10.s64 = 38;
	// stb r9,123(r7)
	PPC_STORE_U8(ctx.r7.u32 + 123, ctx.r9.u8);
	// li r9,38
	ctx.r9.s64 = 38;
	// stb r11,125(r7)
	PPC_STORE_U8(ctx.r7.u32 + 125, r11.u8);
	// stb r10,127(r7)
	PPC_STORE_U8(ctx.r7.u32 + 127, ctx.r10.u8);
	// stb r9,129(r7)
	PPC_STORE_U8(ctx.r7.u32 + 129, ctx.r9.u8);
	// stb r11,131(r7)
	PPC_STORE_U8(ctx.r7.u32 + 131, r11.u8);
	// stb r10,133(r7)
	PPC_STORE_U8(ctx.r7.u32 + 133, ctx.r10.u8);
	// stb r9,135(r7)
	PPC_STORE_U8(ctx.r7.u32 + 135, ctx.r9.u8);
	// stb r11,137(r7)
	PPC_STORE_U8(ctx.r7.u32 + 137, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A6A4"))) PPC_WEAK_FUNC(sub_8258A6A4);
PPC_FUNC_IMPL(__imp__sub_8258A6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A6A8"))) PPC_WEAK_FUNC(sub_8258A6A8);
PPC_FUNC_IMPL(__imp__sub_8258A6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r11,-31682
	r11.s64 = -2076311552;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,14488
	r11.s64 = r11.s64 + 14488;
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r11,13
	r11.s64 = r11.s64 + 13;
loc_8258A6BC:
	// stb r10,-1(r11)
	PPC_STORE_U8(r11.u32 + -1, ctx.r10.u8);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// stb r10,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r10.u8);
	// stb r10,2(r11)
	PPC_STORE_U8(r11.u32 + 2, ctx.r10.u8);
	// stb r10,3(r11)
	PPC_STORE_U8(r11.u32 + 3, ctx.r10.u8);
	// stb r10,4(r11)
	PPC_STORE_U8(r11.u32 + 4, ctx.r10.u8);
	// stb r10,5(r11)
	PPC_STORE_U8(r11.u32 + 5, ctx.r10.u8);
	// stb r10,6(r11)
	PPC_STORE_U8(r11.u32 + 6, ctx.r10.u8);
	// stb r10,7(r11)
	PPC_STORE_U8(r11.u32 + 7, ctx.r10.u8);
	// stb r10,8(r11)
	PPC_STORE_U8(r11.u32 + 8, ctx.r10.u8);
	// stb r10,9(r11)
	PPC_STORE_U8(r11.u32 + 9, ctx.r10.u8);
	// stb r10,10(r11)
	PPC_STORE_U8(r11.u32 + 10, ctx.r10.u8);
	// stb r10,11(r11)
	PPC_STORE_U8(r11.u32 + 11, ctx.r10.u8);
	// stb r10,12(r11)
	PPC_STORE_U8(r11.u32 + 12, ctx.r10.u8);
	// addi r11,r11,14
	r11.s64 = r11.s64 + 14;
	// bne 0x8258a6bc
	if (!cr0.eq) goto loc_8258A6BC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A704"))) PPC_WEAK_FUNC(sub_8258A704);
PPC_FUNC_IMPL(__imp__sub_8258A704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A708"))) PPC_WEAK_FUNC(sub_8258A708);
PPC_FUNC_IMPL(__imp__sub_8258A708) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// addi r7,r8,14488
	ctx.r7.s64 = ctx.r8.s64 + 14488;
	// lwz r11,23820(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23820);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8258a744
	if (cr6.eq) goto loc_8258A744;
	// li r11,1
	r11.s64 = 1;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,14488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14488, r11.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r10,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// stw r9,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r9.u32);
	// b 0x8258a6a8
	sub_8258A6A8(ctx, base);
	return;
loc_8258A744:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23748(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23748);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8258a778
	if (cr6.eq) goto loc_8258A778;
	// li r11,2
	r11.s64 = 2;
	// li r10,25
	ctx.r10.s64 = 25;
	// li r9,25
	ctx.r9.s64 = 25;
	// stw r11,14488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14488, r11.u32);
	// li r3,25
	ctx.r3.s64 = 25;
	// stw r10,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// stw r9,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r9.u32);
	// b 0x8258a6a8
	sub_8258A6A8(ctx, base);
	return;
loc_8258A778:
	// li r11,3
	r11.s64 = 3;
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r11,14488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14488, r11.u32);
	// stw r10,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// stw r9,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r9.u32);
	// b 0x8258a2e8
	sub_8258A2E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258A794"))) PPC_WEAK_FUNC(sub_8258A794);
PPC_FUNC_IMPL(__imp__sub_8258A794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A798"))) PPC_WEAK_FUNC(sub_8258A798);
PPC_FUNC_IMPL(__imp__sub_8258A798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// rldicl r11,r5,22,42
	r11.u64 = __builtin_rotateleft64(ctx.r5.u64, 22) & 0x3FFFFF;
	// clrlwi r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// mulli r8,r10,68
	ctx.r8.s64 = ctx.r10.s64 * 68;
	// lbzx r11,r8,r3
	r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// beq cr6,0x8258a7e0
	if (cr6.eq) goto loc_8258A7E0;
	// srawi r9,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 5;
	// clrlwi r8,r10,27
	ctx.r8.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,1
	ctx.r6.s64 = 1;
	// slw r3,r6,r8
	ctx.r3.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r10,r7,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// and r9,r3,r10
	ctx.r9.u64 = ctx.r3.u64 & ctx.r10.u64;
	// subfic r8,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r8.s64 = 0 - ctx.r9.s64;
	// subfe r7,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r7,30
	ctx.r10.u64 = ctx.r7.u32 & 0x3;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_8258A7E0:
	// rldicl r10,r5,13,51
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u64, 13) & 0x1FFF;
	// rldicl r8,r5,9,55
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u64, 9) & 0x1FF;
	// clrlwi r7,r10,28
	ctx.r7.u64 = ctx.r10.u32 & 0xF;
	// lis r6,-31682
	ctx.r6.s64 = -2076311552;
	// rlwinm r5,r7,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r6,14488
	ctx.r9.s64 = ctx.r6.s64 + 14488;
	// subf r10,r7,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r7.s64;
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r9,12
	ctx.r3.s64 = ctx.r9.s64 + 12;
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lbzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A818"))) PPC_WEAK_FUNC(sub_8258A818);
PPC_FUNC_IMPL(__imp__sub_8258A818) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x8258a838
	if (!cr6.gt) goto loc_8258A838;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8258A838:
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A850"))) PPC_WEAK_FUNC(sub_8258A850);
PPC_FUNC_IMPL(__imp__sub_8258A850) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,88(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// lwz r9,44(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mullw r11,r4,r11
	r11.s64 = int64_t(ctx.r4.s32) * int64_t(r11.s32);
	// lwz r8,48(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// stw r7,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r7.u32);
	// lwz r6,44(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x8258a880
	if (!cr6.gt) goto loc_8258A880;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8258A880:
	// lwz r11,88(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// li r3,1
	ctx.r3.s64 = 1;
	// divwu r10,r9,r11
	ctx.r10.u32 = PPCDivide(ctx.r9.u32, r11.u32);
	// sth r10,0(r5)
	PPC_STORE_U16(ctx.r5.u32 + 0, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A894"))) PPC_WEAK_FUNC(sub_8258A894);
PPC_FUNC_IMPL(__imp__sub_8258A894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A898"))) PPC_WEAK_FUNC(sub_8258A898);
PPC_FUNC_IMPL(__imp__sub_8258A898) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r10,88(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// lwz r11,84(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A8B0"))) PPC_WEAK_FUNC(sub_8258A8B0);
PPC_FUNC_IMPL(__imp__sub_8258A8B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A8C4"))) PPC_WEAK_FUNC(sub_8258A8C4);
PPC_FUNC_IMPL(__imp__sub_8258A8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A8C8"))) PPC_WEAK_FUNC(sub_8258A8C8);
PPC_FUNC_IMPL(__imp__sub_8258A8C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258A8D8"))) PPC_WEAK_FUNC(sub_8258A8D8);
PPC_FUNC_IMPL(__imp__sub_8258A8D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f24{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8258A8E0;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a98
	ctx.lr = 0x8258A8E8;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,0
	ctx.r10.s64 = 0;
	// fmr f27,f5
	ctx.fpscr.disableFlushMode();
	f27.f64 = ctx.f5.f64;
	// li r8,3
	ctx.r8.s64 = 3;
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// li r11,2
	r11.s64 = 2;
	// sth r10,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r10.u16);
	// sth r8,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r8.u16);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, r11.u16);
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// sth r7,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r7.u16);
	// fmr f25,f7
	f25.f64 = ctx.f7.f64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// fmr f24,f8
	f24.f64 = ctx.f8.f64;
	// lwz r9,40(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 40);
	// fmr f4,f26
	ctx.f4.f64 = f26.f64;
	// lwz r30,284(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 284);
	// fmr f3,f27
	ctx.f3.f64 = f27.f64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// stw r6,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r6.u32);
	// stw r5,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r5.u32);
	// stw r4,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r4.u32);
	// lwz r31,84(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825760f0
	ctx.lr = 0x8258A970;
	sub_825760F0(ctx, base);
	// fadds f29,f31,f29
	ctx.fpscr.disableFlushMode();
	f29.f64 = double(float(f31.f64 + f29.f64));
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// fmr f3,f25
	ctx.f3.f64 = f25.f64;
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// fmr f4,f26
	ctx.f4.f64 = f26.f64;
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x825760f0
	ctx.lr = 0x8258A990;
	sub_825760F0(ctx, base);
	// fadds f30,f30,f28
	ctx.fpscr.disableFlushMode();
	f30.f64 = double(float(f30.f64 + f28.f64));
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// addi r3,r31,64
	ctx.r3.s64 = r31.s64 + 64;
	// fmr f4,f24
	ctx.f4.f64 = f24.f64;
	// fmr f3,f25
	ctx.f3.f64 = f25.f64;
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// bl 0x825760f0
	ctx.lr = 0x8258A9B0;
	sub_825760F0(ctx, base);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// fmr f4,f24
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = f24.f64;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// fmr f3,f27
	ctx.f3.f64 = f27.f64;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x825760f0
	ctx.lr = 0x8258A9CC;
	sub_825760F0(ctx, base);
	// li r3,6
	ctx.r3.s64 = 6;
	// li r11,128
	r11.s64 = 128;
	// stw r3,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r3.u32);
	// stw r11,44(r29)
	PPC_STORE_U32(r29.u32 + 44, r11.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae4
	ctx.lr = 0x8258A9E8;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8258A9EC"))) PPC_WEAK_FUNC(sub_8258A9EC);
PPC_FUNC_IMPL(__imp__sub_8258A9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258A9F0"))) PPC_WEAK_FUNC(sub_8258A9F0);
PPC_FUNC_IMPL(__imp__sub_8258A9F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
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
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r10,204(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// stfs f1,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f3,8(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f4,12(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// bl 0x8258a8d8
	ctx.lr = 0x8258AA20;
	sub_8258A8D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258AA30"))) PPC_WEAK_FUNC(sub_8258AA30);
PPC_FUNC_IMPL(__imp__sub_8258AA30) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8258AA38;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82598428
	ctx.lr = 0x8258AA50;
	sub_82598428(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258aaf4
	if (ctx.cr6.eq) goto loc_8258AAF4;
	// lwz r30,132(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8259a300
	ctx.lr = 0x8258AA64;
	sub_8259A300(ctx, base);
	// lbz r11,4888(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4888);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8258aa94
	if (ctx.cr6.eq) goto loc_8258AA94;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825988c0
	ctx.lr = 0x8258AA7C;
	sub_825988C0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82598a18
	ctx.lr = 0x8258AA88;
	sub_82598A18(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82598b70
	ctx.lr = 0x8258AA94;
	sub_82598B70(ctx, base);
loc_8258AA94:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a18a0
	ctx.lr = 0x8258AAA4;
	sub_825A18A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258aaf4
	if (ctx.cr6.eq) goto loc_8258AAF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a1b70
	ctx.lr = 0x8258AAB4;
	sub_825A1B70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259a930
	ctx.lr = 0x8258AAC0;
	sub_8259A930(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x825a1628
	ctx.lr = 0x8258AAE0;
	sub_825A1628(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a14a8
	ctx.lr = 0x8258AAE8;
	sub_825A14A8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// bl 0x82599cc0
	ctx.lr = 0x8258AAF4;
	sub_82599CC0(ctx, base);
loc_8258AAF4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258AAFC"))) PPC_WEAK_FUNC(sub_8258AAFC);
PPC_FUNC_IMPL(__imp__sub_8258AAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258AB00"))) PPC_WEAK_FUNC(sub_8258AB00);
PPC_FUNC_IMPL(__imp__sub_8258AB00) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r11,-16(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// li r11,12
	r11.s64 = 12;
	// lfs f12,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// bgt cr6,0x8258ab2c
	if (cr6.gt) goto loc_8258AB2C;
	// li r11,0
	r11.s64 = 0;
loc_8258AB2C:
	// stfs f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r11,16
	r11.s64 = 16;
	// bgt cr6,0x8258ab48
	if (cr6.gt) goto loc_8258AB48;
	// li r11,4
	r11.s64 = 4;
loc_8258AB48:
	// stfs f12,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// li r11,20
	r11.s64 = 20;
	// lwz r8,-16(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bgt cr6,0x8258ab64
	if (cr6.gt) goto loc_8258AB64;
	// li r11,8
	r11.s64 = 8;
loc_8258AB64:
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// addi r4,r8,-18968
	ctx.r4.s64 = ctx.r8.s64 + -18968;
	// clrlwi r3,r9,24
	ctx.r3.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,6648(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 6648);
	// addi r11,r11,468
	r11.s64 = r11.s64 + 468;
	// subf r9,r3,r11
	ctx.r9.s64 = r11.s64 - ctx.r3.s64;
	// subf r8,r10,r11
	ctx.r8.s64 = r11.s64 - ctx.r10.s64;
	// subf r4,r7,r11
	ctx.r4.s64 = r11.s64 - ctx.r7.s64;
	// lfsx f10,r3,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + r11.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f10,f0,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f11.f64));
	// lfsx f8,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f7,f0,f11
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f11.f64));
	// lfs f5,20(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,28(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// lfsx f3,r7,r11
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f8,f13,f9
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f9.f64));
	// fmadds f1,f5,f13,f6
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f13.f64 + ctx.f6.f64));
	// fmadds f0,f3,f12,f2
	f0.f64 = double(float(ctx.f3.f64 * ctx.f12.f64 + ctx.f2.f64));
	// fmadds f13,f4,f12,f1
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f12.f64 + ctx.f1.f64));
	// stfs f13,0(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258ABC8"))) PPC_WEAK_FUNC(sub_8258ABC8);
PPC_FUNC_IMPL(__imp__sub_8258ABC8) {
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
	ctx.lr = 0x8258ABD0;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// bl 0x822da728
	ctx.lr = 0x8258ABF4;
	sub_822DA728(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r3,124(r31)
	PPC_STORE_U32(r31.u32 + 124, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lfs f0,-9096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fdivs f0,f0,f31
	f0.f64 = double(float(f0.f64 / f31.f64));
	// ble cr6,0x8258ac60
	if (!cr6.gt) goto loc_8258AC60;
	// addi r11,r1,84
	r11.s64 = ctx.r1.s64 + 84;
	// addi r10,r31,132
	ctx.r10.s64 = r31.s64 + 132;
loc_8258AC18:
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f12,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f10,92(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// fmadds f8,f11,f0,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64 + ctx.f10.f64));
	// stfs f8,-4(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// lfs f7,96(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f9,f6
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f6.f64));
	// fmadds f4,f5,f0,f7
	ctx.f4.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f7.f64));
	// stfs f4,0(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r8,124(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 124);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8258ac18
	if (cr6.lt) goto loc_8258AC18;
loc_8258AC60:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f12,116(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 116, temp.u32);
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,120(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 120, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8258AC8C"))) PPC_WEAK_FUNC(sub_8258AC8C);
PPC_FUNC_IMPL(__imp__sub_8258AC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258AC90"))) PPC_WEAK_FUNC(sub_8258AC90);
PPC_FUNC_IMPL(__imp__sub_8258AC90) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lfs f0,-24344(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -24344);
	f0.f64 = double(temp.f32);
	// fmuls f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 * f0.f64));
	// lfs f0,-9096(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fdivs f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 / ctx.f11.f64));
	// fmuls f0,f13,f10
	f0.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f13,f12,f10
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// blelr cr6
	if (!cr6.gt) return;
	// addi r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 + 12;
loc_8258ACD0:
	// lfs f12,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// fadds f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 + f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f10,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f9,4(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8258acd0
	if (cr6.lt) goto loc_8258ACD0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258AD04"))) PPC_WEAK_FUNC(sub_8258AD04);
PPC_FUNC_IMPL(__imp__sub_8258AD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258AD08"))) PPC_WEAK_FUNC(sub_8258AD08);
PPC_FUNC_IMPL(__imp__sub_8258AD08) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lfs f0,-24408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -24408);
	f0.f64 = double(temp.f32);
	// fmuls f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 * f0.f64));
	// lfs f0,-9096(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fdivs f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 / ctx.f11.f64));
	// fmuls f0,f13,f10
	f0.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f13,f12,f10
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// blelr cr6
	if (!cr6.gt) return;
	// addi r10,r3,12
	ctx.r10.s64 = ctx.r3.s64 + 12;
loc_8258AD48:
	// lfs f12,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// fadds f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 + f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f10,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f9,4(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8258ad48
	if (cr6.lt) goto loc_8258AD48;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258AD7C"))) PPC_WEAK_FUNC(sub_8258AD7C);
PPC_FUNC_IMPL(__imp__sub_8258AD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258AD80"))) PPC_WEAK_FUNC(sub_8258AD80);
PPC_FUNC_IMPL(__imp__sub_8258AD80) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r6,116
	ctx.r3.s64 = ctx.r6.s64 + 116;
	// bl 0x8258ac90
	ctx.lr = 0x8258ADA0;
	sub_8258AC90(ctx, base);
	// lwz r8,124(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 124);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// ble cr6,0x8258ae34
	if (!cr6.gt) goto loc_8258AE34;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
loc_8258ADDC:
	// lfs f11,-12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f11.f64 = double(temp.f32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f9,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f9.f64 = double(temp.f32);
	// fmr f3,f11
	ctx.f3.f64 = ctx.f11.f64;
	// fsubs f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// lfs f12,-8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmr f6,f12
	ctx.f6.f64 = ctx.f12.f64;
	// fsubs f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// stfs f10,-4(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f8,0(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f5,f8
	ctx.f5.f64 = ctx.f8.f64;
	// fmr f7,f10
	ctx.f7.f64 = ctx.f10.f64;
	// fmuls f4,f5,f6
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fnmadds f2,f7,f3,f4
	ctx.f2.f64 = double(float(-(ctx.f7.f64 * ctx.f3.f64 + ctx.f4.f64)));
	// stfs f2,8(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// lwz r8,124(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 124);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8258addc
	if (cr6.lt) goto loc_8258ADDC;
loc_8258AE34:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258AE44"))) PPC_WEAK_FUNC(sub_8258AE44);
PPC_FUNC_IMPL(__imp__sub_8258AE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258AE48"))) PPC_WEAK_FUNC(sub_8258AE48);
PPC_FUNC_IMPL(__imp__sub_8258AE48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f29.u64);
	// stfd f30,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// addi r3,r31,64
	ctx.r3.s64 = r31.s64 + 64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8258AE8C;
	sub_825A8B10(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fsubs f11,f29,f30
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(f29.f64 - f30.f64));
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,-24344(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -24344);
	f0.f64 = double(temp.f32);
	// fmuls f10,f31,f0
	ctx.f10.f64 = double(float(f31.f64 * f0.f64));
	// lfs f0,-9096(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f13,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f9,f29,f11
	ctx.f9.f64 = double(float(f29.f64 / ctx.f11.f64));
	// fdivs f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 / ctx.f11.f64));
	// fdivs f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 / ctx.f10.f64));
	// stfs f7,64(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// lfs f6,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,112(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 112, temp.u32);
	// stfs f7,84(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// lfs f5,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,116(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 116, temp.u32);
	// stfs f8,104(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// stfs f9,120(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 120, temp.u32);
	// stfs f12,124(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 124, temp.u32);
	// stfs f9,500(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 500, temp.u32);
	// bl 0x82560bd8
	ctx.lr = 0x8258AEF0;
	sub_82560BD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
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

__attribute__((alias("__imp__sub_8258AF14"))) PPC_WEAK_FUNC(sub_8258AF14);
PPC_FUNC_IMPL(__imp__sub_8258AF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258AF18"))) PPC_WEAK_FUNC(sub_8258AF18);
PPC_FUNC_IMPL(__imp__sub_8258AF18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f29.u64);
	// stfd f30,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// addi r3,r31,64
	ctx.r3.s64 = r31.s64 + 64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8258AF5C;
	sub_825A8B10(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fsubs f11,f29,f30
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(f29.f64 - f30.f64));
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,-24408(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -24408);
	f0.f64 = double(temp.f32);
	// fmuls f10,f31,f0
	ctx.f10.f64 = double(float(f31.f64 * f0.f64));
	// lfs f0,-9096(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f13,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f9,f29,f11
	ctx.f9.f64 = double(float(f29.f64 / ctx.f11.f64));
	// fdivs f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 / ctx.f11.f64));
	// fdivs f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 / ctx.f10.f64));
	// stfs f7,64(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// lfs f6,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,112(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 112, temp.u32);
	// stfs f7,84(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// lfs f5,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,116(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 116, temp.u32);
	// stfs f8,104(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// stfs f9,120(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 120, temp.u32);
	// stfs f12,124(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 124, temp.u32);
	// stfs f9,500(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 500, temp.u32);
	// bl 0x82560bd8
	ctx.lr = 0x8258AFC0;
	sub_82560BD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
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

__attribute__((alias("__imp__sub_8258AFE4"))) PPC_WEAK_FUNC(sub_8258AFE4);
PPC_FUNC_IMPL(__imp__sub_8258AFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258AFE8"))) PPC_WEAK_FUNC(sub_8258AFE8);
PPC_FUNC_IMPL(__imp__sub_8258AFE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// addi r8,r11,24544
	ctx.r8.s64 = r11.s64 + 24544;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lfs f10,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addis r11,r8,25
	r11.s64 = ctx.r8.s64 + 1638400;
	// fmr f12,f10
	ctx.f12.f64 = ctx.f10.f64;
	// lfs f9,-9168(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	ctx.f9.f64 = double(temp.f32);
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
	// li r8,2
	ctx.r8.s64 = 2;
	// lfs f11,-9112(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9112);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r11,-4860
	r11.s64 = r11.s64 + -4860;
	// lfs f8,-9052(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9052);
	ctx.f8.f64 = double(temp.f32);
loc_8258B024:
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// stfs f0,-4(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// lfs f7,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmr f4,f7
	ctx.f4.f64 = ctx.f7.f64;
	// stfs f7,0(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// fmuls f5,f13,f13
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f6,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmr f2,f6
	ctx.f2.f64 = ctx.f6.f64;
	// stfs f6,4(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// fmadds f3,f4,f4,f5
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + ctx.f5.f64));
	// lfs f1,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f0,f2,f2,f3
	f0.f64 = double(float(ctx.f2.f64 * ctx.f2.f64 + ctx.f3.f64));
	// fsqrts f7,f0
	ctx.f7.f64 = double(float(sqrt(f0.f64)));
	// fnmsubs f5,f12,f11,f1
	ctx.f5.f64 = double(float(-(ctx.f12.f64 * ctx.f11.f64 - ctx.f1.f64)));
	// stfs f5,8(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// fdivs f6,f10,f7
	ctx.f6.f64 = double(float(ctx.f10.f64 / ctx.f7.f64));
	// fmr f3,f5
	ctx.f3.f64 = ctx.f5.f64;
	// fmuls f1,f13,f6
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// stfs f1,-16(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// fmuls f13,f2,f6
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fmuls f0,f4,f6
	f0.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// fmuls f7,f6,f3
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// stfs f1,-4(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f7,8(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// bgt cr6,0x8258b0a4
	if (cr6.gt) goto loc_8258B0A4;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8258B0A4:
	// stfs f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r7,-16(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stb r10,12(r11)
	PPC_STORE_U8(r11.u32 + 12, ctx.r10.u8);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// li r10,16
	ctx.r10.s64 = 16;
	// bgt cr6,0x8258b0c0
	if (cr6.gt) goto loc_8258B0C0;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8258B0C0:
	// stfs f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stb r10,13(r11)
	PPC_STORE_U8(r11.u32 + 13, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lwz r7,-16(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bgt cr6,0x8258b0dc
	if (cr6.gt) goto loc_8258B0DC;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8258B0DC:
	// stb r10,14(r11)
	PPC_STORE_U8(r11.u32 + 14, ctx.r10.u8);
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,-44(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + -44, temp.u32);
	// fmr f7,f0
	ctx.f7.f64 = f0.f64;
	// lfs f13,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmr f5,f13
	ctx.f5.f64 = ctx.f13.f64;
	// stfs f13,-40(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + -40, temp.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// lfs f6,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmr f4,f6
	ctx.f4.f64 = ctx.f6.f64;
	// stfs f6,-36(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r11.u32 + -36, temp.u32);
	// fmuls f3,f4,f4
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// lfs f1,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f2,f7,f7,f3
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f7.f64 + ctx.f3.f64));
	// fmadds f0,f5,f5,f2
	f0.f64 = double(float(ctx.f5.f64 * ctx.f5.f64 + ctx.f2.f64));
	// fsqrts f13,f0
	ctx.f13.f64 = double(float(sqrt(f0.f64)));
	// fsubs f3,f1,f12
	ctx.f3.f64 = double(float(ctx.f1.f64 - ctx.f12.f64));
	// stfs f3,-32(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r11.u32 + -32, temp.u32);
	// fdivs f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 / ctx.f13.f64));
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmuls f1,f7,f6
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// stfs f1,-12(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// lwz r7,-12(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// fmuls f0,f5,f6
	f0.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fmuls f13,f4,f6
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// stfs f0,-40(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + -40, temp.u32);
	// stfs f13,-36(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + -36, temp.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// fmuls f7,f6,f2
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// stfs f1,-44(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r11.u32 + -44, temp.u32);
	// stfs f7,-32(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + -32, temp.u32);
	// bgt cr6,0x8258b160
	if (cr6.gt) goto loc_8258B160;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8258B160:
	// stfs f0,-12(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// stb r10,-28(r11)
	PPC_STORE_U8(r11.u32 + -28, ctx.r10.u8);
	// li r10,16
	ctx.r10.s64 = 16;
	// lwz r7,-12(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bgt cr6,0x8258b17c
	if (cr6.gt) goto loc_8258B17C;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8258B17C:
	// stfs f13,-12(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// stb r10,-27(r11)
	PPC_STORE_U8(r11.u32 + -27, ctx.r10.u8);
	// li r10,20
	ctx.r10.s64 = 20;
	// lwz r7,-12(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bgt cr6,0x8258b198
	if (cr6.gt) goto loc_8258B198;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8258B198:
	// stb r10,-26(r11)
	PPC_STORE_U8(r11.u32 + -26, ctx.r10.u8);
	// fmuls f12,f12,f8
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// bne 0x8258b024
	if (!cr0.eq) goto loc_8258B024;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258B1B0"))) PPC_WEAK_FUNC(sub_8258B1B0);
PPC_FUNC_IMPL(__imp__sub_8258B1B0) {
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
	// bl 0x825a89f0
	ctx.lr = 0x8258B1B8;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8a7c
	ctx.lr = 0x8258B1C0;
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r26,-32156
	r26.s64 = -2107375616;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,24156(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24156);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// li r5,512
	ctx.r5.s64 = 512;
	// lfs f31,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f31.f64 = double(temp.f32);
	// lfs f0,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	f0.f64 = double(temp.f32);
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// stfs f31,128(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,-19608(r26)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r26.u32 + -19608, temp.u32);
	// stfs f0,132(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f0,140(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f0,144(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f31,156(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bl 0x825a8c70
	ctx.lr = 0x8258B220;
	sub_825A8C70(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lfs f0,29324(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 29324);
	f0.f64 = double(temp.f32);
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// lfs f12,29328(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 29328);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// lfs f11,16(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// addi r28,r29,12
	r28.s64 = r29.s64 + 12;
	// lfs f10,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f13,19992(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 19992);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f7,20(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,32(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// addi r27,r29,24
	r27.s64 = r29.s64 + 24;
	// lfs f12,29320(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 29320);
	ctx.f12.f64 = double(temp.f32);
	// lfs f5,12(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,24(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// stfs f0,740(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 740, temp.u32);
	// stfs f12,736(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 736, temp.u32);
	// stfs f13,744(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 744, temp.u32);
	// fmadds f3,f7,f13,f9
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f9.f64));
	// fmadds f2,f6,f13,f8
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fnmadds f30,f12,f5,f3
	f30.f64 = double(float(-(ctx.f12.f64 * ctx.f5.f64 + ctx.f3.f64)));
	// stfs f30,96(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f29,f4,f12,f2
	f29.f64 = double(float(ctx.f4.f64 * ctx.f12.f64 + ctx.f2.f64));
	// stfs f29,100(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f30,88(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f29,92(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f30,112(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f29,116(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x82570450
	ctx.lr = 0x8258B2A0;
	sub_82570450(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r30,0
	r30.s64 = 0;
	// lfs f28,-8748(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8748);
	f28.f64 = double(temp.f32);
loc_8258B2AC:
	// addi r11,r1,132
	r11.s64 = ctx.r1.s64 + 132;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// addi r9,r1,164
	ctx.r9.s64 = ctx.r1.s64 + 164;
	// add r3,r30,r10
	ctx.r3.u64 = r30.u64 + ctx.r10.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f0,f28,f30
	ctx.f12.f64 = double(float(f0.f64 * f28.f64 + f30.f64));
	// fmadds f11,f13,f28,f29
	ctx.f11.f64 = double(float(ctx.f13.f64 * f28.f64 + f29.f64));
	// stfsx f12,r30,r10
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + ctx.r10.u32, temp.u32);
	// stfsx f11,r30,r9
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r30.u32 + ctx.r9.u32, temp.u32);
	// bl 0x822dde90
	ctx.lr = 0x8258B2E4;
	sub_822DDE90(ctx, base);
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(r30.u32, 32, ctx.xer);
	// blt cr6,0x8258b2ac
	if (cr6.lt) goto loc_8258B2AC;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f26,f12,f13
	f26.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f0,-19608(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + -19608);
	f0.f64 = double(temp.f32);
	// lfs f11,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,-9052(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9052);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f25,f11,f10
	f25.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fmuls f27,f0,f13
	f27.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f30,192(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f29,196(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fsubs f9,f26,f25
	ctx.f9.f64 = double(float(f26.f64 - f25.f64));
	// fdivs f24,f31,f27
	f24.f64 = double(float(f31.f64 / f27.f64));
	// fsel f23,f9,f26,f25
	f23.f64 = ctx.f9.f64 >= 0.0 ? f26.f64 : f25.f64;
	// fmuls f1,f24,f30
	ctx.f1.f64 = double(float(f24.f64 * f30.f64));
	// fmuls f28,f24,f29
	f28.f64 = double(float(f24.f64 * f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8258B338;
	sub_825A88A8(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r30,84(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x825a88a8
	ctx.lr = 0x8258B350;
	sub_825A88A8(ctx, base);
	// extsw r10,r30
	ctx.r10.s64 = r30.s32;
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// fdivs f22,f31,f23
	f22.f64 = double(float(f31.f64 / f23.f64));
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f5,80(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lfs f4,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f30,f4
	ctx.f2.f64 = double(float(f30.f64 - ctx.f4.f64));
	// fsubs f1,f3,f29
	ctx.f1.f64 = double(float(ctx.f3.f64 - f29.f64));
	// lfs f13,-19608(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + -19608);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,30228(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30228);
	f0.f64 = double(temp.f32);
	// fdivs f13,f31,f13
	ctx.f13.f64 = double(float(f31.f64 / ctx.f13.f64));
	// fctiwz f12,f6
	ctx.f12.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f5
	ctx.f10.f64 = double(ctx.f5.s64);
	// fcfid f9,f11
	ctx.f9.f64 = double(ctx.f11.s64);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// fmuls f21,f22,f0
	f21.f64 = double(float(f22.f64 * f0.f64));
	// fmuls f28,f8,f27
	f28.f64 = double(float(ctx.f8.f64 * f27.f64));
	// stfs f28,80(r1)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f27,f7,f27
	f27.f64 = double(float(ctx.f7.f64 * f27.f64));
	// stfs f27,84(r1)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f19,f1,f21,f31
	f19.f64 = double(float(ctx.f1.f64 * f21.f64 + f31.f64));
	// fmadds f20,f2,f21,f31
	f20.f64 = double(float(ctx.f2.f64 * f21.f64 + f31.f64));
	// fsubs f30,f28,f30
	f30.f64 = double(float(f28.f64 - f30.f64));
	// fsubs f29,f27,f29
	f29.f64 = double(float(f27.f64 - f29.f64));
	// fmadds f1,f30,f13,f20
	ctx.f1.f64 = double(float(f30.f64 * ctx.f13.f64 + f20.f64));
	// fnmsubs f18,f29,f13,f19
	f18.f64 = double(float(-(f29.f64 * ctx.f13.f64 - f19.f64)));
	// bl 0x825a88a8
	ctx.lr = 0x8258B3DC;
	sub_825A88A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f18
	ctx.f1.f64 = f18.f64;
	// bl 0x825a88a8
	ctx.lr = 0x8258B3E8;
	sub_825A88A8(ctx, base);
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmadds f1,f30,f24,f20
	ctx.f1.f64 = double(float(f30.f64 * f24.f64 + f20.f64));
	// fnmsubs f30,f29,f24,f19
	f30.f64 = double(float(-(f29.f64 * f24.f64 - f19.f64)));
	// lfs f29,-1044(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -1044);
	f29.f64 = double(temp.f32);
	// fmuls f24,f17,f29
	f24.f64 = double(float(f17.f64 * f29.f64));
	// fmuls f20,f6,f29
	f20.f64 = double(float(ctx.f6.f64 * f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8258B408;
	sub_825A88A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x825a88a8
	ctx.lr = 0x8258B414;
	sub_825A88A8(ctx, base);
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// fmuls f4,f19,f29
	ctx.f4.f64 = double(float(f19.f64 * f29.f64));
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lfs f30,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	f30.f64 = double(temp.f32);
	// stfs f30,100(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 100, temp.u32);
	// stfs f30,104(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// fmuls f3,f5,f29
	ctx.f3.f64 = double(float(ctx.f5.f64 * f29.f64));
	// lfs f0,-9096(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// fmsubs f2,f24,f0,f31
	ctx.f2.f64 = double(float(f24.f64 * f0.f64 - f31.f64));
	// stfs f30,108(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 108, temp.u32);
	// fnmsubs f1,f20,f0,f31
	ctx.f1.f64 = double(float(-(f20.f64 * f0.f64 - f31.f64)));
	// stfs f1,88(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 88, temp.u32);
	// fmsubs f13,f4,f0,f31
	ctx.f13.f64 = double(float(ctx.f4.f64 * f0.f64 - f31.f64));
	// stfs f13,92(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 92, temp.u32);
	// fnmsubs f12,f3,f0,f31
	ctx.f12.f64 = double(float(-(ctx.f3.f64 * f0.f64 - f31.f64)));
	// stfs f31,112(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 112, temp.u32);
	// stfs f2,84(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stfs f12,96(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// lfs f13,-24408(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -24408);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f24,f22,f13
	f24.f64 = double(float(f22.f64 * ctx.f13.f64));
	// lfs f29,-8816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8816);
	f29.f64 = double(temp.f32);
	// fmsubs f1,f24,f26,f29
	ctx.f1.f64 = double(float(f24.f64 * f26.f64 - f29.f64));
	// bl 0x825aa870
	ctx.lr = 0x8258B47C;
	sub_825AA870(ctx, base);
	// fctidz f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f11.u64);
	// lhz r10,110(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 110);
	// sth r10,0(r31)
	PPC_STORE_U16(r31.u32 + 0, ctx.r10.u16);
	// fmsubs f1,f24,f25,f29
	ctx.f1.f64 = double(float(f24.f64 * f25.f64 - f29.f64));
	// bl 0x825aa870
	ctx.lr = 0x8258B494;
	sub_825AA870(ctx, base);
	// fctidz f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f10.u64);
	// lhz r9,110(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 110);
	// sth r9,2(r31)
	PPC_STORE_U16(r31.u32 + 2, ctx.r9.u16);
	// fneg f9,f28
	ctx.f9.u64 = f28.u64 ^ 0x8000000000000000;
	// lfs f8,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fneg f7,f27
	ctx.f7.u64 = f27.u64 ^ 0x8000000000000000;
	// fneg f6,f8
	ctx.f6.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// stfs f6,20(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// lfs f5,16(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// fneg f4,f5
	ctx.f4.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// stfs f4,36(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lfs f3,20(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// fneg f2,f3
	ctx.f2.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// stfs f2,52(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f9,68(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 68, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f1,0(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stfs f1,24(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// fmr f1,f23
	ctx.f1.f64 = f23.f64;
	// lfs f0,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f13,32(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,56(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// stfs f7,72(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 72, temp.u32);
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,28(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// lfs f11,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,44(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// lfs f10,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,60(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// stfs f30,76(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 76, temp.u32);
	// stfs f30,32(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f30,48(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// stfs f30,64(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// stfs f31,80(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x8258abc8
	ctx.lr = 0x8258B534;
	sub_8258ABC8(ctx, base);
	// bl 0x82560bb8
	ctx.lr = 0x8258B538;
	sub_82560BB8(ctx, base);
	// fmuls f9,f1,f21
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64 * f21.f64));
	// lfs f0,-19608(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + -19608);
	f0.f64 = double(temp.f32);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// lfs f6,760(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 760);
	ctx.f6.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f8,752(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 752);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,756(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 756);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f5,f9,f0
	ctx.f5.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fdivs f4,f31,f5
	ctx.f4.f64 = double(float(f31.f64 / ctx.f5.f64));
	// fmuls f1,f6,f4
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// stfs f1,12(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// fmuls f3,f8,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// stfs f3,4(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmuls f2,f7,f4
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// stfs f2,8(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f0,f1
	f0.f64 = ctx.f1.f64;
	// fmr f11,f2
	ctx.f11.f64 = ctx.f2.f64;
	// lfs f12,740(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 740);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,744(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 744);
	ctx.f9.f64 = double(temp.f32);
	// fmr f13,f3
	ctx.f13.f64 = ctx.f3.f64;
	// lfs f7,736(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 736);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmadds f8,f0,f9,f10
	ctx.f8.f64 = double(float(f0.f64 * ctx.f9.f64 + ctx.f10.f64));
	// fnmadds f6,f13,f7,f8
	ctx.f6.f64 = double(float(-(ctx.f13.f64 * ctx.f7.f64 + ctx.f8.f64)));
	// stfs f6,16(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// bl 0x8258afe8
	ctx.lr = 0x8258B5A0;
	sub_8258AFE8(ctx, base);
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8ac8
	ctx.lr = 0x8258B5AC;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8258B5B0"))) PPC_WEAK_FUNC(sub_8258B5B0);
PPC_FUNC_IMPL(__imp__sub_8258B5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x825a89e4
	ctx.lr = 0x8258B5B8;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8a7c
	ctx.lr = 0x8258B5C0;
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r24,192
	ctx.r3.s64 = r24.s64 + 192;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lfs f0,452(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r24.u32 + 452);
	f0.f64 = double(temp.f32);
	// addi r30,r24,448
	r30.s64 = r24.s64 + 448;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// lfs f13,16(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f8,456(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 456);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f10,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// fmr f6,f8
	ctx.f6.f64 = ctx.f8.f64;
	// lfs f3,448(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 448);
	ctx.f3.f64 = double(temp.f32);
	// addi r28,r29,12
	r28.s64 = r29.s64 + 12;
	// lfs f7,20(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// lfs f5,32(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	ctx.f5.f64 = double(temp.f32);
	// addi r27,r29,24
	r27.s64 = r29.s64 + 24;
	// lfs f4,12(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f1,24(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// fmadds f0,f8,f7,f11
	f0.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f11.f64));
	// fmadds f13,f6,f5,f9
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f5.f64 + ctx.f9.f64));
	// fnmadds f30,f4,f3,f0
	f30.f64 = double(float(-(ctx.f4.f64 * ctx.f3.f64 + f0.f64)));
	// stfs f30,80(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f30,88(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f30,104(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f29,f2,f1,f13
	f29.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f13.f64));
	// stfs f29,84(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f29,92(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f29,108(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x82570450
	ctx.lr = 0x8258B648;
	sub_82570450(ctx, base);
	// addi r25,r1,128
	r25.s64 = ctx.r1.s64 + 128;
	// addi r26,r1,180
	r26.s64 = ctx.r1.s64 + 180;
	// li r23,4
	r23.s64 = 4;
loc_8258B654:
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lfs f13,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,4(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f9,4(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,-4(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lfs f7,8(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f7,f9,f11
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f2,f6,f8,f10
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f8.f64 + ctx.f10.f64));
	// fnmadds f1,f5,f8,f3
	ctx.f1.f64 = double(float(-(ctx.f5.f64 * ctx.f8.f64 + ctx.f3.f64)));
	// stfs f1,0(r25)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r25.u32 + 0, temp.u32);
	// fmadds f0,f9,f4,f2
	f0.f64 = double(float(ctx.f9.f64 * ctx.f4.f64 + ctx.f2.f64));
	// stfs f0,4(r25)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r25.u32 + 4, temp.u32);
	// bl 0x822dde90
	ctx.lr = 0x8258B6A8;
	sub_822DDE90(ctx, base);
	// addic. r23,r23,-1
	xer.ca = r23.u32 > 0;
	r23.s64 = r23.s64 + -1;
	cr0.compare<int32_t>(r23.s32, 0, ctx.xer);
	// addi r26,r26,12
	r26.s64 = r26.s64 + 12;
	// addi r25,r25,8
	r25.s64 = r25.s64 + 8;
	// bne 0x8258b654
	if (!cr0.eq) goto loc_8258B654;
	// lis r26,-31739
	r26.s64 = -2080047104;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f26,f13,f0
	f26.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f12,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f30,160(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f25,f12,f11
	f25.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lwz r11,24156(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 24156);
	// stfs f29,164(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lfs f0,-9052(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9052);
	f0.f64 = double(temp.f32);
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f31.f64 = double(temp.f32);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f27,f10,f0
	f27.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fdivs f24,f31,f27
	f24.f64 = double(float(f31.f64 / f27.f64));
	// fsubs f9,f26,f25
	ctx.f9.f64 = double(float(f26.f64 - f25.f64));
	// fmuls f1,f24,f30
	ctx.f1.f64 = double(float(f24.f64 * f30.f64));
	// fsel f23,f9,f26,f25
	f23.f64 = ctx.f9.f64 >= 0.0 ? f26.f64 : f25.f64;
	// fmuls f28,f24,f29
	f28.f64 = double(float(f24.f64 * f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8258B710;
	sub_825A88A8(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f7.u64);
	// lwz r25,100(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x825a88a8
	ctx.lr = 0x8258B728;
	sub_825A88A8(ctx, base);
	// extsw r8,r25
	ctx.r8.s64 = r25.s32;
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// fdivs f22,f31,f23
	f22.f64 = double(float(f31.f64 / f23.f64));
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f5,96(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// lfs f4,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f4.f64 = double(temp.f32);
	// lwz r11,24156(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 24156);
	// lfs f3,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f30,f4
	ctx.f2.f64 = double(float(f30.f64 - ctx.f4.f64));
	// fsubs f1,f3,f29
	ctx.f1.f64 = double(float(ctx.f3.f64 - f29.f64));
	// lfs f0,30224(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 30224);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f12,f31,f13
	ctx.f12.f64 = double(float(f31.f64 / ctx.f13.f64));
	// fctiwz f11,f6
	ctx.f11.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f11.u64);
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// extsw r5,r6
	ctx.r5.s64 = ctx.r6.s32;
	// std r5,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r5.u64);
	// lfd f10,96(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f9,f5
	ctx.f9.f64 = double(ctx.f5.s64);
	// fcfid f8,f10
	ctx.f8.f64 = double(ctx.f10.s64);
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// frsp f6,f8
	ctx.f6.f64 = double(float(ctx.f8.f64));
	// fmuls f21,f22,f0
	f21.f64 = double(float(f22.f64 * f0.f64));
	// fmuls f28,f7,f27
	f28.f64 = double(float(ctx.f7.f64 * f27.f64));
	// stfs f28,96(r1)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f27,f6,f27
	f27.f64 = double(float(ctx.f6.f64 * f27.f64));
	// stfs f27,100(r1)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f19,f1,f21,f31
	f19.f64 = double(float(ctx.f1.f64 * f21.f64 + f31.f64));
	// fmadds f20,f2,f21,f31
	f20.f64 = double(float(ctx.f2.f64 * f21.f64 + f31.f64));
	// fsubs f30,f28,f30
	f30.f64 = double(float(f28.f64 - f30.f64));
	// fsubs f29,f27,f29
	f29.f64 = double(float(f27.f64 - f29.f64));
	// fmadds f1,f12,f30,f20
	ctx.f1.f64 = double(float(ctx.f12.f64 * f30.f64 + f20.f64));
	// fnmsubs f18,f29,f12,f19
	f18.f64 = double(float(-(f29.f64 * ctx.f12.f64 - f19.f64)));
	// bl 0x825a88a8
	ctx.lr = 0x8258B7B8;
	sub_825A88A8(ctx, base);
	// frsp f17,f1
	ctx.fpscr.disableFlushMode();
	f17.f64 = double(float(ctx.f1.f64));
	// fmr f1,f18
	ctx.f1.f64 = f18.f64;
	// bl 0x825a88a8
	ctx.lr = 0x8258B7C4;
	sub_825A88A8(ctx, base);
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// lis r4,-32250
	ctx.r4.s64 = -2113536000;
	// fmadds f1,f30,f24,f20
	ctx.f1.f64 = double(float(f30.f64 * f24.f64 + f20.f64));
	// fnmsubs f29,f29,f24,f19
	f29.f64 = double(float(-(f29.f64 * f24.f64 - f19.f64)));
	// lfs f30,-12644(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -12644);
	f30.f64 = double(temp.f32);
	// fmuls f24,f17,f30
	f24.f64 = double(float(f17.f64 * f30.f64));
	// fmuls f20,f5,f30
	f20.f64 = double(float(ctx.f5.f64 * f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8258B7E4;
	sub_825A88A8(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	f19.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x825a88a8
	ctx.lr = 0x8258B7F0;
	sub_825A88A8(ctx, base);
	// frsp f4,f1
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = double(float(ctx.f1.f64));
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// fmuls f3,f4,f30
	ctx.f3.f64 = double(float(ctx.f4.f64 * f30.f64));
	// lfs f13,-8480(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -8480);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f19,f30
	ctx.f2.f64 = double(float(f19.f64 * f30.f64));
	// fnmsubs f10,f20,f13,f3
	ctx.f10.f64 = double(float(-(f20.f64 * ctx.f13.f64 - ctx.f3.f64)));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stfs f13,112(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 112, temp.u32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f12,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f1,f24,f0,f31
	ctx.f1.f64 = double(float(f24.f64 * f0.f64 - f31.f64));
	// lfs f30,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f30.f64 = double(temp.f32);
	// fnmsubs f11,f20,f0,f31
	ctx.f11.f64 = double(float(-(f20.f64 * f0.f64 - f31.f64)));
	// fnmsubs f8,f3,f0,f31
	ctx.f8.f64 = double(float(-(ctx.f3.f64 * f0.f64 - f31.f64)));
	// stfs f1,84(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// fmsubs f9,f2,f0,f31
	ctx.f9.f64 = double(float(ctx.f2.f64 * f0.f64 - f31.f64));
	// stfs f30,108(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 108, temp.u32);
	// fadds f6,f10,f31
	ctx.f6.f64 = double(float(ctx.f10.f64 + f31.f64));
	// stfs f11,88(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 88, temp.u32);
	// fnmsubs f7,f24,f13,f2
	ctx.f7.f64 = double(float(-(f24.f64 * ctx.f13.f64 - ctx.f2.f64)));
	// stfs f7,100(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 100, temp.u32);
	// stfs f9,92(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 92, temp.u32);
	// stfs f8,96(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// lfs f0,-24344(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -24344);
	f0.f64 = double(temp.f32);
	// fmuls f24,f22,f0
	f24.f64 = double(float(f22.f64 * f0.f64));
	// lfs f29,-8816(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8816);
	f29.f64 = double(temp.f32);
	// fmuls f5,f6,f12
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// stfs f5,104(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// fmsubs f1,f24,f26,f29
	ctx.f1.f64 = double(float(f24.f64 * f26.f64 - f29.f64));
	// bl 0x825aa870
	ctx.lr = 0x8258B878;
	sub_825AA870(ctx, base);
	// fctidz f4,f1
	ctx.fpscr.disableFlushMode();
	ctx.f4.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f4,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f4.u64);
	// lhz r6,118(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// sth r6,0(r31)
	PPC_STORE_U16(r31.u32 + 0, ctx.r6.u16);
	// fmsubs f1,f24,f25,f29
	ctx.f1.f64 = double(float(f24.f64 * f25.f64 - f29.f64));
	// bl 0x825aa870
	ctx.lr = 0x8258B890;
	sub_825AA870(ctx, base);
	// fctidz f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f3,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f3.u64);
	// lhz r5,118(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// sth r5,2(r31)
	PPC_STORE_U16(r31.u32 + 2, ctx.r5.u16);
	// fneg f2,f28
	ctx.f2.u64 = f28.u64 ^ 0x8000000000000000;
	// lfs f1,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fneg f0,f27
	f0.u64 = f27.u64 ^ 0x8000000000000000;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f13,20(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// lfs f12,16(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f11,36(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lfs f10,20(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// fneg f9,f10
	ctx.f9.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f9,52(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f2,68(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 68, temp.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lfs f8,0(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stfs f8,24(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// fmr f1,f23
	ctx.f1.f64 = f23.f64;
	// lfs f7,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,40(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f6,32(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,56(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// stfs f0,72(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 72, temp.u32);
	// lfs f5,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,28(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// lfs f4,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,44(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// lfs f3,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,60(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// stfs f30,76(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 76, temp.u32);
	// stfs f30,32(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f30,48(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// stfs f30,64(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// stfs f31,80(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x8258abc8
	ctx.lr = 0x8258B930;
	sub_8258ABC8(ctx, base);
	// bl 0x82560bb8
	ctx.lr = 0x8258B934;
	sub_82560BB8(ctx, base);
	// lwz r11,24156(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 24156);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f1
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// lfs f0,464(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 464);
	f0.f64 = double(temp.f32);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// fmuls f13,f1,f21
	ctx.f13.f64 = double(float(ctx.f1.f64 * f21.f64));
	// fdivs f12,f31,f13
	ctx.f12.f64 = double(float(f31.f64 / ctx.f13.f64));
	// fmuls f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f10,468(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 468);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// stfs f9,8(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f1,f9
	ctx.f1.f64 = ctx.f9.f64;
	// lfs f8,472(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 472);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f12
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// stfs f7,12(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// fmr f5,f7
	ctx.f5.f64 = ctx.f7.f64;
	// lfs f6,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmr f3,f11
	ctx.f3.f64 = ctx.f11.f64;
	// lfs f4,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fmadds f13,f6,f5,f0
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f5.f64 + f0.f64));
	// fnmadds f12,f4,f3,f13
	ctx.f12.f64 = double(float(-(ctx.f4.f64 * ctx.f3.f64 + ctx.f13.f64)));
	// stfs f12,16(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// bl 0x8258afe8
	ctx.lr = 0x8258B9A0;
	sub_8258AFE8(ctx, base);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8ac8
	ctx.lr = 0x8258B9AC;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8258B9B0"))) PPC_WEAK_FUNC(sub_8258B9B0);
PPC_FUNC_IMPL(__imp__sub_8258B9B0) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8258B9B8;
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, f29.u64);
	// stfd f30,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8259d390
	ctx.lr = 0x8258B9D8;
	sub_8259D390(ctx, base);
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8258b5b0
	ctx.lr = 0x8258B9EC;
	sub_8258B5B0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lfs f0,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// lis r9,10
	ctx.r9.s64 = 655360;
	// lfs f13,80(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,84(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// ori r8,r9,55316
	ctx.r8.u64 = ctx.r9.u64 | 55316;
	// fneg f10,f13
	ctx.f10.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r25,r31,4
	r25.s64 = r31.s64 + 4;
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,24156(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24156);
	// lwz r10,-3456(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3456);
	// lfs f31,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f31.f64 = double(temp.f32);
	// stfsx f31,r10,r8
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// bl 0x8258ab00
	ctx.lr = 0x8258BA48;
	sub_8258AB00(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r28,0
	r28.s64 = 0;
	// addi r24,r29,20
	r24.s64 = r29.s64 + 20;
	// addi r26,r29,84
	r26.s64 = r29.s64 + 84;
	// lfs f29,-9052(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9052);
	f29.f64 = double(temp.f32);
	// addi r30,r31,696
	r30.s64 = r31.s64 + 696;
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f30.f64 = double(temp.f32);
loc_8258BA68:
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f13
	ctx.f10.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f12,-8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + -8, temp.u32);
	// stfs f10,-4(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + -4, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f9,0(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f30,4(r30)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// bl 0x822ddf20
	ctx.lr = 0x8258BA9C;
	sub_822DDF20(ctx, base);
	// addi r27,r30,-456
	r27.s64 = r30.s64 + -456;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8258BAB0;
	sub_825A8C70(ctx, base);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lfs f3,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8258ae48
	ctx.lr = 0x8258BAC8;
	sub_8258AE48(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8258ad80
	ctx.lr = 0x8258BAD8;
	sub_8258AD80(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,124(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 124);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8256e990
	ctx.lr = 0x8258BAEC;
	sub_8256E990(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// fmuls f31,f31,f29
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f31.f64 * f29.f64));
	// addi r30,r30,576
	r30.s64 = r30.s64 + 576;
	// addi r26,r26,8
	r26.s64 = r26.s64 + 8;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(r28.s32, 2, ctx.xer);
	// blt cr6,0x8258ba68
	if (cr6.lt) goto loc_8258BA68;
	// lfs f0,368(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 368);
	f0.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,380(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 380);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// addi r11,r31,240
	r11.s64 = r31.s64 + 240;
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-8480(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8480);
	f0.f64 = double(temp.f32);
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f11,176(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 176, temp.u32);
	// lfs f10,384(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 384);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,396(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 396);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fmuls f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfs f7,192(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 192, temp.u32);
	// lfs f6,400(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 400);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,412(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 412);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// fmuls f3,f4,f13
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// stfs f3,208(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 208, temp.u32);
	// lfs f2,416(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 416);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,428(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 428);
	ctx.f1.f64 = double(temp.f32);
	// fadds f12,f2,f1
	ctx.f12.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f11,224(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 224, temp.u32);
	// lfs f10,380(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 380);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,372(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 372);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmsubs f7,f10,f0,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64 - ctx.f8.f64));
	// stfs f7,180(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 180, temp.u32);
	// lfs f6,396(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 396);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,388(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 388);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmsubs f3,f6,f0,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64 - ctx.f4.f64));
	// stfs f3,196(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 196, temp.u32);
	// lfs f2,412(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 412);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,404(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 404);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmsubs f12,f2,f0,f13
	ctx.f12.f64 = double(float(ctx.f2.f64 * f0.f64 - ctx.f13.f64));
	// stfs f12,212(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 212, temp.u32);
	// lfs f11,428(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 428);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,420(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 420);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmsubs f8,f11,f0,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64 - ctx.f9.f64));
	// stfs f8,228(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 228, temp.u32);
	// lfs f7,376(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 376);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,184(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 184, temp.u32);
	// lfs f6,392(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 392);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,200(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 200, temp.u32);
	// lfs f5,408(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 408);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,216(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 216, temp.u32);
	// lfs f4,424(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 424);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,232(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 232, temp.u32);
	// lfs f3,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,188(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 188, temp.u32);
	// lfs f2,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,204(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 204, temp.u32);
	// lfs f1,12(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,220(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 220, temp.u32);
	// lfs f0,16(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 16);
	f0.f64 = double(temp.f32);
	// stfs f0,236(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 236, temp.u32);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f29,-96(r1)
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_8258BC0C"))) PPC_WEAK_FUNC(sub_8258BC0C);
PPC_FUNC_IMPL(__imp__sub_8258BC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258BC10"))) PPC_WEAK_FUNC(sub_8258BC10);
PPC_FUNC_IMPL(__imp__sub_8258BC10) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8256c3a8
	ctx.lr = 0x8258BC2C;
	sub_8256C3A8(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// addi r8,r10,-11740
	ctx.r8.s64 = ctx.r10.s64 + -11740;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// li r11,0
	r11.s64 = 0;
	// lwz r10,6588(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6588);
	// lwz r9,20(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// addi r6,r9,3
	ctx.r6.s64 = ctx.r9.s64 + 3;
	// lwz r5,76(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 76);
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,8(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwzx r10,r3,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	// stw r10,15088(r7)
	PPC_STORE_U32(ctx.r7.u32 + 15088, ctx.r10.u32);
loc_8258BC68:
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256c3a8
	ctx.lr = 0x8258BC74;
	sub_8256C3A8(ctx, base);
	// bl 0x8256def0
	ctx.lr = 0x8258BC78;
	sub_8256DEF0(ctx, base);
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, ctx.xer);
	// blt cr6,0x8258bc68
	if (cr6.lt) goto loc_8258BC68;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8256c3a8
	ctx.lr = 0x8258BC8C;
	sub_8256C3A8(ctx, base);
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

__attribute__((alias("__imp__sub_8258BCA4"))) PPC_WEAK_FUNC(sub_8258BCA4);
PPC_FUNC_IMPL(__imp__sub_8258BCA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258BCA8"))) PPC_WEAK_FUNC(sub_8258BCA8);
PPC_FUNC_IMPL(__imp__sub_8258BCA8) {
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
	ctx.lr = 0x8258BCB0;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa0
	ctx.lr = 0x8258BCB8;
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r27,r30,128
	r27.s64 = r30.s64 + 128;
	// addi r4,r30,64
	ctx.r4.s64 = r30.s64 + 64;
	// lfs f0,-9176(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9176);
	f0.f64 = double(temp.f32);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lfs f13,-24088(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -24088);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f12,29344(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29344);
	ctx.f12.f64 = double(temp.f32);
	// fmr f30,f0
	f30.f64 = f0.f64;
	// lfs f11,29336(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29336);
	ctx.f11.f64 = double(temp.f32);
	// fmr f28,f13
	f28.f64 = ctx.f13.f64;
	// lfs f10,29352(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29352);
	ctx.f10.f64 = double(temp.f32);
	// fmr f27,f0
	f27.f64 = f0.f64;
	// lfs f9,29348(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29348);
	ctx.f9.f64 = double(temp.f32);
	// fmr f29,f13
	f29.f64 = ctx.f13.f64;
	// lfs f8,29340(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29340);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,29332(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29332);
	ctx.f7.f64 = double(temp.f32);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f8,120(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f7,124(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f8,132(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f7,136(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f8,144(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f12,148(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f8,156(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f9,164(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f10,168(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f7,172(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stfs f9,176(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f10,180(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f7,184(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f11,188(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f10,192(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f12,196(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f11,200(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f10,204(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f12,208(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f11,212(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f10,216(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// bl 0x823c9208
	ctx.lr = 0x8258BD7C;
	sub_823C9208(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// li r26,0
	r26.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// lfs f26,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f26.f64 = double(temp.f32);
	// addi r29,r11,15160
	r29.s64 = r11.s64 + 15160;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f31.f64 = double(temp.f32);
loc_8258BD9C:
	// addi r11,r1,116
	r11.s64 = ctx.r1.s64 + 116;
	// stfs f31,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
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
	// bl 0x822dce88
	ctx.lr = 0x8258BDD0;
	sub_822DCE88(ctx, base);
	// add r28,r31,r29
	r28.u64 = r31.u64 + r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x822dce88
	ctx.lr = 0x8258BDE4;
	sub_822DCE88(ctx, base);
	// lfs f0,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// ble cr6,0x8258be68
	if (!cr6.gt) goto loc_8258BE68;
	// fdivs f13,f31,f0
	ctx.f13.f64 = double(float(f31.f64 / f0.f64));
	// addi r10,r29,12
	ctx.r10.s64 = r29.s64 + 12;
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// lfs f11,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r31,r10
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	ctx.f9.f64 = double(temp.f32);
	// fdivs f8,f31,f9
	ctx.f8.f64 = double(float(f31.f64 / ctx.f9.f64));
	// lfsx f7,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f0,f13,f12
	f0.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// stfs f6,0(r28)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// fmuls f5,f8,f7
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// stfsx f5,r31,r11
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + r11.u32, temp.u32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x8258be40
	if (!cr6.lt) goto loc_8258BE40;
	// fmr f30,f0
	f30.f64 = f0.f64;
loc_8258BE40:
	// fcmpu cr6,f13,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f27.f64);
	// bge cr6,0x8258be4c
	if (!cr6.lt) goto loc_8258BE4C;
	// fmr f27,f13
	f27.f64 = ctx.f13.f64;
loc_8258BE4C:
	// fcmpu cr6,f0,f28
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f28.f64);
	// ble cr6,0x8258be58
	if (!cr6.gt) goto loc_8258BE58;
	// fmr f28,f0
	f28.f64 = f0.f64;
loc_8258BE58:
	// fcmpu cr6,f13,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f29.f64);
	// ble cr6,0x8258be64
	if (!cr6.gt) goto loc_8258BE64;
	// fmr f29,f13
	f29.f64 = ctx.f13.f64;
loc_8258BE64:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
loc_8258BE68:
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// cmpwi cr6,r31,108
	cr6.compare<int32_t>(r31.s32, 108, ctx.xer);
	// blt cr6,0x8258bd9c
	if (cr6.lt) goto loc_8258BD9C;
	// cmpwi cr6,r26,9
	cr6.compare<int32_t>(r26.s32, 9, ctx.xer);
	// blt cr6,0x8258bfc4
	if (cr6.lt) goto loc_8258BFC4;
	// fsubs f12,f28,f30
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f28.f64 - f30.f64));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fadds f11,f28,f30
	ctx.f11.f64 = double(float(f28.f64 + f30.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fadds f8,f29,f27
	ctx.f8.f64 = double(float(f29.f64 + f27.f64));
	// lfs f4,132(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 132);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f10,f29,f27
	ctx.f10.f64 = double(float(f29.f64 - f27.f64));
	// lfs f3,148(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 148);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,164(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// li r31,0
	r31.s64 = 0;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,0(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,156(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 156);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,160(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 160);
	ctx.f6.f64 = double(temp.f32);
	// fdivs f2,f0,f12
	ctx.f2.f64 = double(float(f0.f64 / ctx.f12.f64));
	// lfs f5,176(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 176);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f12,f11,f13
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f11,180(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 180);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f30,172(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 172);
	f30.f64 = double(temp.f32);
	// fdivs f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 / ctx.f10.f64));
	// lfs f0,140(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 140);
	f0.f64 = double(temp.f32);
	// lfs f29,188(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 188);
	f29.f64 = double(temp.f32);
	// lfs f8,144(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 144);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f9,f9,f2
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f12,f12,f2
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmuls f6,f2,f6
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f4,f4,f10
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f3,f10,f3
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f3.f64));
	// fmuls f1,f1,f10
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// fmuls f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f5,f5,f2
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// fneg f10,f12
	ctx.f10.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fmuls f12,f7,f10
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// fmadds f9,f0,f10,f9
	ctx.f9.f64 = double(float(f0.f64 * ctx.f10.f64 + ctx.f9.f64));
	// stfs f9,0(r27)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// fmadds f4,f0,f13,f4
	ctx.f4.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f4.f64));
	// stfs f4,132(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r30.u32 + 132, temp.u32);
	// fmadds f3,f7,f13,f3
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f3.f64));
	// stfs f3,148(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r30.u32 + 148, temp.u32);
	// fmadds f1,f30,f13,f1
	ctx.f1.f64 = double(float(f30.f64 * ctx.f13.f64 + ctx.f1.f64));
	// stfs f1,164(r30)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + 164, temp.u32);
	// fmadds f0,f29,f13,f11
	f0.f64 = double(float(f29.f64 * ctx.f13.f64 + ctx.f11.f64));
	// stfs f0,180(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 180, temp.u32);
	// fmadds f6,f30,f10,f6
	ctx.f6.f64 = double(float(f30.f64 * ctx.f10.f64 + ctx.f6.f64));
	// stfs f6,160(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r30.u32 + 160, temp.u32);
	// fmadds f5,f29,f10,f5
	ctx.f5.f64 = double(float(f29.f64 * ctx.f10.f64 + ctx.f5.f64));
	// stfs f5,176(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r30.u32 + 176, temp.u32);
	// fmadds f13,f8,f2,f12
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f2.f64 + ctx.f12.f64));
	// stfs f13,144(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 144, temp.u32);
loc_8258BF50:
	// addi r11,r1,116
	r11.s64 = ctx.r1.s64 + 116;
	// stfs f31,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// add r28,r31,r29
	r28.u64 = r31.u64 + r29.u64;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lfs f0,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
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
	// bl 0x822dce88
	ctx.lr = 0x8258BF88;
	sub_822DCE88(ctx, base);
	// addi r11,r29,12
	r11.s64 = r29.s64 + 12;
	// lfsx f0,r31,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// ble cr6,0x8258bfb8
	if (!cr6.gt) goto loc_8258BFB8;
	// fdivs f0,f31,f0
	f0.f64 = double(float(f31.f64 / f0.f64));
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// lfs f13,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f11,0(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// fmuls f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfsx f10,r31,r11
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + r11.u32, temp.u32);
loc_8258BFB8:
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// cmpwi cr6,r31,108
	cr6.compare<int32_t>(r31.s32, 108, ctx.xer);
	// blt cr6,0x8258bf50
	if (cr6.lt) goto loc_8258BF50;
loc_8258BFC4:
	// addi r31,r30,192
	r31.s64 = r30.s64 + 192;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x822dc970
	ctx.lr = 0x8258BFD4;
	sub_822DC970(ctx, base);
	// addi r4,r30,256
	ctx.r4.s64 = r30.s64 + 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822dc778
	ctx.lr = 0x8258BFE0;
	sub_822DC778(ctx, base);
	// lfs f0,120(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 120);
	f0.f64 = double(temp.f32);
	// stfs f0,500(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 500, temp.u32);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x8258BFF4;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8258BFF8"))) PPC_WEAK_FUNC(sub_8258BFF8);
PPC_FUNC_IMPL(__imp__sub_8258BFF8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8258C000;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-784(r1)
	ea = -784 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// li r5,512
	ctx.r5.s64 = 512;
	// bl 0x825a8c70
	ctx.lr = 0x8258C01C;
	sub_825A8C70(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8259d390
	ctx.lr = 0x8258C024;
	sub_8259D390(ctx, base);
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// bl 0x8258b1b0
	ctx.lr = 0x8258C03C;
	sub_8258B1B0(ctx, base);
	// lfs f0,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// lfs f13,80(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f11,84(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f13
	ctx.f10.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r5,r31,4
	ctx.r5.s64 = r31.s64 + 4;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f31,-19608(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19608);
	f31.f64 = double(temp.f32);
	// bl 0x8258ab00
	ctx.lr = 0x8258C07C;
	sub_8258AB00(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f8,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// addi r30,r31,240
	r30.s64 = r31.s64 + 240;
	// lfs f7,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// fneg f6,f8
	ctx.f6.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// lfs f5,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f5.f64 = double(temp.f32);
	// fneg f4,f7
	ctx.f4.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// fneg f3,f5
	ctx.f3.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// stfs f6,688(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 688, temp.u32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// addi r4,r30,464
	ctx.r4.s64 = r30.s64 + 464;
	// stfs f4,692(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 692, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f3,696(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 696, temp.u32);
	// stfs f0,700(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 700, temp.u32);
	// bl 0x822ddf20
	ctx.lr = 0x8258C0BC;
	sub_822DDF20(ctx, base);
	// addi r4,r29,20
	ctx.r4.s64 = r29.s64 + 20;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x825a8c70
	ctx.lr = 0x8258C0CC;
	sub_825A8C70(ctx, base);
	// addi r3,r29,84
	ctx.r3.s64 = r29.s64 + 84;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lfs f3,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8258af18
	ctx.lr = 0x8258C0E4;
	sub_8258AF18(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8258ad80
	ctx.lr = 0x8258C0F4;
	sub_8258AD80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r5,132(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x8256e990
	ctx.lr = 0x8258C108;
	sub_8256E990(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8258bca8
	ctx.lr = 0x8258C114;
	sub_8258BCA8(ctx, base);
	// lfs f2,368(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 368);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,380(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 380);
	ctx.f1.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// fadds f13,f2,f1
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// lfs f0,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,176(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 176, temp.u32);
	// lfs f11,384(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 384);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,396(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 396);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f8,192(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 192, temp.u32);
	// lfs f7,400(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 400);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,412(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 412);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fmuls f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f4,208(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 208, temp.u32);
	// lfs f3,416(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 416);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,428(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 428);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f3,f2
	ctx.f1.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f13,224(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 224, temp.u32);
	// lfs f12,380(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 380);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,372(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 372);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmsubs f9,f12,f0,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64 - ctx.f10.f64));
	// stfs f9,180(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 180, temp.u32);
	// lfs f8,396(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 396);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,388(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 388);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmsubs f5,f8,f0,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64 - ctx.f6.f64));
	// stfs f5,196(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 196, temp.u32);
	// lfs f4,412(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 412);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,404(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 404);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmsubs f1,f4,f0,f2
	ctx.f1.f64 = double(float(ctx.f4.f64 * f0.f64 - ctx.f2.f64));
	// stfs f1,212(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 212, temp.u32);
	// lfs f13,428(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 428);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,420(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 420);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmsubs f10,f13,f0,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * f0.f64 - ctx.f11.f64));
	// stfs f10,228(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 228, temp.u32);
	// lfs f9,376(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 376);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,184(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 184, temp.u32);
	// lfs f8,392(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 392);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,200(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 200, temp.u32);
	// lfs f7,408(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 408);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,216(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 216, temp.u32);
	// lfs f6,424(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 424);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,232(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 232, temp.u32);
	// lfs f5,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,188(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 188, temp.u32);
	// lfs f4,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,204(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 204, temp.u32);
	// lfs f3,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,220(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 220, temp.u32);
	// lfs f2,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,236(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 236, temp.u32);
	// addi r1,r1,784
	ctx.r1.s64 = ctx.r1.s64 + 784;
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8258C208"))) PPC_WEAK_FUNC(sub_8258C208);
PPC_FUNC_IMPL(__imp__sub_8258C208) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8256c3a8
	ctx.lr = 0x8258C220;
	sub_8256C3A8(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// addi r8,r10,-11740
	ctx.r8.s64 = ctx.r10.s64 + -11740;
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// lwz r11,6588(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6588);
	// lwz r10,20(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// addi r6,r10,3
	ctx.r6.s64 = ctx.r10.s64 + 3;
	// lwz r5,76(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,8(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwzx r11,r11,r4
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// stw r11,15088(r7)
	PPC_STORE_U32(ctx.r7.u32 + 15088, r11.u32);
	// bl 0x8256c3a8
	ctx.lr = 0x8258C260;
	sub_8256C3A8(ctx, base);
	// bl 0x8256def0
	ctx.lr = 0x8258C264;
	sub_8256DEF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256c3a8
	ctx.lr = 0x8258C26C;
	sub_8256C3A8(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8258C280"))) PPC_WEAK_FUNC(sub_8258C280);
PPC_FUNC_IMPL(__imp__sub_8258C280) {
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
	ctx.lr = 0x8258C288;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r31,0
	r31.s64 = 0;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
loc_8258C298:
	// addi r30,r31,1
	r30.s64 = r31.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8256c3a8
	ctx.lr = 0x8258C2A4;
	sub_8256C3A8(ctx, base);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,92(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 92);
	// lwz r4,88(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 88);
	// bl 0x82591a60
	ctx.lr = 0x8258C2BC;
	sub_82591A60(ctx, base);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,100(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 100);
	// lwz r4,96(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 96);
	// bl 0x82591a60
	ctx.lr = 0x8258C2D0;
	sub_82591A60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82590ad8
	ctx.lr = 0x8258C2D8;
	sub_82590AD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82569cd0
	ctx.lr = 0x8258C2E0;
	sub_82569CD0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8256c3a8
	ctx.lr = 0x8258C2E8;
	sub_8256C3A8(ctx, base);
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, ctx.xer);
	// blt cr6,0x8258c298
	if (cr6.lt) goto loc_8258C298;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8258C2FC"))) PPC_WEAK_FUNC(sub_8258C2FC);
PPC_FUNC_IMPL(__imp__sub_8258C2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258C300"))) PPC_WEAK_FUNC(sub_8258C300);
PPC_FUNC_IMPL(__imp__sub_8258C300) {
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
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x8256c3a8
	ctx.lr = 0x8258C31C;
	sub_8256C3A8(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,-18968
	r30.s64 = r11.s64 + -18968;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,6648(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// lwz r5,92(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 92);
	// lwz r4,88(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 88);
	// bl 0x82591f60
	ctx.lr = 0x8258C33C;
	sub_82591F60(ctx, base);
	// lwz r11,6648(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r5,100(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 100);
	// lwz r4,96(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 96);
	// bl 0x82591f60
	ctx.lr = 0x8258C350;
	sub_82591F60(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825912f0
	ctx.lr = 0x8258C358;
	sub_825912F0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82569fc0
	ctx.lr = 0x8258C360;
	sub_82569FC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8256c3a8
	ctx.lr = 0x8258C368;
	sub_8256C3A8(ctx, base);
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

__attribute__((alias("__imp__sub_8258C380"))) PPC_WEAK_FUNC(sub_8258C380);
PPC_FUNC_IMPL(__imp__sub_8258C380) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x8258C388;
	// stfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r25,r21,23296
	r25.s64 = r21.s64 + 23296;
	// lis r9,10
	ctx.r9.s64 = 655360;
	// lis r8,4
	ctx.r8.s64 = 262144;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// li r26,0
	r26.s64 = 0;
	// li r30,13
	r30.s64 = 13;
	// addi r31,r25,784
	r31.s64 = r25.s64 + 784;
	// ori r23,r9,55340
	r23.u64 = ctx.r9.u64 | 55340;
	// ori r28,r8,59524
	r28.u64 = ctx.r8.u64 | 59524;
	// ori r24,r7,40209
	r24.u64 = ctx.r7.u64 | 40209;
	// lis r29,-31713
	r29.s64 = -2078343168;
	// addi r22,r11,-11740
	r22.s64 = r11.s64 + -11740;
loc_8258C3D0:
	// lwz r11,20(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 20);
	// addi r27,r31,-24
	r27.s64 = r31.s64 + -24;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r3,r30,-1
	ctx.r3.s64 = r30.s64 + -1;
	// stw r11,-16(r31)
	PPC_STORE_U32(r31.u32 + -16, r11.u32);
	// lwz r11,0(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 0);
	// stw r11,-12(r31)
	PPC_STORE_U32(r31.u32 + -12, r11.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lfsx f0,r11,r23
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + r23.u32);
	f0.f64 = double(temp.f32);
	// add r10,r11,r23
	ctx.r10.u64 = r11.u64 + r23.u64;
	// stfs f0,-8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + -8, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,-4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + -4, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lwzx r20,r11,r28
	r20.u64 = PPC_LOAD_U32(r11.u32 + r28.u32);
	// bl 0x8258e858
	ctx.lr = 0x8258C420;
	sub_8258E858(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8258e858
	ctx.lr = 0x8258C430;
	sub_8258E858(ctx, base);
	// add r9,r20,r24
	ctx.r9.u64 = r20.u64 + r24.u64;
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// addi r30,r30,3
	r30.s64 = r30.s64 + 3;
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplwi cr6,r30,19
	cr6.compare<uint32_t>(r30.u32, 19, ctx.xer);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stw r8,-24(r31)
	PPC_STORE_U32(r31.u32 + -24, ctx.r8.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lwzx r7,r11,r28
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + r28.u32);
	// subf r6,r20,r7
	ctx.r6.s64 = ctx.r7.s64 - r20.s64;
	// stw r26,-32(r31)
	PPC_STORE_U32(r31.u32 + -32, r26.u32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// stw r6,-20(r31)
	PPC_STORE_U32(r31.u32 + -20, ctx.r6.u32);
	// lhz r5,8(r25)
	ctx.r5.u64 = PPC_LOAD_U16(r25.u32 + 8);
	// sth r5,-28(r31)
	PPC_STORE_U16(r31.u32 + -28, ctx.r5.u16);
	// lhz r4,10(r25)
	ctx.r4.u64 = PPC_LOAD_U16(r25.u32 + 10);
	// sth r4,-26(r31)
	PPC_STORE_U16(r31.u32 + -26, ctx.r4.u16);
	// addi r31,r31,576
	r31.s64 = r31.s64 + 576;
	// blt cr6,0x8258c3d0
	if (cr6.lt) goto loc_8258C3D0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_8258C488"))) PPC_WEAK_FUNC(sub_8258C488);
PPC_FUNC_IMPL(__imp__sub_8258C488) {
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
	ctx.lr = 0x8258C490;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r9,r11,-11740
	ctx.r9.s64 = r11.s64 + -11740;
	// lis r29,-31713
	r29.s64 = -2078343168;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,4
	ctx.r7.s64 = 262144;
	// addi r10,r31,24688
	ctx.r10.s64 = r31.s64 + 24688;
	// lwz r11,20(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// ori r30,r7,59524
	r30.u64 = ctx.r7.u64 | 59524;
	// addi r10,r10,240
	ctx.r10.s64 = ctx.r10.s64 + 240;
	// lfs f0,-3068(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r5,r10,520
	ctx.r5.s64 = ctx.r10.s64 + 520;
	// li r3,18
	ctx.r3.s64 = 18;
	// stw r11,25456(r31)
	PPC_STORE_U32(r31.u32 + 25456, r11.u32);
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r6,25460(r31)
	PPC_STORE_U32(r31.u32 + 25460, ctx.r6.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// addis r11,r11,11
	r11.s64 = r11.s64 + 720896;
	// addi r11,r11,-10196
	r11.s64 = r11.s64 + -10196;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,25464(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 25464, temp.u32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,25468(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 25468, temp.u32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,25472(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 25472, temp.u32);
	// stfs f0,25476(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 25476, temp.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lwzx r28,r11,r30
	r28.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x8258e858
	ctx.lr = 0x8258C50C;
	sub_8258E858(ctx, base);
	// addis r10,r28,1
	ctx.r10.s64 = r28.s64 + 65536;
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-25327
	ctx.r10.s64 = ctx.r10.s64 + -25327;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stw r8,25448(r31)
	PPC_STORE_U32(r31.u32 + 25448, ctx.r8.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lwzx r7,r11,r30
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// subf r6,r28,r7
	ctx.r6.s64 = ctx.r7.s64 - r28.s64;
	// stw r6,25452(r31)
	PPC_STORE_U32(r31.u32 + 25452, ctx.r6.u32);
	// stw r9,25440(r31)
	PPC_STORE_U32(r31.u32 + 25440, ctx.r9.u32);
	// lhz r5,24696(r31)
	ctx.r5.u64 = PPC_LOAD_U16(r31.u32 + 24696);
	// sth r5,25444(r31)
	PPC_STORE_U16(r31.u32 + 25444, ctx.r5.u16);
	// lhz r4,24698(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 24698);
	// sth r4,25446(r31)
	PPC_STORE_U16(r31.u32 + 25446, ctx.r4.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8258C554"))) PPC_WEAK_FUNC(sub_8258C554);
PPC_FUNC_IMPL(__imp__sub_8258C554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258C558"))) PPC_WEAK_FUNC(sub_8258C558);
PPC_FUNC_IMPL(__imp__sub_8258C558) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// b 0x821d3f28
	sub_821D3F28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258C564"))) PPC_WEAK_FUNC(sub_8258C564);
PPC_FUNC_IMPL(__imp__sub_8258C564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258C568"))) PPC_WEAK_FUNC(sub_8258C568);
PPC_FUNC_IMPL(__imp__sub_8258C568) {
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
	// li r3,19
	ctx.r3.s64 = 19;
	// addi r4,r11,-5464
	ctx.r4.s64 = ctx.r11.s64 + -5464;
	// bl 0x821d3f28
	ctx.lr = 0x8258C584;
	sub_821D3F28(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// stw r3,6536(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6536, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258C5A0"))) PPC_WEAK_FUNC(sub_8258C5A0);
PPC_FUNC_IMPL(__imp__sub_8258C5A0) {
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
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8258C5A8;
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, f29.u64);
	// stfd f30,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// addi r25,r11,-11712
	r25.s64 = r11.s64 + -11712;
loc_8258C5CC:
	// lwz r26,0(r27)
	r26.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// mr r28,r24
	r28.u64 = r24.u64;
loc_8258C5D8:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r27
	r31.u64 = r11.u64 + r27.u64;
loc_8258C5E0:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, ctx.xer);
	// bge cr6,0x8258c648
	if (!cr6.lt) goto loc_8258C648;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lfs f0,44(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 44);
	f0.f64 = double(temp.f32);
	// addi r4,r25,520
	ctx.r4.s64 = r25.s64 + 520;
	// fmuls f31,f0,f0
	f31.f64 = double(float(f0.f64 * f0.f64));
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// lfs f13,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f30,f13,f13
	f30.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// bl 0x822db668
	ctx.lr = 0x8258C610;
	sub_822DB668(ctx, base);
	// addi r3,r26,32
	ctx.r3.s64 = r26.s64 + 32;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// addi r4,r25,520
	ctx.r4.s64 = r25.s64 + 520;
	// bl 0x822db668
	ctx.lr = 0x8258C620;
	sub_822DB668(ctx, base);
	// fmuls f12,f29,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f29.f64 * f31.f64));
	// fmuls f11,f1,f30
	ctx.f11.f64 = double(float(ctx.f1.f64 * f30.f64));
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x8258c638
	if (!cr6.lt) goto loc_8258C638;
	// li r11,0
	r11.s64 = 0;
loc_8258C638:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258c5e0
	if (!cr6.eq) goto loc_8258C5E0;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, ctx.xer);
loc_8258C648:
	// bgt cr6,0x8258c6dc
	if (cr6.gt) goto loc_8258C6DC;
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r11,r27
	r29.u64 = r11.u64 + r27.u64;
loc_8258C654:
	// addi r28,r28,-1
	r28.s64 = r28.s64 + -1;
	// addi r29,r29,-4
	r29.s64 = r29.s64 + -4;
	// cmpw cr6,r28,r30
	cr6.compare<int32_t>(r28.s32, r30.s32, ctx.xer);
	// blt cr6,0x8258c6dc
	if (cr6.lt) goto loc_8258C6DC;
	// lwz r31,0(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lfs f0,44(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 44);
	f0.f64 = double(temp.f32);
	// addi r3,r26,32
	ctx.r3.s64 = r26.s64 + 32;
	// fmuls f31,f0,f0
	f31.f64 = double(float(f0.f64 * f0.f64));
	// addi r4,r25,520
	ctx.r4.s64 = r25.s64 + 520;
	// lfs f13,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f30,f13,f13
	f30.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// bl 0x822db668
	ctx.lr = 0x8258C684;
	sub_822DB668(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// addi r4,r25,520
	ctx.r4.s64 = r25.s64 + 520;
	// bl 0x822db668
	ctx.lr = 0x8258C694;
	sub_822DB668(ctx, base);
	// fmuls f12,f29,f30
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f29.f64 * f30.f64));
	// fmuls f11,f1,f31
	ctx.f11.f64 = double(float(ctx.f1.f64 * f31.f64));
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x8258c6ac
	if (!cr6.lt) goto loc_8258C6AC;
	// li r11,0
	r11.s64 = 0;
loc_8258C6AC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258c654
	if (!cr6.eq) goto loc_8258C654;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, ctx.xer);
	// bgt cr6,0x8258c6dc
	if (cr6.gt) goto loc_8258C6DC;
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r27
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// lwzx r8,r10,r27
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// stwx r9,r10,r27
	PPC_STORE_U32(ctx.r10.u32 + r27.u32, ctx.r9.u32);
	// stwx r8,r11,r27
	PPC_STORE_U32(r11.u32 + r27.u32, ctx.r8.u32);
	// b 0x8258c5d8
	goto loc_8258C5D8;
loc_8258C6DC:
	// cmpw cr6,r30,r24
	cr6.compare<int32_t>(r30.s32, r24.s32, ctx.xer);
	// bne cr6,0x8258c6fc
	if (!cr6.eq) goto loc_8258C6FC;
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// lwzx r9,r11,r27
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// stw r9,0(r27)
	PPC_STORE_U32(r27.u32 + 0, ctx.r9.u32);
	// stwx r10,r11,r27
	PPC_STORE_U32(r11.u32 + r27.u32, ctx.r10.u32);
loc_8258C6FC:
	// cmpw cr6,r30,r23
	cr6.compare<int32_t>(r30.s32, r23.s32, ctx.xer);
	// beq cr6,0x8258c724
	if (cr6.eq) goto loc_8258C724;
	// bge cr6,0x8258c71c
	if (!cr6.lt) goto loc_8258C71C;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r24,r30,r24
	r24.s64 = r24.s64 - r30.s64;
	// add r27,r11,r27
	r27.u64 = r11.u64 + r27.u64;
	// subf r23,r30,r23
	r23.s64 = r23.s64 - r30.s64;
	// b 0x8258c5cc
	goto loc_8258C5CC;
loc_8258C71C:
	// mr r24,r30
	r24.u64 = r30.u64;
	// b 0x8258c5cc
	goto loc_8258C5CC;
loc_8258C724:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8258C738"))) PPC_WEAK_FUNC(sub_8258C738);
PPC_FUNC_IMPL(__imp__sub_8258C738) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8258C740;
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r28,0
	r28.s64 = 0;
	// addi r30,r11,24544
	r30.s64 = r11.s64 + 24544;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r11,r28
	r11.u64 = r28.u64;
	// lwz r8,72(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 72);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x8258c79c
	if (!cr6.gt) goto loc_8258C79C;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r10,r30,76
	ctx.r10.s64 = r30.s64 + 76;
loc_8258C770:
	// addi r7,r30,2252
	ctx.r7.s64 = r30.s64 + 2252;
	// lbzx r6,r11,r7
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + ctx.r7.u32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8258c78c
	if (!cr6.eq) goto loc_8258C78C;
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
loc_8258C78C:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 + 68;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8258c770
	if (cr6.lt) goto loc_8258C770;
loc_8258C79C:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23916(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23916);
	// lwz r31,12(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, r31.s32, ctx.xer);
	// ble cr6,0x8258c7c4
	if (!cr6.gt) goto loc_8258C7C4;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8258c5a0
	ctx.lr = 0x8258C7C0;
	sub_8258C5A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8258C7C4:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8258c7fc
	if (!cr6.gt) goto loc_8258C7FC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r29
	r11.u64 = r29.u64;
	// subf r8,r29,r10
	ctx.r8.s64 = ctx.r10.s64 - r29.s64;
	// addi r9,r30,2288
	ctx.r9.s64 = r30.s64 + 2288;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_8258C7E0:
	// lwzx r7,r8,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r7,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r28,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r28.u32);
	// addi r9,r9,10248
	ctx.r9.s64 = ctx.r9.s64 + 10248;
	// bne 0x8258c7e0
	if (!cr0.eq) goto loc_8258C7E0;
loc_8258C7FC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8258C804"))) PPC_WEAK_FUNC(sub_8258C804);
PPC_FUNC_IMPL(__imp__sub_8258C804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258C808"))) PPC_WEAK_FUNC(sub_8258C808);
PPC_FUNC_IMPL(__imp__sub_8258C808) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8aa8
	ctx.lr = 0x8258C820;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfs f0,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	f0.f64 = double(temp.f32);
	// lfs f13,48(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(f0.f64 * f0.f64));
	// fdivs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 / ctx.f13.f64));
	// lfs f10,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f9,f10
	cr6.compare(ctx.f9.f64, ctx.f10.f64);
	// fmsubs f8,f11,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 - ctx.f12.f64));
	// fsqrts f31,f8
	f31.f64 = double(float(sqrt(ctx.f8.f64)));
	// ble cr6,0x8258c860
	if (!cr6.gt) goto loc_8258C860;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r11,r11,-7152
	r11.s64 = r11.s64 + -7152;
	// b 0x8258c868
	goto loc_8258C868;
loc_8258C860:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r11,r11,-7164
	r11.s64 = r11.s64 + -7164;
loc_8258C868:
	// lfs f0,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmsubs f5,f13,f0,f9
	ctx.f5.f64 = double(float(ctx.f13.f64 * f0.f64 - ctx.f9.f64));
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmsubs f4,f8,f12,f7
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 - ctx.f7.f64));
	// stfs f4,88(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmsubs f3,f10,f11,f6
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 - ctx.f6.f64));
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8258C8AC;
	sub_822DB948(ctx, base);
	// lfs f1,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fneg f2,f31
	ctx.f2.u64 = f31.u64 ^ 0x8000000000000000;
	// lfs f11,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f1,f0
	ctx.f10.f64 = double(float(ctx.f1.f64 * f0.f64));
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fmr f29,f11
	f29.f64 = ctx.f11.f64;
	// lfs f9,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fmr f4,f9
	ctx.f4.f64 = ctx.f9.f64;
	// lfs f7,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fneg f5,f7
	ctx.f5.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// lfs f3,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// fmr f7,f1
	ctx.f7.f64 = ctx.f1.f64;
	// fmsubs f10,f9,f13,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 - ctx.f10.f64));
	// fmsubs f9,f1,f12,f8
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f12.f64 - ctx.f8.f64));
	// fmsubs f8,f11,f0,f6
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64 - ctx.f6.f64));
	// fmadds f6,f4,f5,f3
	ctx.f6.f64 = double(float(ctx.f4.f64 * ctx.f5.f64 + ctx.f3.f64));
	// lfs f30,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	f30.f64 = double(temp.f32);
	// lfs f28,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	f28.f64 = double(temp.f32);
	// fmadds f4,f7,f5,f30
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f5.f64 + f30.f64));
	// fmadds f3,f29,f5,f28
	ctx.f3.f64 = double(float(f29.f64 * ctx.f5.f64 + f28.f64));
	// fmuls f1,f10,f31
	ctx.f1.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f11,f9,f31
	ctx.f11.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f7,f8,f31
	ctx.f7.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmadds f5,f0,f31,f6
	ctx.f5.f64 = double(float(f0.f64 * f31.f64 + ctx.f6.f64));
	// fmadds f0,f2,f0,f6
	f0.f64 = double(float(ctx.f2.f64 * f0.f64 + ctx.f6.f64));
	// fmadds f30,f13,f31,f4
	f30.f64 = double(float(ctx.f13.f64 * f31.f64 + ctx.f4.f64));
	// fmadds f31,f12,f31,f3
	f31.f64 = double(float(ctx.f12.f64 * f31.f64 + ctx.f3.f64));
	// fmadds f13,f13,f2,f4
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f2.f64 + ctx.f4.f64));
	// fmadds f12,f12,f2,f3
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f2.f64 + ctx.f3.f64));
	// fadds f6,f11,f5
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f5.f64));
	// stfs f6,0(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// fmadds f6,f2,f9,f5
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fadds f4,f7,f30
	ctx.f4.f64 = double(float(ctx.f7.f64 + f30.f64));
	// stfs f4,4(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// fadds f3,f1,f31
	ctx.f3.f64 = double(float(ctx.f1.f64 + f31.f64));
	// stfs f3,8(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// fmadds f3,f2,f9,f0
	ctx.f3.f64 = double(float(ctx.f2.f64 * ctx.f9.f64 + f0.f64));
	// stfs f6,12(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r30.u32 + 12, temp.u32);
	// fmadds f5,f8,f2,f30
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f2.f64 + f30.f64));
	// stfs f5,16(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r30.u32 + 16, temp.u32);
	// fmadds f4,f10,f2,f31
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f2.f64 + f31.f64));
	// stfs f4,20(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r30.u32 + 20, temp.u32);
	// fmadds f9,f8,f2,f13
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f2.f64 + ctx.f13.f64));
	// stfs f3,24(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r30.u32 + 24, temp.u32);
	// fmadds f8,f10,f2,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f2.f64 + ctx.f12.f64));
	// stfs f9,28(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r30.u32 + 28, temp.u32);
	// stfs f8,32(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r30.u32 + 32, temp.u32);
	// fadds f6,f11,f0
	ctx.f6.f64 = double(float(ctx.f11.f64 + f0.f64));
	// fadds f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// stfs f6,36(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r30.u32 + 36, temp.u32);
	// fadds f4,f1,f12
	ctx.f4.f64 = double(float(ctx.f1.f64 + ctx.f12.f64));
	// stfs f5,40(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r30.u32 + 40, temp.u32);
	// stfs f4,44(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r30.u32 + 44, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af4
	ctx.lr = 0x8258C99C;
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

__attribute__((alias("__imp__sub_8258C9B0"))) PPC_WEAK_FUNC(sub_8258C9B0);
PPC_FUNC_IMPL(__imp__sub_8258C9B0) {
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
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r31,r11,15092
	r31.s64 = r11.s64 + 15092;
	// lwz r11,15092(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 15092);
	// lbzx r11,r11,r3
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8258ca18
	if (cr6.eq) goto loc_8258CA18;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r11,68(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r5,r11,60
	ctx.r5.s64 = r11.s64 + 60;
	// addi r4,r11,48
	ctx.r4.s64 = r11.s64 + 48;
	// bl 0x822dc2a0
	ctx.lr = 0x8258CA08;
	sub_822DC2A0(ctx, base);
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x8258ca1c
	if (!cr6.gt) goto loc_8258CA1C;
loc_8258CA18:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8258CA1C:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8258CA30"))) PPC_WEAK_FUNC(sub_8258CA30);
PPC_FUNC_IMPL(__imp__sub_8258CA30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister temp{};
	// subfc r11,r4,r3
	xer.ca = ctx.r3.u32 >= ctx.r4.u32;
	r11.s64 = ctx.r3.s64 - ctx.r4.s64;
	// subfe r10,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r10,31
	ctx.r3.u64 = ctx.r10.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258CA40"))) PPC_WEAK_FUNC(sub_8258CA40);
PPC_FUNC_IMPL(__imp__sub_8258CA40) {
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
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r31,r11,15132
	r31.s64 = r11.s64 + 15132;
	// lwz r11,15132(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 15132);
	// lbzx r11,r11,r3
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8258ca9c
	if (cr6.eq) goto loc_8258CA9C;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r11,384(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 384);
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// addi r5,r4,12
	ctx.r5.s64 = ctx.r4.s64 + 12;
	// bl 0x822dc2a0
	ctx.lr = 0x8258CA8C;
	sub_822DC2A0(ctx, base);
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x8258caa0
	if (!cr6.gt) goto loc_8258CAA0;
loc_8258CA9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8258CAA0:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8258CAB4"))) PPC_WEAK_FUNC(sub_8258CAB4);
PPC_FUNC_IMPL(__imp__sub_8258CAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258CAB8"))) PPC_WEAK_FUNC(sub_8258CAB8);
PPC_FUNC_IMPL(__imp__sub_8258CAB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x8258CAC0;
	// stwu r1,-2336(r1)
	ea = -2336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82590800
	ctx.lr = 0x8258CAD4;
	sub_82590800(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// addi r22,r11,-18968
	r22.s64 = r11.s64 + -18968;
	// addi r27,r10,15132
	r27.s64 = ctx.r10.s64 + 15132;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// lwz r11,6648(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 6648);
	// lwz r11,684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 684);
	// stw r11,15132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 15132, r11.u32);
	// ble cr6,0x8258cd1c
	if (!cr6.gt) goto loc_8258CD1C;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r24,0
	r24.s64 = 0;
	// li r20,0
	r20.s64 = 0;
	// mr r21,r30
	r21.u64 = r30.u64;
	// mr r18,r31
	r18.u64 = r31.u64;
	// addi r23,r11,24544
	r23.s64 = r11.s64 + 24544;
loc_8258CB10:
	// lwz r11,0(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 0);
	// addi r10,r23,2288
	ctx.r10.s64 = r23.s64 + 2288;
	// addi r9,r23,2296
	ctx.r9.s64 = r23.s64 + 2296;
	// add r25,r24,r10
	r25.u64 = r24.u64 + ctx.r10.u64;
	// lis r8,-32167
	ctx.r8.s64 = -2108096512;
	// addi r31,r25,10248
	r31.s64 = r25.s64 + 10248;
	// lfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f0.f64 = double(temp.f32);
	// lwzx r10,r24,r10
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + ctx.r10.u32);
	// lfs f13,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// li r7,1024
	ctx.r7.s64 = 1024;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f11,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// add r6,r20,r10
	ctx.r6.u64 = r20.u64 + ctx.r10.u64;
	// lfs f10,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// rlwinm r10,r6,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lfs f8,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// lfs f7,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,120(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f5,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// addi r5,r8,-13760
	ctx.r5.s64 = ctx.r8.s64 + -13760;
	// lfs f4,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,96(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f2,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f1,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r10,r11,32
	ctx.r10.s64 = r11.s64 + 32;
	// lfs f13,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f0,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r27)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r27.u32 + 4, temp.u32);
	// lfs f0,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r27)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r27.u32 + 8, temp.u32);
	// lfs f0,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r27)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r27.u32 + 12, temp.u32);
	// lfs f10,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f0,f10,f10
	f0.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// stfs f0,16(r27)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r27.u32 + 16, temp.u32);
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// bl 0x82580d88
	ctx.lr = 0x8258CBE0;
	sub_82580D88(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8258cce8
	if (!cr6.gt) goto loc_8258CCE8;
	// addi r28,r1,160
	r28.s64 = ctx.r1.s64 + 160;
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
loc_8258CBF0:
	// lhz r31,0(r28)
	r31.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// lwz r11,6648(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 6648);
	// rotlwi r10,r31,2
	ctx.r10.u64 = __builtin_rotateleft32(r31.u32, 2);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r10,r31,r10
	ctx.r10.u64 = r31.u64 + ctx.r10.u64;
	// lwz r11,380(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 380);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82590030
	ctx.lr = 0x8258CC14;
	sub_82590030(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// bl 0x822fe338
	ctx.lr = 0x8258CC28;
	sub_822FE338(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82590808
	ctx.lr = 0x8258CC38;
	sub_82590808(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// bl 0x822fe390
	ctx.lr = 0x8258CC48;
	sub_822FE390(ctx, base);
	// lhz r9,86(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stb r26,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r26.u8);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// sth r9,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r9.u16);
	// beq cr6,0x8258ccdc
	if (cr6.eq) goto loc_8258CCDC;
	// lhz r26,84(r1)
	r26.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
loc_8258CC68:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,72(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8258cccc
	if (cr6.eq) goto loc_8258CCCC;
	// li r12,-16
	r12.s64 = -16;
	// ld r11,8(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// clrldi r10,r26,48
	ctx.r10.u64 = r26.u64 & 0xFFFF;
	// rldicr r12,r12,51,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 51) & 0xFFFFFFFFFFFFFFFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// and r4,r11,r12
	ctx.r4.u64 = r11.u64 & r12.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// rldimi r4,r10,51,9
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r10.u64, 51) & 0x78000000000000) | (ctx.r4.u64 & 0xFF87FFFFFFFFFFFF);
	// addi r5,r1,152
	ctx.r5.s64 = ctx.r1.s64 + 152;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825a6f78
	ctx.lr = 0x8258CCAC;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258ccdc
	if (cr6.eq) goto loc_8258CCDC;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r31.u8);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82590050
	ctx.lr = 0x8258CCCC;
	sub_82590050(ctx, base);
loc_8258CCCC:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, ctx.xer);
	// blt cr6,0x8258cc68
	if (cr6.lt) goto loc_8258CC68;
loc_8258CCDC:
	// addic. r19,r19,-1
	xer.ca = r19.u32 > 0;
	r19.s64 = r19.s64 + -1;
	cr0.compare<int32_t>(r19.s32, 0, ctx.xer);
	// addi r28,r28,2
	r28.s64 = r28.s64 + 2;
	// bne 0x8258cbf0
	if (!cr0.eq) goto loc_8258CBF0;
loc_8258CCE8:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825a6f20
	ctx.lr = 0x8258CCF0;
	sub_825A6F20(ctx, base);
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// addi r11,r23,2296
	r11.s64 = r23.s64 + 2296;
	// subf r9,r24,r10
	ctx.r9.s64 = ctx.r10.s64 - r24.s64;
	// addi r21,r21,4
	r21.s64 = r21.s64 + 4;
	// subf r8,r11,r9
	ctx.r8.s64 = ctx.r9.s64 - r11.s64;
	// addi r20,r20,1281
	r20.s64 = r20.s64 + 1281;
	// srawi r7,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 3;
	// addi r24,r24,10248
	r24.s64 = r24.s64 + 10248;
	// addic. r18,r18,-1
	xer.ca = r18.u32 > 0;
	r18.s64 = r18.s64 + -1;
	cr0.compare<int32_t>(r18.s32, 0, ctx.xer);
	// stw r7,0(r25)
	PPC_STORE_U32(r25.u32 + 0, ctx.r7.u32);
	// bne 0x8258cb10
	if (!cr0.eq) goto loc_8258CB10;
loc_8258CD1C:
	// addi r1,r1,2336
	ctx.r1.s64 = ctx.r1.s64 + 2336;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_8258CD24"))) PPC_WEAK_FUNC(sub_8258CD24);
PPC_FUNC_IMPL(__imp__sub_8258CD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258CD28"))) PPC_WEAK_FUNC(sub_8258CD28);
PPC_FUNC_IMPL(__imp__sub_8258CD28) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x8258CD30;
	// stfd f31,-144(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -144, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r20,r11,24544
	r20.s64 = r11.s64 + 24544;
	// ori r9,r10,9920
	ctx.r9.u64 = ctx.r10.u64 | 9920;
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// mr r18,r4
	r18.u64 = ctx.r4.u64;
	// li r24,0
	r24.s64 = 0;
	// lwzx r23,r20,r9
	r23.u64 = PPC_LOAD_U32(r20.u32 + ctx.r9.u32);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// beq cr6,0x8258ce14
	if (cr6.eq) goto loc_8258CE14;
	// addis r11,r20,22
	r11.s64 = r20.s64 + 1441792;
	// addi r27,r11,9976
	r27.s64 = r11.s64 + 9976;
loc_8258CD68:
	// addis r11,r20,23
	r11.s64 = r20.s64 + 1507328;
	// addi r11,r11,9924
	r11.s64 = r11.s64 + 9924;
	// lbzx r10,r24,r11
	ctx.r10.u64 = PPC_LOAD_U8(r24.u32 + r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258ce04
	if (!cr6.eq) goto loc_8258CE04;
	// addi r25,r27,-52
	r25.s64 = r27.s64 + -52;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// ble cr6,0x8258ce04
	if (!cr6.gt) goto loc_8258CE04;
	// addi r26,r27,12
	r26.s64 = r27.s64 + 12;
	// mr r29,r17
	r29.u64 = r17.u64;
	// addi r31,r20,2288
	r31.s64 = r20.s64 + 2288;
	// mr r28,r18
	r28.u64 = r18.u64;
loc_8258CD98:
	// lwz r30,0(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// bl 0x822dc2a0
	ctx.lr = 0x8258CDAC;
	sub_822DC2A0(ctx, base);
	// lfs f0,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgt cr6,0x8258cdf4
	if (cr6.gt) goto loc_8258CDF4;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r6,r31,10248
	ctx.r6.s64 = r31.s64 + 10248;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825616c8
	ctx.lr = 0x8258CDE0;
	sub_825616C8(ctx, base);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - r30.s64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
loc_8258CDF4:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// addi r31,r31,10248
	r31.s64 = r31.s64 + 10248;
	// bne 0x8258cd98
	if (!cr0.eq) goto loc_8258CD98;
loc_8258CE04:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r27,r27,128
	r27.s64 = r27.s64 + 128;
	// cmplw cr6,r24,r23
	cr6.compare<uint32_t>(r24.u32, r23.u32, ctx.xer);
	// blt cr6,0x8258cd68
	if (cr6.lt) goto loc_8258CD68;
loc_8258CE14:
	// lis r11,23
	r11.s64 = 1507328;
	// li r25,0
	r25.s64 = 0;
	// ori r10,r11,14532
	ctx.r10.u64 = r11.u64 | 14532;
	// lwzx r24,r20,r10
	r24.u64 = PPC_LOAD_U32(r20.u32 + ctx.r10.u32);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x8258ceec
	if (cr6.eq) goto loc_8258CEEC;
	// addis r11,r20,23
	r11.s64 = r20.s64 + 1507328;
	// addi r29,r11,14568
	r29.s64 = r11.s64 + 14568;
loc_8258CE34:
	// addis r11,r20,24
	r11.s64 = r20.s64 + 1572864;
	// addi r11,r11,30924
	r11.s64 = r11.s64 + 30924;
	// lbzx r10,r25,r11
	ctx.r10.u64 = PPC_LOAD_U8(r25.u32 + r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258cedc
	if (!cr6.eq) goto loc_8258CEDC;
	// addi r28,r29,-28
	r28.s64 = r29.s64 + -28;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// ble cr6,0x8258cedc
	if (!cr6.gt) goto loc_8258CEDC;
	// mr r27,r17
	r27.u64 = r17.u64;
	// addi r31,r20,2288
	r31.s64 = r20.s64 + 2288;
	// mr r26,r18
	r26.u64 = r18.u64;
loc_8258CE60:
	// lwz r30,0(r27)
	r30.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// bl 0x822db668
	ctx.lr = 0x8258CE70;
	sub_822DB668(ctx, base);
	// lfs f0,20(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 20);
	f0.f64 = double(temp.f32);
	// lfs f13,44(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fmuls f11,f12,f12
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fcmpu cr6,f1,f11
	cr6.compare(ctx.f1.f64, ctx.f11.f64);
	// bgt cr6,0x8258cecc
	if (cr6.gt) goto loc_8258CECC;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r9,r31,10248
	ctx.r9.s64 = r31.s64 + 10248;
	// li r7,15
	ctx.r7.s64 = 15;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// bl 0x82561148
	ctx.lr = 0x8258CEB8;
	sub_82561148(ctx, base);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - r30.s64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
loc_8258CECC:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// addi r31,r31,10248
	r31.s64 = r31.s64 + 10248;
	// bne 0x8258ce60
	if (!cr0.eq) goto loc_8258CE60;
loc_8258CEDC:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r29,r29,80
	r29.s64 = r29.s64 + 80;
	// cmplw cr6,r25,r24
	cr6.compare<uint32_t>(r25.u32, r24.u32, ctx.xer);
	// blt cr6,0x8258ce34
	if (cr6.lt) goto loc_8258CE34;
loc_8258CEEC:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// addi r21,r11,-18968
	r21.s64 = r11.s64 + -18968;
	// ori r9,r10,60624
	ctx.r9.u64 = ctx.r10.u64 | 60624;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r19,r11,2528
	r19.s64 = r11.s64 + 2528;
	// lwz r8,6648(r21)
	ctx.r8.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// lwzx r11,r20,r9
	r11.u64 = PPC_LOAD_U32(r20.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwz r23,732(r8)
	r23.u64 = PPC_LOAD_U32(ctx.r8.u32 + 732);
	// beq cr6,0x8258d008
	if (cr6.eq) goto loc_8258D008;
	// li r24,0
	r24.s64 = 0;
	// mr r22,r11
	r22.u64 = r11.u64;
loc_8258CF20:
	// lwz r11,6648(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// lwz r11,788(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 788);
	// add r26,r11,r24
	r26.u64 = r11.u64 + r24.u64;
	// lhz r31,4(r26)
	r31.u64 = PPC_LOAD_U16(r26.u32 + 4);
	// lbzx r10,r31,r23
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + r23.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258cffc
	if (!cr6.eq) goto loc_8258CFFC;
	// clrlwi r3,r31,16
	ctx.r3.u64 = r31.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821db490
	ctx.lr = 0x8258CF48;
	sub_821DB490(ctx, base);
	// clrlwi r10,r31,17
	ctx.r10.u64 = r31.u32 & 0x7FFF;
	// lwz r11,272(r19)
	r11.u64 = PPC_LOAD_U32(r19.u32 + 272);
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
	// ble cr6,0x8258cffc
	if (!cr6.gt) goto loc_8258CFFC;
	// addi r28,r3,16
	r28.s64 = ctx.r3.s64 + 16;
	// addi r31,r20,2288
	r31.s64 = r20.s64 + 2288;
	// mr r27,r17
	r27.u64 = r17.u64;
	// mr r25,r18
	r25.u64 = r18.u64;
loc_8258CF70:
	// lwz r30,0(r27)
	r30.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// bl 0x822db668
	ctx.lr = 0x8258CF80;
	sub_822DB668(ctx, base);
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x822fd9d0
	ctx.lr = 0x8258CF8C;
	sub_822FD9D0(ctx, base);
	// lfs f0,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// fmuls f12,f13,f13
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fcmpu cr6,f31,f12
	cr6.compare(f31.f64, ctx.f12.f64);
	// bgt cr6,0x8258cfec
	if (cr6.gt) goto loc_8258CFEC;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r16,r31,10248
	r16.s64 = r31.s64 + 10248;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// bl 0x822fd9d0
	ctx.lr = 0x8258CFBC;
	sub_822FD9D0(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r4,32(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// li r7,15
	ctx.r7.s64 = 15;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r9,r16
	ctx.r9.u64 = r16.u64;
	// bl 0x82561148
	ctx.lr = 0x8258CFD8;
	sub_82561148(ctx, base);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - r30.s64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
loc_8258CFEC:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, ctx.xer);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// addi r31,r31,10248
	r31.s64 = r31.s64 + 10248;
	// bne 0x8258cf70
	if (!cr0.eq) goto loc_8258CF70;
loc_8258CFFC:
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, ctx.xer);
	// addi r24,r24,6
	r24.s64 = r24.s64 + 6;
	// bne 0x8258cf20
	if (!cr0.eq) goto loc_8258CF20;
loc_8258D008:
	// lis r11,24
	r11.s64 = 1572864;
	// li r23,0
	r23.s64 = 0;
	// ori r10,r11,40140
	ctx.r10.u64 = r11.u64 | 40140;
	// lwzx r22,r20,r10
	r22.u64 = PPC_LOAD_U32(r20.u32 + ctx.r10.u32);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// beq cr6,0x8258d0e8
	if (cr6.eq) goto loc_8258D0E8;
	// addis r11,r20,25
	r11.s64 = r20.s64 + 1638400;
	// addi r28,r11,-25388
	r28.s64 = r11.s64 + -25388;
loc_8258D028:
	// addis r11,r20,25
	r11.s64 = r20.s64 + 1638400;
	// addi r11,r11,-6960
	r11.s64 = r11.s64 + -6960;
	// lbzx r10,r23,r11
	ctx.r10.u64 = PPC_LOAD_U8(r23.u32 + r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258d0d8
	if (!cr6.eq) goto loc_8258D0D8;
	// lwz r26,0(r28)
	r26.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// addi r25,r28,-4
	r25.s64 = r28.s64 + -4;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// ble cr6,0x8258d0d8
	if (!cr6.gt) goto loc_8258D0D8;
	// addi r24,r26,12
	r24.s64 = r26.s64 + 12;
	// mr r29,r17
	r29.u64 = r17.u64;
	// addi r31,r20,2288
	r31.s64 = r20.s64 + 2288;
	// mr r27,r18
	r27.u64 = r18.u64;
loc_8258D05C:
	// lwz r30,0(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// bl 0x822dc2a0
	ctx.lr = 0x8258D070;
	sub_822DC2A0(ctx, base);
	// lfs f0,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgt cr6,0x8258d0c8
	if (cr6.gt) goto loc_8258D0C8;
	// lwz r11,56(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258d0c8
	if (!cr6.eq) goto loc_8258D0C8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r7,r31,10248
	ctx.r7.s64 = r31.s64 + 10248;
	// li r5,15
	ctx.r5.s64 = 15;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bl 0x82560d88
	ctx.lr = 0x8258D0B4;
	sub_82560D88(ctx, base);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - r30.s64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
loc_8258D0C8:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// addi r31,r31,10248
	r31.s64 = r31.s64 + 10248;
	// bne 0x8258d05c
	if (!cr0.eq) goto loc_8258D05C;
loc_8258D0D8:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r28,r28,36
	r28.s64 = r28.s64 + 36;
	// cmplw cr6,r23,r22
	cr6.compare<uint32_t>(r23.u32, r22.u32, ctx.xer);
	// blt cr6,0x8258d028
	if (cr6.lt) goto loc_8258D028;
loc_8258D0E8:
	// lis r11,24
	r11.s64 = 1572864;
	// lwz r10,6648(r21)
	ctx.r10.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// ori r9,r11,60628
	ctx.r9.u64 = r11.u64 | 60628;
	// lwz r23,748(r10)
	r23.u64 = PPC_LOAD_U32(ctx.r10.u32 + 748);
	// lwzx r11,r20,r9
	r11.u64 = PPC_LOAD_U32(r20.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8258d1f0
	if (cr6.eq) goto loc_8258D1F0;
	// li r24,0
	r24.s64 = 0;
	// mr r22,r11
	r22.u64 = r11.u64;
loc_8258D10C:
	// lwz r11,6648(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// lwz r11,792(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 792);
	// add r26,r11,r24
	r26.u64 = r11.u64 + r24.u64;
	// lhz r31,2(r26)
	r31.u64 = PPC_LOAD_U16(r26.u32 + 2);
	// lbzx r10,r31,r23
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + r23.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258d1e4
	if (!cr6.eq) goto loc_8258D1E4;
	// clrlwi r3,r31,16
	ctx.r3.u64 = r31.u32 & 0xFFFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821db490
	ctx.lr = 0x8258D134;
	sub_821DB490(ctx, base);
	// clrlwi r10,r31,17
	ctx.r10.u64 = r31.u32 & 0x7FFF;
	// lwz r11,276(r19)
	r11.u64 = PPC_LOAD_U32(r19.u32 + 276);
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// bl 0x82560300
	ctx.lr = 0x8258D14C;
	sub_82560300(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// ble cr6,0x8258d1e4
	if (!cr6.gt) goto loc_8258D1E4;
	// addi r25,r29,12
	r25.s64 = r29.s64 + 12;
	// mr r28,r17
	r28.u64 = r17.u64;
	// addi r31,r20,2288
	r31.s64 = r20.s64 + 2288;
	// mr r27,r18
	r27.u64 = r18.u64;
loc_8258D168:
	// lwz r30,0(r28)
	r30.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// bl 0x822dc2a0
	ctx.lr = 0x8258D17C;
	sub_822DC2A0(ctx, base);
	// lfs f0,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgt cr6,0x8258d1d4
	if (cr6.gt) goto loc_8258D1D4;
	// lwz r11,56(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258d1d4
	if (!cr6.eq) goto loc_8258D1D4;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r7,r31,10248
	ctx.r7.s64 = r31.s64 + 10248;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bl 0x82560d88
	ctx.lr = 0x8258D1C0;
	sub_82560D88(ctx, base);
	// subf r9,r30,r3
	ctx.r9.s64 = ctx.r3.s64 - r30.s64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// srawi r11,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// stw r8,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r8.u32);
loc_8258D1D4:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// addi r31,r31,10248
	r31.s64 = r31.s64 + 10248;
	// bne 0x8258d168
	if (!cr0.eq) goto loc_8258D168;
loc_8258D1E4:
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, ctx.xer);
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// bne 0x8258d10c
	if (!cr0.eq) goto loc_8258D10C;
loc_8258D1F0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-144(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -144);
	// b 0x825a8a18
	return;
}

__attribute__((alias("__imp__sub_8258D1FC"))) PPC_WEAK_FUNC(sub_8258D1FC);
PPC_FUNC_IMPL(__imp__sub_8258D1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258D200"))) PPC_WEAK_FUNC(sub_8258D200);
PPC_FUNC_IMPL(__imp__sub_8258D200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x8258D208;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// addi r10,r20,21364
	ctx.r10.s64 = r20.s64 + 21364;
	// li r21,0
	r21.s64 = 0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x8258d310
	if (!cr6.gt) goto loc_8258D310;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r31,r10,92
	r31.s64 = ctx.r10.s64 + 92;
	// addi r11,r11,24544
	r11.s64 = r11.s64 + 24544;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r24,r11,2296
	r24.s64 = r11.s64 + 2296;
	// lis r11,4
	r11.s64 = 262144;
	// mr r19,r4
	r19.u64 = ctx.r4.u64;
	// mr r18,r5
	r18.u64 = ctx.r5.u64;
	// lis r25,-31713
	r25.s64 = -2078343168;
	// ori r27,r11,59524
	r27.u64 = r11.u64 | 59524;
	// ori r22,r10,40209
	r22.u64 = ctx.r10.u64 | 40209;
loc_8258D250:
	// lwz r29,-8(r24)
	r29.u64 = PPC_LOAD_U32(r24.u32 + -8);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r23,0(r19)
	r23.u64 = PPC_LOAD_U32(r19.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8258eef0
	ctx.lr = 0x8258D264;
	sub_8258EEF0(ctx, base);
	// lbz r11,0(r23)
	r11.u64 = PPC_LOAD_U8(r23.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// li r11,15
	r11.s64 = 15;
	// bne cr6,0x8258d278
	if (!cr6.eq) goto loc_8258D278;
	// li r11,14
	r11.s64 = 14;
loc_8258D278:
	// stw r11,-16(r31)
	PPC_STORE_U32(r31.u32 + -16, r11.u32);
	// addi r30,r31,-24
	r30.s64 = r31.s64 + -24;
	// lwz r11,0(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r11,-12(r31)
	PPC_STORE_U32(r31.u32 + -12, r11.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r11,-3456(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + -3456);
	// stfs f0,-8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + -8, temp.u32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lfs f13,4(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,-4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + -4, temp.u32);
	// lfs f12,8(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f11,12(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lwzx r29,r11,r27
	r29.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// bl 0x8258e7f8
	ctx.lr = 0x8258D2C0;
	sub_8258E7F8(ctx, base);
	// lwz r11,-3456(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + -3456);
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// subf. r28,r29,r10
	r28.s64 = ctx.r10.s64 - r29.s64;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq 0x8258d300
	if (cr0.eq) goto loc_8258D300;
	// addi r3,r31,-92
	ctx.r3.s64 = r31.s64 + -92;
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8258D2E0;
	sub_825A8C70(ctx, base);
	// add r10,r29,r22
	ctx.r10.u64 = r29.u64 + r22.u64;
	// lwz r11,-3456(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + -3456);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r28,-20(r31)
	PPC_STORE_U32(r31.u32 + -20, r28.u32);
	// addi r31,r31,100
	r31.s64 = r31.s64 + 100;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r9.u32);
loc_8258D300:
	// addic. r18,r18,-1
	xer.ca = r18.u32 > 0;
	r18.s64 = r18.s64 + -1;
	cr0.compare<int32_t>(r18.s32, 0, ctx.xer);
	// addi r19,r19,4
	r19.s64 = r19.s64 + 4;
	// addi r24,r24,10248
	r24.s64 = r24.s64 + 10248;
	// bne 0x8258d250
	if (!cr0.eq) goto loc_8258D250;
loc_8258D310:
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_8258D31C"))) PPC_WEAK_FUNC(sub_8258D31C);
PPC_FUNC_IMPL(__imp__sub_8258D31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258D320"))) PPC_WEAK_FUNC(sub_8258D320);
PPC_FUNC_IMPL(__imp__sub_8258D320) {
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
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r7,15116
	r31.s64 = ctx.r7.s64 + 15116;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,68(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r5,r11,60
	ctx.r5.s64 = r11.s64 + 60;
	// addi r4,r11,48
	ctx.r4.s64 = r11.s64 + 48;
	// bl 0x822dc2a0
	ctx.lr = 0x8258D368;
	sub_822DC2A0(ctx, base);
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x8258d37c
	if (!cr6.gt) goto loc_8258D37C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8258D37C:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8258D390"))) PPC_WEAK_FUNC(sub_8258D390);
PPC_FUNC_IMPL(__imp__sub_8258D390) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x8258D398;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8aa8
	ctx.lr = 0x8258D3A0;
	__savefpr_28(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r27,r10,24544
	ctx.r27.s64 = ctx.r10.s64 + 24544;
	// addi r11,r11,23
	ctx.r11.s64 = ctx.r11.s64 + 23;
	// addis r10,r27,22
	ctx.r10.s64 = ctx.r27.s64 + 1441792;
	// rlwinm r26,r11,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// addi r9,r10,9424
	ctx.r9.s64 = ctx.r10.s64 + 9424;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// addi r7,r11,9720
	ctx.r7.s64 = ctx.r11.s64 + 9720;
	// addi r11,r27,2288
	ctx.r11.s64 = ctx.r27.s64 + 2288;
	// mulli r10,r5,10248
	ctx.r10.s64 = ctx.r5.s64 * 10248;
	// lwzx r5,r26,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r9.u32);
	// lwzx r18,r26,r7
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r7.u32);
	// ori r6,r8,9920
	ctx.r6.u64 = ctx.r8.u64 | 9920;
	// add r21,r10,r11
	ctx.r21.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// rlwinm r9,r5,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r24,r27,r6
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r6.u32);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r3,r21,10248
	ctx.r3.s64 = ctx.r21.s64 + 10248;
	// lfs f31,8824(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
	// add r17,r9,r18
	ctx.r17.u64 = ctx.r9.u64 + ctx.r18.u64;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// addi r16,r11,-11740
	ctx.r16.s64 = ctx.r11.s64 + -11740;
	// beq cr6,0x8258d594
	if (ctx.cr6.eq) goto loc_8258D594;
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// addi r31,r11,9980
	ctx.r31.s64 = ctx.r11.s64 + 9980;
loc_8258D424:
	// lwz r3,60(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// bl 0x824d6e70
	ctx.lr = 0x8258D42C;
	sub_824D6E70(ctx, base);
	// rlwinm r11,r3,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8258d584
	if (!ctx.cr6.eq) goto loc_8258D584;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// addi r29,r31,-4
	ctx.r29.s64 = ctx.r31.s64 + -4;
	// addi r28,r15,32
	ctx.r28.s64 = ctx.r15.s64 + 32;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822dc2a0
	ctx.lr = 0x8258D454;
	sub_822DC2A0(ctx, base);
	// lfs f0,44(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f1,f13
	ctx.cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgt cr6,0x8258d584
	if (ctx.cr6.gt) goto loc_8258D584;
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// lfs f8,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lfs f10,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fadds f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// lfs f7,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// addi r4,r15,20
	ctx.r4.s64 = ctx.r15.s64 + 20;
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fadds f4,f7,f10
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// lfs f5,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// fadds f3,f5,f9
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// lfs f1,48(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f6,f31
	ctx.f0.f64 = double(float(ctx.f6.f64 * ctx.f31.f64));
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f13,f4,f31
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f31.f64));
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmuls f12,f3,f31
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f31.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f2,f0,f11
	ctx.f2.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f0,f13,f10
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f0,108(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fsubs f13,f12,f9
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822ded20
	ctx.lr = 0x8258D4D0;
	sub_822DED20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258d584
	if (!ctx.cr6.eq) goto loc_8258D584;
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258d4fc
	if (!ctx.cr6.eq) goto loc_8258D4FC;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,-56
	ctx.r3.s64 = ctx.r31.s64 + -56;
	// bl 0x825678f0
	ctx.lr = 0x8258D4F4;
	sub_825678F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258d584
	if (ctx.cr6.eq) goto loc_8258D584;
loc_8258D4FC:
	// addis r11,r27,23
	ctx.r11.s64 = ctx.r27.s64 + 1507328;
	// addi r11,r11,9924
	ctx.r11.s64 = ctx.r11.s64 + 9924;
	// lbzx r10,r25,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258d548
	if (!ctx.cr6.eq) goto loc_8258D548;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r31,-56
	ctx.r3.s64 = ctx.r31.s64 + -56;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r21
	ctx.r30.u64 = ctx.r11.u64 + ctx.r21.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x825616c8
	ctx.lr = 0x8258D534;
	sub_825616C8(ctx, base);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r30.s64;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r9.u32);
loc_8258D548:
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// lwz r4,20(r16)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r16.u32 + 20);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// addi r30,r11,9572
	ctx.r30.s64 = ctx.r11.s64 + 9572;
	// addi r3,r31,-56
	ctx.r3.s64 = ctx.r31.s64 + -56;
	// lwzx r11,r26,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r29,r11,r18
	ctx.r29.u64 = ctx.r11.u64 + ctx.r18.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x825616c8
	ctx.lr = 0x8258D570;
	sub_825616C8(ctx, base);
	// subf r10,r29,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r29.s64;
	// lwzx r11,r26,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stwx r9,r26,r30
	PPC_STORE_U32(ctx.r26.u32 + ctx.r30.u32, ctx.r9.u32);
loc_8258D584:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r31,r31,128
	ctx.r31.s64 = ctx.r31.s64 + 128;
	// cmplw cr6,r25,r24
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, ctx.r24.u32, ctx.xer);
	// blt cr6,0x8258d424
	if (ctx.cr6.lt) goto loc_8258D424;
loc_8258D594:
	// lis r11,23
	ctx.r11.s64 = 1507328;
	// li r25,0
	ctx.r25.s64 = 0;
	// ori r10,r11,14532
	ctx.r10.u64 = ctx.r11.u64 | 14532;
	// lwzx r24,r27,r10
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x8258d6e4
	if (ctx.cr6.eq) goto loc_8258D6E4;
	// addis r11,r27,23
	ctx.r11.s64 = ctx.r27.s64 + 1507328;
	// addi r28,r15,32
	ctx.r28.s64 = ctx.r15.s64 + 32;
	// addi r31,r11,14588
	ctx.r31.s64 = ctx.r11.s64 + 14588;
loc_8258D5B8:
	// addi r29,r31,-20
	ctx.r29.s64 = ctx.r31.s64 + -20;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,44(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// fadds f30,f0,f13
	ctx.f30.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// bl 0x822db668
	ctx.lr = 0x8258D5D4;
	sub_822DB668(ctx, base);
	// fmuls f12,f30,f30
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f30.f64 * ctx.f30.f64));
	// fcmpu cr6,f1,f12
	ctx.cr6.compare(ctx.f1.f64, ctx.f12.f64);
	// bge cr6,0x8258d6d4
	if (!ctx.cr6.lt) goto loc_8258D6D4;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f2,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// addi r4,r15,20
	ctx.r4.s64 = ctx.r15.s64 + 20;
	// lfs f1,48(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822dee70
	ctx.lr = 0x8258D5F8;
	sub_822DEE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258d6d4
	if (!ctx.cr6.eq) goto loc_8258D6D4;
	// lhz r10,-46(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + -46);
	// addi r11,r31,-8
	ctx.r11.s64 = ctx.r31.s64 + -8;
	// cmplwi cr6,r10,65535
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 65535, ctx.xer);
	// bne cr6,0x8258d634
	if (!ctx.cr6.eq) goto loc_8258D634;
	// addi r6,r11,-28
	ctx.r6.s64 = ctx.r11.s64 + -28;
	// lfs f1,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,-48
	ctx.r3.s64 = ctx.r31.s64 + -48;
	// lwz r5,-32(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32);
	// lwz r4,-44(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -44);
	// bl 0x825676c0
	ctx.lr = 0x8258D62C;
	sub_825676C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258d6d4
	if (ctx.cr6.eq) goto loc_8258D6D4;
loc_8258D634:
	// addis r11,r27,24
	ctx.r11.s64 = ctx.r27.s64 + 1572864;
	// addi r11,r11,30924
	ctx.r11.s64 = ctx.r11.s64 + 30924;
	// lbzx r10,r25,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258d68c
	if (!ctx.cr6.eq) goto loc_8258D68C;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lfs f1,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,-48
	ctx.r3.s64 = ctx.r31.s64 + -48;
	// lwz r4,-44(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -44);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r21
	ctx.r30.u64 = ctx.r11.u64 + ctx.r21.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// bl 0x82561148
	ctx.lr = 0x8258D678;
	sub_82561148(ctx, base);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r30.s64;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// srawi r10,r10,3
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r9.u32);
loc_8258D68C:
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// lwz r7,20(r16)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r16.u32 + 20);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lfs f1,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// addi r30,r11,9572
	ctx.r30.s64 = ctx.r11.s64 + 9572;
	// lwz r4,-44(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -44);
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// addi r3,r31,-48
	ctx.r3.s64 = ctx.r31.s64 + -48;
	// lwzx r11,r26,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r29,r11,r18
	ctx.r29.u64 = ctx.r11.u64 + ctx.r18.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// bl 0x82561148
	ctx.lr = 0x8258D6C0;
	sub_82561148(ctx, base);
	// subf r9,r29,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r29.s64;
	// lwzx r10,r26,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	// srawi r11,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r8,r26,r30
	PPC_STORE_U32(ctx.r26.u32 + ctx.r30.u32, ctx.r8.u32);
loc_8258D6D4:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r31,r31,80
	ctx.r31.s64 = ctx.r31.s64 + 80;
	// cmplw cr6,r25,r24
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, ctx.r24.u32, ctx.xer);
	// blt cr6,0x8258d5b8
	if (ctx.cr6.lt) goto loc_8258D5B8;
loc_8258D6E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821dadf0
	ctx.lr = 0x8258D6EC;
	sub_821DADF0(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// addi r30,r11,-18968
	ctx.r30.s64 = ctx.r11.s64 + -18968;
	// ori r8,r10,60624
	ctx.r8.u64 = ctx.r10.u64 | 60624;
	// clrlwi r20,r3,16
	ctx.r20.u64 = ctx.r3.u32 & 0xFFFF;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r11,6648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6648);
	// cmplwi cr6,r20,0
	ctx.cr6.compare<uint32_t>(ctx.r20.u32, 0, ctx.xer);
	// lwzx r23,r27,r8
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r8.u32);
	// addi r14,r9,2528
	ctx.r14.s64 = ctx.r9.s64 + 2528;
	// lwz r19,732(r11)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r11.u32 + 732);
	// beq cr6,0x8258d8fc
	if (ctx.cr6.eq) goto loc_8258D8FC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r22,r15,32
	ctx.r22.s64 = ctx.r15.s64 + 32;
	// lfs f29,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// b 0x8258d738
	goto loc_8258D738;
loc_8258D734:
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_8258D738:
	// clrlwi r25,r24,16
	ctx.r25.u64 = ctx.r24.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821db490
	ctx.lr = 0x8258D748;
	sub_821DB490(ctx, base);
	// clrlwi r10,r24,17
	ctx.r10.u64 = ctx.r24.u32 & 0x7FFF;
	// lwz r11,272(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 272);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// bl 0x822fd9d0
	ctx.lr = 0x8258D764;
	sub_822FD9D0(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// addi r28,r31,16
	ctx.r28.s64 = ctx.r31.s64 + 16;
	// lfs f0,44(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// fadds f28,f0,f30
	ctx.f28.f64 = double(float(ctx.f0.f64 + ctx.f30.f64));
	// bl 0x822db668
	ctx.lr = 0x8258D780;
	sub_822DB668(ctx, base);
	// fmuls f13,f28,f28
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f28.f64 * ctx.f28.f64));
	// fcmpu cr6,f1,f13
	ctx.cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x8258d8e8
	if (!ctx.cr6.lt) goto loc_8258D8E8;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lfs f1,48(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r15,20
	ctx.r4.s64 = ctx.r15.s64 + 20;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822dee70
	ctx.lr = 0x8258D7A4;
	sub_822DEE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258d8e8
	if (!ctx.cr6.eq) goto loc_8258D8E8;
	// lwz r11,6648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6648);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,788(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 788);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8258D7C0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lhz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// cmplw cr6,r10,r23
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x8258d7e0
	if (!ctx.cr6.lt) goto loc_8258D7E0;
	// cmplw cr6,r9,r24
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x8258d7c0
	if (!ctx.cr6.eq) goto loc_8258D7C0;
loc_8258D7E0:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplw cr6,r11,r23
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x8258d7f4
	if (!ctx.cr6.lt) goto loc_8258D7F4;
	// cmplw cr6,r9,r24
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r24.u32, ctx.xer);
	// beq cr6,0x8258d850
	if (ctx.cr6.eq) goto loc_8258D850;
loc_8258D7F4:
	// lis r11,24
	ctx.r11.s64 = 1572864;
	// lwz r4,32(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// ori r10,r11,60624
	ctx.r10.u64 = ctx.r11.u64 | 60624;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwzx r11,r27,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r30,r11,r8
	ctx.r30.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825676c0
	ctx.lr = 0x8258D828;
	sub_825676C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258d8e8
	if (ctx.cr6.eq) goto loc_8258D8E8;
	// lis r11,24
	ctx.r11.s64 = 1572864;
	// sth r25,4(r30)
	PPC_STORE_U16(ctx.r30.u32 + 4, ctx.r25.u16);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// ori r9,r11,60624
	ctx.r9.u64 = ctx.r11.u64 | 60624;
	// ori r8,r10,60624
	ctx.r8.u64 = ctx.r10.u64 | 60624;
	// lwzx r11,r27,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r9.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r27,r8
	PPC_STORE_U32(ctx.r27.u32 + ctx.r8.u32, ctx.r11.u32);
loc_8258D850:
	// lbzx r11,r24,r19
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + ctx.r19.u32);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x8258d8a0
	if (!ctx.cr6.eq) goto loc_8258D8A0;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r4,32(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r21
	ctx.r31.u64 = ctx.r11.u64 + ctx.r21.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// bl 0x82561148
	ctx.lr = 0x8258D88C;
	sub_82561148(ctx, base);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r31.s64;
	// lwz r10,0(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// srawi r11,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r8.u32);
loc_8258D8A0:
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// lwz r7,20(r16)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r16.u32 + 20);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,32(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// addi r31,r11,9572
	ctx.r31.s64 = ctx.r11.s64 + 9572;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r18
	ctx.r30.u64 = ctx.r11.u64 + ctx.r18.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// bl 0x82561148
	ctx.lr = 0x8258D8D4;
	sub_82561148(ctx, base);
	// subf r9,r30,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r30.s64;
	// lwzx r10,r26,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// srawi r11,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r8,r26,r31
	PPC_STORE_U32(ctx.r26.u32 + ctx.r31.u32, ctx.r8.u32);
loc_8258D8E8:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmplw cr6,r24,r20
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x8258d734
	if (ctx.cr6.lt) goto loc_8258D734;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,6648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6648);
loc_8258D8FC:
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// li r24,0
	ctx.r24.s64 = 0;
	// ori r9,r10,40140
	ctx.r9.u64 = ctx.r10.u64 | 40140;
	// lwzx r23,r27,r9
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r9.u32);
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8258daa8
	if (ctx.cr6.eq) goto loc_8258DAA8;
	// addis r11,r27,25
	ctx.r11.s64 = ctx.r27.s64 + 1638400;
	// addi r25,r15,32
	ctx.r25.s64 = ctx.r15.s64 + 32;
	// addi r29,r11,-25392
	ctx.r29.s64 = ctx.r11.s64 + -25392;
loc_8258D920:
	// lwz r31,4(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r28,r29,4
	ctx.r28.s64 = ctx.r29.s64 + 4;
	// addi r30,r31,12
	ctx.r30.s64 = ctx.r31.s64 + 12;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822dc2a0
	ctx.lr = 0x8258D93C;
	sub_822DC2A0(ctx, base);
	// lfs f0,44(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f1,f13
	ctx.cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgt cr6,0x8258da90
	if (ctx.cr6.gt) goto loc_8258DA90;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258da90
	if (!ctx.cr6.eq) goto loc_8258DA90;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r7,r1,136
	ctx.r7.s64 = ctx.r1.s64 + 136;
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// addi r4,r15,20
	ctx.r4.s64 = ctx.r15.s64 + 20;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lfs f1,48(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f12,f31
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// fmuls f13,f9,f31
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f8,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// fmuls f12,f6,f31
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f31.f64));
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f5,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f0,f5
	ctx.f4.f64 = double(float(ctx.f0.f64 - ctx.f5.f64));
	// stfs f4,136(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lfs f3,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f13,f3
	ctx.f2.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// stfs f2,140(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bl 0x822ded20
	ctx.lr = 0x8258D9D0;
	sub_822DED20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258da90
	if (!ctx.cr6.eq) goto loc_8258DA90;
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,65535
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 65535, ctx.xer);
	// bne cr6,0x8258da00
	if (!ctx.cr6.eq) goto loc_8258DA00;
	// addi r5,r28,4
	ctx.r5.s64 = ctx.r28.s64 + 4;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8256a600
	ctx.lr = 0x8258D9F8;
	sub_8256A600(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258da90
	if (ctx.cr6.eq) goto loc_8258DA90;
loc_8258DA00:
	// addis r11,r27,25
	ctx.r11.s64 = ctx.r27.s64 + 1638400;
	// addi r11,r11,-6960
	ctx.r11.s64 = ctx.r11.s64 + -6960;
	// lbzx r10,r24,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8258da50
	if (!ctx.cr6.eq) goto loc_8258DA50;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r21
	ctx.r30.u64 = ctx.r11.u64 + ctx.r21.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82560d88
	ctx.lr = 0x8258DA3C;
	sub_82560D88(ctx, base);
	// subf r9,r30,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r30.s64;
	// lwz r10,0(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// srawi r11,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r8.u32);
loc_8258DA50:
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// lwz r5,20(r16)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r16.u32 + 20);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r30,r11,9572
	ctx.r30.s64 = ctx.r11.s64 + 9572;
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r11,r26,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r18
	ctx.r31.u64 = ctx.r11.u64 + ctx.r18.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82560d88
	ctx.lr = 0x8258DA7C;
	sub_82560D88(ctx, base);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r31.s64;
	// lwzx r10,r26,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	// srawi r11,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r8,r26,r30
	PPC_STORE_U32(ctx.r26.u32 + ctx.r30.u32, ctx.r8.u32);
loc_8258DA90:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r29,r29,36
	ctx.r29.s64 = ctx.r29.s64 + 36;
	// cmplw cr6,r24,r23
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r23.u32, ctx.xer);
	// blt cr6,0x8258d920
	if (ctx.cr6.lt) goto loc_8258D920;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,6648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6648);
loc_8258DAA8:
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// lwz r22,672(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// lwz r20,748(r11)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r11.u32 + 748);
	// li r24,0
	ctx.r24.s64 = 0;
	// ori r9,r10,60628
	ctx.r9.u64 = ctx.r10.u64 | 60628;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// lwzx r23,r27,r9
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r9.u32);
	// beq cr6,0x8258dce4
	if (ctx.cr6.eq) goto loc_8258DCE4;
loc_8258DAC8:
	// clrlwi r25,r24,16
	ctx.r25.u64 = ctx.r24.u32 & 0xFFFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821db490
	ctx.lr = 0x8258DAD8;
	sub_821DB490(ctx, base);
	// clrlwi r10,r24,17
	ctx.r10.u64 = ctx.r24.u32 & 0x7FFF;
	// lwz r11,276(r14)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r14.u32 + 276);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mulli r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 * 88;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 36);
	// bl 0x82560300
	ctx.lr = 0x8258DAF4;
	sub_82560300(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r9,48(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8258dcd8
	if (ctx.cr6.eq) goto loc_8258DCD8;
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258dcd8
	if (!ctx.cr6.eq) goto loc_8258DCD8;
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// addi r29,r15,32
	ctx.r29.s64 = ctx.r15.s64 + 32;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822dc2a0
	ctx.lr = 0x8258DB28;
	sub_822DC2A0(ctx, base);
	// lfs f0,44(r15)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f1,f13
	ctx.cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgt cr6,0x8258dcd8
	if (ctx.cr6.gt) goto loc_8258DCD8;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r7,r1,168
	ctx.r7.s64 = ctx.r1.s64 + 168;
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r1,152
	ctx.r6.s64 = ctx.r1.s64 + 152;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// addi r4,r15,20
	ctx.r4.s64 = ctx.r15.s64 + 20;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f1,48(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f12,f31
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lfs f11,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// fmuls f13,f9,f31
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// stfs f13,156(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// fmuls f12,f6,f31
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f31.f64));
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f5,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f0,f5
	ctx.f4.f64 = double(float(ctx.f0.f64 - ctx.f5.f64));
	// stfs f4,168(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lfs f3,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f13,f3
	ctx.f2.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// stfs f2,172(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfs f13,176(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// bl 0x822ded20
	ctx.lr = 0x8258DBB0;
	sub_822DED20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8258dcd8
	if (!ctx.cr6.eq) goto loc_8258DCD8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,6648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6648);
	// lwz r8,792(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 792);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8258DBD0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r23
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x8258dbf0
	if (!ctx.cr6.lt) goto loc_8258DBF0;
	// cmplw cr6,r9,r24
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x8258dbd0
	if (!ctx.cr6.eq) goto loc_8258DBD0;
loc_8258DBF0:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplw cr6,r11,r23
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x8258dc04
	if (!ctx.cr6.lt) goto loc_8258DC04;
	// cmplw cr6,r9,r24
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r24.u32, ctx.xer);
	// beq cr6,0x8258dc50
	if (ctx.cr6.eq) goto loc_8258DC50;
loc_8258DC04:
	// lis r11,24
	ctx.r11.s64 = 1572864;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// ori r10,r11,60628
	ctx.r10.u64 = ctx.r11.u64 | 60628;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwzx r11,r27,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r11,r8
	ctx.r29.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8256a600
	ctx.lr = 0x8258DC28;
	sub_8256A600(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8258dcd8
	if (ctx.cr6.eq) goto loc_8258DCD8;
	// lis r11,24
	ctx.r11.s64 = 1572864;
	// sth r25,2(r29)
	PPC_STORE_U16(ctx.r29.u32 + 2, ctx.r25.u16);
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// ori r9,r11,60628
	ctx.r9.u64 = ctx.r11.u64 | 60628;
	// ori r8,r10,60628
	ctx.r8.u64 = ctx.r10.u64 | 60628;
	// lwzx r11,r27,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r9.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r27,r8
	PPC_STORE_U32(ctx.r27.u32 + ctx.r8.u32, ctx.r11.u32);
loc_8258DC50:
	// lbzx r11,r24,r20
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + ctx.r20.u32);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x8258dc98
	if (!ctx.cr6.eq) goto loc_8258DC98;
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r21
	ctx.r31.u64 = ctx.r11.u64 + ctx.r21.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x82560d88
	ctx.lr = 0x8258DC84;
	sub_82560D88(ctx, base);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r31.s64;
	// lwz r10,0(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// srawi r11,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r8.u32);
loc_8258DC98:
	// addis r11,r27,22
	ctx.r11.s64 = ctx.r27.s64 + 1441792;
	// lwz r5,20(r16)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r16.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r11,9572
	ctx.r31.s64 = ctx.r11.s64 + 9572;
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r11,r26,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r18
	ctx.r30.u64 = ctx.r11.u64 + ctx.r18.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82560d88
	ctx.lr = 0x8258DCC4;
	sub_82560D88(ctx, base);
	// subf r9,r30,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r30.s64;
	// lwzx r10,r26,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r31.u32);
	// srawi r11,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r8,r26,r31
	PPC_STORE_U32(ctx.r26.u32 + ctx.r31.u32, ctx.r8.u32);
loc_8258DCD8:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmplw cr6,r24,r22
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r22.u32, ctx.xer);
	// blt cr6,0x8258dac8
	if (ctx.cr6.lt) goto loc_8258DAC8;
loc_8258DCE4:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8af4
	ctx.lr = 0x8258DCF0;
	__restfpr_28(ctx, base);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258DCF4"))) PPC_WEAK_FUNC(sub_8258DCF4);
PPC_FUNC_IMPL(__imp__sub_8258DCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258DCF8"))) PPC_WEAK_FUNC(sub_8258DCF8);
PPC_FUNC_IMPL(__imp__sub_8258DCF8) {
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
	ctx.lr = 0x8258DD00;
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
	// bge cr6,0x8258dd7c
	if (!cr6.lt) goto loc_8258DD7C;
loc_8258DD2C:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lwz r4,-4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258DD44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8258dd54
	if (cr6.eq) goto loc_8258DD54;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_8258DD54:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,1
	ctx.r9.s64 = r31.s64 + 1;
	// mr r29,r31
	r29.u64 = r31.u64;
	// rlwinm r31,r9,1,0,30
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r8,r11,r30
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, ctx.xer);
	// stwx r8,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + r30.u32, ctx.r8.u32);
	// blt cr6,0x8258dd2c
	if (cr6.lt) goto loc_8258DD2C;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, ctx.xer);
loc_8258DD7C:
	// bne cr6,0x8258dd98
	if (!cr6.eq) goto loc_8258DD98;
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r30
	ctx.r9.u64 = r11.u64 + r30.u64;
	// addi r29,r28,-1
	r29.s64 = r28.s64 + -1;
	// lwz r8,-4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// stwx r8,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + r30.u32, ctx.r8.u32);
loc_8258DD98:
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
	// bl 0x8259c888
	ctx.lr = 0x8258DDB0;
	sub_8259C888(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8258DDB8"))) PPC_WEAK_FUNC(sub_8258DDB8);
PPC_FUNC_IMPL(__imp__sub_8258DDB8) {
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
	ctx.lr = 0x8258DDC0;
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
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(r11.s32, 40, ctx.xer);
	// ble cr6,0x8258de4c
	if (!cr6.gt) goto loc_8258DE4C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// srawi r10,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r10.s64 = r11.s32 >> 3;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r11.s64 = temp.s64;
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r26,r11,3,0,28
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r27,r29,r3
	r27.u64 = r29.u64 + ctx.r3.u64;
	// add r5,r26,r3
	ctx.r5.u64 = r26.u64 + ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8259c9e0
	ctx.lr = 0x8258DE04;
	sub_8259C9E0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// add r5,r29,r31
	ctx.r5.u64 = r29.u64 + r31.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// subf r3,r29,r31
	ctx.r3.s64 = r31.s64 - r29.s64;
	// bl 0x8259c9e0
	ctx.lr = 0x8258DE18;
	sub_8259C9E0(ctx, base);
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
	// bl 0x8259c9e0
	ctx.lr = 0x8258DE30;
	sub_8259C9E0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8259c9e0
	ctx.lr = 0x8258DE44;
	sub_8259C9E0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8258DE4C:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8259c9e0
	ctx.lr = 0x8258DE58;
	sub_8259C9E0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8258DE60"))) PPC_WEAK_FUNC(sub_8258DE60);
PPC_FUNC_IMPL(__imp__sub_8258DE60) {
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
	ctx.lr = 0x8258DE68;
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
	// srawi r28,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r28.s64 = r11.s32 >> 2;
	// srawi r10,r28,1
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x1) != 0);
	ctx.r10.s64 = r28.s32 >> 1;
	// addze. r31,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r31.s64 = temp.s64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// ble 0x8258deb8
	if (!cr0.gt) goto loc_8258DEB8;
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
loc_8258DE90:
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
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
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x8258dcf8
	ctx.lr = 0x8258DEB0;
	sub_8258DCF8(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bgt cr6,0x8258de90
	if (cr6.gt) goto loc_8258DE90;
loc_8258DEB8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8258DEC0"))) PPC_WEAK_FUNC(sub_8258DEC0);
PPC_FUNC_IMPL(__imp__sub_8258DEC0) {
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
	ctx.lr = 0x8258DEC8;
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
	// addi r5,r24,-4
	ctx.r5.s64 = r24.s64 + -4;
	// srawi r10,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r10.s64 = r11.s32 >> 2;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// addze r8,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r25
	r31.u64 = r11.u64 + r25.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8258ddb8
	ctx.lr = 0x8258DF04;
	sub_8258DDB8(ctx, base);
	// addi r26,r31,4
	r26.s64 = r31.s64 + 4;
	// cmplw cr6,r25,r31
	cr6.compare<uint32_t>(r25.u32, r31.u32, ctx.xer);
	// bge cr6,0x8258df58
	if (!cr6.lt) goto loc_8258DF58;
loc_8258DF10:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r30,r31,-4
	r30.s64 = r31.s64 + -4;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -4);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258DF24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258df58
	if (!cr6.eq) goto loc_8258DF58;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258DF40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258df58
	if (!cr6.eq) goto loc_8258DF58;
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplw cr6,r25,r30
	cr6.compare<uint32_t>(r25.u32, r30.u32, ctx.xer);
	// blt cr6,0x8258df10
	if (cr6.lt) goto loc_8258DF10;
loc_8258DF58:
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(r26.u32, r24.u32, ctx.xer);
	// bge cr6,0x8258dfa4
	if (!cr6.lt) goto loc_8258DFA4;
loc_8258DF60:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258DF70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258dfa4
	if (!cr6.eq) goto loc_8258DFA4;
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258DF8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258dfa4
	if (!cr6.eq) goto loc_8258DFA4;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(r26.u32, r24.u32, ctx.xer);
	// blt cr6,0x8258df60
	if (cr6.lt) goto loc_8258DF60;
loc_8258DFA4:
	// mr r29,r26
	r29.u64 = r26.u64;
	// mr r28,r31
	r28.u64 = r31.u64;
loc_8258DFAC:
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// bge cr6,0x8258e010
	if (!cr6.lt) goto loc_8258E010;
loc_8258DFB4:
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258DFC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258e004
	if (!cr6.eq) goto loc_8258E004;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258DFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258e010
	if (!cr6.eq) goto loc_8258E010;
	// mr r11,r26
	r11.u64 = r26.u64;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r9,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r9.u32);
loc_8258E004:
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// blt cr6,0x8258dfb4
	if (cr6.lt) goto loc_8258DFB4;
loc_8258E010:
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, ctx.xer);
	// ble cr6,0x8258e078
	if (!cr6.gt) goto loc_8258E078;
loc_8258E018:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r30,r28,-4
	r30.s64 = r28.s64 + -4;
	// lwz r3,-4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + -4);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258E02C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258e068
	if (!cr6.eq) goto loc_8258E068;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8258E048;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8258e074
	if (!cr6.eq) goto loc_8258E074;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r10.u32);
loc_8258E068:
	// mr r28,r30
	r28.u64 = r30.u64;
	// cmplw cr6,r25,r30
	cr6.compare<uint32_t>(r25.u32, r30.u32, ctx.xer);
	// blt cr6,0x8258e018
	if (cr6.lt) goto loc_8258E018;
loc_8258E074:
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, ctx.xer);
loc_8258E078:
	// bne cr6,0x8258e0c4
	if (!cr6.eq) goto loc_8258E0C4;
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// beq cr6,0x8258e11c
	if (cr6.eq) goto loc_8258E11C;
	// cmplw cr6,r26,r29
	cr6.compare<uint32_t>(r26.u32, r29.u32, ctx.xer);
	// beq cr6,0x8258e09c
	if (cr6.eq) goto loc_8258E09C;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
loc_8258E09C:
	// mr r11,r29
	r11.u64 = r29.u64;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// b 0x8258dfac
	goto loc_8258DFAC;
loc_8258E0C4:
	// cmplw cr6,r29,r24
	cr6.compare<uint32_t>(r29.u32, r24.u32, ctx.xer);
	// addi r28,r28,-4
	r28.s64 = r28.s64 + -4;
	// bne cr6,0x8258e104
	if (!cr6.eq) goto loc_8258E104;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(r28.u32, r31.u32, ctx.xer);
	// beq cr6,0x8258e0ec
	if (cr6.eq) goto loc_8258E0EC;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
loc_8258E0EC:
	// addi r26,r26,-4
	r26.s64 = r26.s64 + -4;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r11,0(r26)
	PPC_STORE_U32(r26.u32 + 0, r11.u32);
	// b 0x8258dfac
	goto loc_8258DFAC;
loc_8258E104:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// stw r10,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
	// b 0x8258dfac
	goto loc_8258DFAC;
loc_8258E11C:
	// stw r31,0(r23)
	PPC_STORE_U32(r23.u32 + 0, r31.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r26,4(r23)
	PPC_STORE_U32(r23.u32 + 4, r26.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8258E130"))) PPC_WEAK_FUNC(sub_8258E130);
PPC_FUNC_IMPL(__imp__sub_8258E130) {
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
	ctx.lr = 0x8258E138;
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
	// srawi r11,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r11.s64 = r31.s32 >> 2;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// ble cr6,0x8258e18c
	if (!cr6.gt) goto loc_8258E18C;
	// addi r29,r30,-4
	r29.s64 = r30.s64 + -4;
loc_8258E158:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// lwzx r6,r29,r31
	ctx.r6.u64 = PPC_LOAD_U32(r29.u32 + r31.u32);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stwx r11,r29,r31
	PPC_STORE_U32(r29.u32 + r31.u32, r11.u32);
	// bl 0x8258dcf8
	ctx.lr = 0x8258E17C;
	sub_8258DCF8(ctx, base);
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// srawi r11,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r11.s64 = r31.s32 >> 2;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bgt cr6,0x8258e158
	if (cr6.gt) goto loc_8258E158;
loc_8258E18C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8258E194"))) PPC_WEAK_FUNC(sub_8258E194);
PPC_FUNC_IMPL(__imp__sub_8258E194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258E198"))) PPC_WEAK_FUNC(sub_8258E198);
PPC_FUNC_IMPL(__imp__sub_8258E198) {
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
	ctx.lr = 0x8258E1A0;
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
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// ble cr6,0x8258e250
	if (!cr6.gt) goto loc_8258E250;
loc_8258E1C4:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x8258e270
	if (!cr6.gt) goto loc_8258E270;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8258dec0
	ctx.lr = 0x8258E1E0;
	sub_8258DEC0(ctx, base);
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
	// rlwinm r7,r9,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r6,r8,0,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, ctx.xer);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// bge cr6,0x8258e230
	if (!cr6.lt) goto loc_8258E230;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8258e198
	ctx.lr = 0x8258E228;
	sub_8258E198(ctx, base);
	// mr r30,r27
	r30.u64 = r27.u64;
	// b 0x8258e240
	goto loc_8258E240;
loc_8258E230:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8258e198
	ctx.lr = 0x8258E23C;
	sub_8258E198(ctx, base);
	// mr r31,r26
	r31.u64 = r26.u64;
loc_8258E240:
	// subf r11,r30,r31
	r11.s64 = r31.s64 - r30.s64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// bgt cr6,0x8258e1c4
	if (cr6.gt) goto loc_8258E1C4;
loc_8258E250:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// ble cr6,0x8258e268
	if (!cr6.gt) goto loc_8258E268;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259ca88
	ctx.lr = 0x8258E268;
	sub_8259CA88(ctx, base);
loc_8258E268:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8258E270:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, ctx.xer);
	// ble cr6,0x8258e250
	if (!cr6.gt) goto loc_8258E250;
	// subf r11,r30,r31
	r11.s64 = r31.s64 - r30.s64;
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// ble cr6,0x8258e2a0
	if (!cr6.gt) goto loc_8258E2A0;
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
	// bl 0x8258de60
	ctx.lr = 0x8258E2A0;
	sub_8258DE60(ctx, base);
loc_8258E2A0:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8258e130
	ctx.lr = 0x8258E2B0;
	sub_8258E130(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8258E2B8"))) PPC_WEAK_FUNC(sub_8258E2B8);
PPC_FUNC_IMPL(__imp__sub_8258E2B8) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x8258E2C0;
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// addi r24,r11,-18968
	r24.s64 = r11.s64 + -18968;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r23,r10,15092
	r23.s64 = ctx.r10.s64 + 15092;
	// lwz r11,6648(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 6648);
	// lwz r11,700(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 700);
	// stw r11,15092(r10)
	PPC_STORE_U32(ctx.r10.u32 + 15092, r11.u32);
	// bl 0x82590800
	ctx.lr = 0x8258E2F0;
	sub_82590800(ctx, base);
	// lwz r11,6648(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 6648);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// lwz r22,716(r11)
	r22.u64 = PPC_LOAD_U32(r11.u32 + 716);
	// lwz r25,68(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// ble cr6,0x8258e4e4
	if (!cr6.gt) goto loc_8258E4E4;
	// li r17,0
	r17.s64 = 0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r19,r30
	r19.u64 = r30.u64;
	// mr r20,r17
	r20.u64 = r17.u64;
	// mr r18,r31
	r18.u64 = r31.u64;
	// li r21,72
	r21.s64 = 72;
	// addi r27,r11,24544
	r27.s64 = r11.s64 + 24544;
loc_8258E320:
	// lwz r11,0(r19)
	r11.u64 = PPC_LOAD_U32(r19.u32 + 0);
	// addi r10,r27,7416
	ctx.r10.s64 = r27.s64 + 7416;
	// lis r9,-32167
	ctx.r9.s64 = -2108096512;
	// add r28,r20,r10
	r28.u64 = r20.u64 + ctx.r10.u64;
	// li r7,1280
	ctx.r7.s64 = 1280;
	// addi r5,r9,-13904
	ctx.r5.s64 = ctx.r9.s64 + -13904;
	// lfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f0.f64 = double(temp.f32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lfs f13,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f11,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lfs f10,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,92(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r10,r11,32
	ctx.r10.s64 = r11.s64 + 32;
	// lfs f8,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,96(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f5,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f2,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f13,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f0,32(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r23)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r23.u32 + 4, temp.u32);
	// lfs f0,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r23)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r23.u32 + 8, temp.u32);
	// lfs f0,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r23)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r23.u32 + 12, temp.u32);
	// lfs f10,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f0,f10,f10
	f0.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// stfs f0,16(r23)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r23.u32 + 16, temp.u32);
	// bl 0x82580d10
	ctx.lr = 0x8258E3D0;
	sub_82580D10(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8258e3e4
	if (!cr6.eq) goto loc_8258E3E4;
	// stw r17,-5128(r28)
	PPC_STORE_U32(r28.u32 + -5128, r17.u32);
	// b 0x8258e4d4
	goto loc_8258E4D4;
loc_8258E3E4:
	// addi r11,r28,-5120
	r11.s64 = r28.s64 + -5120;
	// addi r10,r28,5120
	ctx.r10.s64 = r28.s64 + 5120;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r11.u32);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// lis r9,-32167
	ctx.r9.s64 = -2108096512;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// addi r6,r9,-13776
	ctx.r6.s64 = ctx.r9.s64 + -13776;
	// subf r8,r28,r4
	ctx.r8.s64 = ctx.r4.s64 - r28.s64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// srawi r5,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r8.s32 >> 2;
	// bl 0x8258e198
	ctx.lr = 0x8258E414;
	sub_8258E198(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8258e4b4
	if (cr6.eq) goto loc_8258E4B4;
	// mr r29,r28
	r29.u64 = r28.u64;
	// mr r26,r31
	r26.u64 = r31.u64;
loc_8258E424:
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r3,r27,24
	ctx.r3.s64 = r27.s64 + 24;
	// subf r10,r25,r11
	ctx.r10.s64 = r11.s64 - r25.s64;
	// divw r31,r10,r21
	r31.s32 = PPCDivide(ctx.r10.s32, r21.s32);
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r31,r11
	ctx.r8.u64 = r31.u64 + r11.u64;
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// ldx r30,r9,r22
	r30.u64 = PPC_LOAD_U64(ctx.r9.u32 + r22.u32);
	// addi r5,r11,60
	ctx.r5.s64 = r11.s64 + 60;
	// addi r4,r11,48
	ctx.r4.s64 = r11.s64 + 48;
	// bl 0x822dc2a0
	ctx.lr = 0x8258E458;
	sub_822DC2A0(ctx, base);
	// rldicl r7,r30,35,29
	ctx.r7.u64 = __builtin_rotateleft64(r30.u64, 35) & 0x7FFFFFFFF;
	// addi r6,r24,8
	ctx.r6.s64 = r24.s64 + 8;
	// rlwinm r5,r7,2,19,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x1FFC;
	// li r11,1
	r11.s64 = 1;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// lfs f0,72(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 72);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x8258e480
	if (!cr6.lt) goto loc_8258E480;
	// mr r11,r17
	r11.u64 = r17.u64;
loc_8258E480:
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r31.u16);
	// li r12,-2
	r12.s64 = -2;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// and r3,r30,r12
	ctx.r3.u64 = r30.u64 & r12.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// rldimi r3,r9,55,8
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r9.u64, 55) & 0x80000000000000) | (ctx.r3.u64 & 0xFF7FFFFFFFFFFFFF);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825915a0
	ctx.lr = 0x8258E4A8;
	sub_825915A0(ctx, base);
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x8258e424
	if (!cr0.eq) goto loc_8258E424;
loc_8258E4B4:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825a6f20
	ctx.lr = 0x8258E4BC;
	sub_825A6F20(ctx, base);
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// addi r11,r27,2296
	r11.s64 = r27.s64 + 2296;
	// subf r9,r20,r10
	ctx.r9.s64 = ctx.r10.s64 - r20.s64;
	// subf r8,r11,r9
	ctx.r8.s64 = ctx.r9.s64 - r11.s64;
	// srawi r7,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 3;
	// stw r7,-5128(r28)
	PPC_STORE_U32(r28.u32 + -5128, ctx.r7.u32);
loc_8258E4D4:
	// addic. r18,r18,-1
	xer.ca = r18.u32 > 0;
	r18.s64 = r18.s64 + -1;
	cr0.compare<int32_t>(r18.s32, 0, ctx.xer);
	// addi r19,r19,4
	r19.s64 = r19.s64 + 4;
	// addi r20,r20,10248
	r20.s64 = r20.s64 + 10248;
	// bne 0x8258e320
	if (!cr0.eq) goto loc_8258E320;
loc_8258E4E4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a1c
	return;
}

__attribute__((alias("__imp__sub_8258E4EC"))) PPC_WEAK_FUNC(sub_8258E4EC);
PPC_FUNC_IMPL(__imp__sub_8258E4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258E4F0"))) PPC_WEAK_FUNC(sub_8258E4F0);
PPC_FUNC_IMPL(__imp__sub_8258E4F0) {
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
	ctx.lr = 0x8258E4F8;
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r8,r9,15116
	ctx.r8.s64 = ctx.r9.s64 + 15116;
	// addi r28,r11,24544
	r28.s64 = r11.s64 + 24544;
	// lfs f0,32(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	f0.f64 = double(temp.f32);
	// mulli r24,r5,10248
	r24.s64 = ctx.r5.s64 * 10248;
	// stfs f0,15116(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 15116, temp.u32);
	// lfs f0,36(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	f0.f64 = double(temp.f32);
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r24.u32);
	// stfs f0,4(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lfs f0,40(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	f0.f64 = double(temp.f32);
	// addi r11,r28,2296
	r11.s64 = r28.s64 + 2296;
	// stfs f0,8(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f0,44(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// stfs f0,12(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// add r19,r24,r11
	r19.u64 = r24.u64 + r11.u64;
	// lis r6,-32167
	ctx.r6.s64 = -2108096512;
	// addi r31,r19,5120
	r31.s64 = r19.s64 + 5120;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// addi r5,r6,-11488
	ctx.r5.s64 = ctx.r6.s64 + -11488;
	// li r7,1280
	ctx.r7.s64 = 1280;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x82580d10
	ctx.lr = 0x8258E568;
	sub_82580D10(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8258e588
	if (!cr6.eq) goto loc_8258E588;
	// addi r11,r28,2288
	r11.s64 = r28.s64 + 2288;
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r24,r11
	PPC_STORE_U32(r24.u32 + r11.u32, ctx.r10.u32);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a10
	return;
loc_8258E588:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32167
	ctx.r10.s64 = -2108096512;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// addi r6,r10,-13776
	ctx.r6.s64 = ctx.r10.s64 + -13776;
	// subf r9,r31,r4
	ctx.r9.s64 = ctx.r4.s64 - r31.s64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// srawi r5,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r9.s32 >> 2;
	// bl 0x8258e198
	ctx.lr = 0x8258E5A8;
	sub_8258E198(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82590800
	ctx.lr = 0x8258E5B0;
	sub_82590800(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82590800
	ctx.lr = 0x8258E5B8;
	sub_82590800(ctx, base);
	// addi r11,r29,7
	r11.s64 = r29.s64 + 7;
	// addis r9,r28,22
	ctx.r9.s64 = r28.s64 + 1441792;
	// stw r19,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r19.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addis r8,r28,22
	ctx.r8.s64 = r28.s64 + 1441792;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r7,r9,9424
	ctx.r7.s64 = ctx.r9.s64 + 9424;
	// rlwinm r22,r11,2,0,29
	r22.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r6,r8,9720
	ctx.r6.s64 = ctx.r8.s64 + 9720;
	// addi r27,r11,-18968
	r27.s64 = r11.s64 + -18968;
	// addi r5,r19,10240
	ctx.r5.s64 = r19.s64 + 10240;
	// lwzx r4,r22,r7
	ctx.r4.u64 = PPC_LOAD_U32(r22.u32 + ctx.r7.u32);
	// li r25,0
	r25.s64 = 0;
	// stw r5,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r5.u32);
	// li r23,0
	r23.s64 = 0;
	// rlwinm r10,r4,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// li r18,-1
	r18.s64 = -1;
	// li r17,-1
	r17.s64 = -1;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// lwzx r21,r22,r6
	r21.u64 = PPC_LOAD_U32(r22.u32 + ctx.r6.u32);
	// lwz r11,6648(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 6648);
	// add r3,r10,r21
	ctx.r3.u64 = ctx.r10.u64 + r21.u64;
	// stw r3,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r3.u32);
	// stw r21,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r21.u32);
	// lwz r20,716(r11)
	r20.u64 = PPC_LOAD_U32(r11.u32 + 716);
	// lwz r15,700(r11)
	r15.u64 = PPC_LOAD_U32(r11.u32 + 700);
	// lwz r26,68(r11)
	r26.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// beq cr6,0x8258e7b4
	if (cr6.eq) goto loc_8258E7B4;
	// mr r14,r30
	r14.u64 = r30.u64;
	// li r16,72
	r16.s64 = 72;
loc_8258E634:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r3,r28,24
	ctx.r3.s64 = r28.s64 + 24;
	// subf r10,r26,r11
	ctx.r10.s64 = r11.s64 - r26.s64;
	// divw r29,r10,r16
	r29.s32 = PPCDivide(ctx.r10.s32, r16.s32);
	// rlwinm r11,r29,3,0,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r29,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r29,r11
	ctx.r8.u64 = r29.u64 + r11.u64;
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// ldx r30,r9,r20
	r30.u64 = PPC_LOAD_U64(ctx.r9.u32 + r20.u32);
	// addi r5,r11,60
	ctx.r5.s64 = r11.s64 + 60;
	// addi r4,r11,48
	ctx.r4.s64 = r11.s64 + 48;
	// mr r24,r30
	r24.u64 = r30.u64;
	// bl 0x822dc2a0
	ctx.lr = 0x8258E66C;
	sub_822DC2A0(ctx, base);
	// rldicl r7,r30,35,29
	ctx.r7.u64 = __builtin_rotateleft64(r30.u64, 35) & 0x7FFFFFFFF;
	// addi r6,r27,8
	ctx.r6.s64 = r27.s64 + 8;
	// rlwinm r5,r7,2,19,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x1FFC;
	// li r11,1
	r11.s64 = 1;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// lfs f0,72(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 72);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x8258e694
	if (!cr6.lt) goto loc_8258E694;
	// li r11,0
	r11.s64 = 0;
loc_8258E694:
	// li r12,-2
	r12.s64 = -2;
	// lbzx r10,r29,r15
	ctx.r10.u64 = PPC_LOAD_U8(r29.u32 + r15.u32);
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// and r30,r30,r12
	r30.u64 = r30.u64 & r12.u64;
	// rldimi r30,r9,55,8
	r30.u64 = (__builtin_rotateleft64(ctx.r9.u64, 55) & 0x80000000000000) | (r30.u64 & 0xFF7FFFFFFFFFFFFF);
	// beq cr6,0x8258e710
	if (cr6.eq) goto loc_8258E710;
	// cmpld cr6,r30,r18
	cr6.compare<uint64_t>(r30.u64, r18.u64, ctx.xer);
	// beq cr6,0x8258e6e0
	if (cr6.eq) goto loc_8258E6E0;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8258e6d8
	if (cr6.eq) goto loc_8258E6D8;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// bl 0x825915a0
	ctx.lr = 0x8258E6D8;
	sub_825915A0(ctx, base);
loc_8258E6D8:
	// mr r18,r30
	r18.u64 = r30.u64;
	// li r25,0
	r25.s64 = 0;
loc_8258E6E0:
	// rlwinm r11,r25,1,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// cmplwi cr6,r25,32
	cr6.compare<uint32_t>(r25.u32, 32, ctx.xer);
	// sthx r29,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r29.u16);
	// blt cr6,0x8258e710
	if (cr6.lt) goto loc_8258E710;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825915a0
	ctx.lr = 0x8258E70C;
	sub_825915A0(ctx, base);
	// li r25,0
	r25.s64 = 0;
loc_8258E710:
	// cmpld cr6,r24,r17
	cr6.compare<uint64_t>(r24.u64, r17.u64, ctx.xer);
	// beq cr6,0x8258e73c
	if (cr6.eq) goto loc_8258E73C;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// beq cr6,0x8258e734
	if (cr6.eq) goto loc_8258E734;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x825915a0
	ctx.lr = 0x8258E734;
	sub_825915A0(ctx, base);
loc_8258E734:
	// mr r17,r24
	r17.u64 = r24.u64;
	// li r23,0
	r23.s64 = 0;
loc_8258E73C:
	// rlwinm r11,r23,1,0,30
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// cmplwi cr6,r23,32
	cr6.compare<uint32_t>(r23.u32, 32, ctx.xer);
	// sthx r29,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r29.u16);
	// blt cr6,0x8258e76c
	if (cr6.lt) goto loc_8258E76C;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x825915a0
	ctx.lr = 0x8258E768;
	sub_825915A0(ctx, base);
	// li r23,0
	r23.s64 = 0;
loc_8258E76C:
	// addic. r14,r14,-1
	xer.ca = r14.u32 > 0;
	r14.s64 = r14.s64 + -1;
	cr0.compare<int32_t>(r14.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x8258e634
	if (!cr0.eq) goto loc_8258E634;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8258e794
	if (cr6.eq) goto loc_8258E794;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// bl 0x825915a0
	ctx.lr = 0x8258E794;
	sub_825915A0(ctx, base);
loc_8258E794:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// beq cr6,0x8258e7b0
	if (cr6.eq) goto loc_8258E7B0;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x825915a0
	ctx.lr = 0x8258E7B0;
	sub_825915A0(ctx, base);
loc_8258E7B0:
	// lwz r24,80(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8258E7B4:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825a6f20
	ctx.lr = 0x8258E7BC;
	sub_825A6F20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825a6f20
	ctx.lr = 0x8258E7C4;
	sub_825A6F20(ctx, base);
	// lwz r8,152(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r7,120(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// addis r11,r28,22
	r11.s64 = r28.s64 + 1441792;
	// addi r10,r28,2288
	ctx.r10.s64 = r28.s64 + 2288;
	// subf r6,r19,r8
	ctx.r6.s64 = ctx.r8.s64 - r19.s64;
	// addi r9,r11,9572
	ctx.r9.s64 = r11.s64 + 9572;
	// subf r5,r21,r7
	ctx.r5.s64 = ctx.r7.s64 - r21.s64;
	// srawi r4,r6,3
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r6.s32 >> 3;
	// srawi r3,r5,3
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7) != 0);
	ctx.r3.s64 = ctx.r5.s32 >> 3;
	// stwx r4,r24,r10
	PPC_STORE_U32(r24.u32 + ctx.r10.u32, ctx.r4.u32);
	// stwx r3,r22,r9
	PPC_STORE_U32(r22.u32 + ctx.r9.u32, ctx.r3.u32);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_8258E7F8"))) PPC_WEAK_FUNC(sub_8258E7F8);
PPC_FUNC_IMPL(__imp__sub_8258E7F8) {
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
	ctx.lr = 0x8258E800;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31713
	r29.s64 = -2078343168;
	// lis r11,4
	r11.s64 = 262144;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r31,r11,59524
	r31.u64 = r11.u64 | 59524;
	// ori r9,r10,32768
	ctx.r9.u64 = ctx.r10.u64 | 32768;
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// add r30,r10,r4
	r30.u64 = ctx.r10.u64 + ctx.r4.u64;
	// cmpw cr6,r30,r9
	cr6.compare<int32_t>(r30.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8258e850
	if (cr6.gt) goto loc_8258E850;
	// addis r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 65536;
	// rlwinm r5,r4,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,-25327
	ctx.r10.s64 = ctx.r10.s64 + -25327;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x822e0d50
	ctx.lr = 0x8258E848;
	sub_822E0D50(ctx, base);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// stwx r30,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, r30.u32);
loc_8258E850:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8258E858"))) PPC_WEAK_FUNC(sub_8258E858);
PPC_FUNC_IMPL(__imp__sub_8258E858) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8258E860;
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31713
	r28.s64 = -2078343168;
	// lis r11,4
	r11.s64 = 262144;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r31,r11,59524
	r31.u64 = r11.u64 | 59524;
	// ori r8,r10,32768
	ctx.r8.u64 = ctx.r10.u64 | 32768;
	// lwz r9,-3456(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// lwzx r7,r9,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + r31.u32);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble 0x8258ea80
	if (!cr0.gt) goto loc_8258EA80;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8258ea80
	if (cr6.eq) goto loc_8258EA80;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r7,r3,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r11,24544
	ctx.r6.s64 = r11.s64 + 24544;
	// li r10,0
	ctx.r10.s64 = 0;
	// addis r11,r6,22
	r11.s64 = ctx.r6.s64 + 1441792;
	// addi r11,r11,9572
	r11.s64 = r11.s64 + 9572;
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
loc_8258E8B0:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r7,r8
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x8258e8c0
	if (!cr6.gt) goto loc_8258E8C0;
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
loc_8258E8C0:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x8258e8f4
	if (cr6.eq) goto loc_8258E8F4;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r29,148(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 148);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stwx r5,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r5.u32);
	// stwx r29,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, r29.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_8258E8F4:
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x8258e8b0
	if (!cr0.eq) goto loc_8258E8B0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8258ea80
	if (cr6.eq) goto loc_8258EA80;
	// lis r11,0
	r11.s64 = 0;
	// ori r3,r11,40209
	ctx.r3.u64 = r11.u64 | 40209;
	// b 0x8258e918
	goto loc_8258E918;
loc_8258E914:
	// lwz r9,-3456(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + -3456);
loc_8258E918:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, ctx.xer);
	// beq cr6,0x8258ea4c
	if (cr6.eq) goto loc_8258EA4C;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, ctx.xer);
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// rldicl r8,r10,2,62
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 2) & 0x3;
	// rldicl r7,r10,8,56
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u64, 8) & 0xFF;
	// rlwimi r7,r8,6,25,25
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0x40) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFBF);
	// clrlwi r29,r7,25
	r29.u64 = ctx.r7.u32 & 0x7F;
	// ble cr6,0x8258e97c
	if (!cr6.gt) goto loc_8258E97C;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// addi r8,r30,-1
	ctx.r8.s64 = r30.s64 + -1;
loc_8258E94C:
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// ld r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// rldicl r6,r7,2,62
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u64, 2) & 0x3;
	// rldicl r5,r7,8,56
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u64, 8) & 0xFF;
	// rlwimi r5,r6,6,25,25
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 6) & 0x40) | (ctx.r5.u64 & 0xFFFFFFFFFFFFFFBF);
	// clrlwi r11,r5,25
	r11.u64 = ctx.r5.u32 & 0x7F;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// bge cr6,0x8258e970
	if (!cr6.lt) goto loc_8258E970;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_8258E970:
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x8258e94c
	if (!cr0.eq) goto loc_8258E94C;
loc_8258E97C:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8258ea80
	if (cr6.eq) goto loc_8258EA80;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x8258e994
	goto loc_8258E994;
loc_8258E990:
	// lwz r9,-3456(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + -3456);
loc_8258E994:
	// lwzx r11,r9,r31
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + r31.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// add r5,r11,r3
	ctx.r5.u64 = r11.u64 + ctx.r3.u64;
	// li r11,0
	r11.s64 = 0;
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r7,r8,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwzx r6,r8,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// subf r5,r10,r7
	ctx.r5.s64 = ctx.r7.s64 - ctx.r10.s64;
loc_8258E9BC:
	// ldx r9,r5,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r5.u32 + ctx.r10.u32);
	// rldicl r27,r9,2,62
	r27.u64 = __builtin_rotateleft64(ctx.r9.u64, 2) & 0x3;
	// rldicl r26,r9,8,56
	r26.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFF;
	// rlwimi r26,r27,6,25,25
	r26.u64 = (__builtin_rotateleft32(r27.u32, 6) & 0x40) | (r26.u64 & 0xFFFFFFFFFFFFFFBF);
	// clrlwi r27,r26,25
	r27.u64 = r26.u32 & 0x7F;
	// cmplw cr6,r27,r29
	cr6.compare<uint32_t>(r27.u32, r29.u32, ctx.xer);
	// bne cr6,0x8258e9ec
	if (!cr6.eq) goto loc_8258E9EC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// std r9,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x8258e9bc
	if (cr6.lt) goto loc_8258E9BC;
loc_8258E9EC:
	// lwz r10,-3456(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// subf r6,r11,r6
	ctx.r6.s64 = ctx.r6.s64 - r11.s64;
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// cntlzw r27,r6
	r27.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// add r26,r10,r31
	r26.u64 = ctx.r10.u64 + r31.u64;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// addi r25,r1,80
	r25.s64 = ctx.r1.s64 + 80;
	// addi r24,r1,240
	r24.s64 = ctx.r1.s64 + 240;
	// rlwinm r27,r27,27,31,31
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 27) & 0x1;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// xori r11,r27,1
	r11.u64 = r27.u64 ^ 1;
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// stwx r9,r5,r25
	PPC_STORE_U32(ctx.r5.u32 + r25.u32, ctx.r9.u32);
	// stwx r6,r5,r24
	PPC_STORE_U32(ctx.r5.u32 + r24.u32, ctx.r6.u32);
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bne 0x8258e990
	if (!cr0.eq) goto loc_8258E990;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8258e914
	if (!cr6.eq) goto loc_8258E914;
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x825a8a38
	return;
loc_8258EA4C:
	// lwzx r11,r9,r31
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + r31.u32);
	// lwz r30,240(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r5,r30,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r9
	ctx.r3.u64 = r11.u64 + ctx.r9.u64;
	// bl 0x822e0d50
	ctx.lr = 0x8258EA6C;
	sub_822E0D50(ctx, base);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// add r9,r11,r31
	ctx.r9.u64 = r11.u64 + r31.u64;
	// lwzx r11,r11,r31
	r11.u64 = PPC_LOAD_U32(r11.u32 + r31.u32);
	// add r8,r30,r11
	ctx.r8.u64 = r30.u64 + r11.u64;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
loc_8258EA80:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_8258EA88"))) PPC_WEAK_FUNC(sub_8258EA88);
PPC_FUNC_IMPL(__imp__sub_8258EA88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,-18968
	ctx.r5.s64 = r11.s64 + -18968;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// lwz r11,6648(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// ble cr6,0x8258eacc
	if (!cr6.gt) goto loc_8258EACC;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
loc_8258EAAC:
	// lwz r11,812(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 812);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sthx r7,r11,r9
	PPC_STORE_U16(r11.u32 + ctx.r9.u32, ctx.r7.u16);
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// lwz r11,6648(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwz r8,352(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x8258eaac
	if (cr6.lt) goto loc_8258EAAC;
loc_8258EACC:
	// lwz r10,464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 464);
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// lwz r9,48(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
loc_8258EAE4:
	// lwz r10,716(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 716);
	// ldx r9,r10,r4
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + ctx.r4.u32);
	// rlwinm r8,r9,0,11,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1F0000;
	// cmpldi cr6,r8,0
	cr6.compare<uint64_t>(ctx.r8.u64, 0, ctx.xer);
	// beq cr6,0x8258eb40
	if (cr6.eq) goto loc_8258EB40;
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// lwz r9,812(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 812);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lbz r10,46(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 46);
	// rotlwi r8,r10,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8258eb40
	if (cr6.eq) goto loc_8258EB40;
	// lhz r11,0(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 1);
	// sthx r6,r3,r9
	PPC_STORE_U16(ctx.r3.u32 + ctx.r9.u32, ctx.r6.u16);
	// lhz r11,0(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, r11.u16);
	// lwz r11,6648(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
loc_8258EB40:
	// lwz r10,464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 464);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// addi r7,r7,72
	ctx.r7.s64 = ctx.r7.s64 + 72;
	// lwz r9,48(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8258eae4
	if (cr6.lt) goto loc_8258EAE4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258EB60"))) PPC_WEAK_FUNC(sub_8258EB60);
PPC_FUNC_IMPL(__imp__sub_8258EB60) {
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
	ctx.lr = 0x8258EB68;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-18968
	r31.s64 = r11.s64 + -18968;
	// lwz r11,6648(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6648);
	// lwz r10,464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 464);
	// lwz r30,68(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// lwz r29,48(r10)
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8258ebac
	if (cr6.eq) goto loc_8258EBAC;
	// addi r10,r29,-1
	ctx.r10.s64 = r29.s64 + -1;
	// lwz r3,720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 720);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r10,27,5,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8b10
	ctx.lr = 0x8258EBA8;
	sub_825A8B10(ctx, base);
	// lwz r11,6648(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6648);
loc_8258EBAC:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8258ec40
	if (cr6.eq) goto loc_8258EC40;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r8,r30,46
	ctx.r8.s64 = r30.s64 + 46;
	// b 0x8258ebcc
	goto loc_8258EBCC;
loc_8258EBC8:
	// lwz r11,6648(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6648);
loc_8258EBCC:
	// lwz r10,-6(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -6);
	// li r12,-256
	r12.s64 = -256;
	// lwz r4,716(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 716);
	// lbz r5,0(r8)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// rldicr r12,r12,42,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 42) & 0xFFFFFFFFFFFFFFFF;
	// rldicr r3,r5,42,63
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u64, 42) & 0xFFFFFFFFFFFFFFFF;
	// ld r11,8(r10)
	r11.u64 = PPC_LOAD_U64(ctx.r10.u32 + 8);
	// and r10,r11,r12
	ctx.r10.u64 = r11.u64 & r12.u64;
	// or r5,r10,r3
	ctx.r5.u64 = ctx.r10.u64 | ctx.r3.u64;
	// rlwinm r3,r5,0,11,15
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x1F0000;
	// stdx r5,r4,r6
	PPC_STORE_U64(ctx.r4.u32 + ctx.r6.u32, ctx.r5.u64);
	// cmpldi cr6,r3,0
	cr6.compare<uint64_t>(ctx.r3.u64, 0, ctx.xer);
	// beq cr6,0x8258ec28
	if (cr6.eq) goto loc_8258EC28;
	// lbz r11,1(r8)
	r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8258ec28
	if (cr6.eq) goto loc_8258EC28;
	// lwz r10,6648(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 6648);
	// rlwinm r11,r9,29,3,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// lwz r10,720(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 720);
	// lwzx r5,r11,r10
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// or r4,r7,r5
	ctx.r4.u64 = ctx.r7.u64 | ctx.r5.u64;
	// stwx r4,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r4.u32);
loc_8258EC28:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r6,r6,8
	ctx.r6.s64 = ctx.r6.s64 + 8;
	// addi r8,r8,72
	ctx.r8.s64 = ctx.r8.s64 + 72;
	// rotlwi r7,r7,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, ctx.xer);
	// blt cr6,0x8258ebc8
	if (cr6.lt) goto loc_8258EBC8;
loc_8258EC40:
	// bl 0x8258ea88
	ctx.lr = 0x8258EC44;
	sub_8258EA88(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8258EC4C"))) PPC_WEAK_FUNC(sub_8258EC4C);
PPC_FUNC_IMPL(__imp__sub_8258EC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258EC50"))) PPC_WEAK_FUNC(sub_8258EC50);
PPC_FUNC_IMPL(__imp__sub_8258EC50) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// addi r7,r3,8
	ctx.r7.s64 = ctx.r3.s64 + 8;
loc_8258EC5C:
	// ld r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// li r12,-64
	r12.s64 = -64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// rldicl r9,r10,8,56
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u64, 8) & 0xFF;
	// rldicr r12,r12,56,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFFFFFFFFFFFFFFFF;
	// not r6,r9
	ctx.r6.u64 = ~ctx.r9.u64;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, ctx.xer);
	// rldimi r10,r6,56,2
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u64, 56) & 0x3F00000000000000) | (ctx.r10.u64 & 0xC0FFFFFFFFFFFFFF);
	// bgt cr6,0x8258ecc4
	if (cr6.gt) goto loc_8258ECC4;
loc_8258EC88:
	// li r12,-64
	r12.s64 = -64;
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// rldicr r12,r12,56,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFFFFFFFFFFFFFFFF;
	// rldicl r6,r9,8,56
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFF;
	// and r5,r9,r12
	ctx.r5.u64 = ctx.r9.u64 & r12.u64;
	// not r9,r6
	ctx.r9.u64 = ~ctx.r6.u64;
	// rldimi r5,r9,56,2
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r9.u64, 56) & 0x3F00000000000000) | (ctx.r5.u64 & 0xC0FFFFFFFFFFFFFF);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// cmpld cr6,r10,r5
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r5.u64, ctx.xer);
	// bge cr6,0x8258ecb8
	if (!cr6.lt) goto loc_8258ECB8;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
loc_8258ECB8:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// ble cr6,0x8258ec88
	if (!cr6.gt) goto loc_8258EC88;
loc_8258ECC4:
	// ld r11,0(r4)
	r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// ld r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r8.u32 + 0);
	// std r11,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, r11.u64);
	// std r10,0(r4)
	PPC_STORE_U64(ctx.r4.u32 + 0, ctx.r10.u64);
	// addi r4,r4,-8
	ctx.r4.s64 = ctx.r4.s64 + -8;
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, ctx.xer);
	// bgt cr6,0x8258ec5c
	if (cr6.gt) goto loc_8258EC5C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258ECE4"))) PPC_WEAK_FUNC(sub_8258ECE4);
PPC_FUNC_IMPL(__imp__sub_8258ECE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258ECE8"))) PPC_WEAK_FUNC(sub_8258ECE8);
PPC_FUNC_IMPL(__imp__sub_8258ECE8) {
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
	ctx.lr = 0x8258ECF0;
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, ctx.xer);
	// blt cr6,0x8258ee84
	if (cr6.lt) goto loc_8258EE84;
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// li r29,0
	r29.s64 = 0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
	// addi r31,r1,208
	r31.s64 = ctx.r1.s64 + 208;
loc_8258ED10:
	// addi r4,r11,-8
	ctx.r4.s64 = r11.s64 + -8;
loc_8258ED14:
	// subf r11,r3,r4
	r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// bgt cr6,0x8258ed30
	if (cr6.gt) goto loc_8258ED30;
	// bl 0x8258ec50
	ctx.lr = 0x8258ED2C;
	sub_8258EC50(ctx, base);
	// b 0x8258ee68
	goto loc_8258EE68;
loc_8258ED30:
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// ld r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// li r12,-64
	r12.s64 = -64;
	// addze r7,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	ctx.r7.s64 = temp.s64;
	// rldicr r12,r12,56,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFFFFFFFFFFFFFFFF;
	// rlwinm r9,r7,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r4,8
	r11.s64 = ctx.r4.s64 + 8;
	// ldx r6,r9,r3
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r9.u32 + ctx.r3.u32);
	// stdx r8,r9,r3
	PPC_STORE_U64(ctx.r9.u32 + ctx.r3.u32, ctx.r8.u64);
	// rldicl r5,r6,8,56
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u64, 8) & 0xFF;
	// and r9,r6,r12
	ctx.r9.u64 = ctx.r6.u64 & r12.u64;
	// not r8,r5
	ctx.r8.u64 = ~ctx.r5.u64;
	// std r6,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r6.u64);
	// rldimi r9,r8,56,2
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u64, 56) & 0x3F00000000000000) | (ctx.r9.u64 & 0xC0FFFFFFFFFFFFFF);
loc_8258ED6C:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bgt cr6,0x8258ed9c
	if (cr6.gt) goto loc_8258ED9C;
	// ld r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// li r12,-64
	r12.s64 = -64;
	// rldicl r7,r8,8,56
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u64, 8) & 0xFF;
	// rldicr r12,r12,56,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFFFFFFFFFFFFFFFF;
	// not r5,r7
	ctx.r5.u64 = ~ctx.r7.u64;
	// and r6,r8,r12
	ctx.r6.u64 = ctx.r8.u64 & r12.u64;
	// rldimi r6,r5,56,2
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r5.u64, 56) & 0x3F00000000000000) | (ctx.r6.u64 & 0xC0FFFFFFFFFFFFFF);
	// cmpld cr6,r6,r9
	cr6.compare<uint64_t>(ctx.r6.u64, ctx.r9.u64, ctx.xer);
	// ble cr6,0x8258ed6c
	if (!cr6.gt) goto loc_8258ED6C;
loc_8258ED9C:
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bge cr6,0x8258edcc
	if (!cr6.lt) goto loc_8258EDCC;
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// li r12,-64
	r12.s64 = -64;
	// rldicl r7,r8,8,56
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u64, 8) & 0xFF;
	// rldicr r12,r12,56,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFFFFFFFFFFFFFFFF;
	// not r5,r7
	ctx.r5.u64 = ~ctx.r7.u64;
	// and r6,r8,r12
	ctx.r6.u64 = ctx.r8.u64 & r12.u64;
	// rldimi r6,r5,56,2
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r5.u64, 56) & 0x3F00000000000000) | (ctx.r6.u64 & 0xC0FFFFFFFFFFFFFF);
	// cmpld cr6,r9,r6
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r6.u64, ctx.xer);
	// ble cr6,0x8258ed9c
	if (!cr6.gt) goto loc_8258ED9C;
loc_8258EDCC:
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8258ede8
	if (cr6.lt) goto loc_8258EDE8;
	// ld r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// std r8,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r8.u64);
	// std r7,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r7.u64);
	// b 0x8258ed6c
	goto loc_8258ED6C;
loc_8258EDE8:
	// subf r9,r3,r11
	ctx.r9.s64 = r11.s64 - ctx.r3.s64;
	// ld r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// subf r6,r10,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r10.s64;
	// std r8,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r8.u64);
	// addi r5,r9,-8
	ctx.r5.s64 = ctx.r9.s64 + -8;
	// rlwinm r9,r6,0,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r6,r5,0,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF8;
	// std r7,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r7.u64);
	// cmpw cr6,r6,r9
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8258ee40
	if (cr6.lt) goto loc_8258EE40;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bgt cr6,0x8258ee30
	if (cr6.gt) goto loc_8258EE30;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_8258EE30:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x8258ee68
	if (!cr6.lt) goto loc_8258EE68;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x8258ed14
	goto loc_8258ED14;
loc_8258EE40:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x8258ee5c
	if (!cr6.lt) goto loc_8258EE5C;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r4,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r4.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_8258EE5C:
	// addi r10,r11,-8
	ctx.r10.s64 = r11.s64 + -8;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8258ed10
	if (cr6.lt) goto loc_8258ED10;
loc_8258EE68:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// blt 0x8258ee84
	if (cr0.lt) goto loc_8258EE84;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// b 0x8258ed14
	goto loc_8258ED14;
loc_8258EE84:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8258EE8C"))) PPC_WEAK_FUNC(sub_8258EE8C);
PPC_FUNC_IMPL(__imp__sub_8258EE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258EE90"))) PPC_WEAK_FUNC(sub_8258EE90);
PPC_FUNC_IMPL(__imp__sub_8258EE90) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// addi r7,r3,8
	ctx.r7.s64 = ctx.r3.s64 + 8;
loc_8258EE9C:
	// ld r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, ctx.xer);
	// bgt cr6,0x8258eed0
	if (cr6.gt) goto loc_8258EED0;
loc_8258EEB0:
	// ld r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// cmpld cr6,r9,r10
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r10.u64, ctx.xer);
	// bge cr6,0x8258eec4
	if (!cr6.lt) goto loc_8258EEC4;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
loc_8258EEC4:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// ble cr6,0x8258eeb0
	if (!cr6.gt) goto loc_8258EEB0;
loc_8258EED0:
	// ld r11,0(r4)
	r11.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// ld r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r8.u32 + 0);
	// std r11,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, r11.u64);
	// std r10,0(r4)
	PPC_STORE_U64(ctx.r4.u32 + 0, ctx.r10.u64);
	// addi r4,r4,-8
	ctx.r4.s64 = ctx.r4.s64 + -8;
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, ctx.xer);
	// bgt cr6,0x8258ee9c
	if (cr6.gt) goto loc_8258EE9C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258EEF0"))) PPC_WEAK_FUNC(sub_8258EEF0);
PPC_FUNC_IMPL(__imp__sub_8258EEF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x8258ece8
	sub_8258ECE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258EEF4"))) PPC_WEAK_FUNC(sub_8258EEF4);
PPC_FUNC_IMPL(__imp__sub_8258EEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258EEF8"))) PPC_WEAK_FUNC(sub_8258EEF8);
PPC_FUNC_IMPL(__imp__sub_8258EEF8) {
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
	ctx.lr = 0x8258EF00;
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, ctx.xer);
	// blt cr6,0x8258f050
	if (cr6.lt) goto loc_8258F050;
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// li r29,0
	r29.s64 = 0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
	// addi r31,r1,208
	r31.s64 = ctx.r1.s64 + 208;
loc_8258EF20:
	// addi r4,r11,-8
	ctx.r4.s64 = r11.s64 + -8;
loc_8258EF24:
	// subf r11,r3,r4
	r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// bgt cr6,0x8258ef40
	if (cr6.gt) goto loc_8258EF40;
	// bl 0x8258ee90
	ctx.lr = 0x8258EF3C;
	sub_8258EE90(ctx, base);
	// b 0x8258f034
	goto loc_8258F034;
loc_8258EF40:
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// ld r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addze r6,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	ctx.r6.s64 = temp.s64;
	// addi r11,r4,8
	r11.s64 = ctx.r4.s64 + 8;
	// rlwinm r9,r6,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r8,r9,r3
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r9.u32 + ctx.r3.u32);
	// stdx r7,r9,r3
	PPC_STORE_U64(ctx.r9.u32 + ctx.r3.u32, ctx.r7.u64);
	// std r8,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r8.u64);
loc_8258EF64:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bgt cr6,0x8258ef7c
	if (cr6.gt) goto loc_8258EF7C;
	// ld r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// cmpld cr6,r9,r8
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r8.u64, ctx.xer);
	// ble cr6,0x8258ef64
	if (!cr6.gt) goto loc_8258EF64;
loc_8258EF7C:
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bge cr6,0x8258ef94
	if (!cr6.lt) goto loc_8258EF94;
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// cmpld cr6,r8,r9
	cr6.compare<uint64_t>(ctx.r8.u64, ctx.r9.u64, ctx.xer);
	// ble cr6,0x8258ef7c
	if (!cr6.gt) goto loc_8258EF7C;
loc_8258EF94:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8258efb0
	if (cr6.lt) goto loc_8258EFB0;
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// ld r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// std r9,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
	// std r7,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r7.u64);
	// b 0x8258ef64
	goto loc_8258EF64;
loc_8258EFB0:
	// subf r9,r3,r11
	ctx.r9.s64 = r11.s64 - ctx.r3.s64;
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// subf r6,r10,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r10.s64;
	// ld r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// addi r5,r9,-8
	ctx.r5.s64 = ctx.r9.s64 + -8;
	// rlwinm r9,r6,0,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r6,r5,0,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF8;
	// std r8,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r8.u64);
	// std r7,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r7.u64);
	// cmpw cr6,r6,r9
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8258f00c
	if (cr6.lt) goto loc_8258F00C;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bgt cr6,0x8258effc
	if (cr6.gt) goto loc_8258EFFC;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_8258EFFC:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x8258f034
	if (!cr6.lt) goto loc_8258F034;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x8258ef24
	goto loc_8258EF24;
loc_8258F00C:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x8258f028
	if (!cr6.lt) goto loc_8258F028;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r4,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r4.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_8258F028:
	// addi r10,r11,-8
	ctx.r10.s64 = r11.s64 + -8;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x8258ef20
	if (cr6.lt) goto loc_8258EF20;
loc_8258F034:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// blt 0x8258f050
	if (cr0.lt) goto loc_8258F050;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// b 0x8258ef24
	goto loc_8258EF24;
loc_8258F050:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8258F058"))) PPC_WEAK_FUNC(sub_8258F058);
PPC_FUNC_IMPL(__imp__sub_8258F058) {
	PPC_FUNC_PROLOGUE();
	// b 0x8258eef8
	sub_8258EEF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258F05C"))) PPC_WEAK_FUNC(sub_8258F05C);
PPC_FUNC_IMPL(__imp__sub_8258F05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258F060"))) PPC_WEAK_FUNC(sub_8258F060);
PPC_FUNC_IMPL(__imp__sub_8258F060) {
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
	ctx.lr = 0x8258F068;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa0
	ctx.lr = 0x8258F070;
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f0,20(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 20);
	f0.f64 = double(temp.f32);
	// addi r30,r31,464
	r30.s64 = r31.s64 + 464;
	// lfs f12,29344(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29344);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f0
	ctx.f11.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f10,29336(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29336);
	ctx.f10.f64 = double(temp.f32);
	// addi r4,r31,488
	ctx.r4.s64 = r31.s64 + 488;
	// lfs f9,29352(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29352);
	ctx.f9.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f8,29348(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29348);
	ctx.f8.f64 = double(temp.f32);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lfs f7,29340(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29340);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,29332(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29332);
	ctx.f6.f64 = double(temp.f32);
	// stfs f11,464(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 464, temp.u32);
	// lfs f0,-9176(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9176);
	f0.f64 = double(temp.f32);
	// lfs f13,-24088(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -24088);
	ctx.f13.f64 = double(temp.f32);
	// fmr f30,f0
	f30.f64 = f0.f64;
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmr f29,f13
	f29.f64 = ctx.f13.f64;
	// stfs f8,116(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmr f28,f0
	f28.f64 = f0.f64;
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmr f27,f13
	f27.f64 = ctx.f13.f64;
	// stfs f6,124(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f8,128(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f7,132(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f6,136(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f10,140(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f7,144(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f12,148(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f10,152(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f7,156(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f8,164(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f9,168(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f6,172(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stfs f8,176(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lfs f5,24(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// fneg f4,f5
	ctx.f4.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// stfs f4,468(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 468, temp.u32);
	// lfs f3,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// fneg f2,f3
	ctx.f2.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// stfs f2,472(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 472, temp.u32);
	// stfs f9,180(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f6,184(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f10,188(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f9,192(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f12,196(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f10,200(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f9,204(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f12,208(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f10,212(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f9,216(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// bl 0x822dc120
	ctx.lr = 0x8258F15C;
	sub_822DC120(ctx, base);
	// lfs f1,468(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 468);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,496(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 496);
	f0.f64 = double(temp.f32);
	// addi r4,r31,448
	ctx.r4.s64 = r31.s64 + 448;
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f0.f64));
	// lfs f12,472(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 472);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,492(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 492);
	ctx.f11.f64 = double(temp.f32);
	// fmsubs f10,f12,f11,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 - ctx.f13.f64));
	// stfs f10,476(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 476, temp.u32);
	// lfs f9,464(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 464);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,496(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 496);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,488(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 488);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,472(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 472);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fmsubs f4,f9,f8,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 - ctx.f5.f64));
	// stfs f4,480(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 480, temp.u32);
	// lfs f3,488(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 488);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,468(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 468);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,464(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 464);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,492(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 492);
	f0.f64 = double(temp.f32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmsubs f12,f3,f2,f13
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f2.f64 - ctx.f13.f64));
	// stfs f12,484(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 484, temp.u32);
	// lfs f11,32(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,448(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 448, temp.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f10,36(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f10,452(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 452, temp.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lfs f9,40(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// lfs f31,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f31.f64 = double(temp.f32);
	// stfs f9,456(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 456, temp.u32);
	// stfs f31,460(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 460, temp.u32);
	// bl 0x822dd7d0
	ctx.lr = 0x8258F1E4;
	sub_822DD7D0(ctx, base);
	// lfs f8,48(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 48);
	ctx.f8.f64 = double(temp.f32);
	// fnmsubs f7,f8,f8,f31
	ctx.f7.f64 = double(float(-(ctx.f8.f64 * ctx.f8.f64 - f31.f64)));
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f6,f8
	ctx.f6.f64 = ctx.f8.f64;
	// addi r30,r31,64
	r30.s64 = r31.s64 + 64;
	// lfs f4,44(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 44);
	ctx.f4.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f3,-8768(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8768);
	ctx.f3.f64 = double(temp.f32);
	// fsqrts f5,f7
	ctx.f5.f64 = double(float(sqrt(ctx.f7.f64)));
	// fdivs f1,f5,f6
	ctx.f1.f64 = double(float(ctx.f5.f64 / ctx.f6.f64));
	// fmr f2,f1
	ctx.f2.f64 = ctx.f1.f64;
	// bl 0x822dd630
	ctx.lr = 0x8258F214;
	sub_822DD630(ctx, base);
	// addi r27,r31,128
	r27.s64 = r31.s64 + 128;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c9208
	ctx.lr = 0x8258F228;
	sub_823C9208(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq cr6,0x8258f518
	if (cr6.eq) goto loc_8258F518;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// li r26,0
	r26.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r11,15160
	r29.s64 = r11.s64 + 15160;
	// lfs f26,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f26.f64 = double(temp.f32);
loc_8258F248:
	// addi r11,r1,116
	r11.s64 = ctx.r1.s64 + 116;
	// stfs f31,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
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
	// bl 0x822dce88
	ctx.lr = 0x8258F27C;
	sub_822DCE88(ctx, base);
	// add r28,r30,r29
	r28.u64 = r30.u64 + r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x822dce88
	ctx.lr = 0x8258F290;
	sub_822DCE88(ctx, base);
	// lfs f0,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// ble cr6,0x8258f314
	if (!cr6.gt) goto loc_8258F314;
	// fdivs f13,f31,f0
	ctx.f13.f64 = double(float(f31.f64 / f0.f64));
	// addi r10,r29,12
	ctx.r10.s64 = r29.s64 + 12;
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// lfs f11,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r30,r10
	temp.u32 = PPC_LOAD_U32(r30.u32 + ctx.r10.u32);
	ctx.f9.f64 = double(temp.f32);
	// fdivs f8,f31,f9
	ctx.f8.f64 = double(float(f31.f64 / ctx.f9.f64));
	// lfsx f7,r30,r11
	temp.u32 = PPC_LOAD_U32(r30.u32 + r11.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f0,f13,f12
	f0.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f6,f8,f11
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// stfs f6,0(r28)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// fmuls f5,f7,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// stfsx f5,r30,r11
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r30.u32 + r11.u32, temp.u32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x8258f2ec
	if (!cr6.lt) goto loc_8258F2EC;
	// fmr f30,f0
	f30.f64 = f0.f64;
loc_8258F2EC:
	// fcmpu cr6,f13,f28
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f28.f64);
	// bge cr6,0x8258f2f8
	if (!cr6.lt) goto loc_8258F2F8;
	// fmr f28,f13
	f28.f64 = ctx.f13.f64;
loc_8258F2F8:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f29.f64);
	// ble cr6,0x8258f304
	if (!cr6.gt) goto loc_8258F304;
	// fmr f29,f0
	f29.f64 = f0.f64;
loc_8258F304:
	// fcmpu cr6,f13,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f27.f64);
	// ble cr6,0x8258f310
	if (!cr6.gt) goto loc_8258F310;
	// fmr f27,f13
	f27.f64 = ctx.f13.f64;
loc_8258F310:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
loc_8258F314:
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// cmpwi cr6,r30,108
	cr6.compare<int32_t>(r30.s32, 108, ctx.xer);
	// blt cr6,0x8258f248
	if (cr6.lt) goto loc_8258F248;
	// cmpwi cr6,r26,9
	cr6.compare<int32_t>(r26.s32, 9, ctx.xer);
	// blt cr6,0x8258f518
	if (cr6.lt) goto loc_8258F518;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fmr f10,f30
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = f30.f64;
	// lfs f13,-9168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f30,f13
	cr6.compare(f30.f64, ctx.f13.f64);
	// bge cr6,0x8258f344
	if (!cr6.lt) goto loc_8258F344;
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// b 0x8258f350
	goto loc_8258F350;
loc_8258F344:
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f31.f64);
	// ble cr6,0x8258f350
	if (!cr6.gt) goto loc_8258F350;
	// fmr f10,f31
	ctx.f10.f64 = f31.f64;
loc_8258F350:
	// fmr f11,f29
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = f29.f64;
	// fcmpu cr6,f29,f13
	cr6.compare(f29.f64, ctx.f13.f64);
	// bge cr6,0x8258f364
	if (!cr6.lt) goto loc_8258F364;
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// b 0x8258f370
	goto loc_8258F370;
loc_8258F364:
	// fcmpu cr6,f29,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f29.f64, f31.f64);
	// ble cr6,0x8258f370
	if (!cr6.gt) goto loc_8258F370;
	// fmr f11,f31
	ctx.f11.f64 = f31.f64;
loc_8258F370:
	// fmr f12,f28
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f28.f64;
	// fcmpu cr6,f28,f13
	cr6.compare(f28.f64, ctx.f13.f64);
	// bge cr6,0x8258f384
	if (!cr6.lt) goto loc_8258F384;
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
	// b 0x8258f390
	goto loc_8258F390;
loc_8258F384:
	// fcmpu cr6,f28,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f28.f64, f31.f64);
	// ble cr6,0x8258f390
	if (!cr6.gt) goto loc_8258F390;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
loc_8258F390:
	// fmr f0,f27
	ctx.fpscr.disableFlushMode();
	f0.f64 = f27.f64;
	// fcmpu cr6,f27,f13
	cr6.compare(f27.f64, ctx.f13.f64);
	// bge cr6,0x8258f3a4
	if (!cr6.lt) goto loc_8258F3A4;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x8258f3b0
	goto loc_8258F3B0;
loc_8258F3A4:
	// fcmpu cr6,f27,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f27.f64, f31.f64);
	// ble cr6,0x8258f3b0
	if (!cr6.gt) goto loc_8258F3B0;
	// fmr f0,f31
	f0.f64 = f31.f64;
loc_8258F3B0:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fcmpu cr6,f11,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// lfs f13,11552(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 11552);
	ctx.f13.f64 = double(temp.f32);
	// bne cr6,0x8258f3c4
	if (!cr6.eq) goto loc_8258F3C4;
	// fadds f11,f10,f13
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
loc_8258F3C4:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// bne cr6,0x8258f3d0
	if (!cr6.eq) goto loc_8258F3D0;
	// fadds f0,f12,f13
	f0.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
loc_8258F3D0:
	// fsubs f9,f0,f12
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fadds f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fadds f5,f10,f11
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// lfs f6,0(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f7,f11,f10
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f4,144(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 144);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,160(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 160);
	ctx.f3.f64 = double(temp.f32);
	// li r30,0
	r30.s64 = 0;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f2,176(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 176);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,148(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// fdivs f11,f0,f9
	ctx.f11.f64 = double(float(f0.f64 / ctx.f9.f64));
	// lfs f10,164(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 164);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f8,f13
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f8,180(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 180);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f13,f5,f13
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// lfs f5,156(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 156);
	ctx.f5.f64 = double(temp.f32);
	// fdivs f7,f0,f7
	ctx.f7.f64 = double(float(f0.f64 / ctx.f7.f64));
	// lfs f30,172(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 172);
	f30.f64 = double(temp.f32);
	// lfs f0,140(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 140);
	f0.f64 = double(temp.f32);
	// lfs f29,188(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 188);
	f29.f64 = double(temp.f32);
	// fmuls f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f1,f11,f1
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// fmuls f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f4,f4,f7
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// fmuls f3,f3,f7
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// fmuls f2,f2,f7
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// fmuls f6,f7,f6
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fmuls f10,f11,f10
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fmuls f8,f8,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fneg f7,f9
	ctx.f7.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fmadds f9,f5,f7,f12
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f7.f64 + ctx.f12.f64));
	// stfs f9,148(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 148, temp.u32);
	// fmadds f11,f0,f7,f1
	ctx.f11.f64 = double(float(f0.f64 * ctx.f7.f64 + ctx.f1.f64));
	// stfs f11,132(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 132, temp.u32);
	// fmadds f5,f5,f13,f4
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f13.f64 + ctx.f4.f64));
	// stfs f5,144(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 144, temp.u32);
	// fmadds f4,f30,f13,f3
	ctx.f4.f64 = double(float(f30.f64 * ctx.f13.f64 + ctx.f3.f64));
	// stfs f4,160(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 160, temp.u32);
	// fmadds f3,f29,f13,f2
	ctx.f3.f64 = double(float(f29.f64 * ctx.f13.f64 + ctx.f2.f64));
	// stfs f3,176(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 176, temp.u32);
	// fmadds f6,f0,f13,f6
	ctx.f6.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f6.f64));
	// stfs f6,0(r27)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// fmadds f2,f30,f7,f10
	ctx.f2.f64 = double(float(f30.f64 * ctx.f7.f64 + ctx.f10.f64));
	// stfs f2,164(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 164, temp.u32);
	// fmadds f1,f29,f7,f8
	ctx.f1.f64 = double(float(f29.f64 * ctx.f7.f64 + ctx.f8.f64));
	// stfs f1,180(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 180, temp.u32);
loc_8258F4A4:
	// addi r11,r1,116
	r11.s64 = ctx.r1.s64 + 116;
	// stfs f31,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// add r28,r30,r29
	r28.u64 = r30.u64 + r29.u64;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lfs f0,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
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
	// bl 0x822dce88
	ctx.lr = 0x8258F4DC;
	sub_822DCE88(ctx, base);
	// addi r11,r29,12
	r11.s64 = r29.s64 + 12;
	// lfsx f0,r30,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// ble cr6,0x8258f50c
	if (!cr6.gt) goto loc_8258F50C;
	// fdivs f0,f31,f0
	f0.f64 = double(float(f31.f64 / f0.f64));
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// lfs f13,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r30,r11
	temp.u32 = PPC_LOAD_U32(r30.u32 + r11.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f11,0(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfsx f10,r30,r11
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + r11.u32, temp.u32);
loc_8258F50C:
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// cmpwi cr6,r30,108
	cr6.compare<int32_t>(r30.s32, 108, ctx.xer);
	// blt cr6,0x8258f4a4
	if (cr6.lt) goto loc_8258F4A4;
loc_8258F518:
	// addi r30,r31,192
	r30.s64 = r31.s64 + 192;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822dc970
	ctx.lr = 0x8258F528;
	sub_822DC970(ctx, base);
	// addi r4,r31,256
	ctx.r4.s64 = r31.s64 + 256;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822dc778
	ctx.lr = 0x8258F534;
	sub_822DC778(ctx, base);
	// lfs f0,120(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 120);
	f0.f64 = double(temp.f32);
	// stfs f0,500(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 500, temp.u32);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x8258F548;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8258F54C"))) PPC_WEAK_FUNC(sub_8258F54C);
PPC_FUNC_IMPL(__imp__sub_8258F54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258F550"))) PPC_WEAK_FUNC(sub_8258F550);
PPC_FUNC_IMPL(__imp__sub_8258F550) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// clrldi r11,r4,32
	r11.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, ctx.xer);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f13,-8480(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8480);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f12,f13
	f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 + ctx.f13.f64));
	// bne cr6,0x8258f58c
	if (!cr6.eq) goto loc_8258F58C;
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
loc_8258F58C:
	// lfs f12,128(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f11,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fadds f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fsubs f8,f0,f13
	ctx.f8.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f6,0(r5)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f5,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lfs f3,156(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	ctx.f3.f64 = double(temp.f32);
	// fadds f2,f5,f3
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// fmuls f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f1,16(r5)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r5.u32 + 16, temp.u32);
	// lfs f13,160(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,172(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,32(r5)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r5.u32 + 32, temp.u32);
	// lfs f9,176(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,188(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f8.f64 = double(temp.f32);
	// fadds f6,f9,f8
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f5,48(r5)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r5.u32 + 48, temp.u32);
	// lfs f3,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f7,f2
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmadds f0,f3,f4,f1
	f0.f64 = double(float(ctx.f3.f64 * ctx.f4.f64 + ctx.f1.f64));
	// stfs f0,4(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f13,148(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,156(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f7
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmadds f10,f13,f4,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f4.f64 + ctx.f11.f64));
	// stfs f10,20(r5)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r5.u32 + 20, temp.u32);
	// lfs f9,164(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,172(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// fmadds f5,f9,f4,f6
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f4.f64 + ctx.f6.f64));
	// stfs f5,36(r5)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r5.u32 + 36, temp.u32);
	// lfs f3,180(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,188(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f7,f2
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmadds f0,f3,f4,f1
	f0.f64 = double(float(ctx.f3.f64 * ctx.f4.f64 + ctx.f1.f64));
	// stfs f0,52(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 52, temp.u32);
	// lfs f13,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lfs f12,152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,24(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 24, temp.u32);
	// lfs f11,168(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,40(r5)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 40, temp.u32);
	// lfs f10,184(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,56(r5)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r5.u32 + 56, temp.u32);
	// lfs f9,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,12(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// lfs f8,156(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r5)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r5.u32 + 28, temp.u32);
	// lfs f7,172(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,44(r5)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r5.u32 + 44, temp.u32);
	// lfs f6,188(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,60(r5)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r5.u32 + 60, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8258F688"))) PPC_WEAK_FUNC(sub_8258F688);
PPC_FUNC_IMPL(__imp__sub_8258F688) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8258F690;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825941a0
	ctx.lr = 0x8258F6B0;
	sub_825941A0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8258f6d8
	if (!ctx.cr6.eq) goto loc_8258F6D8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8258f7ac
	if (ctx.cr6.eq) goto loc_8258F7AC;
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
loc_8258F6CC:
	// bl 0x82177e70
	ctx.lr = 0x8258F6D0;
	sub_82177E70(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8258F6D8:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwsync 
	PPC_LWSYNC();
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// lfs f13,52(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,64(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r11,52
	ctx.r10.s64 = ctx.r11.s64 + 52;
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f10,56(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,68(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fmuls f12,f8,f0
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// stfs f12,92(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f7,60(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,72(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fmuls f0,f5,f0
	ctx.f0.f64 = double(float(ctx.f5.f64 * ctx.f0.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f4,52(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f13,f4
	ctx.f3.f64 = double(float(ctx.f13.f64 - ctx.f4.f64));
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f2,56(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f12,f2
	ctx.f1.f64 = double(float(ctx.f12.f64 - ctx.f2.f64));
	// stfs f1,108(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f13,60(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f1,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822ded20
	ctx.lr = 0x8258F768;
	sub_822DED20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8258f6cc
	if (!ctx.cr6.eq) goto loc_8258F6CC;
	// bl 0x82177eb0
	ctx.lr = 0x8258F780;
	sub_82177EB0(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82594080
	ctx.lr = 0x8258F798;
	sub_82594080(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// lhz r3,114(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 114);
	// bl 0x8256a5d8
	ctx.lr = 0x8258F7AC;
	sub_8256A5D8(ctx, base);
loc_8258F7AC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258F7B4"))) PPC_WEAK_FUNC(sub_8258F7B4);
PPC_FUNC_IMPL(__imp__sub_8258F7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258F7B8"))) PPC_WEAK_FUNC(sub_8258F7B8);
PPC_FUNC_IMPL(__imp__sub_8258F7B8) {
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
	ctx.lr = 0x8258F7C0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r30,r11,24544
	r30.s64 = r11.s64 + 24544;
	// ori r29,r10,9920
	r29.u64 = ctx.r10.u64 | 9920;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// lwzx r9,r30,r29
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + r29.u32);
	// li r28,0
	r28.s64 = 0;
	// addi r22,r11,-12124
	r22.s64 = r11.s64 + -12124;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8258f868
	if (!cr6.gt) goto loc_8258F868;
	// addis r11,r30,22
	r11.s64 = r30.s64 + 1441792;
	// addi r31,r11,10038
	r31.s64 = r11.s64 + 10038;
loc_8258F804:
	// addi r11,r31,-114
	r11.s64 = r31.s64 + -114;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lhz r10,-2(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + -2);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8258f854
	if (!cr6.eq) goto loc_8258F854;
	// lhz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// lwz r11,8(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 8);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, ctx.xer);
	// beq cr6,0x8258f854
	if (cr6.eq) goto loc_8258F854;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82574380
	ctx.lr = 0x8258F838;
	sub_82574380(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8258f854
	if (cr6.eq) goto loc_8258F854;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x825896b8
	ctx.lr = 0x8258F854;
	sub_825896B8(ctx, base);
loc_8258F854:
	// lwzx r11,r30,r29
	r11.u64 = PPC_LOAD_U32(r30.u32 + r29.u32);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// blt cr6,0x8258f804
	if (cr6.lt) goto loc_8258F804;
loc_8258F868:
	// lis r11,23
	r11.s64 = 1507328;
	// li r28,0
	r28.s64 = 0;
	// ori r27,r11,14532
	r27.u64 = r11.u64 | 14532;
	// lwzx r10,r30,r27
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + r27.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8258f8f4
	if (!cr6.gt) goto loc_8258F8F4;
	// addis r11,r30,23
	r11.s64 = r30.s64 + 1507328;
	// li r26,1
	r26.s64 = 1;
	// addi r29,r11,14586
	r29.s64 = r11.s64 + 14586;
loc_8258F88C:
	// lhz r11,-2(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + -2);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8258f8e0
	if (!cr6.eq) goto loc_8258F8E0;
	// lhz r31,0(r29)
	r31.u64 = PPC_LOAD_U16(r29.u32 + 0);
	// lwz r11,8(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// beq cr6,0x8258f8e0
	if (cr6.eq) goto loc_8258F8E0;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82574380
	ctx.lr = 0x8258F8BC;
	sub_82574380(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8258f8e0
	if (cr6.eq) goto loc_8258F8E0;
	// lwz r10,60(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 60);
	// addis r11,r30,22
	r11.s64 = r30.s64 + 1441792;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,9896
	ctx.r8.s64 = r11.s64 + 9896;
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stbx r26,r7,r31
	PPC_STORE_U8(ctx.r7.u32 + r31.u32, r26.u8);
loc_8258F8E0:
	// lwzx r11,r30,r27
	r11.u64 = PPC_LOAD_U32(r30.u32 + r27.u32);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,80
	r29.s64 = r29.s64 + 80;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// blt cr6,0x8258f88c
	if (cr6.lt) goto loc_8258F88C;
loc_8258F8F4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_8258F8FC"))) PPC_WEAK_FUNC(sub_8258F8FC);
PPC_FUNC_IMPL(__imp__sub_8258F8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258F900"))) PPC_WEAK_FUNC(sub_8258F900);
PPC_FUNC_IMPL(__imp__sub_8258F900) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8258F908;
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// clrlwi r26,r27,24
	r26.u64 = r27.u32 & 0xFF;
	// lwz r28,26080(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 26080);
	// mulli r11,r28,624
	r11.s64 = r28.s64 * 624;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r10,r28,1
	ctx.r10.s64 = r28.s64 + 1;
	// addi r30,r11,26096
	r30.s64 = r11.s64 + 26096;
	// stw r10,26080(r31)
	PPC_STORE_U32(r31.u32 + 26080, ctx.r10.u32);
	// stw r28,60(r29)
	PPC_STORE_U32(r29.u32 + 60, r28.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stfs f31,26680(r11)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r11.u32 + 26680, temp.u32);
	// stw r29,26676(r11)
	PPC_STORE_U32(r11.u32 + 26676, r29.u32);
	// stb r26,26672(r11)
	PPC_STORE_U8(r11.u32 + 26672, r26.u8);
	// bl 0x8258f060
	ctx.lr = 0x8258F958;
	sub_8258F060(ctx, base);
	// addi r5,r30,512
	ctx.r5.s64 = r30.s64 + 512;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8258f550
	ctx.lr = 0x8258F968;
	sub_8258F550(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82573e30
	ctx.lr = 0x8258F970;
	sub_82573E30(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8258fa10
	if (cr6.eq) goto loc_8258FA10;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,4008(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4008);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8258f7b8
	ctx.lr = 0x8258F98C;
	sub_8258F7B8(ctx, base);
	// lwz r11,29316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 29316);
	// addi r30,r31,28592
	r30.s64 = r31.s64 + 28592;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, ctx.xer);
	// bne cr6,0x8258fa68
	if (!cr6.eq) goto loc_8258FA68;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// li r5,68
	ctx.r5.s64 = 68;
	// addi r25,r11,15400
	r25.s64 = r11.s64 + 15400;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8258F9B4;
	sub_825A8C70(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// stw r11,60(r25)
	PPC_STORE_U32(r25.u32 + 60, r11.u32);
	// stfs f31,584(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r30.u32 + 584, temp.u32);
	// stw r25,580(r30)
	PPC_STORE_U32(r30.u32 + 580, r25.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r28,577(r30)
	PPC_STORE_U8(r30.u32 + 577, r28.u8);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stb r26,576(r30)
	PPC_STORE_U8(r30.u32 + 576, r26.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8258f060
	ctx.lr = 0x8258F9E0;
	sub_8258F060(ctx, base);
	// addi r5,r30,512
	ctx.r5.s64 = r30.s64 + 512;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8258f550
	ctx.lr = 0x8258F9F0;
	sub_8258F550(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,4008(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4008);
	// bl 0x8258f7b8
	ctx.lr = 0x8258FA00;
	sub_8258F7B8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	return;
loc_8258FA10:
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r3,r29,32
	ctx.r3.s64 = r29.s64 + 32;
	// addi r4,r11,448
	ctx.r4.s64 = r11.s64 + 448;
	// bl 0x822db668
	ctx.lr = 0x8258FA20;
	sub_822DB668(ctx, base);
	// fsqrts f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(sqrt(ctx.f1.f64)));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f10,56(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 56);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f9,584(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 584);
	ctx.f9.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f13,-8480(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8480);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lfs f12,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fsubs f7,f10,f11
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fdivs f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 / ctx.f8.f64));
	// fsubs f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 - f0.f64));
	// fneg f4,f6
	ctx.f4.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// fsel f3,f5,f0,f6
	ctx.f3.f64 = ctx.f5.f64 >= 0.0 ? f0.f64 : ctx.f6.f64;
	// fsel f2,f4,f12,f3
	ctx.f2.f64 = ctx.f4.f64 >= 0.0 ? ctx.f12.f64 : ctx.f3.f64;
	// fmuls f1,f2,f9
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// stfs f1,584(r30)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + 584, temp.u32);
loc_8258FA68:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8258FA78"))) PPC_WEAK_FUNC(sub_8258FA78);
PPC_FUNC_IMPL(__imp__sub_8258FA78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8258FA80;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mulli r11,r30,624
	ctx.r11.s64 = ctx.r30.s64 * 624;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r31,26676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26676);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258c808
	ctx.lr = 0x8258FAA4;
	sub_8258C808(ctx, base);
	// lfs f6,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,96(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// lfs f7,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// addi r10,r1,120
	ctx.r10.s64 = ctx.r1.s64 + 120;
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// lfs f8,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f9,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f10,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f11,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_8258FAE0:
	// lfs f12,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f6,f12
	ctx.cr6.compare(ctx.f6.f64, ctx.f12.f64);
	// blt cr6,0x8258faf0
	if (ctx.cr6.lt) goto loc_8258FAF0;
	// fmr f6,f12
	ctx.f6.f64 = ctx.f12.f64;
loc_8258FAF0:
	// lfs f13,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f7,f13
	ctx.cr6.compare(ctx.f7.f64, ctx.f13.f64);
	// blt cr6,0x8258fb00
	if (ctx.cr6.lt) goto loc_8258FB00;
	// fmr f7,f13
	ctx.f7.f64 = ctx.f13.f64;
loc_8258FB00:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f8,f0
	ctx.cr6.compare(ctx.f8.f64, ctx.f0.f64);
	// blt cr6,0x8258fb10
	if (ctx.cr6.lt) goto loc_8258FB10;
	// fmr f8,f0
	ctx.f8.f64 = ctx.f0.f64;
loc_8258FB10:
	// fcmpu cr6,f9,f12
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f9.f64, ctx.f12.f64);
	// bgt cr6,0x8258fb1c
	if (ctx.cr6.gt) goto loc_8258FB1C;
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
loc_8258FB1C:
	// fcmpu cr6,f10,f13
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bgt cr6,0x8258fb28
	if (ctx.cr6.gt) goto loc_8258FB28;
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
loc_8258FB28:
	// fcmpu cr6,f11,f0
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x8258fb34
	if (ctx.cr6.gt) goto loc_8258FB34;
	// fmr f11,f0
	ctx.f11.f64 = ctx.f0.f64;
loc_8258FB34:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// bne 0x8258fae0
	if (!ctx.cr0.eq) goto loc_8258FAE0;
	// stfs f11,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stfs f6,96(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fsubs f5,f12,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fsel f4,f5,f12,f6
	ctx.f4.f64 = ctx.f5.f64 >= 0.0 ? ctx.f12.f64 : ctx.f6.f64;
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f3,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f3,f2
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fsubs f0,f1,f7
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// fsel f13,f0,f1,f7
	ctx.f13.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f7.f64;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f12,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// fsubs f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fsel f4,f5,f6,f8
	ctx.f4.f64 = ctx.f5.f64 >= 0.0 ? ctx.f6.f64 : ctx.f8.f64;
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f3,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f3,f2
	ctx.f1.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fsubs f0,f9,f1
	ctx.f0.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// fsel f13,f0,f1,f9
	ctx.f13.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f9.f64;
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f12,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// fsubs f7,f10,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// fsel f6,f7,f8,f10
	ctx.f6.f64 = ctx.f7.f64 >= 0.0 ? ctx.f8.f64 : ctx.f10.f64;
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f5,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// fsubs f2,f11,f3
	ctx.f2.f64 = double(float(ctx.f11.f64 - ctx.f3.f64));
	// fsel f1,f2,f3,f11
	ctx.f1.f64 = ctx.f2.f64 >= 0.0 ? ctx.f3.f64 : ctx.f11.f64;
	// stfs f1,88(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x8258e4f0
	ctx.lr = 0x8258FC00;
	sub_8258E4F0(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82590f58
	ctx.lr = 0x8258FC18;
	sub_82590F58(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8258d390
	ctx.lr = 0x8258FC30;
	sub_8258D390(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8258FC38"))) PPC_WEAK_FUNC(sub_8258FC38);
PPC_FUNC_IMPL(__imp__sub_8258FC38) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x8258FC40;
	// stfd f31,-128(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -128, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,4
	ctx.r7.s64 = 262144;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r8,26080(r26)
	ctx.r8.u64 = PPC_LOAD_U32(r26.u32 + 26080);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f31.f64 = double(temp.f32);
	// ori r30,r7,59524
	r30.u64 = ctx.r7.u64 | 59524;
	// ori r23,r6,40209
	r23.u64 = ctx.r6.u64 | 40209;
	// lis r29,-31713
	r29.s64 = -2078343168;
	// li r19,0
	r19.s64 = 0;
	// li r21,0
	r21.s64 = 0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// addi r18,r11,24544
	r18.s64 = r11.s64 + 24544;
	// addi r24,r10,-11740
	r24.s64 = ctx.r10.s64 + -11740;
	// ble cr6,0x8258fd60
	if (!cr6.gt) goto loc_8258FD60;
	// li r22,22
	r22.s64 = 22;
	// addi r31,r26,26708
	r31.s64 = r26.s64 + 26708;
	// addi r20,r18,2288
	r20.s64 = r18.s64 + 2288;
loc_8258FC98:
	// lwz r11,20(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 20);
	// stw r11,-16(r31)
	PPC_STORE_U32(r31.u32 + -16, r11.u32);
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// stw r11,-12(r31)
	PPC_STORE_U32(r31.u32 + -12, r11.u32);
	// lwz r11,-32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -32);
	// lfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f0.f64 = double(temp.f32);
	// stfs f0,-8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + -8, temp.u32);
	// lfs f13,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,-4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + -4, temp.u32);
	// lfs f12,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lbz r3,-36(r31)
	ctx.r3.u64 = PPC_LOAD_U8(r31.u32 + -36);
	// lwzx r27,r11,r30
	r27.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82573df8
	ctx.lr = 0x8258FCD8;
	sub_82573DF8(ctx, base);
	// clrlwi r28,r3,24
	r28.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8258fcf0
	if (cr6.eq) goto loc_8258FCF0;
	// lwz r11,0(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8258fd14
	if (cr6.eq) goto loc_8258FD14;
loc_8258FCF0:
	// addi r25,r31,-24
	r25.s64 = r31.s64 + -24;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r3,r22,-1
	ctx.r3.s64 = r22.s64 + -1;
	// bl 0x8258e858
	ctx.lr = 0x8258FD04;
	sub_8258E858(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8258e858
	ctx.lr = 0x8258FD14;
	sub_8258E858(ctx, base);
loc_8258FD14:
	// add r10,r27,r23
	ctx.r10.u64 = r27.u64 + r23.u64;
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,-24(r31)
	PPC_STORE_U32(r31.u32 + -24, ctx.r9.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lwzx r8,r11,r30
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// subf r7,r27,r8
	ctx.r7.s64 = ctx.r8.s64 - r27.s64;
	// stw r7,-20(r31)
	PPC_STORE_U32(r31.u32 + -20, ctx.r7.u32);
	// beq cr6,0x8258fd48
	if (cr6.eq) goto loc_8258FD48;
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// addi r20,r20,10248
	r20.s64 = r20.s64 + 10248;
loc_8258FD48:
	// lwz r11,26080(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 26080);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// addi r31,r31,624
	r31.s64 = r31.s64 + 624;
	// addi r22,r22,3
	r22.s64 = r22.s64 + 3;
	// cmplw cr6,r21,r11
	cr6.compare<uint32_t>(r21.u32, r11.u32, ctx.xer);
	// blt cr6,0x8258fc98
	if (cr6.lt) goto loc_8258FC98;
loc_8258FD60:
	// lwz r11,29172(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 29172);
	// addi r28,r26,28592
	r28.s64 = r26.s64 + 28592;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8258fe18
	if (cr6.eq) goto loc_8258FE18;
	// lwz r11,20(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 20);
	// addi r31,r28,588
	r31.s64 = r28.s64 + 588;
	// stw r11,596(r28)
	PPC_STORE_U32(r28.u32 + 596, r11.u32);
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// stw r11,600(r28)
	PPC_STORE_U32(r28.u32 + 600, r11.u32);
	// lwz r11,580(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 580);
	// lfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 32);
	f0.f64 = double(temp.f32);
	// stfs f0,604(r28)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + 604, temp.u32);
	// lfs f13,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,608(r28)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r28.u32 + 608, temp.u32);
	// lfs f12,40(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,612(r28)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r28.u32 + 612, temp.u32);
	// stfs f31,616(r28)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r28.u32 + 616, temp.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lbz r3,576(r28)
	ctx.r3.u64 = PPC_LOAD_U8(r28.u32 + 576);
	// lwzx r27,r11,r30
	r27.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82573df8
	ctx.lr = 0x8258FDB4;
	sub_82573DF8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8258fdd4
	if (cr6.eq) goto loc_8258FDD4;
	// mulli r11,r19,10248
	r11.s64 = r19.s64 * 10248;
	// addi r10,r18,2288
	ctx.r10.s64 = r18.s64 + 2288;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8258fdf4
	if (cr6.eq) goto loc_8258FDF4;
loc_8258FDD4:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x8258e858
	ctx.lr = 0x8258FDE4;
	sub_8258E858(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x8258e858
	ctx.lr = 0x8258FDF4;
	sub_8258E858(ctx, base);
loc_8258FDF4:
	// add r10,r27,r23
	ctx.r10.u64 = r27.u64 + r23.u64;
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// lwz r11,-3456(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3456);
	// lwzx r8,r11,r30
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// subf r7,r27,r8
	ctx.r7.s64 = ctx.r8.s64 - r27.s64;
	// stw r7,592(r28)
	PPC_STORE_U32(r28.u32 + 592, ctx.r7.u32);
loc_8258FE18:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-128(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_8258FE24"))) PPC_WEAK_FUNC(sub_8258FE24);
PPC_FUNC_IMPL(__imp__sub_8258FE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258FE28"))) PPC_WEAK_FUNC(sub_8258FE28);
PPC_FUNC_IMPL(__imp__sub_8258FE28) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x8258FE30;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r11,r25,22164
	r11.s64 = r25.s64 + 22164;
	// li r21,0
	r21.s64 = 0;
	// li r19,0
	r19.s64 = 0;
	// lwz r10,26080(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 26080);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x8258ff38
	if (!cr6.gt) goto loc_8258FF38;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r31,r11,28
	r31.s64 = r11.s64 + 28;
	// addi r10,r10,24544
	ctx.r10.s64 = ctx.r10.s64 + 24544;
	// lis r11,4
	r11.s64 = 262144;
	// addi r26,r10,2296
	r26.s64 = ctx.r10.s64 + 2296;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r23,r25,26676
	r23.s64 = r25.s64 + 26676;
	// li r22,16
	r22.s64 = 16;
	// ori r30,r11,59524
	r30.u64 = r11.u64 | 59524;
	// lis r24,-31713
	r24.s64 = -2078343168;
	// ori r20,r10,40209
	r20.u64 = ctx.r10.u64 | 40209;
loc_8258FE80:
	// lbz r3,-4(r23)
	ctx.r3.u64 = PPC_LOAD_U8(r23.u32 + -4);
	// bl 0x82573df8
	ctx.lr = 0x8258FE88;
	sub_82573DF8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8258ff24
	if (cr6.eq) goto loc_8258FF24;
	// lwz r11,0(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stw r11,-28(r31)
	PPC_STORE_U32(r31.u32 + -28, r11.u32);
	// lwz r27,-8(r26)
	r27.u64 = PPC_LOAD_U32(r26.u32 + -8);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8258eef0
	ctx.lr = 0x8258FEAC;
	sub_8258EEF0(ctx, base);
	// stw r22,-16(r31)
	PPC_STORE_U32(r31.u32 + -16, r22.u32);
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// addi r28,r31,-24
	r28.s64 = r31.s64 + -24;
	// stw r10,-12(r31)
	PPC_STORE_U32(r31.u32 + -12, ctx.r10.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r11,-3456(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + -3456);
	// stfs f0,-8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + -8, temp.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stfs f13,-4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + -4, temp.u32);
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f11,12(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lwzx r27,r11,r30
	r27.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x8258e7f8
	ctx.lr = 0x8258FEF4;
	sub_8258E7F8(ctx, base);
	// lwz r11,-3456(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + -3456);
	// lwzx r9,r11,r30
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// subf. r10,r27,r9
	ctx.r10.s64 = ctx.r9.s64 - r27.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8258ff20
	if (cr0.eq) goto loc_8258FF20;
	// add r9,r27,r20
	ctx.r9.u64 = r27.u64 + r20.u64;
	// stw r10,-20(r31)
	PPC_STORE_U32(r31.u32 + -20, ctx.r10.u32);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r31,36
	r31.s64 = r31.s64 + 36;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stw r8,0(r28)
	PPC_STORE_U32(r28.u32 + 0, ctx.r8.u32);
loc_8258FF20:
	// addi r26,r26,10248
	r26.s64 = r26.s64 + 10248;
loc_8258FF24:
	// lwz r11,26080(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 26080);
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// addi r23,r23,624
	r23.s64 = r23.s64 + 624;
	// cmplw cr6,r19,r11
	cr6.compare<uint32_t>(r19.u32, r11.u32, ctx.xer);
	// blt cr6,0x8258fe80
	if (cr6.lt) goto loc_8258FE80;
loc_8258FF38:
	// stw r21,22704(r25)
	PPC_STORE_U32(r25.u32 + 22704, r21.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_8258FF44"))) PPC_WEAK_FUNC(sub_8258FF44);
PPC_FUNC_IMPL(__imp__sub_8258FF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8258FF48"))) PPC_WEAK_FUNC(sub_8258FF48);
PPC_FUNC_IMPL(__imp__sub_8258FF48) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8258FF50;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,26080(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 26080);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82590014
	if (!ctx.cr6.gt) goto loc_82590014;
	// addi r28,r30,26672
	ctx.r28.s64 = ctx.r30.s64 + 26672;
loc_8258FF74:
	// lbz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82573e30
	ctx.lr = 0x8258FF80;
	sub_82573E30(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8258ffec
	if (ctx.cr6.eq) goto loc_8258FFEC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82591d38
	ctx.lr = 0x8258FF98;
	sub_82591D38(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82590cd8
	ctx.lr = 0x8258FFA4;
	sub_82590CD8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8256a2b0
	ctx.lr = 0x8258FFB4;
	sub_8256A2B0(ctx, base);
	// lwz r11,29316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 29316);
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82590000
	if (!ctx.cr6.eq) goto loc_82590000;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82591d38
	ctx.lr = 0x8258FFCC;
	sub_82591D38(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82590cd8
	ctx.lr = 0x8258FFD8;
	sub_82590CD8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8256a2b0
	ctx.lr = 0x8258FFE8;
	sub_8256A2B0(ctx, base);
	// b 0x82590000
	goto loc_82590000;
loc_8258FFEC:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8258fa78
	ctx.lr = 0x8258FFFC;
	sub_8258FA78(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82590000:
	// lwz r11,26080(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 26080);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,624
	ctx.r28.s64 = ctx.r28.s64 + 624;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8258ff74
	if (ctx.cr6.lt) goto loc_8258FF74;
loc_82590014:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8258fc38
	ctx.lr = 0x8259001C;
	sub_8258FC38(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8258fe28
	ctx.lr = 0x82590028;
	sub_8258FE28(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82590030"))) PPC_WEAK_FUNC(sub_82590030);
PPC_FUNC_IMPL(__imp__sub_82590030) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// lwz r9,684(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 684);
	// lbzx r11,r9,r3
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r3.u32);
	// addi r3,r11,-1
	ctx.r3.s64 = r11.s64 + -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259004C"))) PPC_WEAK_FUNC(sub_8259004C);
PPC_FUNC_IMPL(__imp__sub_8259004C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82590050"))) PPC_WEAK_FUNC(sub_82590050);
PPC_FUNC_IMPL(__imp__sub_82590050) {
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
	ctx.lr = 0x82590058;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x825a70f0
	ctx.lr = 0x82590074;
	sub_825A70F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// clrlwi r4,r29,16
	ctx.r4.u64 = r29.u32 & 0xFFFF;
	// bl 0x825a70f0
	ctx.lr = 0x82590080;
	sub_825A70F0(ctx, base);
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// rlwinm r5,r11,31,1,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a7128
	ctx.lr = 0x82590094;
	sub_825A7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8259009C"))) PPC_WEAK_FUNC(sub_8259009C);
PPC_FUNC_IMPL(__imp__sub_8259009C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825900A0"))) PPC_WEAK_FUNC(sub_825900A0);
PPC_FUNC_IMPL(__imp__sub_825900A0) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825900A8;
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// mr r18,r4
	r18.u64 = ctx.r4.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r19,r5
	r19.u64 = ctx.r5.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// mr r20,r7
	r20.u64 = ctx.r7.u64;
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// bl 0x822fe380
	ctx.lr = 0x825900D4;
	sub_822FE380(ctx, base);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fe390
	ctx.lr = 0x825900E4;
	sub_822FE390(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// stb r30,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r30.u8);
	// addi r8,r10,-18968
	ctx.r8.s64 = ctx.r10.s64 + -18968;
	// addi r9,r11,14488
	ctx.r9.s64 = r11.s64 + 14488;
	// mulli r7,r20,14
	ctx.r7.s64 = r20.s64 * 14;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lwz r11,6648(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// addi r6,r9,12
	ctx.r6.s64 = ctx.r9.s64 + 12;
	// lwz r17,384(r11)
	r17.u64 = PPC_LOAD_U32(r11.u32 + 384);
	// mr r16,r3
	r16.u64 = ctx.r3.u64;
	// li r22,0
	r22.s64 = 0;
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// lbzx r11,r7,r6
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r6.u32);
	// ble cr6,0x8259032c
	if (!cr6.gt) goto loc_8259032C;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r15,r11,24544
	r15.s64 = r11.s64 + 24544;
	// b 0x8259013c
	goto loc_8259013C;
loc_82590138:
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_8259013C:
	// lwz r11,0(r16)
	r11.u64 = PPC_LOAD_U32(r16.u32 + 0);
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r7,76(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r10,8(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lwzx r6,r8,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x82590160
	if (cr6.eq) goto loc_82590160;
	// li r23,0
	r23.s64 = 0;
	// b 0x8259017c
	goto loc_8259017C;
loc_82590160:
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x8259031c
	if (cr6.eq) goto loc_8259031C;
	// li r23,1
	r23.s64 = 1;
loc_8259017C:
	// clrldi r10,r20,32
	ctx.r10.u64 = r20.u64 & 0xFFFFFFFF;
	// ld r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// clrldi r8,r18,56
	ctx.r8.u64 = r18.u64 & 0xFF;
	// lfs f0,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	f0.f64 = double(temp.f32);
	// li r12,-7936
	r12.s64 = -7936;
	// fmuls f31,f0,f0
	f31.f64 = double(float(f0.f64 * f0.f64));
	// rldimi r8,r10,9,51
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u64, 9) & 0x1E00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFE1FF);
	// rldicr r12,r12,42,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 42) & 0xFFFFFFFFFFFFFFFF;
	// rldicr r6,r8,42,21
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u64, 42) & 0xFFFFFC0000000000;
	// and r7,r9,r12
	ctx.r7.u64 = ctx.r9.u64 & r12.u64;
	// li r31,0
	r31.s64 = 0;
	// mr r26,r19
	r26.u64 = r19.u64;
	// or r25,r6,r7
	r25.u64 = ctx.r6.u64 | ctx.r7.u64;
	// li r30,0
	r30.s64 = 0;
	// li r24,0
	r24.s64 = 0;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// beq cr6,0x8259031c
	if (cr6.eq) goto loc_8259031C;
	// mr r27,r19
	r27.u64 = r19.u64;
loc_825901C4:
	// lhz r11,0(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 0);
	// addi r3,r15,24
	ctx.r3.s64 = r15.s64 + 24;
	// rotlwi r11,r11,5
	r11.u64 = __builtin_rotateleft32(r11.u32, 5);
	// add r4,r11,r17
	ctx.r4.u64 = r11.u64 + r17.u64;
	// addi r5,r4,12
	ctx.r5.s64 = ctx.r4.s64 + 12;
	// bl 0x822dc2a0
	ctx.lr = 0x825901DC;
	sub_822DC2A0(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x825901ec
	if (!cr6.lt) goto loc_825901EC;
	// li r11,0
	r11.s64 = 0;
loc_825901EC:
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, ctx.xer);
	// bne cr6,0x82590204
	if (!cr6.eq) goto loc_82590204;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x8259028c
	goto loc_8259028C;
loc_82590204:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82590280
	if (cr6.eq) goto loc_82590280;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// li r12,-2
	r12.s64 = -2;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// addi r9,r31,1
	ctx.r9.s64 = r31.s64 + 1;
	// addi r7,r23,3
	ctx.r7.s64 = r23.s64 + 3;
	// and r4,r25,r12
	ctx.r4.u64 = r25.u64 & r12.u64;
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// xori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 ^ 1;
	// rlwinm r30,r9,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// rldimi r4,r8,55,8
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r8.u64, 55) & 0x80000000000000) | (ctx.r4.u64 & 0xFF7FFFFFFFFFFFFF);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r30,2
	ctx.r6.s64 = r30.s64 + 2;
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a6f78
	ctx.lr = 0x8259024C;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259032c
	if (cr6.eq) goto loc_8259032C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stb r22,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r22.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a70f0
	ctx.lr = 0x82590264;
	sub_825A70F0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825a70f0
	ctx.lr = 0x82590270;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a7128
	ctx.lr = 0x82590280;
	sub_825A7128(ctx, base);
loc_82590280:
	// mr r26,r27
	r26.u64 = r27.u64;
	// li r31,1
	r31.s64 = 1;
	// mr r30,r28
	r30.u64 = r28.u64;
loc_8259028C:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r27,r27,2
	r27.s64 = r27.s64 + 2;
	// cmplw cr6,r24,r21
	cr6.compare<uint32_t>(r24.u32, r21.u32, ctx.xer);
	// blt cr6,0x825901c4
	if (cr6.lt) goto loc_825901C4;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8259031c
	if (cr6.eq) goto loc_8259031C;
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// li r12,-2
	r12.s64 = -2;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r9,r31,1
	ctx.r9.s64 = r31.s64 + 1;
	// addi r7,r23,3
	ctx.r7.s64 = r23.s64 + 3;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// and r4,r25,r12
	ctx.r4.u64 = r25.u64 & r12.u64;
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r30,r9,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// rldimi r4,r6,55,8
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r6.u64, 55) & 0x80000000000000) | (ctx.r4.u64 & 0xFF7FFFFFFFFFFFFF);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r30,2
	ctx.r6.s64 = r30.s64 + 2;
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a6f78
	ctx.lr = 0x825902E8;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259032c
	if (cr6.eq) goto loc_8259032C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stb r22,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r22.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a70f0
	ctx.lr = 0x82590300;
	sub_825A70F0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825a70f0
	ctx.lr = 0x8259030C;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a7128
	ctx.lr = 0x8259031C;
	sub_825A7128(ctx, base);
loc_8259031C:
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// addi r16,r16,4
	r16.s64 = r16.s64 + 4;
	// cmpw cr6,r22,r14
	cr6.compare<int32_t>(r22.s32, r14.s32, ctx.xer);
	// blt cr6,0x82590138
	if (cr6.lt) goto loc_82590138;
loc_8259032C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_82590338"))) PPC_WEAK_FUNC(sub_82590338);
PPC_FUNC_IMPL(__imp__sub_82590338) {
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
	ctx.lr = 0x82590340;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// bl 0x822fe380
	ctx.lr = 0x82590364;
	sub_822FE380(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822fe390
	ctx.lr = 0x82590374;
	sub_822FE390(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// stb r29,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r29.u8);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r9,r11,-11740
	ctx.r9.s64 = r11.s64 + -11740;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// lwz r11,20(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// ble cr6,0x8259043c
	if (!cr6.gt) goto loc_8259043C;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// rlwinm r23,r11,2,0,29
	r23.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_8259039C:
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwzx r8,r9,r23
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r23.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8259042c
	if (cr6.eq) goto loc_8259042C;
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// rlwinm r9,r10,0,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8259042c
	if (!cr6.eq) goto loc_8259042C;
	// li r12,-16
	r12.s64 = -16;
	// ld r11,8(r11)
	r11.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// addi r9,r28,1
	ctx.r9.s64 = r28.s64 + 1;
	// rldicr r12,r12,51,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 51) & 0xFFFFFFFFFFFFFFFF;
	// clrldi r10,r25,32
	ctx.r10.u64 = r25.u64 & 0xFFFFFFFF;
	// and r4,r11,r12
	ctx.r4.u64 = r11.u64 & r12.u64;
	// rlwinm r30,r9,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// rldimi r4,r10,51,9
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r10.u64, 51) & 0x78000000000000) | (ctx.r4.u64 & 0xFF87FFFFFFFFFFFF);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r30,2
	ctx.r6.s64 = r30.s64 + 2;
	// addi r5,r31,24
	ctx.r5.s64 = r31.s64 + 24;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a6f78
	ctx.lr = 0x825903F8;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259043c
	if (cr6.eq) goto loc_8259043C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// stb r29,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r29.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a70f0
	ctx.lr = 0x82590410;
	sub_825A70F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825a70f0
	ctx.lr = 0x8259041C;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a7128
	ctx.lr = 0x8259042C;
	sub_825A7128(ctx, base);
loc_8259042C:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// cmpw cr6,r29,r24
	cr6.compare<int32_t>(r29.s32, r24.s32, ctx.xer);
	// blt cr6,0x8259039c
	if (cr6.lt) goto loc_8259039C;
loc_8259043C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82590444"))) PPC_WEAK_FUNC(sub_82590444);
PPC_FUNC_IMPL(__imp__sub_82590444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82590448"))) PPC_WEAK_FUNC(sub_82590448);
PPC_FUNC_IMPL(__imp__sub_82590448) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x82590450;
	// stfd f31,-144(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -144, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// mr r20,r7
	r20.u64 = ctx.r7.u64;
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// bl 0x822fe380
	ctx.lr = 0x8259047C;
	sub_822FE380(ctx, base);
	// mr r16,r3
	r16.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fe390
	ctx.lr = 0x8259048C;
	sub_822FE390(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// stb r30,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r30.u8);
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// li r25,0
	r25.s64 = 0;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r19,384(r11)
	r19.u64 = PPC_LOAD_U32(r11.u32 + 384);
	// ble cr6,0x82590664
	if (!cr6.gt) goto loc_82590664;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r18,r11,24544
	r18.s64 = r11.s64 + 24544;
loc_825904B8:
	// lwz r11,0(r17)
	r11.u64 = PPC_LOAD_U32(r17.u32 + 0);
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,76(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82590654
	if (cr6.eq) goto loc_82590654;
	// li r12,-16
	r12.s64 = -16;
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// clrldi r9,r20,32
	ctx.r9.u64 = r20.u64 & 0xFFFFFFFF;
	// lfs f0,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 72);
	f0.f64 = double(temp.f32);
	// rldicr r12,r12,51,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 51) & 0xFFFFFFFFFFFFFFFF;
	// fmuls f31,f0,f0
	f31.f64 = double(float(f0.f64 * f0.f64));
	// li r31,0
	r31.s64 = 0;
	// and r23,r10,r12
	r23.u64 = ctx.r10.u64 & r12.u64;
	// mr r26,r21
	r26.u64 = r21.u64;
	// rldimi r23,r9,51,9
	r23.u64 = (__builtin_rotateleft64(ctx.r9.u64, 51) & 0x78000000000000) | (r23.u64 & 0xFF87FFFFFFFFFFFF);
	// li r30,0
	r30.s64 = 0;
	// li r24,0
	r24.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// beq cr6,0x82590654
	if (cr6.eq) goto loc_82590654;
	// mr r27,r21
	r27.u64 = r21.u64;
loc_8259050C:
	// lhz r11,0(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 0);
	// addi r3,r18,24
	ctx.r3.s64 = r18.s64 + 24;
	// rotlwi r11,r11,5
	r11.u64 = __builtin_rotateleft32(r11.u32, 5);
	// add r4,r11,r19
	ctx.r4.u64 = r11.u64 + r19.u64;
	// addi r5,r4,12
	ctx.r5.s64 = ctx.r4.s64 + 12;
	// bl 0x822dc2a0
	ctx.lr = 0x82590524;
	sub_822DC2A0(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x82590534
	if (!cr6.lt) goto loc_82590534;
	// li r11,0
	r11.s64 = 0;
loc_82590534:
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, ctx.xer);
	// bne cr6,0x8259054c
	if (!cr6.eq) goto loc_8259054C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x825905cc
	goto loc_825905CC;
loc_8259054C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x825905c0
	if (cr6.eq) goto loc_825905C0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// li r12,-2
	r12.s64 = -2;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// addi r9,r31,1
	ctx.r9.s64 = r31.s64 + 1;
	// and r4,r23,r12
	ctx.r4.u64 = r23.u64 & r12.u64;
	// xori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 ^ 1;
	// rlwinm r30,r9,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// rldimi r4,r8,55,8
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r8.u64, 55) & 0x80000000000000) | (ctx.r4.u64 & 0xFF7FFFFFFFFFFFFF);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r30,2
	ctx.r6.s64 = r30.s64 + 2;
	// addi r5,r29,24
	ctx.r5.s64 = r29.s64 + 24;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a6f78
	ctx.lr = 0x8259058C;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82590664
	if (cr6.eq) goto loc_82590664;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stb r25,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r25.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a70f0
	ctx.lr = 0x825905A4;
	sub_825A70F0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825a70f0
	ctx.lr = 0x825905B0;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a7128
	ctx.lr = 0x825905C0;
	sub_825A7128(ctx, base);
loc_825905C0:
	// mr r26,r27
	r26.u64 = r27.u64;
	// li r31,1
	r31.s64 = 1;
	// mr r30,r28
	r30.u64 = r28.u64;
loc_825905CC:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r27,r27,2
	r27.s64 = r27.s64 + 2;
	// cmplw cr6,r24,r22
	cr6.compare<uint32_t>(r24.u32, r22.u32, ctx.xer);
	// blt cr6,0x8259050c
	if (cr6.lt) goto loc_8259050C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82590654
	if (cr6.eq) goto loc_82590654;
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// li r12,-2
	r12.s64 = -2;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r9,r31,1
	ctx.r9.s64 = r31.s64 + 1;
	// xori r6,r8,1
	ctx.r6.u64 = ctx.r8.u64 ^ 1;
	// and r4,r23,r12
	ctx.r4.u64 = r23.u64 & r12.u64;
	// rlwinm r30,r9,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// rldimi r4,r6,55,8
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r6.u64, 55) & 0x80000000000000) | (ctx.r4.u64 & 0xFF7FFFFFFFFFFFFF);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r30,2
	ctx.r6.s64 = r30.s64 + 2;
	// addi r5,r29,24
	ctx.r5.s64 = r29.s64 + 24;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a6f78
	ctx.lr = 0x82590620;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82590664
	if (cr6.eq) goto loc_82590664;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stb r25,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r25.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a70f0
	ctx.lr = 0x82590638;
	sub_825A70F0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825a70f0
	ctx.lr = 0x82590644;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a7128
	ctx.lr = 0x82590654;
	sub_825A7128(ctx, base);
loc_82590654:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r17,r17,4
	r17.s64 = r17.s64 + 4;
	// cmpw cr6,r25,r16
	cr6.compare<int32_t>(r25.s32, r16.s32, ctx.xer);
	// blt cr6,0x825904b8
	if (cr6.lt) goto loc_825904B8;
loc_82590664:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-144(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -144);
	// b 0x825a8a18
	return;
}

__attribute__((alias("__imp__sub_82590670"))) PPC_WEAK_FUNC(sub_82590670);
PPC_FUNC_IMPL(__imp__sub_82590670) {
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
	ctx.lr = 0x82590678;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// li r29,0
	r29.s64 = 0;
loc_82590694:
	// rlwinm r10,r29,10,0,21
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 10) & 0xFFFFFC00;
	// rlwinm r11,r29,3,0,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// li r31,0
	r31.s64 = 0;
	// add r30,r10,r24
	r30.u64 = ctx.r10.u64 + r24.u64;
	// add r28,r11,r23
	r28.u64 = r11.u64 + r23.u64;
loc_825906A8:
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x825906d0
	if (cr6.eq) goto loc_825906D0;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// addi r7,r29,1
	ctx.r7.s64 = r29.s64 + 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825900a0
	ctx.lr = 0x825906D0;
	sub_825900A0(ctx, base);
loc_825906D0:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r28,r28,2
	r28.s64 = r28.s64 + 2;
	// addi r30,r30,256
	r30.s64 = r30.s64 + 256;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// blt cr6,0x825906a8
	if (cr6.lt) goto loc_825906A8;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// blt cr6,0x82590694
	if (cr6.lt) goto loc_82590694;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_825906F8"))) PPC_WEAK_FUNC(sub_825906F8);
PPC_FUNC_IMPL(__imp__sub_825906F8) {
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
	ctx.lr = 0x82590700;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// li r29,0
	r29.s64 = 0;
loc_82590718:
	// rlwinm r10,r29,10,0,21
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 10) & 0xFFFFFC00;
	// rlwinm r11,r29,3,0,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// li r31,0
	r31.s64 = 0;
	// add r30,r10,r25
	r30.u64 = ctx.r10.u64 + r25.u64;
	// add r28,r11,r24
	r28.u64 = r11.u64 + r24.u64;
loc_8259072C:
	// lhz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82590750
	if (cr6.eq) goto loc_82590750;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// addi r6,r29,1
	ctx.r6.s64 = r29.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82590338
	ctx.lr = 0x82590750;
	sub_82590338(ctx, base);
loc_82590750:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r28,r28,2
	r28.s64 = r28.s64 + 2;
	// addi r30,r30,256
	r30.s64 = r30.s64 + 256;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// blt cr6,0x8259072c
	if (cr6.lt) goto loc_8259072C;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// blt cr6,0x82590718
	if (cr6.lt) goto loc_82590718;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82590778"))) PPC_WEAK_FUNC(sub_82590778);
PPC_FUNC_IMPL(__imp__sub_82590778) {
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
	ctx.lr = 0x82590780;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// li r29,0
	r29.s64 = 0;
loc_8259079C:
	// rlwinm r10,r29,10,0,21
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 10) & 0xFFFFFC00;
	// rlwinm r11,r29,3,0,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// li r31,0
	r31.s64 = 0;
	// add r30,r10,r24
	r30.u64 = ctx.r10.u64 + r24.u64;
	// add r28,r11,r23
	r28.u64 = r11.u64 + r23.u64;
loc_825907B0:
	// lhz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x825907d8
	if (cr6.eq) goto loc_825907D8;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// addi r7,r29,1
	ctx.r7.s64 = r29.s64 + 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82590448
	ctx.lr = 0x825907D8;
	sub_82590448(ctx, base);
loc_825907D8:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r28,r28,2
	r28.s64 = r28.s64 + 2;
	// addi r30,r30,256
	r30.s64 = r30.s64 + 256;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// blt cr6,0x825907b0
	if (cr6.lt) goto loc_825907B0;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// blt cr6,0x8259079c
	if (cr6.lt) goto loc_8259079C;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82590800"))) PPC_WEAK_FUNC(sub_82590800);
PPC_FUNC_IMPL(__imp__sub_82590800) {
	PPC_FUNC_PROLOGUE();
	// b 0x825a6f00
	sub_825A6F00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82590804"))) PPC_WEAK_FUNC(sub_82590804);
PPC_FUNC_IMPL(__imp__sub_82590804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82590808"))) PPC_WEAK_FUNC(sub_82590808);
PPC_FUNC_IMPL(__imp__sub_82590808) {
	PPC_FUNC_PROLOGUE();
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r3,-14(r1)
	PPC_STORE_U16(ctx.r1.u32 + -14, ctx.r3.u16);
	// sth r10,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, ctx.r10.u16);
	// lwz r3,-16(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259081C"))) PPC_WEAK_FUNC(sub_8259081C);
PPC_FUNC_IMPL(__imp__sub_8259081C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82590820"))) PPC_WEAK_FUNC(sub_82590820);
PPC_FUNC_IMPL(__imp__sub_82590820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x82590828;
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x825a8aa4
	ctx.lr = 0x82590830;
	// stwu r1,-1328(r1)
	ea = -1328 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r21,r11,-18968
	r21.s64 = r11.s64 + -18968;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,6648(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// lfs f31,7868(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7868);
	f31.f64 = double(temp.f32);
	// lfs f30,7876(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7876);
	f30.f64 = double(temp.f32);
	// lfs f29,7856(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7856);
	f29.f64 = double(temp.f32);
	// lfs f28,7860(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7860);
	f28.f64 = double(temp.f32);
	// lfs f27,7864(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7864);
	f27.f64 = double(temp.f32);
	// lwz r18,376(r11)
	r18.u64 = PPC_LOAD_U32(r11.u32 + 376);
	// lwz r25,684(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + 684);
	// bl 0x825a6f00
	ctx.lr = 0x8259086C;
	sub_825A6F00(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// addi r26,r11,24544
	r26.s64 = r11.s64 + 24544;
	// ori r6,r8,9428
	ctx.r6.u64 = ctx.r8.u64 | 9428;
	// ori r5,r7,9452
	ctx.r5.u64 = ctx.r7.u64 | 9452;
	// lis r4,22
	ctx.r4.s64 = 1441792;
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// ori r11,r4,9724
	r11.u64 = ctx.r4.u64 | 9724;
	// ori r7,r3,9748
	ctx.r7.u64 = ctx.r3.u64 | 9748;
	// lwzx r10,r26,r6
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + ctx.r6.u32);
	// lwzx r9,r26,r5
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + ctx.r5.u32);
	// li r23,0
	r23.s64 = 0;
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r24,r23
	r24.u64 = r23.u64;
	// mr r22,r23
	r22.u64 = r23.u64;
	// li r20,255
	r20.s64 = 255;
	// mr r27,r23
	r27.u64 = r23.u64;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, ctx.xer);
	// lwzx r11,r26,r11
	r11.u64 = PPC_LOAD_U32(r26.u32 + r11.u32);
	// lwzx r10,r26,r7
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + ctx.r7.u32);
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + r11.u64;
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r6,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r6.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stw r5,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// beq cr6,0x82590a54
	if (cr6.eq) goto loc_82590A54;
	// mr r19,r23
	r19.u64 = r23.u64;
loc_825908E4:
	// lbzx r11,r27,r25
	r11.u64 = PPC_LOAD_U8(r27.u32 + r25.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82590a24
	if (cr6.eq) goto loc_82590A24;
	// lwz r11,6648(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 6648);
	// lwz r11,380(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 380);
	// add r31,r11,r19
	r31.u64 = r11.u64 + r19.u64;
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// lwz r28,32(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// fsubs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 - f0.f64));
	// lfs f12,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f27,f12
	ctx.f11.f64 = double(float(f27.f64 - ctx.f12.f64));
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f29,f10
	ctx.f9.f64 = double(float(f29.f64 - ctx.f10.f64));
	// lfs f8,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fres f7,f8
	ctx.f7.f64 = float(1.0 / ctx.f8.f64);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmuls f6,f13,f13
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f5,f11,f11,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fmadds f2,f3,f31,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 * f31.f64 + f30.f64));
	// fmuls f1,f2,f7
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// bl 0x822fe3c8
	ctx.lr = 0x82590940;
	sub_822FE3C8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bge cr6,0x82590954
	if (!cr6.lt) goto loc_82590954;
	// stbx r23,r27,r25
	PPC_STORE_U8(r27.u32 + r25.u32, r23.u8);
	// b 0x82590a24
	goto loc_82590A24;
loc_82590954:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82573210
	ctx.lr = 0x82590960;
	sub_82573210(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82590974
	if (!cr6.eq) goto loc_82590974;
	// stbx r23,r27,r25
	PPC_STORE_U8(r27.u32 + r25.u32, r23.u8);
	// b 0x82590a24
	goto loc_82590A24;
loc_82590974:
	// lbz r31,36(r31)
	r31.u64 = PPC_LOAD_U8(r31.u32 + 36);
	// cmplw cr6,r28,r24
	cr6.compare<uint32_t>(r28.u32, r24.u32, ctx.xer);
	// bne cr6,0x82590998
	if (!cr6.eq) goto loc_82590998;
	// cmplw cr6,r31,r20
	cr6.compare<uint32_t>(r31.u32, r20.u32, ctx.xer);
	// bne cr6,0x82590998
	if (!cr6.eq) goto loc_82590998;
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// clrlwi r10,r22,24
	ctx.r10.u64 = r22.u32 & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825909cc
	if (cr6.eq) goto loc_825909CC;
loc_82590998:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x825909b8
	if (cr6.eq) goto loc_825909B8;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// clrlwi r4,r22,24
	ctx.r4.u64 = r22.u32 & 0xFF;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82590670
	ctx.lr = 0x825909B8;
	sub_82590670(ctx, base);
loc_825909B8:
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// lbz r22,80(r1)
	r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r24,r28
	r24.u64 = r28.u64;
	// mr r20,r31
	r20.u64 = r31.u64;
	// std r23,0(r11)
	PPC_STORE_U64(r11.u32 + 0, r23.u64);
loc_825909CC:
	// rlwinm r29,r30,1,0,30
	r29.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r31,r1,88
	r31.s64 = ctx.r1.s64 + 88;
	// rlwinm r11,r30,8,0,23
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 8) & 0xFFFFFF00;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r30,1
	ctx.r9.s64 = r30.s64 + 1;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// lhzx r11,r29,r31
	r11.u64 = PPC_LOAD_U16(r29.u32 + r31.u32);
	// stbx r9,r27,r25
	PPC_STORE_U8(r27.u32 + r25.u32, ctx.r9.u8);
	// rotlwi r4,r11,1
	ctx.r4.u64 = __builtin_rotateleft32(r11.u32, 1);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// cmplwi cr6,r6,128
	cr6.compare<uint32_t>(ctx.r6.u32, 128, ctx.xer);
	// sthx r27,r4,r5
	PPC_STORE_U16(ctx.r4.u32 + ctx.r5.u32, r27.u16);
	// bge cr6,0x82590a08
	if (!cr6.lt) goto loc_82590A08;
	// sthx r6,r29,r31
	PPC_STORE_U16(r29.u32 + r31.u32, ctx.r6.u16);
	// b 0x82590a24
	goto loc_82590A24;
loc_82590A08:
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825900a0
	ctx.lr = 0x82590A20;
	sub_825900A0(ctx, base);
	// sthx r23,r29,r31
	PPC_STORE_U16(r29.u32 + r31.u32, r23.u16);
loc_82590A24:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r19,r19,40
	r19.s64 = r19.s64 + 40;
	// cmplw cr6,r27,r18
	cr6.compare<uint32_t>(r27.u32, r18.u32, ctx.xer);
	// blt cr6,0x825908e4
	if (cr6.lt) goto loc_825908E4;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x82590a54
	if (cr6.eq) goto loc_82590A54;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// clrlwi r4,r22,24
	ctx.r4.u64 = r22.u32 & 0xFF;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82590670
	ctx.lr = 0x82590A54;
	sub_82590670(ctx, base);
loc_82590A54:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825a6f20
	ctx.lr = 0x82590A5C;
	sub_825A6F20(ctx, base);
	// lis r11,22
	r11.s64 = 1441792;
	// lwz r5,120(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// ori r9,r11,9724
	ctx.r9.u64 = r11.u64 | 9724;
	// ori r8,r10,9576
	ctx.r8.u64 = ctx.r10.u64 | 9576;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// ori r6,r7,9724
	ctx.r6.u64 = ctx.r7.u64 | 9724;
	// lwzx r3,r26,r6
	ctx.r3.u64 = PPC_LOAD_U32(r26.u32 + ctx.r6.u32);
	// lwzx r11,r26,r9
	r11.u64 = PPC_LOAD_U32(r26.u32 + ctx.r9.u32);
	// subf r4,r11,r5
	ctx.r4.s64 = ctx.r5.s64 - r11.s64;
	// srawi r4,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 3;
	// stwx r4,r26,r8
	PPC_STORE_U32(r26.u32 + ctx.r8.u32, ctx.r4.u32);
	// bl 0x8258f058
	ctx.lr = 0x82590A90;
	sub_8258F058(ctx, base);
	// lis r3,22
	ctx.r3.s64 = 1441792;
	// lis r11,22
	r11.s64 = 1441792;
	// lwz r6,128(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// ori r10,r3,9748
	ctx.r10.u64 = ctx.r3.u64 | 9748;
	// ori r9,r11,9600
	ctx.r9.u64 = r11.u64 | 9600;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// ori r7,r8,9748
	ctx.r7.u64 = ctx.r8.u64 | 9748;
	// lwzx r11,r26,r10
	r11.u64 = PPC_LOAD_U32(r26.u32 + ctx.r10.u32);
	// lwzx r3,r26,r7
	ctx.r3.u64 = PPC_LOAD_U32(r26.u32 + ctx.r7.u32);
	// subf r5,r11,r6
	ctx.r5.s64 = ctx.r6.s64 - r11.s64;
	// srawi r4,r5,3
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 3;
	// stwx r4,r26,r9
	PPC_STORE_U32(r26.u32 + ctx.r9.u32, ctx.r4.u32);
	// bl 0x8258f058
	ctx.lr = 0x82590AC4;
	sub_8258F058(ctx, base);
	// addi r1,r1,1328
	ctx.r1.s64 = ctx.r1.s64 + 1328;
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x825a8af0
	ctx.lr = 0x82590AD0;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_82590AD4"))) PPC_WEAK_FUNC(sub_82590AD4);
PPC_FUNC_IMPL(__imp__sub_82590AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82590AD8"))) PPC_WEAK_FUNC(sub_82590AD8);
PPC_FUNC_IMPL(__imp__sub_82590AD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x82590AE0;
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x825a8aa4
	ctx.lr = 0x82590AE8;
	// stwu r1,-1312(r1)
	ea = -1312 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r25,r11,-18968
	r25.s64 = r11.s64 + -18968;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r9,r31,172
	ctx.r9.s64 = r31.s64 + 172;
	// addi r8,r10,-11712
	ctx.r8.s64 = ctx.r10.s64 + -11712;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,6648(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f31,7868(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7868);
	f31.f64 = double(temp.f32);
	// lfs f30,7876(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7876);
	f30.f64 = double(temp.f32);
	// lfs f29,7856(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7856);
	f29.f64 = double(temp.f32);
	// lwz r23,376(r11)
	r23.u64 = PPC_LOAD_U32(r11.u32 + 376);
	// lfs f28,7860(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7860);
	f28.f64 = double(temp.f32);
	// lwzx r18,r7,r11
	r18.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// lfs f27,7864(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7864);
	f27.f64 = double(temp.f32);
	// bl 0x825a6f00
	ctx.lr = 0x82590B30;
	sub_825A6F00(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r24,r10,24544
	r24.s64 = ctx.r10.s64 + 24544;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// addis r9,r24,22
	ctx.r9.s64 = r24.s64 + 1441792;
	// addi r11,r11,13
	r11.s64 = r11.s64 + 13;
	// addis r10,r24,22
	ctx.r10.s64 = r24.s64 + 1441792;
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r9,9424
	ctx.r6.s64 = ctx.r9.s64 + 9424;
	// addi r20,r10,9720
	r20.s64 = ctx.r10.s64 + 9720;
	// li r19,0
	r19.s64 = 0;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// mr r21,r19
	r21.u64 = r19.u64;
	// lwzx r5,r26,r6
	ctx.r5.u64 = PPC_LOAD_U32(r26.u32 + ctx.r6.u32);
	// mr r27,r19
	r27.u64 = r19.u64;
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r26,r20
	r11.u64 = PPC_LOAD_U32(r26.u32 + r20.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// beq cr6,0x82590c98
	if (cr6.eq) goto loc_82590C98;
	// mr r22,r19
	r22.u64 = r19.u64;
loc_82590B88:
	// lbzx r11,r27,r18
	r11.u64 = PPC_LOAD_U8(r27.u32 + r18.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82590c6c
	if (cr6.eq) goto loc_82590C6C;
	// lwz r11,6648(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// lwz r11,380(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 380);
	// add r11,r11,r22
	r11.u64 = r11.u64 + r22.u64;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lwz r28,32(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// fsubs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 - f0.f64));
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f27,f12
	ctx.f11.f64 = double(float(f27.f64 - ctx.f12.f64));
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f29,f10
	ctx.f9.f64 = double(float(f29.f64 - ctx.f10.f64));
	// lfs f8,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fres f7,f8
	ctx.f7.f64 = float(1.0 / ctx.f8.f64);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmuls f6,f13,f13
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f5,f11,f11,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fmadds f2,f3,f31,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 * f31.f64 + f30.f64));
	// fmuls f1,f2,f7
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// bl 0x822fe3c8
	ctx.lr = 0x82590BE4;
	sub_822FE3C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// blt cr6,0x82590c6c
	if (cr6.lt) goto loc_82590C6C;
	// cmplw cr6,r28,r21
	cr6.compare<uint32_t>(r28.u32, r21.u32, ctx.xer);
	// beq cr6,0x82590c20
	if (cr6.eq) goto loc_82590C20;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// beq cr6,0x82590c14
	if (cr6.eq) goto loc_82590C14;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825906f8
	ctx.lr = 0x82590C14;
	sub_825906F8(ctx, base);
loc_82590C14:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// mr r21,r28
	r21.u64 = r28.u64;
	// std r19,0(r11)
	PPC_STORE_U64(r11.u32 + 0, r19.u64);
loc_82590C20:
	// rlwinm r30,r31,1,0,30
	r30.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,80
	r29.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r31,8,0,23
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 8) & 0xFFFFFF00;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// lhzx r11,r30,r29
	r11.u64 = PPC_LOAD_U16(r30.u32 + r29.u32);
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 1);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// cmplwi cr6,r5,128
	cr6.compare<uint32_t>(ctx.r5.u32, 128, ctx.xer);
	// sthx r27,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, r27.u16);
	// bge cr6,0x82590c54
	if (!cr6.lt) goto loc_82590C54;
	// sthx r5,r30,r29
	PPC_STORE_U16(r30.u32 + r29.u32, ctx.r5.u16);
	// b 0x82590c6c
	goto loc_82590C6C;
loc_82590C54:
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82590338
	ctx.lr = 0x82590C68;
	sub_82590338(ctx, base);
	// sthx r19,r30,r29
	PPC_STORE_U16(r30.u32 + r29.u32, r19.u16);
loc_82590C6C:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r22,r22,40
	r22.s64 = r22.s64 + 40;
	// cmplw cr6,r27,r23
	cr6.compare<uint32_t>(r27.u32, r23.u32, ctx.xer);
	// blt cr6,0x82590b88
	if (cr6.lt) goto loc_82590B88;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// beq cr6,0x82590c98
	if (cr6.eq) goto loc_82590C98;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825906f8
	ctx.lr = 0x82590C98;
	sub_825906F8(ctx, base);
loc_82590C98:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825a6f20
	ctx.lr = 0x82590CA0;
	sub_825A6F20(ctx, base);
	// lwzx r10,r26,r20
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + r20.u32);
	// lwz r9,120(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// addis r11,r24,22
	r11.s64 = r24.s64 + 1441792;
	// addi r11,r11,9572
	r11.s64 = r11.s64 + 9572;
	// subf r8,r10,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r4,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r8.s32 >> 3;
	// stwx r4,r26,r11
	PPC_STORE_U32(r26.u32 + r11.u32, ctx.r4.u32);
	// lwzx r3,r26,r20
	ctx.r3.u64 = PPC_LOAD_U32(r26.u32 + r20.u32);
	// bl 0x8258f058
	ctx.lr = 0x82590CC4;
	sub_8258F058(ctx, base);
	// addi r1,r1,1312
	ctx.r1.s64 = ctx.r1.s64 + 1312;
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x825a8af0
	ctx.lr = 0x82590CD0;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_82590CD4"))) PPC_WEAK_FUNC(sub_82590CD4);
PPC_FUNC_IMPL(__imp__sub_82590CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82590CD8"))) PPC_WEAK_FUNC(sub_82590CD8);
PPC_FUNC_IMPL(__imp__sub_82590CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x82590CE0;
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x825a8aa4
	ctx.lr = 0x82590CE8;
	// stwu r1,-1312(r1)
	ea = -1312 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r10,r11,-11712
	ctx.r10.s64 = r11.s64 + -11712;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfs f31,7868(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7868);
	f31.f64 = double(temp.f32);
	// lfs f30,7876(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7876);
	f30.f64 = double(temp.f32);
	// lfs f29,7856(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7856);
	f29.f64 = double(temp.f32);
	// lfs f28,7860(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7860);
	f28.f64 = double(temp.f32);
	// lfs f27,7864(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7864);
	f27.f64 = double(temp.f32);
	// bl 0x825a6f00
	ctx.lr = 0x82590D18;
	sub_825A6F00(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r24,r10,24544
	r24.s64 = ctx.r10.s64 + 24544;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// addis r9,r24,22
	ctx.r9.s64 = r24.s64 + 1441792;
	// addi r11,r11,22
	r11.s64 = r11.s64 + 22;
	// addi r8,r9,9424
	ctx.r8.s64 = ctx.r9.s64 + 9424;
	// rlwinm r25,r11,2,0,29
	r25.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addis r10,r24,22
	ctx.r10.s64 = r24.s64 + 1441792;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r21,r10,9720
	r21.s64 = ctx.r10.s64 + 9720;
	// addi r22,r11,-18968
	r22.s64 = r11.s64 + -18968;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r6,r25,r8
	ctx.r6.u64 = PPC_LOAD_U32(r25.u32 + ctx.r8.u32);
	// li r18,0
	r18.s64 = 0;
	// add r7,r30,r11
	ctx.r7.u64 = r30.u64 + r11.u64;
	// rlwinm r8,r6,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r20,r18
	r20.u64 = r18.u64;
	// mr r19,r18
	r19.u64 = r18.u64;
	// lwzx r11,r25,r21
	r11.u64 = PPC_LOAD_U32(r25.u32 + r21.u32);
	// lwz r10,6648(r22)
	ctx.r10.u64 = PPC_LOAD_U32(r22.u32 + 6648);
	// add r5,r8,r11
	ctx.r5.u64 = ctx.r8.u64 + r11.u64;
	// stw r5,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r5.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// lwz r11,812(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 812);
	// add r26,r11,r9
	r26.u64 = r11.u64 + ctx.r9.u64;
	// lhz r4,2(r26)
	ctx.r4.u64 = PPC_LOAD_U16(r26.u32 + 2);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82590eb4
	if (cr6.eq) goto loc_82590EB4;
	// mr r23,r18
	r23.u64 = r18.u64;
	// b 0x82590d9c
	goto loc_82590D9C;
loc_82590D98:
	// lwz r10,6648(r22)
	ctx.r10.u64 = PPC_LOAD_U32(r22.u32 + 6648);
loc_82590D9C:
	// lwz r9,8(r26)
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + 8);
	// lwz r11,380(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// lhzx r30,r9,r23
	r30.u64 = PPC_LOAD_U16(ctx.r9.u32 + r23.u32);
	// rotlwi r10,r30,2
	ctx.r10.u64 = __builtin_rotateleft32(r30.u32, 2);
	// add r8,r30,r10
	ctx.r8.u64 = r30.u64 + ctx.r10.u64;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lwz r27,32(r11)
	r27.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// fsubs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 - f0.f64));
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f27,f12
	ctx.f11.f64 = double(float(f27.f64 - ctx.f12.f64));
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f29,f10
	ctx.f9.f64 = double(float(f29.f64 - ctx.f10.f64));
	// lfs f8,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fres f7,f8
	ctx.f7.f64 = float(1.0 / ctx.f8.f64);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// fmuls f6,f13,f13
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f5,f11,f11,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fmadds f2,f3,f31,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 * f31.f64 + f30.f64));
	// fmuls f1,f2,f7
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// bl 0x822fe3c8
	ctx.lr = 0x82590DFC;
	sub_822FE3C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// blt cr6,0x82590e84
	if (cr6.lt) goto loc_82590E84;
	// cmplw cr6,r27,r20
	cr6.compare<uint32_t>(r27.u32, r20.u32, ctx.xer);
	// beq cr6,0x82590e38
	if (cr6.eq) goto loc_82590E38;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, ctx.xer);
	// beq cr6,0x82590e2c
	if (cr6.eq) goto loc_82590E2C;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x825906f8
	ctx.lr = 0x82590E2C;
	sub_825906F8(ctx, base);
loc_82590E2C:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// mr r20,r27
	r20.u64 = r27.u64;
	// std r18,0(r11)
	PPC_STORE_U64(r11.u32 + 0, r18.u64);
loc_82590E38:
	// rlwinm r29,r31,1,0,30
	r29.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r1,80
	r28.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r31,8,0,23
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 8) & 0xFFFFFF00;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// lhzx r11,r29,r28
	r11.u64 = PPC_LOAD_U16(r29.u32 + r28.u32);
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 1);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// cmplwi cr6,r5,128
	cr6.compare<uint32_t>(ctx.r5.u32, 128, ctx.xer);
	// sthx r30,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, r30.u16);
	// bge cr6,0x82590e6c
	if (!cr6.lt) goto loc_82590E6C;
	// sthx r5,r29,r28
	PPC_STORE_U16(r29.u32 + r28.u32, ctx.r5.u16);
	// b 0x82590e84
	goto loc_82590E84;
loc_82590E6C:
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82590338
	ctx.lr = 0x82590E80;
	sub_82590338(ctx, base);
	// sthx r18,r29,r28
	PPC_STORE_U16(r29.u32 + r28.u32, r18.u16);
loc_82590E84:
	// lhz r11,2(r26)
	r11.u64 = PPC_LOAD_U16(r26.u32 + 2);
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// addi r23,r23,2
	r23.s64 = r23.s64 + 2;
	// cmplw cr6,r19,r11
	cr6.compare<uint32_t>(r19.u32, r11.u32, ctx.xer);
	// blt cr6,0x82590d98
	if (cr6.lt) goto loc_82590D98;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, ctx.xer);
	// beq cr6,0x82590eb4
	if (cr6.eq) goto loc_82590EB4;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x825906f8
	ctx.lr = 0x82590EB4;
	sub_825906F8(ctx, base);
loc_82590EB4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825a6f20
	ctx.lr = 0x82590EBC;
	sub_825A6F20(ctx, base);
	// lwzx r10,r25,r21
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + r21.u32);
	// lwz r9,120(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// addis r11,r24,22
	r11.s64 = r24.s64 + 1441792;
	// addi r11,r11,9572
	r11.s64 = r11.s64 + 9572;
	// subf r8,r10,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r4,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r8.s32 >> 3;
	// stwx r4,r25,r11
	PPC_STORE_U32(r25.u32 + r11.u32, ctx.r4.u32);
	// lwzx r3,r25,r21
	ctx.r3.u64 = PPC_LOAD_U32(r25.u32 + r21.u32);
	// bl 0x8258f058
	ctx.lr = 0x82590EE0;
	sub_8258F058(ctx, base);
	// addi r1,r1,1312
	ctx.r1.s64 = ctx.r1.s64 + 1312;
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x825a8af0
	ctx.lr = 0x82590EEC;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_82590EF0"))) PPC_WEAK_FUNC(sub_82590EF0);
PPC_FUNC_IMPL(__imp__sub_82590EF0) {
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
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// addi r31,r8,15468
	r31.s64 = ctx.r8.s64 + 15468;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,384(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 384);
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// addi r5,r4,12
	ctx.r5.s64 = ctx.r4.s64 + 12;
	// bl 0x822dc2a0
	ctx.lr = 0x82590F2C;
	sub_822DC2A0(ctx, base);
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x82590f40
	if (!cr6.gt) goto loc_82590F40;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82590F40:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82590F54"))) PPC_WEAK_FUNC(sub_82590F54);
PPC_FUNC_IMPL(__imp__sub_82590F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82590F58"))) PPC_WEAK_FUNC(sub_82590F58);
PPC_FUNC_IMPL(__imp__sub_82590F58) {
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
	ctx.lr = 0x82590F60;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8aa4
	ctx.lr = 0x82590F68;
	// stwu r1,-3440(r1)
	ea = -3440 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// lis r10,-32167
	ctx.r10.s64 = -2108096512;
	// addi r9,r11,15468
	ctx.r9.s64 = r11.s64 + 15468;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lfs f0,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	f0.f64 = double(temp.f32);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// stfs f0,15468(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 15468, temp.u32);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f0,36(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 36);
	f0.f64 = double(temp.f32);
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// stfs f0,4(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// li r7,512
	ctx.r7.s64 = 512;
	// lfs f0,40(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 40);
	f0.f64 = double(temp.f32);
	// addi r6,r1,2224
	ctx.r6.s64 = ctx.r1.s64 + 2224;
	// stfs f0,8(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// addi r5,r10,3824
	ctx.r5.s64 = ctx.r10.s64 + 3824;
	// lfs f0,44(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 44);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// stfs f0,12(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// bl 0x82580d88
	ctx.lr = 0x82590FC0;
	sub_82580D88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a6f00
	ctx.lr = 0x82590FCC;
	sub_825A6F00(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x825a6f00
	ctx.lr = 0x82590FD4;
	sub_825A6F00(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r26,r11,24544
	r26.s64 = r11.s64 + 24544;
	// add r11,r31,r10
	r11.u64 = r31.u64 + ctx.r10.u64;
	// mulli r23,r28,10248
	r23.s64 = r28.s64 * 10248;
	// addi r17,r26,2288
	r17.s64 = r26.s64 + 2288;
	// addi r11,r11,22
	r11.s64 = r11.s64 + 22;
	// addis r9,r26,22
	ctx.r9.s64 = r26.s64 + 1441792;
	// addis r10,r26,22
	ctx.r10.s64 = r26.s64 + 1441792;
	// rlwinm r22,r11,2,0,29
	r22.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r9,9424
	ctx.r8.s64 = ctx.r9.s64 + 9424;
	// addi r16,r10,9720
	r16.s64 = ctx.r10.s64 + 9720;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lwzx r11,r23,r17
	r11.u64 = PPC_LOAD_U32(r23.u32 + r17.u32);
	// mulli r10,r28,1281
	ctx.r10.s64 = r28.s64 * 1281;
	// lbz r19,0(r29)
	r19.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// lwzx r7,r22,r8
	ctx.r7.u64 = PPC_LOAD_U32(r22.u32 + ctx.r8.u32);
	// lwzx r21,r22,r16
	r21.u64 = PPC_LOAD_U32(r22.u32 + r16.u32);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// stw r21,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, r21.u32);
	// addi r25,r9,-18968
	r25.s64 = ctx.r9.s64 + -18968;
	// rlwinm r10,r6,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// addi r11,r26,2296
	r11.s64 = r26.s64 + 2296;
	// addi r9,r26,12536
	ctx.r9.s64 = r26.s64 + 12536;
	// rlwinm r8,r7,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,6648(r25)
	ctx.r4.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// addi r3,r5,-11712
	ctx.r3.s64 = ctx.r5.s64 + -11712;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r23,r9
	ctx.r10.u64 = r23.u64 + ctx.r9.u64;
	// add r9,r8,r21
	ctx.r9.u64 = ctx.r8.u64 + r21.u64;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r11.u32);
	// li r24,0
	r24.s64 = 0;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// stw r9,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r9.u32);
	// lfs f31,7868(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7868);
	f31.f64 = double(temp.f32);
	// lfs f30,7876(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7876);
	f30.f64 = double(temp.f32);
	// lwz r18,684(r4)
	r18.u64 = PPC_LOAD_U32(ctx.r4.u32 + 684);
	// lfs f29,7856(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7856);
	f29.f64 = double(temp.f32);
	// mr r20,r24
	r20.u64 = r24.u64;
	// lfs f28,7860(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7860);
	f28.f64 = double(temp.f32);
	// mr r14,r24
	r14.u64 = r24.u64;
	// lfs f27,7864(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7864);
	f27.f64 = double(temp.f32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x82591294
	if (!cr6.gt) goto loc_82591294;
	// addi r15,r1,2224
	r15.s64 = ctx.r1.s64 + 2224;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r30.u32);
loc_82591090:
	// lhz r30,0(r15)
	r30.u64 = PPC_LOAD_U16(r15.u32 + 0);
	// lwz r10,6648(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// rotlwi r11,r30,2
	r11.u64 = __builtin_rotateleft32(r30.u32, 2);
	// add r9,r30,r11
	ctx.r9.u64 = r30.u64 + r11.u64;
	// lbzx r8,r30,r18
	ctx.r8.u64 = PPC_LOAD_U8(r30.u32 + r18.u32);
	// lwz r10,380(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r27,32(r11)
	r27.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// beq cr6,0x82591160
	if (cr6.eq) goto loc_82591160;
	// lwz r11,6648(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 6648);
	// cmplw cr6,r27,r20
	cr6.compare<uint32_t>(r27.u32, r20.u32, ctx.xer);
	// lwz r10,684(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 684);
	// lbzx r11,r10,r30
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + r30.u32);
	// addi r31,r11,-1
	r31.s64 = r11.s64 + -1;
	// beq cr6,0x82591100
	if (cr6.eq) goto loc_82591100;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, ctx.xer);
	// beq cr6,0x825910f4
	if (cr6.eq) goto loc_825910F4;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82590778
	ctx.lr = 0x825910F4;
	sub_82590778(ctx, base);
loc_825910F4:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r20,r27
	r20.u64 = r27.u64;
	// std r24,0(r11)
	PPC_STORE_U64(r11.u32 + 0, r24.u64);
loc_82591100:
	// rlwinm r28,r31,1,0,30
	r28.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r1,96
	r29.s64 = ctx.r1.s64 + 96;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// rlwinm r10,r31,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 8) & 0xFFFFFF00;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// lhzx r8,r28,r29
	ctx.r8.u64 = PPC_LOAD_U16(r28.u32 + r29.u32);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// rotlwi r7,r8,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// clrlwi r11,r6,16
	r11.u64 = ctx.r6.u32 & 0xFFFF;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// sthx r30,r7,r5
	PPC_STORE_U16(ctx.r7.u32 + ctx.r5.u32, r30.u16);
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(r11.u32, 128, ctx.xer);
	// bge cr6,0x82591140
	if (!cr6.lt) goto loc_82591140;
	// sthx r11,r28,r29
	PPC_STORE_U16(r28.u32 + r29.u32, r11.u16);
	// b 0x825911ac
	goto loc_825911AC;
loc_82591140:
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82590448
	ctx.lr = 0x82591158;
	sub_82590448(ctx, base);
	// sthx r24,r28,r29
	PPC_STORE_U16(r28.u32 + r29.u32, r24.u16);
	// b 0x825911ac
	goto loc_825911AC;
loc_82591160:
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// fsubs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 - f0.f64));
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f27,f12
	ctx.f11.f64 = double(float(f27.f64 - ctx.f12.f64));
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f29,f10
	ctx.f9.f64 = double(float(f29.f64 - ctx.f10.f64));
	// lfs f8,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fres f7,f8
	ctx.f7.f64 = float(1.0 / ctx.f8.f64);
	// fmuls f6,f13,f13
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f5,f11,f11,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fmadds f2,f3,f31,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 * f31.f64 + f30.f64));
	// fmuls f1,f2,f7
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// bl 0x822fe3c8
	ctx.lr = 0x825911A0;
	sub_822FE3C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// blt cr6,0x82591244
	if (cr6.lt) goto loc_82591244;
loc_825911AC:
	// cmplw cr6,r27,r14
	cr6.compare<uint32_t>(r27.u32, r14.u32, ctx.xer);
	// beq cr6,0x825911e8
	if (cr6.eq) goto loc_825911E8;
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(r14.u32, 0, ctx.xer);
	// beq cr6,0x825911d0
	if (cr6.eq) goto loc_825911D0;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,1200
	ctx.r4.s64 = ctx.r1.s64 + 1200;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x825906f8
	ctx.lr = 0x825911D0;
	sub_825906F8(ctx, base);
loc_825911D0:
	// addi r11,r1,104
	r11.s64 = ctx.r1.s64 + 104;
	// mr r14,r27
	r14.u64 = r27.u64;
	// sth r24,0(r11)
	PPC_STORE_U16(r11.u32 + 0, r24.u16);
	// sth r24,2(r11)
	PPC_STORE_U16(r11.u32 + 2, r24.u16);
	// sth r24,4(r11)
	PPC_STORE_U16(r11.u32 + 4, r24.u16);
	// sth r24,6(r11)
	PPC_STORE_U16(r11.u32 + 6, r24.u16);
loc_825911E8:
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// addi r28,r1,96
	r28.s64 = ctx.r1.s64 + 96;
	// rlwinm r29,r11,1,0,30
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// lhzx r8,r29,r28
	ctx.r8.u64 = PPC_LOAD_U16(r29.u32 + r28.u32);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// rotlwi r7,r8,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// clrlwi r11,r6,16
	r11.u64 = ctx.r6.u32 & 0xFFFF;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// sthx r30,r7,r4
	PPC_STORE_U16(ctx.r7.u32 + ctx.r4.u32, r30.u16);
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(r11.u32, 128, ctx.xer);
	// bge cr6,0x8259122c
	if (!cr6.lt) goto loc_8259122C;
	// sthx r11,r29,r28
	PPC_STORE_U16(r29.u32 + r28.u32, r11.u16);
	// b 0x82591244
	goto loc_82591244;
loc_8259122C:
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82590338
	ctx.lr = 0x82591240;
	sub_82590338(ctx, base);
	// sthx r24,r29,r28
	PPC_STORE_U16(r29.u32 + r28.u32, r24.u16);
loc_82591244:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r15,r15,2
	r15.s64 = r15.s64 + 2;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne 0x82591090
	if (!cr0.eq) goto loc_82591090;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, ctx.xer);
	// beq cr6,0x82591278
	if (cr6.eq) goto loc_82591278;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82590778
	ctx.lr = 0x82591278;
	sub_82590778(ctx, base);
loc_82591278:
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(r14.u32, 0, ctx.xer);
	// beq cr6,0x82591294
	if (cr6.eq) goto loc_82591294;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,1200
	ctx.r4.s64 = ctx.r1.s64 + 1200;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x825906f8
	ctx.lr = 0x82591294;
	sub_825906F8(ctx, base);
loc_82591294:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a6f20
	ctx.lr = 0x8259129C;
	sub_825A6F20(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x825a6f20
	ctx.lr = 0x825912A4;
	sub_825A6F20(ctx, base);
	// lwz r8,136(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r10,r26,2296
	ctx.r10.s64 = r26.s64 + 2296;
	// lwz r7,168(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// subf r6,r23,r8
	ctx.r6.s64 = ctx.r8.s64 - r23.s64;
	// addis r11,r26,22
	r11.s64 = r26.s64 + 1441792;
	// subf r4,r10,r6
	ctx.r4.s64 = ctx.r6.s64 - ctx.r10.s64;
	// addi r9,r11,9572
	ctx.r9.s64 = r11.s64 + 9572;
	// subf r5,r21,r7
	ctx.r5.s64 = ctx.r7.s64 - r21.s64;
	// srawi r3,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r3.s64 = ctx.r4.s32 >> 3;
	// srawi r4,r5,3
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 3;
	// stwx r3,r23,r17
	PPC_STORE_U32(r23.u32 + r17.u32, ctx.r3.u32);
	// stwx r4,r22,r9
	PPC_STORE_U32(r22.u32 + ctx.r9.u32, ctx.r4.u32);
	// lwzx r3,r22,r16
	ctx.r3.u64 = PPC_LOAD_U32(r22.u32 + r16.u32);
	// bl 0x8258f058
	ctx.lr = 0x825912DC;
	sub_8258F058(ctx, base);
	// addi r1,r1,3440
	ctx.r1.s64 = ctx.r1.s64 + 3440;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8af0
	ctx.lr = 0x825912E8;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825912EC"))) PPC_WEAK_FUNC(sub_825912EC);
PPC_FUNC_IMPL(__imp__sub_825912EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825912F0"))) PPC_WEAK_FUNC(sub_825912F0);
PPC_FUNC_IMPL(__imp__sub_825912F0) {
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
	ctx.lr = 0x825912F8;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8aa4
	ctx.lr = 0x82591300;
	// stwu r1,-1296(r1)
	ea = -1296 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r26,r11,-18968
	r26.s64 = r11.s64 + -18968;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,6648(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 6648);
	// lfs f31,7868(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7868);
	f31.f64 = double(temp.f32);
	// lfs f30,7876(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7876);
	f30.f64 = double(temp.f32);
	// lfs f29,7856(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7856);
	f29.f64 = double(temp.f32);
	// lfs f28,7860(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7860);
	f28.f64 = double(temp.f32);
	// lfs f27,7864(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7864);
	f27.f64 = double(temp.f32);
	// lwz r21,376(r11)
	r21.u64 = PPC_LOAD_U32(r11.u32 + 376);
	// lwz r20,696(r11)
	r20.u64 = PPC_LOAD_U32(r11.u32 + 696);
	// bl 0x825a6f00
	ctx.lr = 0x8259133C;
	sub_825A6F00(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// addi r24,r11,24544
	r24.s64 = r11.s64 + 24544;
	// ori r7,r8,9500
	ctx.r7.u64 = ctx.r8.u64 | 9500;
	// lis r6,22
	ctx.r6.s64 = 1441792;
	// li r22,0
	r22.s64 = 0;
	// ori r5,r6,9796
	ctx.r5.u64 = ctx.r6.u64 | 9796;
	// mr r23,r22
	r23.u64 = r22.u64;
	// lwzx r10,r24,r7
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + ctx.r7.u32);
	// mr r27,r22
	r27.u64 = r22.u64;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r24,r5
	r11.u64 = PPC_LOAD_U32(r24.u32 + ctx.r5.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// beq cr6,0x82591494
	if (cr6.eq) goto loc_82591494;
	// mr r25,r22
	r25.u64 = r22.u64;
loc_82591384:
	// lbzx r11,r27,r20
	r11.u64 = PPC_LOAD_U8(r27.u32 + r20.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82591468
	if (cr6.eq) goto loc_82591468;
	// lwz r11,6648(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 6648);
	// lwz r11,380(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 380);
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lwz r28,32(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// fsubs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 - f0.f64));
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f27,f12
	ctx.f11.f64 = double(float(f27.f64 - ctx.f12.f64));
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f29,f10
	ctx.f9.f64 = double(float(f29.f64 - ctx.f10.f64));
	// lfs f8,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fres f7,f8
	ctx.f7.f64 = float(1.0 / ctx.f8.f64);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmuls f6,f13,f13
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f5,f11,f11,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fmadds f2,f3,f31,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 * f31.f64 + f30.f64));
	// fmuls f1,f2,f7
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// bl 0x822fe3c8
	ctx.lr = 0x825913E0;
	sub_822FE3C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// blt cr6,0x82591468
	if (cr6.lt) goto loc_82591468;
	// cmplw cr6,r28,r23
	cr6.compare<uint32_t>(r28.u32, r23.u32, ctx.xer);
	// beq cr6,0x8259141c
	if (cr6.eq) goto loc_8259141C;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// beq cr6,0x82591410
	if (cr6.eq) goto loc_82591410;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825906f8
	ctx.lr = 0x82591410;
	sub_825906F8(ctx, base);
loc_82591410:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// mr r23,r28
	r23.u64 = r28.u64;
	// std r22,0(r11)
	PPC_STORE_U64(r11.u32 + 0, r22.u64);
loc_8259141C:
	// rlwinm r29,r31,1,0,30
	r29.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// rlwinm r10,r31,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 8) & 0xFFFFFF00;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// lhzx r11,r29,r30
	r11.u64 = PPC_LOAD_U16(r29.u32 + r30.u32);
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 1);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// cmplwi cr6,r5,128
	cr6.compare<uint32_t>(ctx.r5.u32, 128, ctx.xer);
	// sthx r27,r8,r4
	PPC_STORE_U16(ctx.r8.u32 + ctx.r4.u32, r27.u16);
	// bge cr6,0x82591450
	if (!cr6.lt) goto loc_82591450;
	// sthx r5,r29,r30
	PPC_STORE_U16(r29.u32 + r30.u32, ctx.r5.u16);
	// b 0x82591468
	goto loc_82591468;
loc_82591450:
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82590338
	ctx.lr = 0x82591464;
	sub_82590338(ctx, base);
	// sthx r22,r29,r30
	PPC_STORE_U16(r29.u32 + r30.u32, r22.u16);
loc_82591468:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r25,r25,40
	r25.s64 = r25.s64 + 40;
	// cmplw cr6,r27,r21
	cr6.compare<uint32_t>(r27.u32, r21.u32, ctx.xer);
	// blt cr6,0x82591384
	if (cr6.lt) goto loc_82591384;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// beq cr6,0x82591494
	if (cr6.eq) goto loc_82591494;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825906f8
	ctx.lr = 0x82591494;
	sub_825906F8(ctx, base);
loc_82591494:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825a6f20
	ctx.lr = 0x8259149C;
	sub_825A6F20(ctx, base);
	// lis r11,22
	r11.s64 = 1441792;
	// lwz r5,120(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// ori r9,r11,9796
	ctx.r9.u64 = r11.u64 | 9796;
	// ori r8,r10,9648
	ctx.r8.u64 = ctx.r10.u64 | 9648;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// ori r6,r7,9796
	ctx.r6.u64 = ctx.r7.u64 | 9796;
	// lwzx r3,r24,r6
	ctx.r3.u64 = PPC_LOAD_U32(r24.u32 + ctx.r6.u32);
	// lwzx r11,r24,r9
	r11.u64 = PPC_LOAD_U32(r24.u32 + ctx.r9.u32);
	// subf r4,r11,r5
	ctx.r4.s64 = ctx.r5.s64 - r11.s64;
	// srawi r4,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 3;
	// stwx r4,r24,r8
	PPC_STORE_U32(r24.u32 + ctx.r8.u32, ctx.r4.u32);
	// bl 0x8258f058
	ctx.lr = 0x825914D0;
	sub_8258F058(ctx, base);
	// addi r1,r1,1296
	ctx.r1.s64 = ctx.r1.s64 + 1296;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8af0
	ctx.lr = 0x825914DC;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_825914E0"))) PPC_WEAK_FUNC(sub_825914E0);
PPC_FUNC_IMPL(__imp__sub_825914E0) {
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
	// bl 0x825676a8
	ctx.lr = 0x825914F0;
	sub_825676A8(ctx, base);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// stw r3,15484(r11)
	PPC_STORE_U32(ctx.r11.u32 + 15484, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82591508"))) PPC_WEAK_FUNC(sub_82591508);
PPC_FUNC_IMPL(__imp__sub_82591508) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// li r11,0
	r11.s64 = 0;
	// stw r11,15484(r10)
	PPC_STORE_U32(ctx.r10.u32 + 15484, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82591518"))) PPC_WEAK_FUNC(sub_82591518);
PPC_FUNC_IMPL(__imp__sub_82591518) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r3,15484(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 15484);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8259158c
	if (cr6.eq) goto loc_8259158C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// li r7,7
	ctx.r7.s64 = 7;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r6,r8,15488
	ctx.r6.s64 = ctx.r8.s64 + 15488;
	// lfs f1,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f0,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f1,108(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f1,92(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x8256bec8
	ctx.lr = 0x8259158C;
	sub_8256BEC8(ctx, base);
loc_8259158C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259159C"))) PPC_WEAK_FUNC(sub_8259159C);
PPC_FUNC_IMPL(__imp__sub_8259159C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825915A0"))) PPC_WEAK_FUNC(sub_825915A0);
PPC_FUNC_IMPL(__imp__sub_825915A0) {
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
	ctx.lr = 0x825915A8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// rlwinm r29,r11,31,1,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r31,24
	ctx.r5.s64 = r31.s64 + 24;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r29,1
	ctx.r6.s64 = r29.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a6f78
	ctx.lr = 0x825915D8;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825915fc
	if (cr6.eq) goto loc_825915FC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a70f0
	ctx.lr = 0x825915EC;
	sub_825A70F0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a7128
	ctx.lr = 0x825915FC;
	sub_825A7128(ctx, base);
loc_825915FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82591604"))) PPC_WEAK_FUNC(sub_82591604);
PPC_FUNC_IMPL(__imp__sub_82591604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82591608"))) PPC_WEAK_FUNC(sub_82591608);
PPC_FUNC_IMPL(__imp__sub_82591608) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82591610;
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r26,r11,-18968
	r26.s64 = r11.s64 + -18968;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// lwz r11,6648(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 6648);
	// lwz r20,700(r11)
	r20.u64 = PPC_LOAD_U32(r11.u32 + 700);
	// lwz r29,68(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// bl 0x825a6f00
	ctx.lr = 0x82591638;
	sub_825A6F00(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// addi r28,r11,24544
	r28.s64 = r11.s64 + 24544;
	// ori r9,r10,9424
	ctx.r9.u64 = ctx.r10.u64 | 9424;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// li r27,-1
	r27.s64 = -1;
	// ori r7,r8,9720
	ctx.r7.u64 = ctx.r8.u64 | 9720;
	// li r30,0
	r30.s64 = 0;
	// mr r24,r31
	r24.u64 = r31.u64;
	// cmplw cr6,r31,r22
	cr6.compare<uint32_t>(r31.u32, r22.u32, ctx.xer);
	// lwzx r10,r28,r9
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + ctx.r9.u32);
	// lwzx r11,r28,r7
	r11.u64 = PPC_LOAD_U32(r28.u32 + ctx.r7.u32);
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,6648(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 6648);
	// add r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 + r11.u64;
	// stw r6,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r6.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// lwz r11,716(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 716);
	// bge cr6,0x82591848
	if (!cr6.lt) goto loc_82591848;
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r31,r9
	ctx.r9.u64 = r31.u64 + ctx.r9.u64;
	// add r23,r10,r11
	r23.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// li r21,1
	r21.s64 = 1;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r25,r11,48
	r25.s64 = r11.s64 + 48;
loc_825916A4:
	// lbzx r11,r24,r20
	r11.u64 = PPC_LOAD_U8(r24.u32 + r20.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825917e8
	if (cr6.eq) goto loc_825917E8;
	// addi r5,r25,12
	ctx.r5.s64 = r25.s64 + 12;
	// ld r31,0(r23)
	r31.u64 = PPC_LOAD_U64(r23.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r28,24
	ctx.r3.s64 = r28.s64 + 24;
	// bl 0x822dc2a0
	ctx.lr = 0x825916C4;
	sub_822DC2A0(ctx, base);
	// rldicl r11,r31,35,29
	r11.u64 = __builtin_rotateleft64(r31.u64, 35) & 0x7FFFFFFFF;
	// addi r10,r26,8
	ctx.r10.s64 = r26.s64 + 8;
	// rlwinm r9,r11,2,19,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x1FFC;
	// mr r11,r21
	r11.u64 = r21.u64;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lfs f0,72(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 72);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x825916ec
	if (!cr6.lt) goto loc_825916EC;
	// li r11,0
	r11.s64 = 0;
loc_825916EC:
	// li r12,-2
	r12.s64 = -2;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// rldicr r12,r12,55,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 55) & 0xFFFFFFFFFFFFFFFF;
	// and r10,r31,r12
	ctx.r10.u64 = r31.u64 & r12.u64;
	// rldimi r10,r9,55,8
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u64, 55) & 0x80000000000000) | (ctx.r10.u64 & 0xFF7FFFFFFFFFFFFF);
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// cmpld cr6,r10,r27
	cr6.compare<uint64_t>(ctx.r10.u64, r27.u64, ctx.xer);
	// beq cr6,0x82591788
	if (cr6.eq) goto loc_82591788;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82591758
	if (cr6.eq) goto loc_82591758;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r29,r11,31,1,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r29,1
	ctx.r6.s64 = r29.s64 + 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591734;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82591758
	if (cr6.eq) goto loc_82591758;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82591748;
	sub_825A70F0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82591758;
	sub_825A7128(ctx, base);
loc_82591758:
	// rldicl r11,r31,22,42
	r11.u64 = __builtin_rotateleft64(r31.u64, 22) & 0x3FFFFF;
	// addi r10,r28,40
	ctx.r10.s64 = r28.s64 + 40;
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// mr r27,r31
	r27.u64 = r31.u64;
	// srawi r8,r9,5
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r7,r9,27
	ctx.r7.u64 = ctx.r9.u32 & 0x1F;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r21,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (r21.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r5,r11,r10
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// li r30,0
	r30.s64 = 0;
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stwx r4,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r4.u32);
loc_82591788:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,128
	cr6.compare<uint32_t>(r30.u32, 128, ctx.xer);
	// sthx r24,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r24.u16);
	// blt cr6,0x825917e8
	if (cr6.lt) goto loc_825917E8;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r29,r11,31,1,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r29,1
	ctx.r6.s64 = r29.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x825917C0;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825917e4
	if (cr6.eq) goto loc_825917E4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x825917D4;
	sub_825A70F0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x825917E4;
	sub_825A7128(ctx, base);
loc_825917E4:
	// li r30,0
	r30.s64 = 0;
loc_825917E8:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r23,r23,8
	r23.s64 = r23.s64 + 8;
	// addi r25,r25,72
	r25.s64 = r25.s64 + 72;
	// cmplw cr6,r24,r22
	cr6.compare<uint32_t>(r24.u32, r22.u32, ctx.xer);
	// blt cr6,0x825916a4
	if (cr6.lt) goto loc_825916A4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82591848
	if (cr6.eq) goto loc_82591848;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r31,r11,31,1,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r31,1
	ctx.r6.s64 = r31.s64 + 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591824;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82591848
	if (cr6.eq) goto loc_82591848;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82591838;
	sub_825A70F0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82591848;
	sub_825A7128(ctx, base);
loc_82591848:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f20
	ctx.lr = 0x82591850;
	sub_825A6F20(ctx, base);
	// lis r11,22
	r11.s64 = 1441792;
	// lwz r7,104(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// ori r9,r11,9720
	ctx.r9.u64 = r11.u64 | 9720;
	// ori r8,r10,9572
	ctx.r8.u64 = ctx.r10.u64 | 9572;
	// lwzx r11,r28,r9
	r11.u64 = PPC_LOAD_U32(r28.u32 + ctx.r9.u32);
	// subf r6,r11,r7
	ctx.r6.s64 = ctx.r7.s64 - r11.s64;
	// srawi r5,r6,3
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 3;
	// stwx r5,r28,r8
	PPC_STORE_U32(r28.u32 + ctx.r8.u32, ctx.r5.u32);
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_8259187C"))) PPC_WEAK_FUNC(sub_8259187C);
PPC_FUNC_IMPL(__imp__sub_8259187C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82591880"))) PPC_WEAK_FUNC(sub_82591880);
PPC_FUNC_IMPL(__imp__sub_82591880) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82591888;
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// lwz r21,700(r11)
	r21.u64 = PPC_LOAD_U32(r11.u32 + 700);
	// bl 0x825a6f00
	ctx.lr = 0x825918B0;
	sub_825A6F00(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r26,r30,2,0,29
	r26.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r25,r11,24544
	r25.s64 = r11.s64 + 24544;
	// li r28,-1
	r28.s64 = -1;
	// addis r10,r25,22
	ctx.r10.s64 = r25.s64 + 1441792;
	// addis r11,r25,22
	r11.s64 = r25.s64 + 1441792;
	// addi r10,r10,9424
	ctx.r10.s64 = ctx.r10.s64 + 9424;
	// addi r22,r11,9720
	r22.s64 = r11.s64 + 9720;
	// li r30,0
	r30.s64 = 0;
	// mr r27,r31
	r27.u64 = r31.u64;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, ctx.xer);
	// lwzx r9,r26,r10
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + ctx.r10.u32);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r26,r22
	r11.u64 = PPC_LOAD_U32(r26.u32 + r22.u32);
	// lwz r10,6648(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + r11.u64;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// lwz r11,716(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 716);
	// bge cr6,0x82591a30
	if (!cr6.lt) goto loc_82591A30;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r23,r10,r11
	r23.u64 = ctx.r10.u64 + r11.u64;
loc_82591908:
	// lbzx r11,r27,r21
	r11.u64 = PPC_LOAD_U8(r27.u32 + r21.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825919d4
	if (cr6.eq) goto loc_825919D4;
	// ld r29,0(r23)
	r29.u64 = PPC_LOAD_U64(r23.u32 + 0);
	// cmpld cr6,r29,r28
	cr6.compare<uint64_t>(r29.u64, r28.u64, ctx.xer);
	// beq cr6,0x82591974
	if (cr6.eq) goto loc_82591974;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8259196c
	if (cr6.eq) goto loc_8259196C;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r31,r11,31,1,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r31,1
	ctx.r6.s64 = r31.s64 + 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591948;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8259196c
	if (cr6.eq) goto loc_8259196C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x8259195C;
	sub_825A70F0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x8259196C;
	sub_825A7128(ctx, base);
loc_8259196C:
	// mr r28,r29
	r28.u64 = r29.u64;
	// li r30,0
	r30.s64 = 0;
loc_82591974:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,128
	cr6.compare<uint32_t>(r30.u32, 128, ctx.xer);
	// sthx r27,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r27.u16);
	// blt cr6,0x825919d4
	if (cr6.lt) goto loc_825919D4;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r31,r11,31,1,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r31,1
	ctx.r6.s64 = r31.s64 + 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x825919AC;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825919d0
	if (cr6.eq) goto loc_825919D0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x825919C0;
	sub_825A70F0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x825919D0;
	sub_825A7128(ctx, base);
loc_825919D0:
	// li r30,0
	r30.s64 = 0;
loc_825919D4:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r23,r23,8
	r23.s64 = r23.s64 + 8;
	// cmplw cr6,r27,r24
	cr6.compare<uint32_t>(r27.u32, r24.u32, ctx.xer);
	// blt cr6,0x82591908
	if (cr6.lt) goto loc_82591908;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82591a30
	if (cr6.eq) goto loc_82591A30;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r31,r11,31,1,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r31,1
	ctx.r6.s64 = r31.s64 + 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591A0C;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82591a30
	if (cr6.eq) goto loc_82591A30;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82591A20;
	sub_825A70F0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82591A30;
	sub_825A7128(ctx, base);
loc_82591A30:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f20
	ctx.lr = 0x82591A38;
	sub_825A6F20(ctx, base);
	// lwzx r10,r26,r22
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + r22.u32);
	// lwz r9,104(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addis r11,r25,22
	r11.s64 = r25.s64 + 1441792;
	// addi r11,r11,9572
	r11.s64 = r11.s64 + 9572;
	// subf r8,r10,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r7,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 3;
	// stwx r7,r26,r11
	PPC_STORE_U32(r26.u32 + r11.u32, ctx.r7.u32);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_82591A5C"))) PPC_WEAK_FUNC(sub_82591A5C);
PPC_FUNC_IMPL(__imp__sub_82591A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82591A60"))) PPC_WEAK_FUNC(sub_82591A60);
PPC_FUNC_IMPL(__imp__sub_82591A60) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82591A68;
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r3,176
	ctx.r10.s64 = ctx.r3.s64 + 176;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,6648(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// add r30,r11,r9
	r30.u64 = r11.u64 + ctx.r9.u64;
	// lwzx r20,r8,r10
	r20.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// bl 0x825a6f00
	ctx.lr = 0x82591AA0;
	sub_825A6F00(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// addi r6,r7,24544
	ctx.r6.s64 = ctx.r7.s64 + 24544;
	// rlwinm r26,r30,2,0,29
	r26.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addis r11,r6,22
	r11.s64 = ctx.r6.s64 + 1441792;
	// addis r10,r6,22
	ctx.r10.s64 = ctx.r6.s64 + 1441792;
	// addi r22,r11,9572
	r22.s64 = r11.s64 + 9572;
	// lwz r9,-3456(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + -3456);
	// addi r4,r10,9424
	ctx.r4.s64 = ctx.r10.s64 + 9424;
	// addis r11,r6,22
	r11.s64 = ctx.r6.s64 + 1441792;
	// lis r3,10
	ctx.r3.s64 = 655360;
	// addi r11,r11,9720
	r11.s64 = r11.s64 + 9720;
	// ori r6,r3,55392
	ctx.r6.u64 = ctx.r3.u64 | 55392;
	// li r24,-1
	r24.s64 = -1;
	// li r28,0
	r28.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// lwzx r5,r26,r22
	ctx.r5.u64 = PPC_LOAD_U32(r26.u32 + r22.u32);
	// lwzx r4,r26,r4
	ctx.r4.u64 = PPC_LOAD_U32(r26.u32 + ctx.r4.u32);
	// lwzx r10,r26,r11
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + r11.u32);
	// rlwinm r7,r5,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r8,r4,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// add r21,r7,r10
	r21.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r3,r8,r10
	ctx.r3.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r21,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r21.u32);
	// stw r3,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r3.u32);
	// lwzx r10,r9,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwz r10,716(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 716);
	// lwz r25,720(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + 720);
	// lwz r11,68(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// bne cr6,0x82591be8
	if (!cr6.eq) goto loc_82591BE8;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lwz r9,23960(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23960);
	// lbz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82591be8
	if (cr6.eq) goto loc_82591BE8;
	// li r11,1
	r11.s64 = 1;
	// mr r29,r31
	r29.u64 = r31.u64;
	// rotlw r27,r11,r31
	r27.u64 = __builtin_rotateleft32(r11.u32, r31.u8 & 0x1F);
	// cmplw cr6,r31,r23
	cr6.compare<uint32_t>(r31.u32, r23.u32, ctx.xer);
	// bge cr6,0x82591d0c
	if (!cr6.lt) goto loc_82591D0C;
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r28,r11,r10
	r28.u64 = r11.u64 + ctx.r10.u64;
loc_82591B50:
	// lbzx r11,r29,r20
	r11.u64 = PPC_LOAD_U8(r29.u32 + r20.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82591bd0
	if (cr6.eq) goto loc_82591BD0;
	// rlwinm r11,r29,29,3,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r10,r11,r25
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r25.u32);
	// and r9,r10,r27
	ctx.r9.u64 = ctx.r10.u64 & r27.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82591bd0
	if (cr6.eq) goto loc_82591BD0;
	// ld r31,0(r28)
	r31.u64 = PPC_LOAD_U64(r28.u32 + 0);
	// cmpld cr6,r31,r24
	cr6.compare<uint64_t>(r31.u64, r24.u64, ctx.xer);
	// beq cr6,0x82591ba0
	if (cr6.eq) goto loc_82591BA0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82591b98
	if (cr6.eq) goto loc_82591B98;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x825915a0
	ctx.lr = 0x82591B98;
	sub_825915A0(ctx, base);
loc_82591B98:
	// mr r24,r31
	r24.u64 = r31.u64;
	// li r30,0
	r30.s64 = 0;
loc_82591BA0:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,128
	cr6.compare<uint32_t>(r30.u32, 128, ctx.xer);
	// sthx r29,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r29.u16);
	// blt cr6,0x82591bd0
	if (cr6.lt) goto loc_82591BD0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825915a0
	ctx.lr = 0x82591BCC;
	sub_825915A0(ctx, base);
	// li r30,0
	r30.s64 = 0;
loc_82591BD0:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// rotlwi r27,r27,1
	r27.u64 = __builtin_rotateleft32(r27.u32, 1);
	// cmplw cr6,r29,r23
	cr6.compare<uint32_t>(r29.u32, r23.u32, ctx.xer);
	// blt cr6,0x82591b50
	if (cr6.lt) goto loc_82591B50;
	// b 0x82591cc0
	goto loc_82591CC0;
loc_82591BE8:
	// mr r27,r31
	r27.u64 = r31.u64;
	// cmplw cr6,r31,r23
	cr6.compare<uint32_t>(r31.u32, r23.u32, ctx.xer);
	// bge cr6,0x82591d0c
	if (!cr6.lt) goto loc_82591D0C;
	// rlwinm r8,r31,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r31,r8
	ctx.r8.u64 = r31.u64 + ctx.r8.u64;
	// add r29,r9,r10
	r29.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r25,r11,40
	r25.s64 = r11.s64 + 40;
loc_82591C10:
	// lbzx r11,r27,r20
	r11.u64 = PPC_LOAD_U8(r27.u32 + r20.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82591cac
	if (cr6.eq) goto loc_82591CAC;
	// lwz r11,0(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// rlwinm r9,r10,0,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82591cac
	if (!cr6.eq) goto loc_82591CAC;
	// ld r31,0(r29)
	r31.u64 = PPC_LOAD_U64(r29.u32 + 0);
	// cmpld cr6,r31,r24
	cr6.compare<uint64_t>(r31.u64, r24.u64, ctx.xer);
	// beq cr6,0x82591c74
	if (cr6.eq) goto loc_82591C74;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82591c58
	if (cr6.eq) goto loc_82591C58;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x825915a0
	ctx.lr = 0x82591C58;
	sub_825915A0(ctx, base);
loc_82591C58:
	// rlwinm r11,r31,0,11,15
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x1F0000;
	// mr r24,r31
	r24.u64 = r31.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// li r28,1
	r28.s64 = 1;
	// beq cr6,0x82591c70
	if (cr6.eq) goto loc_82591C70;
	// li r28,0
	r28.s64 = 0;
loc_82591C70:
	// li r30,0
	r30.s64 = 0;
loc_82591C74:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x82591cac
	if (!cr6.eq) goto loc_82591CAC;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,128
	cr6.compare<uint32_t>(r30.u32, 128, ctx.xer);
	// sthx r27,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r27.u16);
	// blt cr6,0x82591cac
	if (cr6.lt) goto loc_82591CAC;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825915a0
	ctx.lr = 0x82591CA8;
	sub_825915A0(ctx, base);
	// li r30,0
	r30.s64 = 0;
loc_82591CAC:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r25,r25,72
	r25.s64 = r25.s64 + 72;
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// cmplw cr6,r27,r23
	cr6.compare<uint32_t>(r27.u32, r23.u32, ctx.xer);
	// blt cr6,0x82591c10
	if (cr6.lt) goto loc_82591C10;
loc_82591CC0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82591d0c
	if (cr6.eq) goto loc_82591D0C;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r31,r11,31,1,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r31,1
	ctx.r6.s64 = r31.s64 + 1;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591CE8;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82591d0c
	if (cr6.eq) goto loc_82591D0C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82591CFC;
	sub_825A70F0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82591D0C;
	sub_825A7128(ctx, base);
loc_82591D0C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f20
	ctx.lr = 0x82591D14;
	sub_825A6F20(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwzx r10,r26,r22
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + r22.u32);
	// subf r9,r21,r11
	ctx.r9.s64 = r11.s64 - r21.s64;
	// srawi r11,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stwx r8,r26,r22
	PPC_STORE_U32(r26.u32 + r22.u32, ctx.r8.u32);
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_82591D34"))) PPC_WEAK_FUNC(sub_82591D34);
PPC_FUNC_IMPL(__imp__sub_82591D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82591D38"))) PPC_WEAK_FUNC(sub_82591D38);
PPC_FUNC_IMPL(__imp__sub_82591D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x82591D40;
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r3,7
	r11.s64 = ctx.r3.s64 + 7;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x825a6f00
	ctx.lr = 0x82591D5C;
	sub_825A6F00(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r30,r30,2,0,29
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,24544
	ctx.r9.s64 = r11.s64 + 24544;
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// addis r10,r9,22
	ctx.r10.s64 = ctx.r9.s64 + 1441792;
	// addis r11,r9,22
	r11.s64 = ctx.r9.s64 + 1441792;
	// addi r24,r10,9572
	r24.s64 = ctx.r10.s64 + 9572;
	// addis r10,r9,22
	ctx.r10.s64 = ctx.r9.s64 + 1441792;
	// addi r7,r11,9424
	ctx.r7.s64 = r11.s64 + 9424;
	// addi r5,r10,9720
	ctx.r5.s64 = ctx.r10.s64 + 9720;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r8,-18968
	ctx.r6.s64 = ctx.r8.s64 + -18968;
	// lwzx r3,r30,r24
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + r24.u32);
	// add r4,r31,r11
	ctx.r4.u64 = r31.u64 + r11.u64;
	// li r25,-1
	r25.s64 = -1;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// li r31,0
	r31.s64 = 0;
	// li r23,0
	r23.s64 = 0;
	// lwzx r11,r30,r7
	r11.u64 = PPC_LOAD_U32(r30.u32 + ctx.r7.u32);
	// rlwinm r7,r3,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r30,r5
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + ctx.r5.u32);
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,6648(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 6648);
	// add r22,r7,r10
	r22.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r22,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r22.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// lwz r10,812(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 812);
	// add r28,r10,r9
	r28.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lhzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// lwz r19,716(r11)
	r19.u64 = PPC_LOAD_U32(r11.u32 + 716);
	// lwz r21,68(r11)
	r21.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// beq cr6,0x82591f38
	if (cr6.eq) goto loc_82591F38;
	// li r20,0
	r20.s64 = 0;
loc_82591DE8:
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// lhzx r29,r11,r20
	r29.u64 = PPC_LOAD_U16(r11.u32 + r20.u32);
	// rotlwi r11,r29,3
	r11.u64 = __builtin_rotateleft32(r29.u32, 3);
	// add r10,r29,r11
	ctx.r10.u64 = r29.u64 + r11.u64;
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r11,r21
	ctx.r9.u64 = r11.u64 + r21.u64;
	// lwz r8,40(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// lbz r7,16(r8)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + 16);
	// rlwinm r6,r7,0,0,24
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82591ed8
	if (!cr6.eq) goto loc_82591ED8;
	// rlwinm r11,r29,3,0,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r26,r11,r19
	r26.u64 = PPC_LOAD_U64(r11.u32 + r19.u32);
	// cmpld cr6,r26,r25
	cr6.compare<uint64_t>(r26.u64, r25.u64, ctx.xer);
	// beq cr6,0x82591e78
	if (cr6.eq) goto loc_82591E78;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82591e70
	if (cr6.eq) goto loc_82591E70;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r27,r11,31,1,31
	r27.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r27,1
	ctx.r6.s64 = r27.s64 + 1;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591E4C;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82591e70
	if (cr6.eq) goto loc_82591E70;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82591E60;
	sub_825A70F0(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82591E70;
	sub_825A7128(ctx, base);
loc_82591E70:
	// mr r25,r26
	r25.u64 = r26.u64;
	// li r31,0
	r31.s64 = 0;
loc_82591E78:
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplwi cr6,r31,128
	cr6.compare<uint32_t>(r31.u32, 128, ctx.xer);
	// sthx r29,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r29.u16);
	// blt cr6,0x82591ed8
	if (cr6.lt) goto loc_82591ED8;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r29,r11,31,1,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r29,1
	ctx.r6.s64 = r29.s64 + 1;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591EB0;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82591ed4
	if (cr6.eq) goto loc_82591ED4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82591EC4;
	sub_825A70F0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82591ED4;
	sub_825A7128(ctx, base);
loc_82591ED4:
	// li r31,0
	r31.s64 = 0;
loc_82591ED8:
	// lhz r11,0(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r20,r20,2
	r20.s64 = r20.s64 + 2;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, ctx.xer);
	// blt cr6,0x82591de8
	if (cr6.lt) goto loc_82591DE8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82591f38
	if (cr6.eq) goto loc_82591F38;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r29,r11,31,1,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r29,1
	ctx.r6.s64 = r29.s64 + 1;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82591F14;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82591f38
	if (cr6.eq) goto loc_82591F38;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82591F28;
	sub_825A70F0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82591F38;
	sub_825A7128(ctx, base);
loc_82591F38:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f20
	ctx.lr = 0x82591F40;
	sub_825A6F20(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwzx r10,r30,r24
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + r24.u32);
	// subf r9,r22,r11
	ctx.r9.s64 = r11.s64 - r22.s64;
	// srawi r11,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stwx r8,r30,r24
	PPC_STORE_U32(r30.u32 + r24.u32, ctx.r8.u32);
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_82591F60"))) PPC_WEAK_FUNC(sub_82591F60);
PPC_FUNC_IMPL(__imp__sub_82591F60) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82591F68;
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// lwz r20,712(r11)
	r20.u64 = PPC_LOAD_U32(r11.u32 + 712);
	// bl 0x825a6f00
	ctx.lr = 0x82591F8C;
	sub_825A6F00(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r9,22
	ctx.r9.s64 = 1441792;
	// addi r24,r11,24544
	r24.s64 = r11.s64 + 24544;
	// ori r8,r9,9496
	ctx.r8.u64 = ctx.r9.u64 | 9496;
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// lis r7,22
	ctx.r7.s64 = 1441792;
	// ori r22,r10,9644
	r22.u64 = ctx.r10.u64 | 9644;
	// ori r5,r7,9792
	ctx.r5.u64 = ctx.r7.u64 | 9792;
	// lis r6,-31713
	ctx.r6.s64 = -2078343168;
	// lis r4,10
	ctx.r4.s64 = 655360;
	// li r25,-1
	r25.s64 = -1;
	// ori r3,r4,55392
	ctx.r3.u64 = ctx.r4.u64 | 55392;
	// li r28,0
	r28.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// lwzx r10,r24,r8
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + ctx.r8.u32);
	// lwzx r11,r24,r5
	r11.u64 = PPC_LOAD_U32(r24.u32 + ctx.r5.u32);
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r24,r22
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + r22.u32);
	// lwz r9,-3456(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + -3456);
	// rlwinm r7,r10,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,6648(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// add r21,r7,r11
	r21.u64 = ctx.r7.u64 + r11.u64;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// stw r21,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r21.u32);
	// lwzx r7,r9,r3
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lwz r11,716(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 716);
	// lwz r26,720(r10)
	r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 720);
	// bne cr6,0x825920cc
	if (!cr6.eq) goto loc_825920CC;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r10,23960(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23960);
	// lbz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825920cc
	if (cr6.eq) goto loc_825920CC;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r29,r30
	r29.u64 = r30.u64;
	// rotlw r27,r10,r30
	r27.u64 = __builtin_rotateleft32(ctx.r10.u32, r30.u8 & 0x1F);
	// cmplw cr6,r30,r23
	cr6.compare<uint32_t>(r30.u32, r23.u32, ctx.xer);
	// bge cr6,0x82592224
	if (!cr6.lt) goto loc_82592224;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
loc_82592034:
	// lbzx r11,r29,r20
	r11.u64 = PPC_LOAD_U8(r29.u32 + r20.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825920b4
	if (cr6.eq) goto loc_825920B4;
	// rlwinm r11,r29,29,3,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 29) & 0x1FFFFFFC;
	// lwzx r10,r11,r26
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r26.u32);
	// and r9,r10,r27
	ctx.r9.u64 = ctx.r10.u64 & r27.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825920b4
	if (cr6.eq) goto loc_825920B4;
	// ld r30,0(r28)
	r30.u64 = PPC_LOAD_U64(r28.u32 + 0);
	// cmpld cr6,r30,r25
	cr6.compare<uint64_t>(r30.u64, r25.u64, ctx.xer);
	// beq cr6,0x82592084
	if (cr6.eq) goto loc_82592084;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8259207c
	if (cr6.eq) goto loc_8259207C;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x825915a0
	ctx.lr = 0x8259207C;
	sub_825915A0(ctx, base);
loc_8259207C:
	// mr r25,r30
	r25.u64 = r30.u64;
	// li r31,0
	r31.s64 = 0;
loc_82592084:
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplwi cr6,r31,128
	cr6.compare<uint32_t>(r31.u32, 128, ctx.xer);
	// sthx r29,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r29.u16);
	// blt cr6,0x825920b4
	if (cr6.lt) goto loc_825920B4;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825915a0
	ctx.lr = 0x825920B0;
	sub_825915A0(ctx, base);
	// li r31,0
	r31.s64 = 0;
loc_825920B4:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// rotlwi r27,r27,1
	r27.u64 = __builtin_rotateleft32(r27.u32, 1);
	// cmplw cr6,r29,r23
	cr6.compare<uint32_t>(r29.u32, r23.u32, ctx.xer);
	// blt cr6,0x82592034
	if (cr6.lt) goto loc_82592034;
	// b 0x825921d8
	goto loc_825921D8;
loc_825920CC:
	// mr r27,r30
	r27.u64 = r30.u64;
	// cmplw cr6,r30,r23
	cr6.compare<uint32_t>(r30.u32, r23.u32, ctx.xer);
	// bge cr6,0x82592224
	if (!cr6.lt) goto loc_82592224;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r26,r10,r11
	r26.u64 = ctx.r10.u64 + r11.u64;
loc_825920E0:
	// lbzx r11,r27,r20
	r11.u64 = PPC_LOAD_U8(r27.u32 + r20.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825921c8
	if (cr6.eq) goto loc_825921C8;
	// ld r29,0(r26)
	r29.u64 = PPC_LOAD_U64(r26.u32 + 0);
	// cmpld cr6,r29,r25
	cr6.compare<uint64_t>(r29.u64, r25.u64, ctx.xer);
	// beq cr6,0x82592160
	if (cr6.eq) goto loc_82592160;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82592144
	if (cr6.eq) goto loc_82592144;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r30,1
	ctx.r6.s64 = r30.s64 + 1;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82592120;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82592144
	if (cr6.eq) goto loc_82592144;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82592134;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82592144;
	sub_825A7128(ctx, base);
loc_82592144:
	// rlwinm r11,r29,0,11,15
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x1F0000;
	// mr r25,r29
	r25.u64 = r29.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// li r28,1
	r28.s64 = 1;
	// beq cr6,0x8259215c
	if (cr6.eq) goto loc_8259215C;
	// li r28,0
	r28.s64 = 0;
loc_8259215C:
	// li r31,0
	r31.s64 = 0;
loc_82592160:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x825921c8
	if (!cr6.eq) goto loc_825921C8;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplwi cr6,r31,128
	cr6.compare<uint32_t>(r31.u32, 128, ctx.xer);
	// sthx r27,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, r27.u16);
	// blt cr6,0x825921c8
	if (cr6.lt) goto loc_825921C8;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r30,1
	ctx.r6.s64 = r30.s64 + 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x825921A0;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825921c4
	if (cr6.eq) goto loc_825921C4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x825921B4;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x825921C4;
	sub_825A7128(ctx, base);
loc_825921C4:
	// li r31,0
	r31.s64 = 0;
loc_825921C8:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r26,r26,8
	r26.s64 = r26.s64 + 8;
	// cmplw cr6,r27,r23
	cr6.compare<uint32_t>(r27.u32, r23.u32, ctx.xer);
	// blt cr6,0x825920e0
	if (cr6.lt) goto loc_825920E0;
loc_825921D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82592224
	if (cr6.eq) goto loc_82592224;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r6,r30,1
	ctx.r6.s64 = r30.s64 + 1;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f78
	ctx.lr = 0x82592200;
	sub_825A6F78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82592224
	if (cr6.eq) goto loc_82592224;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a70f0
	ctx.lr = 0x82592214;
	sub_825A70F0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a7128
	ctx.lr = 0x82592224;
	sub_825A7128(ctx, base);
loc_82592224:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a6f20
	ctx.lr = 0x8259222C;
	sub_825A6F20(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwzx r10,r24,r22
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + r22.u32);
	// subf r9,r21,r11
	ctx.r9.s64 = r11.s64 - r21.s64;
	// srawi r11,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	r11.s64 = ctx.r9.s32 >> 3;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stwx r8,r24,r22
	PPC_STORE_U32(r24.u32 + r22.u32, ctx.r8.u32);
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_8259224C"))) PPC_WEAK_FUNC(sub_8259224C);
PPC_FUNC_IMPL(__imp__sub_8259224C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82592250"))) PPC_WEAK_FUNC(sub_82592250);
PPC_FUNC_IMPL(__imp__sub_82592250) {
	PPC_FUNC_PROLOGUE();
	// lis r3,6690
	ctx.r3.s64 = 438435840;
	// ori r3,r3,407
	ctx.r3.u64 = ctx.r3.u64 | 407;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8259225C"))) PPC_WEAK_FUNC(sub_8259225C);
PPC_FUNC_IMPL(__imp__sub_8259225C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82592260"))) PPC_WEAK_FUNC(sub_82592260);
PPC_FUNC_IMPL(__imp__sub_82592260) {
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
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// add r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 + ctx.r10.u64;
	// addi r31,r11,15504
	r31.s64 = r11.s64 + 15504;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r10,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r10,r30,r31
	ctx.r10.u64 = r30.u64 + r31.u64;
	// li r9,5
	ctx.r9.s64 = 5;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_825922A4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825922a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825922A4;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825922cc
	if (cr6.eq) goto loc_825922CC;
	// bl 0x820e51d0
	ctx.lr = 0x825922CC;
	sub_820E51D0(ctx, base);
loc_825922CC:
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825922e0
	if (cr6.eq) goto loc_825922E0;
	// bl 0x820e51d0
	ctx.lr = 0x825922E0;
	sub_820E51D0(ctx, base);
loc_825922E0:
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

__attribute__((alias("__imp__sub_825922F8"))) PPC_WEAK_FUNC(sub_825922F8);
PPC_FUNC_IMPL(__imp__sub_825922F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82592300;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r29,r11,-12104
	ctx.r29.s64 = ctx.r11.s64 + -12104;
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8259233c
	if (!ctx.cr6.eq) goto loc_8259233C;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592350
	if (!ctx.cr6.eq) goto loc_82592350;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r10,r11,15504
	ctx.r10.s64 = ctx.r11.s64 + 15504;
	// lwz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r11.u32);
	// beq cr6,0x82592350
	if (ctx.cr6.eq) goto loc_82592350;
loc_8259233C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x820e51d0
	ctx.lr = 0x82592344;
	sub_820E51D0(ctx, base);
	// lwz r3,28(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82592350:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r11,r11,-11992
	ctx.r11.s64 = ctx.r11.s64 + -11992;
	// bne cr6,0x8259244c
	if (!ctx.cr6.eq) goto loc_8259244C;
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82592364:
	// lwz r30,12(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82592368:
	// li r10,80
	ctx.r10.s64 = 80;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r11,r31,79
	ctx.r11.s64 = ctx.r31.s64 + 79;
	// addi r7,r30,15
	ctx.r7.s64 = ctx.r30.s64 + 15;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// clrlwi r9,r5,26
	ctx.r9.u64 = ctx.r5.u32 & 0x3F;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r7,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFF;
	// add r6,r11,r8
	ctx.r6.u64 = ctx.r11.u64 + ctx.r8.u64;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r8,r6,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r7,r10,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r9,21
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 21, ctx.xer);
	// beq cr6,0x825923b0
	if (ctx.cr6.eq) goto loc_825923B0;
	// cmpwi cr6,r9,32
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 32, ctx.xer);
	// beq cr6,0x825923b0
	if (ctx.cr6.eq) goto loc_825923B0;
	// cmpwi cr6,r9,37
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 37, ctx.xer);
	// bne cr6,0x825923b4
	if (!ctx.cr6.eq) goto loc_825923B4;
loc_825923B0:
	// li r11,8
	ctx.r11.s64 = 8;
loc_825923B4:
	// addi r9,r31,31
	ctx.r9.s64 = ctx.r31.s64 + 31;
	// mullw r8,r7,r8
	ctx.r8.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// rlwinm r7,r9,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// mullw r6,r8,r11
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// li r4,5120
	ctx.r4.s64 = 5120;
	// mullw r3,r7,r10
	ctx.r3.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// divwu r11,r6,r4
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r4.u32);
	// clrlwi r10,r3,9
	ctx.r10.u64 = ctx.r3.u32 & 0x7FFFFF;
	// subfic r9,r11,2048
	ctx.xer.ca = ctx.r11.u32 <= 2048;
	ctx.r9.s64 = 2048 - ctx.r11.s64;
	// subfic r8,r10,3600
	ctx.xer.ca = ctx.r10.u32 <= 3600;
	ctx.r8.s64 = 3600 - ctx.r10.s64;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stw r6,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x825923FC;
	sub_820E1EA8(ctx, base);
	// stw r3,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82592444
	if (!ctx.cr6.eq) goto loc_82592444;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// bl 0x8256efa0
	ctx.lr = 0x82592414;
	sub_8256EFA0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,-5196
	ctx.r11.s64 = ctx.r11.s64 + -5196;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r6,r10,-5252
	ctx.r6.s64 = ctx.r10.s64 + -5252;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,609
	ctx.r4.s64 = 609;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8229a700
	ctx.lr = 0x82592440;
	sub_8229A700(ctx, base);
	// lwz r3,28(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
loc_82592444:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8259244C:
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x82592364
	if (!ctx.cr6.eq) goto loc_82592364;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82592368
	goto loc_82592368;
}

__attribute__((alias("__imp__sub_82592460"))) PPC_WEAK_FUNC(sub_82592460);
PPC_FUNC_IMPL(__imp__sub_82592460) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82592468;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// bl 0x8257bf60
	ctx.lr = 0x82592488;
	sub_8257BF60(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// li r10,20
	ctx.r10.s64 = 20;
	// addi r9,r11,15504
	ctx.r9.s64 = ctx.r11.s64 + 15504;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// subf r7,r9,r28
	ctx.r7.s64 = ctx.r28.s64 - ctx.r9.s64;
	// addi r11,r8,-19568
	ctx.r11.s64 = ctx.r8.s64 + -19568;
	// divw r10,r7,r10
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x8257bfa8
	ctx.lr = 0x825924C0;
	sub_8257BFA8(ctx, base);
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x8257c118
	ctx.lr = 0x825924C8;
	sub_8257C118(ctx, base);
	// clrlwi r8,r31,16
	ctx.r8.u64 = ctx.r31.u32 & 0xFFFF;
	// clrlwi r7,r30,16
	ctx.r7.u64 = ctx.r30.u32 & 0xFFFF;
	// stw r3,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r3.u32);
	// stw r8,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r8.u32);
	// stw r7,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825924E4"))) PPC_WEAK_FUNC(sub_825924E4);
PPC_FUNC_IMPL(__imp__sub_825924E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825924E8"))) PPC_WEAK_FUNC(sub_825924E8);
PPC_FUNC_IMPL(__imp__sub_825924E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x825924F0;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// addi r11,r11,-11992
	ctx.r11.s64 = ctx.r11.s64 + -11992;
	// bne cr6,0x8259259c
	if (!ctx.cr6.eq) goto loc_8259259C;
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_8259251C:
	// lwz r29,12(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_82592520:
	// sraw r11,r28,r26
	temp.u32 = ctx.r26.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r28.s32 < 0) & (((ctx.r28.s32 >> temp.u32) << temp.u32) != ctx.r28.s32);
	ctx.r11.s64 = ctx.r28.s32 >> temp.u32;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82592534
	if (!ctx.cr6.gt) goto loc_82592534;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82592534:
	// sraw r11,r29,r26
	temp.u32 = ctx.r26.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r29.s32 < 0) & (((ctx.r29.s32 >> temp.u32) << temp.u32) != ctx.r29.s32);
	ctx.r11.s64 = ctx.r29.s32 >> temp.u32;
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x82592548
	if (ctx.cr6.gt) goto loc_82592548;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82592548:
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82592460
	ctx.lr = 0x82592564;
	sub_82592460(ctx, base);
	// cmpwi cr6,r27,2
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 2, ctx.xer);
	// bne cr6,0x825925b0
	if (!ctx.cr6.eq) goto loc_825925B0;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r31,r11,15504
	ctx.r31.s64 = ctx.r11.s64 + 15504;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,8(r24)
	PPC_STORE_U32(ctx.r24.u32 + 8, ctx.r11.u32);
	// bl 0x820e51d0
	ctx.lr = 0x82592584;
	sub_820E51D0(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,4(r24)
	PPC_STORE_U32(ctx.r24.u32 + 4, ctx.r11.u32);
	// bl 0x820e51d0
	ctx.lr = 0x82592594;
	sub_820E51D0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_8259259C:
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r23,2
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 2, ctx.xer);
	// bne cr6,0x8259251c
	if (!ctx.cr6.eq) goto loc_8259251C;
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82592520
	goto loc_82592520;
loc_825925B0:
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// bne cr6,0x825926d4
	if (!ctx.cr6.eq) goto loc_825926D4;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x825925cc
	if (ctx.cr6.eq) goto loc_825925CC;
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// b 0x8259268c
	goto loc_8259268C;
loc_825925CC:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r28,79
	ctx.r10.s64 = ctx.r28.s64 + 79;
	// li r7,80
	ctx.r7.s64 = 80;
	// addi r8,r11,-12104
	ctx.r8.s64 = ctx.r11.s64 + -12104;
	// divwu r11,r10,r7
	ctx.r11.u32 = PPCDivide(ctx.r10.u32, ctx.r7.u32);
	// addi r6,r29,15
	ctx.r6.s64 = ctx.r29.s64 + 15;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r8,16(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r9,r6,0,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF0;
	// clrlwi r11,r8,26
	ctx.r11.u64 = ctx.r8.u32 & 0x3F;
	// rlwinm r8,r4,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r11,21
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 21, ctx.xer);
	// beq cr6,0x82592618
	if (ctx.cr6.eq) goto loc_82592618;
	// cmpwi cr6,r11,32
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 32, ctx.xer);
	// beq cr6,0x82592618
	if (ctx.cr6.eq) goto loc_82592618;
	// cmpwi cr6,r11,37
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 37, ctx.xer);
	// bne cr6,0x8259261c
	if (!ctx.cr6.eq) goto loc_8259261C;
loc_82592618:
	// li r10,8
	ctx.r10.s64 = 8;
loc_8259261C:
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// mullw r9,r9,r8
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// addi r8,r11,79
	ctx.r8.s64 = ctx.r11.s64 + 79;
	// mullw r4,r9,r10
	ctx.r4.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// divwu r11,r8,r7
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r7.u32);
	// clrlwi r9,r31,16
	ctx.r9.u64 = ctx.r31.u32 & 0xFFFF;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,5120
	ctx.r6.s64 = 5120;
	// add r3,r11,r8
	ctx.r3.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r7,r9,15
	ctx.r7.s64 = ctx.r9.s64 + 15;
	// divwu r4,r4,r6
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r6.u32);
	// clrlwi r10,r25,26
	ctx.r10.u64 = ctx.r25.u32 & 0x3F;
	// subfic r9,r4,2048
	ctx.xer.ca = ctx.r4.u32 <= 2048;
	ctx.r9.s64 = 2048 - ctx.r4.s64;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r8,r3,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r7,r7,0,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF0;
	// cmpwi cr6,r10,21
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 21, ctx.xer);
	// beq cr6,0x82592674
	if (ctx.cr6.eq) goto loc_82592674;
	// cmpwi cr6,r10,32
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 32, ctx.xer);
	// beq cr6,0x82592674
	if (ctx.cr6.eq) goto loc_82592674;
	// cmpwi cr6,r10,37
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 37, ctx.xer);
	// bne cr6,0x82592678
	if (!ctx.cr6.eq) goto loc_82592678;
loc_82592674:
	// li r11,8
	ctx.r11.s64 = 8;
loc_82592678:
	// mullw r10,r7,r8
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// mullw r8,r10,r11
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// divwu r7,r8,r6
	ctx.r7.u32 = PPCDivide(ctx.r8.u32, ctx.r6.u32);
	// subf r6,r7,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r7.s64;
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
loc_8259268C:
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// clrlwi r31,r31,16
	ctx.r31.u64 = ctx.r31.u32 & 0xFFFF;
	// stw r5,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// clrlwi r30,r30,16
	ctx.r30.u64 = ctx.r30.u32 & 0xFFFF;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
loc_825926A0:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x825926B8;
	sub_820E1EA8(ctx, base);
	// stw r3,4(r24)
	PPC_STORE_U32(ctx.r24.u32 + 4, ctx.r3.u32);
	// lwz r11,5312(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825926a0
	if (!ctx.cr6.eq) goto loc_825926A0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825922f8
	ctx.lr = 0x825926D0;
	sub_825922F8(ctx, base);
	// stw r3,8(r24)
	PPC_STORE_U32(ctx.r24.u32 + 8, ctx.r3.u32);
loc_825926D4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825926DC"))) PPC_WEAK_FUNC(sub_825926DC);
PPC_FUNC_IMPL(__imp__sub_825926DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825926E0"))) PPC_WEAK_FUNC(sub_825926E0);
PPC_FUNC_IMPL(__imp__sub_825926E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825926E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// clrlwi r31,r4,16
	ctx.r31.u64 = ctx.r4.u32 & 0xFFFF;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mullw r9,r10,r31
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// addi r26,r11,-12104
	ctx.r26.s64 = ctx.r11.s64 + -12104;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// clrlwi r28,r9,16
	ctx.r28.u64 = ctx.r9.u32 & 0xFFFF;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r6,16(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x82592460
	ctx.lr = 0x82592720;
	sub_82592460(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
loc_82592738:
	// lis r5,6184
	ctx.r5.s64 = 405274624;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// ori r5,r5,390
	ctx.r5.u64 = ctx.r5.u64 | 390;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82592754;
	sub_820E1EA8(ctx, base);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592738
	if (!ctx.cr6.eq) goto loc_82592738;
loc_82592764:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r5,16(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x8259277C;
	sub_820E1EA8(ctx, base);
	// stw r3,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r3.u32);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592764
	if (!ctx.cr6.eq) goto loc_82592764;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82592794"))) PPC_WEAK_FUNC(sub_82592794);
PPC_FUNC_IMPL(__imp__sub_82592794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82592798"))) PPC_WEAK_FUNC(sub_82592798);
PPC_FUNC_IMPL(__imp__sub_82592798) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x825927A0;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r24,r11,-12104
	ctx.r24.s64 = ctx.r11.s64 + -12104;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// stw r31,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r31.u32);
	// li r7,4
	ctx.r7.s64 = 4;
	// stw r30,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r30.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwz r5,16(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 16);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// clrlwi r9,r5,26
	ctx.r9.u64 = ctx.r5.u32 & 0x3F;
	// blt cr6,0x825927e4
	if (ctx.cr6.lt) goto loc_825927E4;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
loc_825927E4:
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// bne cr6,0x825927f0
	if (!ctx.cr6.eq) goto loc_825927F0;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
loc_825927F0:
	// addi r11,r11,79
	ctx.r11.s64 = ctx.r11.s64 + 79;
	// li r23,80
	ctx.r23.s64 = 80;
	// addi r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 + 15;
	// divwu r11,r11,r23
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r23.u32);
	// rlwinm r8,r10,0,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r9,21
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 21, ctx.xer);
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r6,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// beq cr6,0x82592828
	if (ctx.cr6.eq) goto loc_82592828;
	// cmpwi cr6,r9,32
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 32, ctx.xer);
	// beq cr6,0x82592828
	if (ctx.cr6.eq) goto loc_82592828;
	// cmpwi cr6,r9,37
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 37, ctx.xer);
	// bne cr6,0x8259282c
	if (!ctx.cr6.eq) goto loc_8259282C;
loc_82592828:
	// li r7,8
	ctx.r7.s64 = 8;
loc_8259282C:
	// mullw r11,r8,r11
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// mullw r10,r11,r7
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r7.s32);
	// li r25,5120
	ctx.r25.s64 = 5120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// divwu r9,r10,r25
	ctx.r9.u32 = PPCDivide(ctx.r10.u32, ctx.r25.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// subfic r8,r9,2048
	ctx.xer.ca = ctx.r9.u32 <= 2048;
	ctx.r8.s64 = 2048 - ctx.r9.s64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// blt cr6,0x82592858
	if (ctx.cr6.lt) goto loc_82592858;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
loc_82592858:
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// bne cr6,0x82592864
	if (!ctx.cr6.eq) goto loc_82592864;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
loc_82592864:
	// addi r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 + 15;
	// addi r9,r11,31
	ctx.r9.s64 = ctx.r11.s64 + 31;
	// rlwinm r8,r10,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// rlwinm r7,r9,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// li r26,0
	ctx.r26.s64 = 0;
	// mullw r6,r8,r7
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32);
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// clrlwi r4,r6,9
	ctx.r4.u64 = ctx.r6.u32 & 0x7FFFFF;
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// subfic r3,r4,3600
	ctx.xer.ca = ctx.r4.u32 <= 3600;
	ctx.r3.s64 = 3600 - ctx.r4.s64;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// b 0x82592898
	goto loc_82592898;
loc_82592894:
	// lwz r5,16(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 16);
loc_82592898:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x825928AC;
	sub_820E1EA8(ctx, base);
	// stw r3,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r3.u32);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592894
	if (!ctx.cr6.eq) goto loc_82592894;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// blt cr6,0x825928d0
	if (ctx.cr6.lt) goto loc_825928D0;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
loc_825928D0:
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// bne cr6,0x825928dc
	if (!ctx.cr6.eq) goto loc_825928DC;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
loc_825928DC:
	// addi r11,r11,79
	ctx.r11.s64 = ctx.r11.s64 + 79;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r8,r10,15
	ctx.r8.s64 = ctx.r10.s64 + 15;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// divwu r11,r11,r23
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r23.u32);
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// rlwinm r7,r8,0,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r6,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// mullw r4,r7,r5
	ctx.r4.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r5.s32);
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// divwu r11,r3,r25
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r25.u32);
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_82592918:
	// lis r5,6184
	ctx.r5.s64 = 405274624;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// ori r5,r5,390
	ctx.r5.u64 = ctx.r5.u64 | 390;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82592934;
	sub_820E1EA8(ctx, base);
	// stw r3,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r3.u32);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592918
	if (!ctx.cr6.eq) goto loc_82592918;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8259294C"))) PPC_WEAK_FUNC(sub_8259294C);
PPC_FUNC_IMPL(__imp__sub_8259294C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82592950"))) PPC_WEAK_FUNC(sub_82592950);
PPC_FUNC_IMPL(__imp__sub_82592950) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82592958;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,6184
	ctx.r11.s64 = 405274624;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// ori r22,r11,390
	ctx.r22.u64 = ctx.r11.u64 | 390;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// clrlwi r5,r30,16
	ctx.r5.u64 = ctx.r30.u32 & 0xFFFF;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// bl 0x82592460
	ctx.lr = 0x8259298C;
	sub_82592460(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r25,r11,-12104
	ctx.r25.s64 = ctx.r11.s64 + -12104;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// lwz r5,16(r25)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r25.u32 + 16);
	// clrlwi r9,r5,26
	ctx.r9.u64 = ctx.r5.u32 & 0x3F;
	// blt cr6,0x825929b4
	if (ctx.cr6.lt) goto loc_825929B4;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
loc_825929B4:
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// bne cr6,0x825929c0
	if (!ctx.cr6.eq) goto loc_825929C0;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
loc_825929C0:
	// addi r11,r11,79
	ctx.r11.s64 = ctx.r11.s64 + 79;
	// li r23,80
	ctx.r23.s64 = 80;
	// addi r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 + 15;
	// divwu r11,r11,r23
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r23.u32);
	// rlwinm r8,r10,0,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r9,21
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 21, ctx.xer);
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r6,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// beq cr6,0x825929f8
	if (ctx.cr6.eq) goto loc_825929F8;
	// cmpwi cr6,r9,32
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 32, ctx.xer);
	// beq cr6,0x825929f8
	if (ctx.cr6.eq) goto loc_825929F8;
	// cmpwi cr6,r9,37
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 37, ctx.xer);
	// bne cr6,0x825929fc
	if (!ctx.cr6.eq) goto loc_825929FC;
loc_825929F8:
	// li r7,8
	ctx.r7.s64 = 8;
loc_825929FC:
	// mullw r11,r8,r11
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// mullw r10,r11,r7
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r7.s32);
	// li r24,5120
	ctx.r24.s64 = 5120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// divwu r9,r10,r24
	ctx.r9.u32 = PPCDivide(ctx.r10.u32, ctx.r24.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// subfic r8,r9,2048
	ctx.xer.ca = ctx.r9.u32 <= 2048;
	ctx.r8.s64 = 2048 - ctx.r9.s64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// blt cr6,0x82592a28
	if (ctx.cr6.lt) goto loc_82592A28;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
loc_82592A28:
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// bne cr6,0x82592a34
	if (!ctx.cr6.eq) goto loc_82592A34;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
loc_82592A34:
	// addi r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 + 15;
	// addi r9,r11,31
	ctx.r9.s64 = ctx.r11.s64 + 31;
	// rlwinm r8,r10,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// rlwinm r7,r9,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// li r26,0
	ctx.r26.s64 = 0;
	// mullw r6,r8,r7
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32);
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// clrlwi r4,r6,9
	ctx.r4.u64 = ctx.r6.u32 & 0x7FFFFF;
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// subfic r3,r4,3600
	ctx.xer.ca = ctx.r4.u32 <= 3600;
	ctx.r3.s64 = 3600 - ctx.r4.s64;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// b 0x82592a68
	goto loc_82592A68;
loc_82592A64:
	// lwz r5,16(r25)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r25.u32 + 16);
loc_82592A68:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82592A7C;
	sub_820E1EA8(ctx, base);
	// stw r3,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r3.u32);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592a64
	if (!ctx.cr6.eq) goto loc_82592A64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// blt cr6,0x82592aa0
	if (ctx.cr6.lt) goto loc_82592AA0;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
loc_82592AA0:
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// bne cr6,0x82592aac
	if (!ctx.cr6.eq) goto loc_82592AAC;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
loc_82592AAC:
	// addi r11,r11,79
	ctx.r11.s64 = ctx.r11.s64 + 79;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r8,r10,15
	ctx.r8.s64 = ctx.r10.s64 + 15;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// divwu r11,r11,r23
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r23.u32);
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// rlwinm r7,r8,0,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r6,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// mullw r4,r7,r5
	ctx.r4.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r5.s32);
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// divwu r11,r3,r24
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r24.u32);
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_82592AE8:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82592B00;
	sub_820E1EA8(ctx, base);
	// stw r3,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r3.u32);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592ae8
	if (!ctx.cr6.eq) goto loc_82592AE8;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82592B18"))) PPC_WEAK_FUNC(sub_82592B18);
PPC_FUNC_IMPL(__imp__sub_82592B18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82592B20;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,6184
	ctx.r10.s64 = 405274624;
	// addi r31,r11,15504
	ctx.r31.s64 = ctx.r11.s64 + 15504;
	// ori r28,r10,390
	ctx.r28.u64 = ctx.r10.u64 | 390;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r8,r31,20
	ctx.r8.s64 = ctx.r31.s64 + 20;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x825924e8
	ctx.lr = 0x82592B50;
	sub_825924E8(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r30,r10,-11992
	ctx.r30.s64 = ctx.r10.s64 + -11992;
	// addi r29,r11,-12104
	ctx.r29.s64 = ctx.r11.s64 + -12104;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// lwz r4,-11992(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11992);
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r7,24(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// lwz r6,20(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// bl 0x82592798
	ctx.lr = 0x82592B78;
	sub_82592798(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x82592b8c
	if (ctx.cr6.gt) goto loc_82592B8C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82592B8C:
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82592ba0
	if (!ctx.cr6.gt) goto loc_82592BA0;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82592BA0:
	// li r7,2
	ctx.r7.s64 = 2;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r8,r31,80
	ctx.r8.s64 = ctx.r31.s64 + 80;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82592460
	ctx.lr = 0x82592BB8;
	sub_82592460(ctx, base);
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// bl 0x820e51d0
	ctx.lr = 0x82592BC4;
	sub_820E51D0(ctx, base);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// bl 0x820e51d0
	ctx.lr = 0x82592BD0;
	sub_820E51D0(ctx, base);
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,384
	ctx.r6.s64 = 384;
	// lwz r8,24(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// li r5,512
	ctx.r5.s64 = 512;
	// addi r4,r31,320
	ctx.r4.s64 = ctx.r31.s64 + 320;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82592950
	ctx.lr = 0x82592BEC;
	sub_82592950(ctx, base);
	// lis r6,6690
	ctx.r6.s64 = 438435840;
	// li r7,1
	ctx.r7.s64 = 1;
	// ori r6,r6,407
	ctx.r6.u64 = ctx.r6.u64 | 407;
	// addi r8,r31,340
	ctx.r8.s64 = ctx.r31.s64 + 340;
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,512
	ctx.r4.s64 = 512;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82592460
	ctx.lr = 0x82592C0C;
	sub_82592460(ctx, base);
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,384
	ctx.r6.s64 = 384;
	// lwz r8,24(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// li r5,512
	ctx.r5.s64 = 512;
	// addi r4,r31,360
	ctx.r4.s64 = ctx.r31.s64 + 360;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82592950
	ctx.lr = 0x82592C28;
	sub_82592950(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,320
	ctx.r6.s64 = 320;
	// lwz r8,24(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// li r5,240
	ctx.r5.s64 = 240;
	// addi r4,r31,380
	ctx.r4.s64 = ctx.r31.s64 + 380;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82592950
	ctx.lr = 0x82592C44;
	sub_82592950(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,80
	ctx.r10.s64 = 80;
	// addi r9,r3,79
	ctx.r9.s64 = ctx.r3.s64 + 79;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r8,r4,15
	ctx.r8.s64 = ctx.r4.s64 + 15;
	// divwu r11,r9,r10
	ctx.r11.u32 = PPCDivide(ctx.r9.u32, ctx.r10.u32);
	// rlwinm r7,r8,0,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r6,5120
	ctx.r6.s64 = 5120;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lis r29,-31885
	ctx.r29.s64 = -2089615360;
	// rlwinm r11,r5,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// mullw r10,r7,r11
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// divwu r8,r9,r6
	ctx.r8.u32 = PPCDivide(ctx.r9.u32, ctx.r6.u32);
	// subfic r7,r8,2048
	ctx.xer.ca = ctx.r8.u32 <= 2048;
	ctx.r7.s64 = 2048 - ctx.r8.s64;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// b 0x82592ca0
	goto loc_82592CA0;
loc_82592C98:
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82592CA0:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82592CB0;
	sub_820E1EA8(ctx, base);
	// lwz r11,5312(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 5312);
	// stw r3,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592c98
	if (!ctx.cr6.eq) goto loc_82592C98;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82592CDC"))) PPC_WEAK_FUNC(sub_82592CDC);
PPC_FUNC_IMPL(__imp__sub_82592CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82592CE0"))) PPC_WEAK_FUNC(sub_82592CE0);
PPC_FUNC_IMPL(__imp__sub_82592CE0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82592CE8;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82592b18
	ctx.lr = 0x82592CF0;
	sub_82592B18(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lbz r10,-3516(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -3516);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8259317c
	if (!ctx.cr6.eq) goto loc_8259317C;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r24,r11,-11992
	ctx.r24.s64 = ctx.r11.s64 + -11992;
	// lwz r11,-11992(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -11992);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x82592d20
	if (ctx.cr6.gt) goto loc_82592D20;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82592D20:
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bgt cr6,0x82592d30
	if (ctx.cr6.gt) goto loc_82592D30;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82592D30:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r6,6184
	ctx.r6.s64 = 405274624;
	// addi r31,r11,15504
	ctx.r31.s64 = ctx.r11.s64 + 15504;
	// li r7,3
	ctx.r7.s64 = 3;
	// ori r6,r6,390
	ctx.r6.u64 = ctx.r6.u64 | 390;
	// addi r8,r31,400
	ctx.r8.s64 = ctx.r31.s64 + 400;
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82592460
	ctx.lr = 0x82592D54;
	sub_82592460(ctx, base);
	// addi r10,r31,100
	ctx.r10.s64 = ctx.r31.s64 + 100;
	// addi r11,r31,400
	ctx.r11.s64 = ctx.r31.s64 + 400;
	// li r9,5
	ctx.r9.s64 = 5;
	// lwz r28,0(r24)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r27,4(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82592D6C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82592d6c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592D6C;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x8212efc0
	ctx.lr = 0x82592D88;
	sub_8212EFC0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x8212efc0
	ctx.lr = 0x82592D94;
	sub_8212EFC0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r9,10
	ctx.r9.s64 = 10;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82592DA8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82592da8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82592DA8;
	// lis r7,6690
	ctx.r7.s64 = 438435840;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// ori r7,r7,407
	ctx.r7.u64 = ctx.r7.u64 | 407;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82415c40
	ctx.lr = 0x82592DFC;
	sub_82415C40(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,32(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// rlwinm r4,r9,0,0,19
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFF000;
	// bl 0x82415d80
	ctx.lr = 0x82592E18;
	sub_82415D80(ctx, base);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r29,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r29.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r7,r8,-5148
	ctx.r7.s64 = ctx.r8.s64 + -5148;
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r7,36(r29)
	PPC_STORE_U32(ctx.r29.u32 + 36, ctx.r7.u32);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// bl 0x82592260
	ctx.lr = 0x82592E3C;
	sub_82592260(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82592260
	ctx.lr = 0x82592E48;
	sub_82592260(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// addi r8,r31,300
	ctx.r8.s64 = ctx.r31.s64 + 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x825924e8
	ctx.lr = 0x82592E64;
	sub_825924E8(ctx, base);
	// lwz r11,8(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// lwz r10,12(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 12);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x82592e78
	if (ctx.cr6.gt) goto loc_82592E78;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82592E78:
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bgt cr6,0x82592e88
	if (ctx.cr6.gt) goto loc_82592E88;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82592E88:
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,3
	ctx.r7.s64 = 3;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82592460
	ctx.lr = 0x82592EA0;
	sub_82592460(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r31,240
	ctx.r6.s64 = ctx.r31.s64 + 240;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825926e0
	ctx.lr = 0x82592EB8;
	sub_825926E0(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r6,r31,280
	ctx.r6.s64 = ctx.r31.s64 + 280;
	// li r4,512
	ctx.r4.s64 = 512;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x825926e0
	ctx.lr = 0x82592ED0;
	sub_825926E0(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r31,260
	ctx.r6.s64 = ctx.r31.s64 + 260;
	// li r4,512
	ctx.r4.s64 = 512;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825926e0
	ctx.lr = 0x82592EE8;
	sub_825926E0(ctx, base);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r9,4(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x82592f04
	if (!ctx.cr6.gt) goto loc_82592F04;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82592F04:
	// srawi r11,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 2;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x82592f18
	if (ctx.cr6.gt) goto loc_82592F18;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82592F18:
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r8,r31,160
	ctx.r8.s64 = ctx.r31.s64 + 160;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82592460
	ctx.lr = 0x82592F38;
	sub_82592460(ctx, base);
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// clrlwi r29,r29,16
	ctx.r29.u64 = ctx.r29.u32 & 0xFFFF;
	// stw r26,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r26.u32);
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
loc_82592F4C:
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82592F64;
	sub_820E1EA8(ctx, base);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// stw r3,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592f4c
	if (!ctx.cr6.eq) goto loc_82592F4C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825922f8
	ctx.lr = 0x82592F7C;
	sub_825922F8(ctx, base);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r9,4(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// stw r3,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r3.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x82592f9c
	if (!ctx.cr6.gt) goto loc_82592F9C;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82592F9C:
	// srawi r11,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 2;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x82592fb0
	if (ctx.cr6.gt) goto loc_82592FB0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82592FB0:
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r8,r31,180
	ctx.r8.s64 = ctx.r31.s64 + 180;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82592460
	ctx.lr = 0x82592FD0;
	sub_82592460(ctx, base);
	// stw r26,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r26.u32);
	// stw r26,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r26.u32);
	// clrlwi r29,r29,16
	ctx.r29.u64 = ctx.r29.u32 & 0xFFFF;
	// stw r26,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
loc_82592FE0:
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82592FF8;
	sub_820E1EA8(ctx, base);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// stw r3,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82592fe0
	if (!ctx.cr6.eq) goto loc_82592FE0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825922f8
	ctx.lr = 0x82593010;
	sub_825922F8(ctx, base);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r9,4(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// stw r3,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r3.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x82593030
	if (!ctx.cr6.gt) goto loc_82593030;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82593030:
	// srawi r11,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 2;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x82593044
	if (ctx.cr6.gt) goto loc_82593044;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82593044:
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r8,r31,200
	ctx.r8.s64 = ctx.r31.s64 + 200;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82592460
	ctx.lr = 0x82593064;
	sub_82592460(ctx, base);
	// stw r26,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r26.u32);
	// stw r26,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r26.u32);
	// clrlwi r29,r29,16
	ctx.r29.u64 = ctx.r29.u32 & 0xFFFF;
	// stw r26,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r26.u32);
loc_82593074:
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x8259308C;
	sub_820E1EA8(ctx, base);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// stw r3,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82593074
	if (!ctx.cr6.eq) goto loc_82593074;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825922f8
	ctx.lr = 0x825930A4;
	sub_825922F8(ctx, base);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r9,4(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// stw r3,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r3.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x825930c4
	if (!ctx.cr6.gt) goto loc_825930C4;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_825930C4:
	// srawi r11,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 2;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x825930d8
	if (ctx.cr6.gt) goto loc_825930D8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_825930D8:
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r8,r31,220
	ctx.r8.s64 = ctx.r31.s64 + 220;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82592460
	ctx.lr = 0x825930F8;
	sub_82592460(ctx, base);
	// stw r26,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r26.u32);
	// stw r26,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r26.u32);
	// clrlwi r29,r29,16
	ctx.r29.u64 = ctx.r29.u32 & 0xFFFF;
	// stw r26,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r26.u32);
loc_82593108:
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x820e1ea8
	ctx.lr = 0x82593120;
	sub_820E1EA8(ctx, base);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// stw r3,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82593108
	if (!ctx.cr6.eq) goto loc_82593108;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825922f8
	ctx.lr = 0x82593138;
	sub_825922F8(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// stw r3,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r3.u32);
	// addi r31,r11,-12104
	ctx.r31.s64 = ctx.r11.s64 + -12104;
loc_82593144:
	// lis r8,10280
	ctx.r8.s64 = 673710080;
	// lwz r4,12(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 12);
	// li r10,3
	ctx.r10.s64 = 3;
	// lwz r3,8(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,262
	ctx.r8.u64 = ctx.r8.u64 | 262;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x820e1d88
	ctx.lr = 0x8259316C;
	sub_820E1D88(ctx, base);
	// lwz r11,5312(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 5312);
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82593144
	if (!ctx.cr6.eq) goto loc_82593144;
loc_8259317C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82593184"))) PPC_WEAK_FUNC(sub_82593184);
PPC_FUNC_IMPL(__imp__sub_82593184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82593188"))) PPC_WEAK_FUNC(sub_82593188);
PPC_FUNC_IMPL(__imp__sub_82593188) {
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
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x825931c4
	if (!cr6.eq) goto loc_825931C4;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x825931c4
	if (!cr6.eq) goto loc_825931C4;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// beq cr6,0x825931d8
	if (cr6.eq) goto loc_825931D8;
loc_825931C4:
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825984a8
	ctx.lr = 0x825931D8;
	sub_825984A8(ctx, base);
loc_825931D8:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825931fc
	if (!cr6.eq) goto loc_825931FC;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825931fc
	if (!cr6.eq) goto loc_825931FC;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82593214
	if (cr6.eq) goto loc_82593214;
loc_825931FC:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825984a8
	ctx.lr = 0x82593214;
	sub_825984A8(ctx, base);
loc_82593214:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82593238
	if (!cr6.eq) goto loc_82593238;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82593238
	if (!cr6.eq) goto loc_82593238;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82593250
	if (cr6.eq) goto loc_82593250;
loc_82593238:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825984a8
	ctx.lr = 0x82593250;
	sub_825984A8(ctx, base);
loc_82593250:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82593264"))) PPC_WEAK_FUNC(sub_82593264);
PPC_FUNC_IMPL(__imp__sub_82593264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82593268"))) PPC_WEAK_FUNC(sub_82593268);
PPC_FUNC_IMPL(__imp__sub_82593268) {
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
	ctx.lr = 0x82593270;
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
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x825932a8
	if (!cr6.eq) goto loc_825932A8;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x825932a8
	if (!cr6.eq) goto loc_825932A8;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, ctx.xer);
	// beq cr6,0x825932c0
	if (cr6.eq) goto loc_825932C0;
loc_825932A8:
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
	ctx.lr = 0x825932C0;
	sub_825984A8(ctx, base);
loc_825932C0:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x825932e4
	if (!cr6.eq) goto loc_825932E4;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// bne cr6,0x825932e4
	if (!cr6.eq) goto loc_825932E4;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(r11.s32, r28.s32, ctx.xer);
	// beq cr6,0x825932fc
	if (cr6.eq) goto loc_825932FC;
loc_825932E4:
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
	ctx.lr = 0x825932FC;
	sub_825984A8(ctx, base);
loc_825932FC:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82593320
	if (!cr6.eq) goto loc_82593320;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82593320
	if (!cr6.eq) goto loc_82593320;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82593338
	if (cr6.eq) goto loc_82593338;
loc_82593320:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825984a8
	ctx.lr = 0x82593338;
	sub_825984A8(ctx, base);
loc_82593338:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82593340"))) PPC_WEAK_FUNC(sub_82593340);
PPC_FUNC_IMPL(__imp__sub_82593340) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// li r6,44
	ctx.r6.s64 = 44;
	// addi r9,r10,-19472
	ctx.r9.s64 = ctx.r10.s64 + -19472;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mulli r5,r10,44
	ctx.r5.s64 = ctx.r10.s64 * 44;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8259337c
	if (!cr6.eq) goto loc_8259337C;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// addi r4,r11,132
	ctx.r4.s64 = r11.s64 + 132;
	// b 0x82593188
	sub_82593188(ctx, base);
	return;
loc_8259337C:
	// addi r7,r11,-18968
	ctx.r7.s64 = r11.s64 + -18968;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,6648(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 6648);
	// addi r7,r11,172
	ctx.r7.s64 = r11.s64 + 172;
	// addi r4,r11,132
	ctx.r4.s64 = r11.s64 + 132;
	// b 0x82593268
	sub_82593268(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82593394"))) PPC_WEAK_FUNC(sub_82593394);
PPC_FUNC_IMPL(__imp__sub_82593394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82593398"))) PPC_WEAK_FUNC(sub_82593398);
PPC_FUNC_IMPL(__imp__sub_82593398) {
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
	ctx.lr = 0x825933A0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r9,r10,-19472
	ctx.r9.s64 = ctx.r10.s64 + -19472;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// li r6,44
	ctx.r6.s64 = 44;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mulli r5,r10,44
	ctx.r5.s64 = ctx.r10.s64 * 44;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x825933f0
	if (!cr6.eq) goto loc_825933F0;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// addi r4,r11,132
	ctx.r4.s64 = r11.s64 + 132;
	// bl 0x82593188
	ctx.lr = 0x825933EC;
	sub_82593188(ctx, base);
	// b 0x82593408
	goto loc_82593408;
loc_825933F0:
	// addi r7,r11,-18968
	ctx.r7.s64 = r11.s64 + -18968;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,6648(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 6648);
	// addi r7,r11,172
	ctx.r7.s64 = r11.s64 + 172;
	// addi r4,r11,132
	ctx.r4.s64 = r11.s64 + 132;
	// bl 0x82593268
	ctx.lr = 0x82593408;
	sub_82593268(ctx, base);
loc_82593408:
	// lhz r11,8(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// bl 0x82599cc0
	ctx.lr = 0x82593428;
	sub_82599CC0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82593430"))) PPC_WEAK_FUNC(sub_82593430);
PPC_FUNC_IMPL(__imp__sub_82593430) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x82593438;
	__savegprlr_14(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r22,r11,-18968
	ctx.r22.s64 = ctx.r11.s64 + -18968;
	// stw r30,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r30.u32);
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// lwz r11,24320(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24320);
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8259347c
	if (ctx.cr6.eq) goto loc_8259347C;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r10,r11,15504
	ctx.r10.s64 = ctx.r11.s64 + 15504;
	// lwz r10,120(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// b 0x82593480
	goto loc_82593480;
loc_8259347C:
	// lwz r10,6512(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 6512);
loc_82593480:
	// lhz r11,4618(r17)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r17.u32 + 4618);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r10,3688(r17)
	PPC_STORE_U32(ctx.r17.u32 + 3688, ctx.r10.u32);
	// li r27,255
	ctx.r27.s64 = 255;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// li r23,31
	ctx.r23.s64 = 31;
	// sth r8,4618(r17)
	PPC_STORE_U16(ctx.r17.u32 + 4618, ctx.r8.u16);
	// lfs f0,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// li r28,0
	ctx.r28.s64 = 0;
	// stfs f0,2992(r17)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r17.u32 + 2992, temp.u32);
	// li r20,0
	ctx.r20.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r21,0
	ctx.r21.s64 = 0;
	// li r25,-1
	ctx.r25.s64 = -1;
	// li r18,-1
	ctx.r18.s64 = -1;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r19,0
	ctx.r19.s64 = 0;
	// addi r14,r11,-19472
	ctx.r14.s64 = ctx.r11.s64 + -19472;
loc_825934CC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a71b0
	ctx.lr = 0x825934D4;
	sub_825A71B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82593720
	if (ctx.cr6.eq) goto loc_82593720;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r4,r11,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// bl 0x825a71d0
	ctx.lr = 0x825934F0;
	sub_825A71D0(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x825934cc
	if (ctx.cr6.eq) goto loc_825934CC;
	// lwz r4,6648(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 6648);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
loc_82593504:
	// lhz r11,0(r15)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r15.u32 + 0);
	// lwz r10,68(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 68);
	// rotlwi r9,r11,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,45(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 45);
	// cmplw cr6,r27,r10
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82593588
	if (!ctx.cr6.eq) goto loc_82593588;
	// lbz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// cmplw cr6,r23,r11
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82593588
	if (!ctx.cr6.eq) goto loc_82593588;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r25,r11
	ctx.cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82593558
	if (!ctx.cr6.eq) goto loc_82593558;
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// add r9,r11,r26
	ctx.r9.u64 = ctx.r11.u64 + ctx.r26.u64;
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x82593638
	if (ctx.cr6.eq) goto loc_82593638;
loc_82593558:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82593574
	if (ctx.cr6.eq) goto loc_82593574;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r24,136
	ctx.r3.s64 = ctx.r24.s64 + 136;
	// bl 0x82593398
	ctx.lr = 0x82593570;
	sub_82593398(ctx, base);
	// lwz r4,6648(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 6648);
loc_82593574:
	// lwz r25,4(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// lwz r26,12(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82593638
	goto loc_82593638;
loc_82593588:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x825935f4
	if (ctx.cr6.eq) goto loc_825935F4;
	// lwz r11,144(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 144);
	// addi r30,r24,136
	ctx.r30.s64 = ctx.r24.s64 + 136;
	// li r6,44
	ctx.r6.s64 = 44;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mulli r5,r11,44
	ctx.r5.s64 = ctx.r11.s64 * 44;
	// lwzx r9,r10,r14
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r14.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x825935c4
	if (!ctx.cr6.eq) goto loc_825935C4;
	// addi r4,r4,132
	ctx.r4.s64 = ctx.r4.s64 + 132;
	// bl 0x82593188
	ctx.lr = 0x825935C0;
	sub_82593188(ctx, base);
	// b 0x825935d4
	goto loc_825935D4;
loc_825935C4:
	// addi r7,r4,172
	ctx.r7.s64 = ctx.r4.s64 + 172;
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r4,r4,132
	ctx.r4.s64 = ctx.r4.s64 + 132;
	// bl 0x82593268
	ctx.lr = 0x825935D4;
	sub_82593268(ctx, base);
loc_825935D4:
	// lhz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 8);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// bl 0x82599cc0
	ctx.lr = 0x825935F4;
	sub_82599CC0(ctx, base);
loc_825935F4:
	// lbz r27,45(r31)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r31.u32 + 45);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lbz r23,44(r31)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r25,4(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r26,12(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x8259a998
	ctx.lr = 0x82593618;
	sub_8259A998(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82599b38
	ctx.lr = 0x82593624;
	sub_82599B38(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x825a1628
	ctx.lr = 0x8259362C;
	sub_825A1628(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x825a14a8
	ctx.lr = 0x82593634;
	sub_825A14A8(ctx, base);
	// lwz r4,6648(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 6648);
loc_82593638:
	// lhz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// cmplwi cr6,r16,0
	ctx.cr6.compare<uint32_t>(ctx.r16.u32, 0, ctx.xer);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// beq cr6,0x82593704
	if (ctx.cr6.eq) goto loc_82593704;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r18,r11
	ctx.cr6.compare<int32_t>(ctx.r18.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8259366c
	if (!ctx.cr6.eq) goto loc_8259366C;
	// rlwinm r11,r21,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// add r11,r21,r11
	ctx.r11.u64 = ctx.r21.u64 + ctx.r11.u64;
	// add r9,r11,r19
	ctx.r9.u64 = ctx.r11.u64 + ctx.r19.u64;
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x825936fc
	if (ctx.cr6.eq) goto loc_825936FC;
loc_8259366C:
	// cmplwi cr6,r20,0
	ctx.cr6.compare<uint32_t>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x825936d8
	if (ctx.cr6.eq) goto loc_825936D8;
	// lwz r11,144(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 144);
	// addi r30,r16,136
	ctx.r30.s64 = ctx.r16.s64 + 136;
	// li r6,44
	ctx.r6.s64 = 44;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mulli r5,r11,44
	ctx.r5.s64 = ctx.r11.s64 * 44;
	// lwzx r9,r10,r14
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r14.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x825936a8
	if (!ctx.cr6.eq) goto loc_825936A8;
	// addi r4,r4,132
	ctx.r4.s64 = ctx.r4.s64 + 132;
	// bl 0x82593188
	ctx.lr = 0x825936A4;
	sub_82593188(ctx, base);
	// b 0x825936b8
	goto loc_825936B8;
loc_825936A8:
	// addi r7,r4,172
	ctx.r7.s64 = ctx.r4.s64 + 172;
	// lwz r8,0(r20)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// addi r4,r4,132
	ctx.r4.s64 = ctx.r4.s64 + 132;
	// bl 0x82593268
	ctx.lr = 0x825936B8;
	sub_82593268(ctx, base);
loc_825936B8:
	// lhz r11,8(r20)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r20.u32 + 8);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lwz r10,12(r20)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r20.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r21,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// bl 0x82599cc0
	ctx.lr = 0x825936D8;
	sub_82599CC0(ctx, base);
loc_825936D8:
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// lwz r18,4(r31)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r19,12(r31)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r20,r31
	ctx.r20.u64 = ctx.r31.u64;
	// li r21,0
	ctx.r21.s64 = 0;
	// bl 0x825a1628
	ctx.lr = 0x825936F0;
	sub_825A1628(ctx, base);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x825a14a8
	ctx.lr = 0x825936F8;
	sub_825A14A8(ctx, base);
	// lwz r4,6648(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 6648);
loc_825936FC:
	// lhz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// add r21,r11,r21
	ctx.r21.u64 = ctx.r11.u64 + ctx.r21.u64;
loc_82593704:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r15,r15,2
	ctx.r15.s64 = ctx.r15.s64 + 2;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bne 0x82593504
	if (!ctx.cr0.eq) goto loc_82593504;
	// lwz r30,292(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// b 0x825934cc
	goto loc_825934CC;
loc_82593720:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82593738
	if (ctx.cr6.eq) goto loc_82593738;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r24,136
	ctx.r3.s64 = ctx.r24.s64 + 136;
	// bl 0x82593398
	ctx.lr = 0x82593738;
	sub_82593398(ctx, base);
loc_82593738:
	// cmplwi cr6,r20,0
	ctx.cr6.compare<uint32_t>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x82593750
	if (ctx.cr6.eq) goto loc_82593750;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r16,136
	ctx.r3.s64 = ctx.r16.s64 + 136;
	// bl 0x82593398
	ctx.lr = 0x82593750;
	sub_82593398(ctx, base);
loc_82593750:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82593758"))) PPC_WEAK_FUNC(sub_82593758);
PPC_FUNC_IMPL(__imp__sub_82593758) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82593760;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// li r29,0
	ctx.r29.s64 = 0;
	// stfs f0,2992(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 2992, temp.u32);
	// lhz r11,4618(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4618);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// sth r10,4618(r4)
	PPC_STORE_U16(ctx.r4.u32 + 4618, ctx.r10.u16);
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x825a1628
	ctx.lr = 0x8259379C;
	sub_825A1628(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x825a14a8
	ctx.lr = 0x825937A4;
	sub_825A14A8(ctx, base);
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r22,r11,-19472
	ctx.r22.s64 = ctx.r11.s64 + -19472;
	// addi r23,r10,-18968
	ctx.r23.s64 = ctx.r10.s64 + -18968;
loc_825937B4:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x825a71b0
	ctx.lr = 0x825937BC;
	sub_825A71B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x825938c0
	if (ctx.cr6.eq) goto loc_825938C0;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// rlwinm r4,r11,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// bl 0x825a71d0
	ctx.lr = 0x825937D8;
	sub_825A71D0(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x825937b4
	if (ctx.cr6.eq) goto loc_825937B4;
	// lwz r4,6648(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 6648);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
loc_825937EC:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// lwz r10,68(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 68);
	// rotlwi r9,r11,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82593828
	if (!ctx.cr6.eq) goto loc_82593828;
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// add r9,r11,r27
	ctx.r9.u64 = ctx.r11.u64 + ctx.r27.u64;
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x825938a8
	if (ctx.cr6.eq) goto loc_825938A8;
loc_82593828:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82593898
	if (ctx.cr6.eq) goto loc_82593898;
	// lwz r11,144(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 144);
	// addi r30,r24,136
	ctx.r30.s64 = ctx.r24.s64 + 136;
	// li r6,44
	ctx.r6.s64 = 44;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mulli r5,r11,44
	ctx.r5.s64 = ctx.r11.s64 * 44;
	// lwzx r9,r10,r22
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r22.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82593864
	if (!ctx.cr6.eq) goto loc_82593864;
	// addi r4,r4,132
	ctx.r4.s64 = ctx.r4.s64 + 132;
	// bl 0x82593188
	ctx.lr = 0x82593860;
	sub_82593188(ctx, base);
	// b 0x82593874
	goto loc_82593874;
loc_82593864:
	// addi r7,r4,172
	ctx.r7.s64 = ctx.r4.s64 + 172;
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r4,r4,132
	ctx.r4.s64 = ctx.r4.s64 + 132;
	// bl 0x82593268
	ctx.lr = 0x82593874;
	sub_82593268(ctx, base);
loc_82593874:
	// lhz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// bl 0x82599cc0
	ctx.lr = 0x82593894;
	sub_82599CC0(ctx, base);
	// lwz r4,6648(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 6648);
loc_82593898:
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// lwz r27,12(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
loc_825938A8:
	// lhz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// addi r26,r26,2
	ctx.r26.s64 = ctx.r26.s64 + 2;
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bne 0x825937ec
	if (!ctx.cr0.eq) goto loc_825937EC;
	// b 0x825937b4
	goto loc_825937B4;
loc_825938C0:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x825938d8
	if (ctx.cr6.eq) goto loc_825938D8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r24,136
	ctx.r3.s64 = ctx.r24.s64 + 136;
	// bl 0x82593398
	ctx.lr = 0x825938D8;
	sub_82593398(ctx, base);
loc_825938D8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825938E0"))) PPC_WEAK_FUNC(sub_825938E0);
PPC_FUNC_IMPL(__imp__sub_825938E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,12(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f11,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmsubs f5,f11,f10,f12
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 - ctx.f12.f64));
	// fnmsubs f4,f9,f8,f5
	ctx.f4.f64 = double(float(-(ctx.f9.f64 * ctx.f8.f64 - ctx.f5.f64)));
	// fmadds f3,f7,f6,f4
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f6.f64 + ctx.f4.f64));
	// stfs f3,0(r5)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f2,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// fmsubs f7,f2,f1,f8
	ctx.f7.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 - ctx.f8.f64));
	// fmadds f6,f0,f13,f7
	ctx.f6.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f7.f64));
	// fnmsubs f5,f12,f11,f6
	ctx.f5.f64 = double(float(-(ctx.f12.f64 * ctx.f11.f64 - ctx.f6.f64)));
	// stfs f5,4(r5)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f4,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmadds f9,f4,f3,f10
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f3.f64 + ctx.f10.f64));
	// fmsubs f8,f2,f1,f9
	ctx.f8.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 - ctx.f9.f64));
	// fmadds f7,f0,f13,f8
	ctx.f7.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f8.f64));
	// stfs f7,8(r5)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lfs f6,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmadds f11,f6,f5,f12
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f5.f64 + ctx.f12.f64));
	// fmadds f10,f4,f3,f11
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f3.f64 + ctx.f11.f64));
	// fmadds f9,f2,f1,f10
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f10.f64));
	// stfs f9,12(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825939B4"))) PPC_WEAK_FUNC(sub_825939B4);
PPC_FUNC_IMPL(__imp__sub_825939B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825939B8"))) PPC_WEAK_FUNC(sub_825939B8);
PPC_FUNC_IMPL(__imp__sub_825939B8) {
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
	ctx.lr = 0x825939C0;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// lbz r11,1(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82593b18
	if (!cr6.eq) goto loc_82593B18;
	// lwz r11,136(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 136);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82593b18
	if (!cr6.eq) goto loc_82593B18;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,-2
	ctx.r10.s64 = -2;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,56(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// bl 0x822f0c10
	ctx.lr = 0x82593A00;
	sub_822F0C10(ctx, base);
	// lwz r9,140(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 140);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lbz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U8(r29.u32 + 4);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// rotlwi r7,r8,5
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 5);
	// lhz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// add r28,r3,r7
	r28.u64 = ctx.r3.u64 + ctx.r7.u64;
	// rlwinm r29,r6,31,1,26
	r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFE0;
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8257f768
	ctx.lr = 0x82593A2C;
	sub_8257F768(ctx, base);
	// add r29,r29,r28
	r29.u64 = r29.u64 + r28.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x821e4180
	ctx.lr = 0x82593A3C;
	sub_821E4180(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825938e0
	ctx.lr = 0x82593A4C;
	sub_825938E0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822df690
	ctx.lr = 0x82593A54;
	sub_822DF690(ctx, base);
	// lfs f0,212(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	f0.f64 = double(temp.f32);
	// lfs f13,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lfs f12,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f10,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f13,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f13.f64 = double(temp.f32);
	// lfs f7,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// addi r11,r4,24544
	r11.s64 = ctx.r4.s64 + 24544;
	// lfs f6,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f6.f64 = double(temp.f32);
	// li r3,60
	ctx.r3.s64 = 60;
	// lfs f5,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f5.f64 = double(temp.f32);
	// lfs f12,208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f7,f13,f11
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f11.f64));
	// lfs f10,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f6,f13,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f13.f64 + ctx.f9.f64));
	// lfs f7,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f5,f13,f8
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f13.f64 + ctx.f8.f64));
	// lfs f5,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f5.f64 = double(temp.f32);
	// lfs f8,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lfs f11,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f4,f4,f12,f1
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f12.f64 + ctx.f1.f64));
	// lfs f1,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f9,f3,f12,f9
	ctx.f9.f64 = double(float(ctx.f3.f64 * ctx.f12.f64 + ctx.f9.f64));
	// stfs f1,28(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// fmadds f6,f2,f12,f6
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f12.f64 + ctx.f6.f64));
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f3,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f2.f64 = double(temp.f32);
	// stfs f8,32(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f3,36(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// stfs f2,40(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// fadds f1,f4,f10
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// fadds f12,f9,f7
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// fadds f10,f6,f5
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// fadds f9,f0,f1
	ctx.f9.f64 = double(float(f0.f64 + ctx.f1.f64));
	// stfs f9,44(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// fadds f8,f12,f13
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stfs f8,48(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// fadds f7,f10,f11
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// stfs f7,52(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a48
	return;
loc_82593B18:
	// lwz r11,0(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r3,28
	ctx.r3.s64 = 28;
	// lhz r10,2(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82593B38"))) PPC_WEAK_FUNC(sub_82593B38);
PPC_FUNC_IMPL(__imp__sub_82593B38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x82593B40;
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4256(r1)
	ea = -4256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r22,0
	r22.s64 = 0;
	// stw r5,4292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 4292, ctx.r5.u32);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r22
	r30.u64 = r22.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r29,4276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 4276, r29.u32);
	// mr r23,r22
	r23.u64 = r22.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// addi r31,r1,256
	r31.s64 = ctx.r1.s64 + 256;
	// bl 0x822f0310
	ctx.lr = 0x82593B78;
	sub_822F0310(ctx, base);
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// mr r19,r22
	r19.u64 = r22.u64;
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// li r11,6
	r11.s64 = 6;
	// stw r22,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r22.u32);
	// stw r22,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r22.u32);
	// stw r22,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r22.u32);
	// stw r22,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, r22.u32);
	// stw r22,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, r22.u32);
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82593BA8:
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82593ba8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82593BA8;
	// mr r20,r22
	r20.u64 = r22.u64;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, ctx.xer);
	// beq cr6,0x82593f90
	if (cr6.eq) goto loc_82593F90;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r17,r29,76
	r17.s64 = r29.s64 + 76;
	// li r16,-3
	r16.s64 = -3;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
loc_82593BD0:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822f0318
	ctx.lr = 0x82593BDC;
	sub_822F0318(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x822fe3c0
	ctx.lr = 0x82593BE4;
	sub_822FE3C0(ctx, base);
	// lbzx r11,r17,r20
	r11.u64 = PPC_LOAD_U8(r17.u32 + r20.u32);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// extsb r29,r11
	r29.s64 = r11.s8;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// blt cr6,0x82593ea8
	if (cr6.lt) goto loc_82593EA8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stb r23,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, r23.u8);
	// bl 0x823d6c88
	ctx.lr = 0x82593C04;
	sub_823D6C88(ctx, base);
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stfs f31,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// sth r22,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, r22.u16);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stb r21,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, r21.u8);
	// bl 0x822fe338
	ctx.lr = 0x82593C24;
	sub_822FE338(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// clrlwi r26,r23,27
	r26.u64 = r23.u32 & 0x1F;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r19,r30,r19
	r19.u64 = r30.u64 + r19.u64;
	// rlwinm r24,r23,27,5,31
	r24.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 27) & 0x7FFFFFF;
	// subfic r25,r26,32
	xer.ca = r26.u32 <= 32;
	r25.s64 = 32 - r26.s64;
	// bl 0x822f0c18
	ctx.lr = 0x82593C44;
	sub_822F0C18(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82593ea8
	if (cr6.eq) goto loc_82593EA8;
	// lwz r29,104(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// mr r27,r22
	r27.u64 = r22.u64;
loc_82593C54:
	// addi r11,r29,176
	r11.s64 = r29.s64 + 176;
	// addi r10,r1,196
	ctx.r10.s64 = ctx.r1.s64 + 196;
	// li r9,6
	ctx.r9.s64 = 6;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82593C64:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82593c64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82593C64;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// beq cr6,0x82593d24
	if (cr6.eq) goto loc_82593D24;
	// rlwinm r11,r24,2,0,29
	r11.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,196
	ctx.r9.s64 = ctx.r1.s64 + 196;
	// subfic r11,r11,4
	xer.ca = r11.u32 <= 4;
	r11.s64 = 4 - r11.s64;
	// addi r7,r1,192
	ctx.r7.s64 = ctx.r1.s64 + 192;
	// rlwinm r10,r24,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,196
	ctx.r8.s64 = ctx.r1.s64 + 196;
	// addi r6,r1,200
	ctx.r6.s64 = ctx.r1.s64 + 200;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// addi r5,r1,204
	ctx.r5.s64 = ctx.r1.s64 + 204;
	// lwzx r9,r11,r7
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,212
	ctx.r3.s64 = ctx.r1.s64 + 212;
	// lwzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lwzx r7,r11,r6
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	// slw r9,r9,r25
	ctx.r9.u64 = r25.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r25.u8 & 0x3F));
	// lwzx r5,r11,r5
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + ctx.r5.u32);
	// srw r6,r8,r26
	ctx.r6.u64 = r26.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r26.u8 & 0x3F));
	// lwzx r4,r11,r4
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// srw r15,r7,r26
	r15.u64 = r26.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (r26.u8 & 0x3F));
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// slw r11,r8,r25
	r11.u64 = r25.u8 & 0x20 ? 0 : (ctx.r8.u32 << (r25.u8 & 0x3F));
	// srw r8,r5,r26
	ctx.r8.u64 = r26.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (r26.u8 & 0x3F));
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// srw r14,r4,r26
	r14.u64 = r26.u8 & 0x20 ? 0 : (ctx.r4.u32 >> (r26.u8 & 0x3F));
	// srw r10,r10,r26
	ctx.r10.u64 = r26.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r26.u8 & 0x3F));
	// slw r7,r7,r25
	ctx.r7.u64 = r25.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r25.u8 & 0x3F));
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// slw r5,r5,r25
	ctx.r5.u64 = r25.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r25.u8 & 0x3F));
	// srw r3,r3,r26
	ctx.r3.u64 = r26.u8 & 0x20 ? 0 : (ctx.r3.u32 >> (r26.u8 & 0x3F));
	// slw r4,r4,r25
	ctx.r4.u64 = r25.u8 & 0x20 ? 0 : (ctx.r4.u32 << (r25.u8 & 0x3F));
	// or r6,r15,r11
	ctx.r6.u64 = r15.u64 | r11.u64;
	// or r11,r8,r7
	r11.u64 = ctx.r8.u64 | ctx.r7.u64;
	// or r10,r14,r5
	ctx.r10.u64 = r14.u64 | ctx.r5.u64;
	// stw r6,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// or r9,r3,r4
	ctx.r9.u64 = ctx.r3.u64 | ctx.r4.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// b 0x82593d74
	goto loc_82593D74;
loc_82593D24:
	// neg r11,r24
	r11.s64 = -r24.s64;
	// addi r10,r1,196
	ctx.r10.s64 = ctx.r1.s64 + 196;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,200
	ctx.r8.s64 = ctx.r1.s64 + 200;
	// addi r7,r1,204
	ctx.r7.s64 = ctx.r1.s64 + 204;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
	// addi r4,r1,216
	ctx.r4.s64 = ctx.r1.s64 + 216;
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwzx r10,r9,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// lwzx r8,r9,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// lwzx r7,r9,r5
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// lwzx r6,r9,r4
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
loc_82593D74:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822eeee0
	ctx.lr = 0x82593D7C;
	sub_822EEEE0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82593d9c
	if (cr6.eq) goto loc_82593D9C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822f0630
	ctx.lr = 0x82593D90;
	sub_822F0630(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822f0b28
	ctx.lr = 0x82593D9C;
	sub_822F0B28(ctx, base);
loc_82593D9C:
	// lwz r9,224(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,244(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// and r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 & r11.u64;
	// lwz r6,240(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// and r5,r8,r10
	ctx.r5.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lwz r8,92(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// and r3,r6,r9
	ctx.r3.u64 = ctx.r6.u64 & ctx.r9.u64;
	// lwz r4,236(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// or r6,r7,r5
	ctx.r6.u64 = ctx.r7.u64 | ctx.r5.u64;
	// lwz r7,88(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,232(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// and r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 & ctx.r8.u64;
	// or r3,r6,r3
	ctx.r3.u64 = ctx.r6.u64 | ctx.r3.u64;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r15,228(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// and r5,r5,r7
	ctx.r5.u64 = ctx.r5.u64 & ctx.r7.u64;
	// or r4,r3,r4
	ctx.r4.u64 = ctx.r3.u64 | ctx.r4.u64;
	// and r3,r15,r6
	ctx.r3.u64 = r15.u64 & ctx.r6.u64;
	// or r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 | ctx.r5.u64;
	// or r4,r5,r3
	ctx.r4.u64 = ctx.r5.u64 | ctx.r3.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82593e0c
	if (cr6.eq) goto loc_82593E0C;
	// stw r16,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r16.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// b 0x82593e98
	goto loc_82593E98;
loc_82593E0C:
	// lwz r3,136(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r15,140(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r14,144(r1)
	r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// or r11,r3,r11
	r11.u64 = ctx.r3.u64 | r11.u64;
	// lwz r3,148(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// or r6,r15,r6
	ctx.r6.u64 = r15.u64 | ctx.r6.u64;
	// or r7,r14,r7
	ctx.r7.u64 = r14.u64 | ctx.r7.u64;
	// lwz r15,152(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r14,156(r1)
	r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// or r3,r3,r8
	ctx.r3.u64 = ctx.r3.u64 | ctx.r8.u64;
	// or r9,r15,r9
	ctx.r9.u64 = r15.u64 | ctx.r9.u64;
	// stw r6,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r6.u32);
	// or r8,r14,r10
	ctx.r8.u64 = r14.u64 | ctx.r10.u64;
	// stw r7,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r7.u32);
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r11.u32);
	// addi r6,r1,108
	ctx.r6.s64 = ctx.r1.s64 + 108;
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r8,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r8.u32);
	// bl 0x825939b8
	ctx.lr = 0x82593E6C;
	sub_825939B8(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r7,112(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r6,r31,16
	ctx.r6.s64 = r31.s64 + 16;
	// add r4,r27,r11
	ctx.r4.u64 = r27.u64 + r11.u64;
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,120(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r4,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r4.u32);
	// add r31,r3,r31
	r31.u64 = ctx.r3.u64 + r31.u64;
	// stw r7,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// stw r5,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r5.u32);
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, r11.u32);
loc_82593E98:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r27,r27,200
	r27.s64 = r27.s64 + 200;
	// addi r29,r29,200
	r29.s64 = r29.s64 + 200;
	// bne 0x82593c54
	if (!cr0.eq) goto loc_82593C54;
loc_82593EA8:
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// add r23,r21,r23
	r23.u64 = r21.u64 + r23.u64;
	// cmplw cr6,r20,r18
	cr6.compare<uint32_t>(r20.u32, r18.u32, ctx.xer);
	// blt cr6,0x82593bd0
	if (cr6.lt) goto loc_82593BD0;
	// lwz r30,108(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82593f90
	if (cr6.eq) goto loc_82593F90;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r7,9
	ctx.r7.s64 = 589824;
	// ori r5,r7,3344
	ctx.r5.u64 = ctx.r7.u64 | 3344;
	// lwz r10,-3456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// rlwinm r11,r30,5,0,26
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r4,r10,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
loc_82593EDC:
	// mfmsr r6
	ctx.r6.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r4
	reserved.u32 = *(uint32_t*)(base + ctx.r4.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// add r8,r11,r9
	ctx.r8.u64 = r11.u64 + ctx.r9.u64;
	// stwcx. r8,0,r4
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r4.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r6,1
	ctx.msr = (ctx.r6.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82593edc
	if (!cr0.eq) goto loc_82593EDC;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// add r3,r7,r11
	ctx.r3.u64 = ctx.r7.u64 + r11.u64;
	// lis r11,75
	r11.s64 = 4915200;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bgt cr6,0x82593f14
	if (cr6.gt) goto loc_82593F14;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bge cr6,0x82593f24
	if (!cr6.lt) goto loc_82593F24;
loc_82593F14:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,4256
	ctx.r1.s64 = ctx.r1.s64 + 4256;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	return;
loc_82593F24:
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, ctx.xer);
	// beq cr6,0x82593f90
	if (cr6.eq) goto loc_82593F90;
	// mr r6,r19
	ctx.r6.u64 = r19.u64;
loc_82593F34:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmpwi cr6,r10,-2
	cr6.compare<int32_t>(ctx.r10.s32, -2, ctx.xer);
	// bne cr6,0x82593f4c
	if (!cr6.eq) goto loc_82593F4C;
	// addi r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 + 60;
	// b 0x82593f88
	goto loc_82593F88;
loc_82593F4C:
	// cmpwi cr6,r10,-3
	cr6.compare<int32_t>(ctx.r10.s32, -3, ctx.xer);
	// bne cr6,0x82593f5c
	if (!cr6.eq) goto loc_82593F5C;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// b 0x82593f88
	goto loc_82593F88;
loc_82593F5C:
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// addi r9,r9,28
	ctx.r9.s64 = ctx.r9.s64 + 28;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// rlwinm r10,r5,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 5) & 0xFFFFFFE0;
	// lhz r4,2(r8)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r8.u32 + 2);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// rotlwi r8,r4,4
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r4.u32, 4);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// add r3,r8,r10
	ctx.r3.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r3,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r3.u32);
loc_82593F88:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne 0x82593f34
	if (!cr0.eq) goto loc_82593F34;
loc_82593F90:
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r6,r1,256
	ctx.r6.s64 = ctx.r1.s64 + 256;
	// subf r5,r6,r31
	ctx.r5.s64 = r31.s64 - ctx.r6.s64;
	// lwz r11,-3456(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3456);
	// addis r4,r11,9
	ctx.r4.s64 = r11.s64 + 589824;
	// addi r4,r4,-6008
	ctx.r4.s64 = ctx.r4.s64 + -6008;
loc_82593FA8:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r4
	reserved.u32 = *(uint32_t*)(base + ctx.r4.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// add r8,r5,r9
	ctx.r8.u64 = ctx.r5.u64 + ctx.r9.u64;
	// stwcx. r8,0,r4
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r4.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82593fa8
	if (!cr0.eq) goto loc_82593FA8;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// add r3,r11,r5
	ctx.r3.u64 = r11.u64 + ctx.r5.u64;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x82593f14
	if (cr6.gt) goto loc_82593F14;
	// lwz r10,-3456(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3456);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// lwz r9,4276(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 4276);
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,108(r9)
	PPC_STORE_U32(ctx.r9.u32 + 108, r31.u32);
	// bl 0x825a8c70
	ctx.lr = 0x82593FF4;
	sub_825A8C70(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82594070
	if (cr6.eq) goto loc_82594070;
	// lwz r11,4292(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 4292);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// sth r19,168(r1)
	PPC_STORE_U16(ctx.r1.u32 + 168, r19.u16);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// bl 0x8259c3a8
	ctx.lr = 0x82594010;
	sub_8259C3A8(ctx, base);
	// stw r3,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r3.u32);
	// bl 0x8259c3a8
	ctx.lr = 0x82594018;
	sub_8259C3A8(ctx, base);
	// addi r7,r3,14400
	ctx.r7.s64 = ctx.r3.s64 + 14400;
loc_8259401C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r7
	reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwcx. r9,0,r7
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8259401c
	if (!cr0.eq) goto loc_8259401C;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// li r5,48
	ctx.r5.s64 = 48;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r6,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r3,r11,-48
	ctx.r3.s64 = r11.s64 + -48;
	// stw r3,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r3.u32);
	// bl 0x8242ed48
	ctx.lr = 0x82594060;
	sub_8242ED48(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x825896b8
	ctx.lr = 0x82594070;
	sub_825896B8(ctx, base);
loc_82594070:
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// addi r1,r1,4256
	ctx.r1.s64 = ctx.r1.s64 + 4256;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_82594080"))) PPC_WEAK_FUNC(sub_82594080);
PPC_FUNC_IMPL(__imp__sub_82594080) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// bge cr6,0x82594128
	if (!cr6.lt) goto loc_82594128;
	// addi r11,r3,48
	r11.s64 = ctx.r3.s64 + 48;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r5,3
	ctx.r5.s64 = 3;
loc_825940B0:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x825940d4
	if (!cr6.eq) goto loc_825940D4;
	// stwcx. r5,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r5.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825940b0
	if (!cr0.eq) goto loc_825940B0;
	// b 0x825940dc
	goto loc_825940DC;
loc_825940D4:
	// stwcx. r10,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_825940DC:
	// mr r10,r10
	ctx.r10.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// beq cr6,0x82594110
	if (cr6.eq) goto loc_82594110;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x82594128
	if (cr6.eq) goto loc_82594128;
loc_825940F0:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// beq cr6,0x825940f0
	if (cr6.eq) goto loc_825940F0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82594110:
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82593b38
	ctx.lr = 0x8259411C;
	sub_82593B38(ctx, base);
	// lwsync 
	PPC_LWSYNC();
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
loc_82594128:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8259413C"))) PPC_WEAK_FUNC(sub_8259413C);
PPC_FUNC_IMPL(__imp__sub_8259413C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

