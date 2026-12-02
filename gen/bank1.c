#include "runtime.h"
static void b1_L8103(void);
static void b1_L820D(void);
static void b1_L823D(void);
static void b1_L8257(void);
static void b1_L8262(void);
static void b1_L8279(void);
static void b1_L8299(void);
static void b1_L82A2(void);
static void b1_L82F6(void);
static void b1_L82FB(void);
static void b1_L8303(void);
static void b1_L8326(void);
static void b1_L8334(void);
static void b1_L8349(void);
static void b1_L834B(void);
static void b1_L83AA(void);
static void b1_L8404(void);
static void b1_L8408(void);
static void b1_L879D(void);
static void b1_L87C2(void);
static void b1_L96EA(void);
static void b1_L96F2(void);
static void b1_L970D(void);
static void b1_L9794(void);
static void b1_L97F4(void);
static void b1_L97FD(void);
static void b1_L984D(void);
static void b1_L9850(void);
static void b1_L9860(void);
static void b1_L9864(void);
static void b1_L994E(void);
static void b1_L996F(void);
static void b1_L9980(void);
static void b1_L99B7(void);
static void b1_L99C6(void);
static void b1_L99C9(void);
static void b1_L99E6(void);
static void b1_L99EB(void);
static void b1_L99FE(void);
static void b1_L9A00(void);
static void b1_L9A22(void);
static void b1_L9A3B(void);
static void b1_L9A61(void);
static void b1_L9A64(void);
static void b1_L9A6B(void);
static void b1_L9A9E(void);
static void b1_L9AA2(void);
static void b1_L9AA4(void);
static void b1_L9AAB(void);
static void b1_L9AB8(void);
static void b1_L9ABE(void);
static void b1_L9AC8(void);
static void b1_L9AC9(void);
static void b1_L9ACE(void);
static void b1_L9AFF(void);
static void b1_L9B04(void);
static void b1_L9B05(void);
static void b1_L9B1A(void);
static void b1_L9B1E(void);
static void b1_L9B21(void);
static void b1_L9B3D(void);
static void b1_L9B44(void);
static void b1_L9B48(void);
static void b1_L9B66(void);
static void b1_L9C6C(void);
static void b1_L9CB8(void);
static void b1_L9CD3(void);
static void b1_L9CD4(void);
static void b1_L9CF6(void);
static void b1_L9D08(void);
static void b1_L9D19(void);
static void b1_L9D2C(void);
static void b1_L9D50(void);
static void b1_L9D56(void);
static void b1_L9D8B(void);
static void b1_L9D91(void);
static void b1_L9DA0(void);
static void b1_L9DBC(void);
static void b1_L9DDB(void);
static void b1_L9DEE(void);
static void b1_L9E32(void);
static void b1_L9E53(void);
static void b1_L9E6B(void);
static void b1_L9EAF(void);
static void b1_entry_80EE(void);
static void b1_entry_812F(void);
static void b1_entry_81A3(void);
static void b1_entry_81F3(void);
static void b1_entry_8201(void);
static void b1_entry_8204(void);
static void b1_entry_8217(void);
static void b1_entry_821D(void);
static void b1_entry_8234(void);
static void b1_entry_8247(void);
static void b1_entry_8265(void);
static void b1_entry_828A(void);
static void b1_entry_82BA(void);
static void b1_entry_82C1(void);
static void b1_entry_82C8(void);
static void b1_entry_82D5(void);
static void b1_entry_82EE(void);
static void b1_entry_82F2(void);
static void b1_entry_8313(void);
static void b1_entry_8315(void);
static void b1_entry_8318(void);
static void b1_entry_8331(void);
static void b1_entry_8340(void);
static void b1_entry_8352(void);
static void b1_entry_8358(void);
static void b1_entry_835A(void);
static void b1_entry_83CF(void);
static void b1_entry_83EB(void);
static void b1_entry_850C(void);
static void b1_entry_879B(void);
static void b1_entry_93AC(void);
static void b1_entry_95AD(void);
static void b1_entry_9625(void);
static void b1_entry_9631(void);
static void b1_entry_9639(void);
static void b1_entry_963E(void);
static void b1_entry_96EB(void);
static void b1_entry_96FF(void);
static void b1_entry_9718(void);
static void b1_entry_9789(void);
static void b1_entry_97F2(void);
static void b1_entry_984E(void);
static void b1_entry_992F(void);
static void b1_entry_994F(void);
static void b1_entry_9972(void);
static void b1_entry_99EE(void);
static void b1_entry_99F2(void);
static void b1_entry_9A15(void);
static void b1_entry_9A82(void);
static void b1_entry_9AD1(void);
static void b1_entry_9B0A(void);
static void b1_entry_9B22(void);
static void b1_entry_9B31(void);
static void b1_entry_9C2C(void);
static void b1_entry_9C3D(void);
static void b1_entry_9C43(void);
static void b1_entry_9CA4(void);
static void b1_entry_9D69(void);
static void b1_entry_9E26(void);
static void b1_entry_9E70(void);
static void b1_entry_9EB2(void);
static void b1_entry_A04F(void);
static void b1_LD385(void);
static void b1_L82F6_KIL(void);
static void b1_entry_A04F_KIL(void);
static void b7_entry_C944(void);
static void b7_entry_C947(void);
static void b7_entry_D6C1(void);
static void b7_entry_DA02(void);
static void b7_entry_DAC1(void);
static void b7_entry_DBCE(void);
static void b7_entry_DC91(void);
static void b7_entry_DD3D(void);
static void b7_entry_DE3D(void);
static void b7_entry_DE40(void);
static void b7_entry_DEB8(void);
static void b7_entry_DEBE(void);
static void b7_entry_DED4(void);
static void b7_entry_DEE7(void);
static void b7_entry_DF4C(void);
static void b7_entry_DF56(void);
static void b7_entry_E3B9(void);
static void b7_entry_E48A(void);
static void b7_entry_E558(void);
static void b7_entry_E563(void);
static void b7_entry_EF11(void);
static void b7_entry_F0D7(void);
static void b7_entry_F1F4(void);
static void b1_vec_000E(void);
static void b1_L8149(void);
static void b1_L82F9(void);
static void b1_L8558(void);
static void b1_L87F3(void);
static void b1_L88E8(void);
static void b1_L8948(void);
static void b1_L8A1A(void);
static void b1_L8A57(void);
static void b1_L8A79(void);
static void b1_L8B02(void);
static void b1_L8B3A(void);
static void b1_L8B6E(void);
static void b1_L8BFE(void);
static void b1_L8C57(void);
static void b1_L9047(void);
static void b1_L92BF(void);
static void b1_L9A30(void);
static void b1_L9A77(void);
static void b1_L9AB8(void);
static void b1_L9B13(void);
static void b1_LA256(void);
static void b1_LA6E5(void);
static void b1_LA6F0(void);
static void b1_LA70F(void);
static void b1_LA72E(void);
static void b1_LA737(void);
static void b1_LAF1F(void);
static void b1_LAF2B(void);
static void b1_LAF34(void);
static void b1_LB22D(void);
static void b1_LB242(void);
static void b1_LB24E(void);
static void b1_LB261(void);
static void b1_LB3CF(void);
static void b1_LB3DF(void);
static void b1_LB3F4(void);
static void b1_LB40A(void);
static void b1_LB412(void);
static void b1_LB678(void);
static void b1_entry_80EE(void);
static void b1_entry_812F(void);
static void b1_entry_81A3(void);
static void b1_entry_81F3(void);
static void b1_entry_8201(void);
static void b1_entry_8217(void);
static void b1_entry_821D(void);
static void b1_entry_8265(void);
static void b1_entry_828A(void);
static void b1_entry_82BA(void);
static void b1_entry_82C1(void);
static void b1_entry_82C8(void);
static void b1_entry_82D5(void);
static void b1_entry_82EE(void);
static void b1_entry_82F2(void);
static void b1_entry_8313(void);
static void b1_entry_8331(void);
static void b1_entry_8340(void);
static void b1_entry_8352(void);
static void b1_entry_8358(void);
static void b1_entry_95AD(void);
static void b1_entry_9625(void);
static void b1_entry_9631(void);
static void b1_entry_963E(void);
static void b1_entry_9789(void);
static void b1_entry_984E(void);
static void b1_entry_992F(void);
static void b1_entry_994F(void);
static void b1_entry_9972(void);
static void b1_entry_9A15(void);
static void b1_entry_9C43(void);
static void b1_entry_9D69(void);
static void b7_entry_C2E6(void);
static void b7_entry_C34F(void);
static void b7_entry_C397(void);
static void b7_entry_C3A5(void);
static void b7_entry_C3B5(void);
static void b7_entry_C3E6(void);
static void b7_entry_C3ED(void);
static void b7_entry_C62F(void);
static void b7_entry_C63E(void);
static void b7_entry_C70C(void);
static void b7_entry_C72D(void);
static void b7_entry_CB35(void);
static void b7_entry_CCB3(void);
static void b7_entry_CD40(void);
static void b7_entry_CF3C(void);
static void b7_entry_CF4C(void);
static void b7_entry_D05B(void);
static void b7_entry_D0FC(void);
static void b7_entry_D120(void);
static void b7_entry_D25E(void);
static void b7_entry_D266(void);
static void b7_entry_D269(void);
static void b7_entry_D3CC(void);
static void b7_entry_D603(void);
static void b7_entry_D6CA(void);
static void b7_entry_D6DF(void);
static void b7_entry_DACF(void);
static void b7_entry_DFD1(void);
static void b7_entry_EFF2(void);
static void __attribute__((used)) b1_entry_80EE(void) {
nmi_pc = 0x80EE;
nmi_poll("b1_entry_80EE");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x80EF;
nmi_poll("b1_entry_80EE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x80F0;
nmi_poll("b1_entry_80EE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x80F1;
nmi_poll("b1_entry_80EE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x80F2;
nmi_poll("b1_entry_80EE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x80F3;
nmi_poll("b1_entry_80EE");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x80F4;
nmi_poll("b1_entry_80EE");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x80F5;
nmi_poll("b1_entry_80EE");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x80F8;
nmi_poll("b1_entry_80EE");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80FA;
nmi_poll("b1_entry_80EE");
{ uint8_t _m = 0xF0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x80FC;
nmi_poll("b1_entry_80EE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b1_L8103(); return; }
nmi_pc = 0x80FE;
nmi_poll("b1_entry_80EE");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x80FF;
nmi_poll("b1_entry_80EE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8100;
nmi_poll("b1_entry_80EE");
{ uint8_t _m = 0x0F; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8102;
nmi_poll("b1_entry_80EE");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8103;
nmi_poll("b1_entry_80EE");
b1_L8103();
return;
}
static void __attribute__((used)) b1_L8103(void) {
nmi_pc = 0x8103;
nmi_poll("b1_L8103");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8104;
nmi_poll("b1_L8103");
nmi_poll("b1_L8103");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0x8107 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0x8108 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0x81F3: b1_entry_81F3(); return;
case 0x8201: b1_entry_8201(); return;
case 0x8217: b1_entry_8217(); return;
case 0x821D: b1_entry_821D(); return;
case 0x828A: b1_entry_828A(); return;
case 0x8265: b1_entry_8265(); return;
case 0x82D5: b1_entry_82D5(); return;
case 0x82BA: b1_entry_82BA(); return;
default: __builtin_trap();
} }
nmi_poll("b1_L8103");
}
static void __attribute__((used)) b1_entry_812F(void) {
nmi_pc = 0x812F;
nmi_poll("b1_entry_812F");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8130;
nmi_poll("b1_entry_812F");
nmi_poll("b1_entry_812F");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0x8133 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0x8134 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0x82F9: b1_L82F9(); return;
case 0x82EE: b1_entry_82EE(); return;
case 0x82F2: b1_entry_82F2(); return;
case 0x82C8: b1_entry_82C8(); return;
case 0x8313: b1_entry_8313(); return;
case 0x82C1: b1_entry_82C1(); return;
case 0x8340: b1_entry_8340(); return;
case 0x8331: b1_entry_8331(); return;
case 0x8352: b1_entry_8352(); return;
case 0x8358: b1_entry_8358(); return;
default: __builtin_trap();
} }
nmi_poll("b1_entry_812F");
}
static void __attribute__((used)) b1_entry_81A3(void) {
nmi_pc = 0x81A3;
nmi_poll("b1_entry_81A3");
X = RD(0x010C); setZN(X);
cycles += 4;
nmi_pc = 0x81A6;
nmi_poll("b1_entry_81A3");
A = RD((uint16_t)(0x819B + X)); setZN(A);
cycles += 4 + ((((0x819B + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x81A9;
nmi_poll("b1_entry_81A3");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0x81AB;
nmi_poll("b1_entry_81A3");
A = 0x81; setZN(A);
cycles += 2;
nmi_pc = 0x81AD;
nmi_poll("b1_entry_81A3");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0x81AF;
nmi_poll("b1_entry_81A3");
Y = 0x08; setZN(Y);
cycles += 2;
nmi_pc = 0x81B1;
nmi_poll("b1_entry_81A3");
{ _cycpp = (uint16_t)(RD(0xC) | ((uint16_t)RD((uint16_t)(((0xC) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x81B3;
nmi_poll("b1_entry_81A3");
WR(0x010D, A);
cycles += 4;
nmi_pc = 0x81B6;
nmi_poll("b1_entry_81A3");
cycles += 6;
return;
nmi_pc = 0x81B7;
nmi_poll("b1_entry_81A3");
}
static void __attribute__((used)) b1_entry_81F3(void) {
nmi_pc = 0x81F3;
nmi_poll("b1_entry_81F3");
nmi_poll("b1_entry_81F3");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xF5; S = (uint8_t)(S - 1);
b1_entry_8201();
S = (uint8_t)(S + 2);
nmi_pc = 0x81F6;
nmi_poll("b1_entry_81F3");
nmi_pc = 0x81F6;
nmi_poll("b1_entry_81F3");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x81F8;
nmi_poll("b1_entry_81F3");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x81FB;
nmi_poll("b1_entry_81F3");
nmi_poll("b1_entry_81F3");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x81FE;
nmi_poll("b1_entry_81F3");
nmi_pc = 0x81FE;
nmi_poll("b1_entry_81F3");
nmi_poll("b1_entry_81F3");
cycles += 3;
b1_entry_8204(); return;
nmi_pc = 0x8201;
nmi_poll("b1_entry_81F3");
}
static void __attribute__((used)) b1_entry_8201(void) {
nmi_pc = 0x8201;
nmi_poll("b1_entry_8201");
nmi_poll("b1_entry_8201");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x03; S = (uint8_t)(S - 1);
b1_entry_8247();
S = (uint8_t)(S + 2);
nmi_pc = 0x8204;
nmi_poll("b1_entry_8201");
nmi_pc = 0x8204;
nmi_poll("b1_entry_8201");
b1_entry_8204();
return;
}
static void __attribute__((used)) b1_entry_8204(void) {
nmi_pc = 0x8204;
nmi_poll("b1_entry_8204");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8207;
nmi_poll("b1_entry_8204");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8209;
nmi_poll("b1_entry_8204");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x820A;
nmi_poll("b1_entry_8204");
nmi_poll("b1_entry_8204");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x820D;
nmi_poll("b1_entry_8204");
nmi_pc = 0x820D;
nmi_poll("b1_entry_8204");
b1_L820D();
return;
}
static void __attribute__((used)) b1_L820D(void) {
b1_L820D_top:;
nmi_pc = 0x820D;
nmi_poll("b1_L820D");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x8210;
nmi_poll("b1_L820D");
nmi_poll("b1_L820D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8213;
nmi_poll("b1_L820D");
nmi_pc = 0x8213;
nmi_poll("b1_L820D");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8214;
nmi_poll("b1_L820D");
cycles += 2;
nmi_pc = 0x820D;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b1_L820D"); goto b1_L820D_top; }
nmi_pc = 0x8216;
nmi_poll("b1_L820D");
cycles += 6;
return;
nmi_pc = 0x8217;
nmi_poll("b1_L820D");
}
static void __attribute__((used)) b1_entry_8217(void) {
nmi_pc = 0x8217;
nmi_poll("b1_entry_8217");
nmi_poll("b1_entry_8217");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x19; S = (uint8_t)(S - 1);
b1_entry_8247();
S = (uint8_t)(S + 2);
nmi_pc = 0x821A;
nmi_poll("b1_entry_8217");
nmi_pc = 0x821A;
nmi_poll("b1_entry_8217");
nmi_poll("b1_entry_8217");
cycles += 3;
b1_entry_8234(); return;
nmi_pc = 0x821D;
nmi_poll("b1_entry_8217");
}
static void __attribute__((used)) b1_entry_821D(void) {
nmi_pc = 0x821D;
nmi_poll("b1_entry_821D");
nmi_poll("b1_entry_821D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x1F; S = (uint8_t)(S - 1);
b1_entry_8247();
S = (uint8_t)(S + 2);
nmi_pc = 0x8220;
nmi_poll("b1_entry_821D");
nmi_pc = 0x8220;
nmi_poll("b1_entry_821D");
nmi_poll("b1_entry_821D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x22; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8223;
nmi_poll("b1_entry_821D");
nmi_pc = 0x8223;
nmi_poll("b1_entry_821D");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x8226;
nmi_poll("b1_entry_821D");
nmi_poll("b1_entry_821D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x28; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x8229;
nmi_poll("b1_entry_821D");
nmi_pc = 0x8229;
nmi_poll("b1_entry_821D");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x822C;
nmi_poll("b1_entry_821D");
{ uint8_t _v = (uint8_t)(RD(0x0731) - 1); WR(0x0731, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x822F;
nmi_poll("b1_entry_821D");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x8231;
nmi_poll("b1_entry_821D");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x8234;
nmi_poll("b1_entry_821D");
b1_entry_8234();
return;
}
static void __attribute__((used)) b1_entry_8234(void) {
nmi_pc = 0x8234;
nmi_poll("b1_entry_8234");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8237;
nmi_poll("b1_entry_8234");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8239;
nmi_poll("b1_entry_8234");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x823A;
nmi_poll("b1_entry_8234");
nmi_poll("b1_entry_8234");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x3C; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x823D;
nmi_poll("b1_entry_8234");
nmi_pc = 0x823D;
nmi_poll("b1_entry_8234");
b1_L823D();
return;
}
static void __attribute__((used)) b1_L823D(void) {
b1_L823D_top:;
nmi_pc = 0x823D;
nmi_poll("b1_L823D");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x8240;
nmi_poll("b1_L823D");
nmi_poll("b1_L823D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x8243;
nmi_poll("b1_L823D");
nmi_pc = 0x8243;
nmi_poll("b1_L823D");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8244;
nmi_poll("b1_L823D");
cycles += 2;
nmi_pc = 0x823D;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b1_L823D"); goto b1_L823D_top; }
nmi_pc = 0x8246;
nmi_poll("b1_L823D");
cycles += 6;
return;
nmi_pc = 0x8247;
nmi_poll("b1_L823D");
}
static void __attribute__((used)) b1_entry_8247(void) {
nmi_pc = 0x8247;
nmi_poll("b1_entry_8247");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8248;
nmi_poll("b1_entry_8247");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8249;
nmi_poll("b1_entry_8247");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x824A;
nmi_poll("b1_entry_8247");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x824C;
nmi_poll("b1_entry_8247");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x824E;
nmi_poll("b1_entry_8247");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x824F;
nmi_poll("b1_entry_8247");
A = RD((uint16_t)(0x81D5 + X)); setZN(A);
cycles += 4 + ((((0x81D5 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8252;
nmi_poll("b1_entry_8247");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L8257(); return; }
nmi_pc = 0x8254;
nmi_poll("b1_entry_8247");
A = RD((uint16_t)(0x81B7 + X)); setZN(A);
cycles += 4 + ((((0x81B7 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8257;
nmi_poll("b1_entry_8247");
b1_L8257();
return;
}
static void __attribute__((used)) b1_L8257(void) {
nmi_pc = 0x8257;
nmi_poll("b1_L8257");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x825A;
nmi_poll("b1_L8257");
A = RD((uint16_t)(0x81D6 + X)); setZN(A);
cycles += 4 + ((((0x81D6 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x825D;
nmi_poll("b1_L8257");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L8262(); return; }
nmi_pc = 0x825F;
nmi_poll("b1_L8257");
A = RD((uint16_t)(0x81B8 + X)); setZN(A);
cycles += 4 + ((((0x81B8 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8262;
nmi_poll("b1_L8257");
b1_L8262();
return;
}
static void __attribute__((used)) b1_L8262(void) {
nmi_pc = 0x8262;
nmi_poll("b1_L8262");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8264;
nmi_poll("b1_L8262");
cycles += 6;
return;
nmi_pc = 0x8265;
nmi_poll("b1_L8262");
}
static void __attribute__((used)) b1_entry_8265(void) {
nmi_pc = 0x8265;
nmi_poll("b1_entry_8265");
nmi_poll("b1_entry_8265");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b7_entry_C947();
S = (uint8_t)(S + 2);
nmi_pc = 0x8268;
nmi_poll("b1_entry_8265");
nmi_pc = 0x8268;
nmi_poll("b1_entry_8265");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x826B;
nmi_poll("b1_entry_8265");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x826D;
nmi_poll("b1_entry_8265");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x826F;
nmi_poll("b1_entry_8265");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x8272;
nmi_poll("b1_entry_8265");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8273;
nmi_poll("b1_entry_8265");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8276;
nmi_poll("b1_entry_8265");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8278;
nmi_poll("b1_entry_8265");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8279;
nmi_poll("b1_entry_8265");
b1_L8279();
return;
}
static void __attribute__((used)) b1_L8279(void) {
b1_L8279_top:;
nmi_pc = 0x8279;
nmi_poll("b1_L8279");
A = 0x47; setZN(A);
cycles += 2;
nmi_pc = 0x827B;
nmi_poll("b1_L8279");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x827D;
nmi_poll("b1_L8279");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x827E;
nmi_poll("b1_L8279");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x827F;
nmi_poll("b1_L8279");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8281;
nmi_poll("b1_L8279");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8282;
nmi_poll("b1_L8279");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8283;
nmi_poll("b1_L8279");
cycles += 2;
nmi_pc = 0x8279;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b1_L8279"); goto b1_L8279_top; }
nmi_pc = 0x8285;
nmi_poll("b1_L8279");
A = 0x46; setZN(A);
cycles += 2;
nmi_pc = 0x8287;
nmi_poll("b1_L8279");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8289;
nmi_poll("b1_L8279");
cycles += 6;
return;
nmi_pc = 0x828A;
nmi_poll("b1_L8279");
}
static void __attribute__((used)) b1_entry_828A(void) {
nmi_pc = 0x828A;
nmi_poll("b1_entry_828A");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x828D;
nmi_poll("b1_entry_828A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x828F;
nmi_poll("b1_entry_828A");
{ uint8_t _m = 0xA0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8291;
nmi_poll("b1_entry_828A");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x8294;
nmi_poll("b1_entry_828A");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0x8296;
nmi_poll("b1_entry_828A");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x8299;
nmi_poll("b1_entry_828A");
b1_L8299();
return;
}
static void __attribute__((used)) b1_L8299(void) {
nmi_pc = 0x8299;
nmi_poll("b1_L8299");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x829C;
nmi_poll("b1_L8299");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x829E;
nmi_poll("b1_L8299");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x829F;
nmi_poll("b1_L8299");
nmi_poll("b1_L8299");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xA1; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82A2;
nmi_poll("b1_L8299");
nmi_pc = 0x82A2;
nmi_poll("b1_L8299");
b1_L82A2();
return;
}
static void __attribute__((used)) b1_L82A2(void) {
b1_L82A2_top:;
nmi_pc = 0x82A2;
nmi_poll("b1_L82A2");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x82A5;
nmi_poll("b1_L82A2");
nmi_poll("b1_L82A2");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x82A8;
nmi_poll("b1_L82A2");
nmi_pc = 0x82A8;
nmi_poll("b1_L82A2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x82A9;
nmi_poll("b1_L82A2");
cycles += 2;
nmi_pc = 0x82A2;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b1_L82A2"); goto b1_L82A2_top; }
nmi_pc = 0x82AB;
nmi_poll("b1_L82A2");
A = 0x89; setZN(A);
cycles += 2;
nmi_pc = 0x82AD;
nmi_poll("b1_L82A2");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x82B0;
nmi_poll("b1_L82A2");
nmi_poll("b1_L82A2");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xB2; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x82B3;
nmi_poll("b1_L82A2");
nmi_pc = 0x82B3;
nmi_poll("b1_L82A2");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82B5;
nmi_poll("b1_L82A2");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82B7;
nmi_poll("b1_L82A2");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L8299(); return; }
nmi_pc = 0x82B9;
nmi_poll("b1_L82A2");
cycles += 6;
return;
nmi_pc = 0x82BA;
nmi_poll("b1_L82A2");
}
static void __attribute__((used)) b1_entry_82BA(void) {
nmi_pc = 0x82BA;
nmi_poll("b1_entry_82BA");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0x82BD;
nmi_poll("b1_entry_82BA");
WR(0x0757, A);
cycles += 4;
nmi_pc = 0x82C0;
nmi_poll("b1_entry_82BA");
cycles += 6;
return;
nmi_pc = 0x82C1;
nmi_poll("b1_entry_82BA");
}
static void __attribute__((used)) b1_entry_82C1(void) {
nmi_pc = 0x82C1;
nmi_poll("b1_entry_82C1");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0x82C4;
nmi_poll("b1_entry_82C1");
WR(0x0758, A);
cycles += 4;
nmi_pc = 0x82C7;
nmi_poll("b1_entry_82C1");
cycles += 6;
return;
nmi_pc = 0x82C8;
nmi_poll("b1_entry_82C1");
}
static void __attribute__((used)) b1_entry_82C8(void) {
nmi_pc = 0x82C8;
nmi_poll("b1_entry_82C8");
nmi_poll("b1_entry_82C8");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xCA; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82CB;
nmi_poll("b1_entry_82C8");
nmi_pc = 0x82CB;
nmi_poll("b1_entry_82C8");
A = 0x5B; setZN(A);
cycles += 2;
nmi_pc = 0x82CD;
nmi_poll("b1_entry_82C8");
nmi_poll("b1_entry_82C8");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x82D0;
nmi_poll("b1_entry_82C8");
nmi_pc = 0x82D0;
nmi_poll("b1_entry_82C8");
A = 0x5C; setZN(A);
cycles += 2;
nmi_pc = 0x82D2;
nmi_poll("b1_entry_82C8");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82D4;
nmi_poll("b1_entry_82C8");
cycles += 6;
return;
nmi_pc = 0x82D5;
nmi_poll("b1_entry_82C8");
}
static void __attribute__((used)) b1_entry_82D5(void) {
nmi_pc = 0x82D5;
nmi_poll("b1_entry_82D5");
nmi_poll("b1_entry_82D5");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xD7; S = (uint8_t)(S - 1);
b7_entry_C947();
S = (uint8_t)(S + 2);
nmi_pc = 0x82D8;
nmi_poll("b1_entry_82D5");
nmi_pc = 0x82D8;
nmi_poll("b1_entry_82D5");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x82DB;
nmi_poll("b1_entry_82D5");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82DD;
nmi_poll("b1_entry_82D5");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82DF;
nmi_poll("b1_entry_82D5");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x82E0;
nmi_poll("b1_entry_82D5");
A = 0x49; setZN(A);
cycles += 2;
nmi_pc = 0x82E2;
nmi_poll("b1_entry_82D5");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82E4;
nmi_poll("b1_entry_82D5");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x82E5;
nmi_poll("b1_entry_82D5");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x82E6;
nmi_poll("b1_entry_82D5");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x82E8;
nmi_poll("b1_entry_82D5");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x82E9;
nmi_poll("b1_entry_82D5");
A = 0x48; setZN(A);
cycles += 2;
nmi_pc = 0x82EB;
nmi_poll("b1_entry_82D5");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82ED;
nmi_poll("b1_entry_82D5");
cycles += 6;
return;
nmi_pc = 0x82EE;
nmi_poll("b1_entry_82D5");
}
static void __attribute__((used)) b1_entry_82EE(void) {
nmi_pc = 0x82EE;
nmi_poll("b1_entry_82EE");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x82F0;
nmi_poll("b1_entry_82EE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L82FB(); return; }
nmi_pc = 0x82F2;
nmi_poll("b1_entry_82EE");
b1_entry_82F2();
return;
}
static void __attribute__((used)) b1_entry_82F2(void) {
nmi_pc = 0x82F2;
nmi_poll("b1_entry_82F2");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x82F4;
nmi_poll("b1_entry_82F2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L82FB(); return; }
nmi_pc = 0x82F6;
nmi_poll("b1_entry_82F2");
b1_L82F6();
return;
}
static void __attribute__((used)) b1_L82F6(void) {
nmi_pc = 0x82F6;
nmi_poll("b1_L82F6");
{ uint8_t _v = (uint8_t)(RD(0xC7) - 1); WR(0xC7, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82F8;
nmi_poll("b1_L82F6");
{ uint8_t _m = RD(0xA2); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x82FA;
nmi_poll("b1_L82F6");
{ b1_L82F6_KIL(); return; }
}
static void __attribute__((used)) b1_L82FB(void) {
nmi_pc = 0x82FB;
nmi_poll("b1_L82FB");
nmi_poll("b1_L82FB");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82FE;
nmi_poll("b1_L82FB");
nmi_pc = 0x82FE;
nmi_poll("b1_L82FB");
A = RD((uint16_t)(0x82F6 + X)); setZN(A);
cycles += 4 + ((((0x82F6 + X) & 0xFF00) != 0x8200) ? 1 : 0);
nmi_pc = 0x8301;
nmi_poll("b1_L82FB");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8303;
nmi_poll("b1_L82FB");
b1_L8303();
return;
}
static void __attribute__((used)) b1_L8303(void) {
nmi_pc = 0x8303;
nmi_poll("b1_L8303");
cycles += 6;
return;
nmi_pc = 0x8304;
nmi_poll("b1_L8303");
}
static void __attribute__((used)) b1_entry_8313(void) {
nmi_pc = 0x8313;
nmi_poll("b1_entry_8313");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8315;
nmi_poll("b1_entry_8313");
b1_entry_8315();
return;
}
static void __attribute__((used)) b1_entry_8315(void) {
nmi_pc = 0x8315;
nmi_poll("b1_entry_8315");
nmi_poll("b1_entry_8315");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8318;
nmi_poll("b1_entry_8315");
nmi_pc = 0x8318;
nmi_poll("b1_entry_8315");
b1_entry_8318();
return;
}
static void __attribute__((used)) b1_entry_8318(void) {
b1_entry_8318_top:;
nmi_pc = 0x8318;
nmi_poll("b1_entry_8318");
A = RD((uint16_t)(0x8304 + X)); setZN(A);
cycles += 4 + ((((0x8304 + X) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x831B;
nmi_poll("b1_entry_8318");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x831D;
nmi_poll("b1_entry_8318");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L8326(); return; }
nmi_pc = 0x831F;
nmi_poll("b1_entry_8318");
nmi_poll("b1_entry_8318");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x21; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8322;
nmi_poll("b1_entry_8318");
nmi_pc = 0x8322;
nmi_poll("b1_entry_8318");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x8323;
nmi_poll("b1_entry_8318");
nmi_poll("b1_entry_8318");
cycles += 3;
goto b1_entry_8318_top;
nmi_pc = 0x8326;
nmi_poll("b1_entry_8318");
}
static void __attribute__((used)) b1_L8326(void) {
nmi_pc = 0x8326;
nmi_poll("b1_L8326");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8328;
nmi_poll("b1_L8326");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L8303(); return; }
nmi_pc = 0x832A;
nmi_poll("b1_L8326");
nmi_poll("b1_L8326");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x2C; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x832D;
nmi_poll("b1_L8326");
nmi_pc = 0x832D;
nmi_poll("b1_L8326");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x832E;
nmi_poll("b1_L8326");
nmi_poll("b1_L8326");
cycles += 3;
b1_entry_8315(); return;
nmi_pc = 0x8331;
nmi_poll("b1_L8326");
}
static void __attribute__((used)) b1_entry_8331(void) {
nmi_pc = 0x8331;
nmi_poll("b1_entry_8331");
nmi_poll("b1_entry_8331");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x33; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8334;
nmi_poll("b1_entry_8331");
nmi_pc = 0x8334;
nmi_poll("b1_entry_8331");
b1_L8334();
return;
}
static void __attribute__((used)) b1_L8334(void) {
b1_L8334_top:;
nmi_pc = 0x8334;
nmi_poll("b1_L8334");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x8336;
nmi_poll("b1_L8334");
nmi_poll("b1_L8334");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x38; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x8339;
nmi_poll("b1_L8334");
nmi_pc = 0x8339;
nmi_poll("b1_L8334");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x833B;
nmi_poll("b1_L8334");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x833D;
nmi_poll("b1_L8334");
cycles += 2;
nmi_pc = 0x8334;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b1_L8334"); goto b1_L8334_top; }
nmi_pc = 0x833F;
nmi_poll("b1_L8334");
cycles += 6;
return;
nmi_pc = 0x8340;
nmi_poll("b1_L8334");
}
static void __attribute__((used)) b1_entry_8340(void) {
nmi_pc = 0x8340;
nmi_poll("b1_entry_8340");
nmi_poll("b1_entry_8340");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8343;
nmi_poll("b1_entry_8340");
nmi_pc = 0x8343;
nmi_poll("b1_entry_8340");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x8345;
nmi_poll("b1_entry_8340");
A = 0x4E; setZN(A);
cycles += 2;
nmi_pc = 0x8347;
nmi_poll("b1_entry_8340");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L834B(); return; }
nmi_pc = 0x8349;
nmi_poll("b1_entry_8340");
b1_L8349();
return;
}
static void __attribute__((used)) b1_L8349(void) {
nmi_pc = 0x8349;
nmi_poll("b1_L8349");
A = 0x4F; setZN(A);
cycles += 2;
nmi_pc = 0x834B;
nmi_poll("b1_L8349");
b1_L834B();
return;
}
static void __attribute__((used)) b1_L834B(void) {
nmi_pc = 0x834B;
nmi_poll("b1_L834B");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x834D;
nmi_poll("b1_L834B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x834E;
nmi_poll("b1_L834B");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x834F;
nmi_poll("b1_L834B");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b1_L8349(); return; }
nmi_pc = 0x8351;
nmi_poll("b1_L834B");
cycles += 6;
return;
nmi_pc = 0x8352;
nmi_poll("b1_L834B");
}
static void __attribute__((used)) b1_entry_8352(void) {
nmi_pc = 0x8352;
nmi_poll("b1_entry_8352");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8354;
nmi_poll("b1_entry_8352");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_entry_835A(); return; }
nmi_pc = 0x8356;
nmi_poll("b1_entry_8352");
b1_entry_8358();
return;
}
static void __attribute__((used)) b1_entry_8358(void) {
nmi_pc = 0x8358;
nmi_poll("b1_entry_8358");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x835A;
nmi_poll("b1_entry_8358");
b1_entry_835A();
return;
}
static void __attribute__((used)) b1_entry_835A(void) {
nmi_pc = 0x835A;
nmi_poll("b1_entry_835A");
nmi_poll("b1_entry_835A");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x835D;
nmi_poll("b1_entry_835A");
nmi_pc = 0x835D;
nmi_poll("b1_entry_835A");
A = 0xC2; setZN(A);
cycles += 2;
nmi_pc = 0x835F;
nmi_poll("b1_entry_835A");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8361;
nmi_poll("b1_entry_835A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8362;
nmi_poll("b1_entry_835A");
A = RD((uint16_t)(0x8356 + X)); setZN(A);
cycles += 4 + ((((0x8356 + X) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x8365;
nmi_poll("b1_entry_835A");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8367;
nmi_poll("b1_entry_835A");
cycles += 6;
return;
nmi_pc = 0x8368;
nmi_poll("b1_entry_835A");
}
static void __attribute__((used)) b1_L83AA(void) {
b1_L83AA_top:;
nmi_pc = 0x83AA;
nmi_poll("b1_L83AA");
A = RD((uint16_t)(0x8395 + Y)); setZN(A);
cycles += 4 + ((((0x8395 + Y) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x83AD;
nmi_poll("b1_L83AA");
WR((uint16_t)(0x0301 + Y), A);
cycles += 5;
nmi_pc = 0x83B0;
nmi_poll("b1_L83AA");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83B1;
nmi_poll("b1_L83AA");
cycles += 2;
nmi_pc = 0x83AA;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b1_L83AA"); goto b1_L83AA_top; }
nmi_pc = 0x83B3;
nmi_poll("b1_L83AA");
A = RD(0x79); setZN(A);
cycles += 3;
nmi_pc = 0x83B5;
nmi_poll("b1_L83AA");
WR(0x0302, A);
cycles += 4;
nmi_pc = 0x83B8;
nmi_poll("b1_L83AA");
WR(0x0307, A);
cycles += 4;
nmi_pc = 0x83BB;
nmi_poll("b1_L83AA");
A = RD(0x7A); setZN(A);
cycles += 3;
nmi_pc = 0x83BD;
nmi_poll("b1_L83AA");
WR(0x0303, A);
cycles += 4;
nmi_pc = 0x83C0;
nmi_poll("b1_L83AA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x83C1;
nmi_poll("b1_L83AA");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x83C3;
nmi_poll("b1_L83AA");
WR(0x0308, A);
cycles += 4;
nmi_pc = 0x83C6;
nmi_poll("b1_L83AA");
A = RD(0x76); setZN(A);
cycles += 3;
nmi_pc = 0x83C8;
nmi_poll("b1_L83AA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x83CA;
nmi_poll("b1_L83AA");
A = RD(0x75); setZN(A);
cycles += 3;
nmi_pc = 0x83CC;
nmi_poll("b1_L83AA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x83CE;
nmi_poll("b1_L83AA");
cycles += 6;
return;
nmi_pc = 0x83CF;
nmi_poll("b1_L83AA");
}
static void __attribute__((used)) b1_entry_83CF(void) {
nmi_pc = 0x83CF;
nmi_poll("b1_entry_83CF");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x83D1;
nmi_poll("b1_entry_83CF");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x83D3;
nmi_poll("b1_entry_83CF");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b1_L8404(); return; }
nmi_pc = 0x83D5;
nmi_poll("b1_entry_83CF");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x83D7;
nmi_poll("b1_entry_83CF");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x83D8;
nmi_poll("b1_entry_83CF");
{ uint8_t _m = 0x1E; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x83DA;
nmi_poll("b1_entry_83CF");
WR(0x04, A);
cycles += 3;
nmi_pc = 0x83DC;
nmi_poll("b1_entry_83CF");
{ uint8_t _m = 0x4B; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x83DE;
nmi_poll("b1_entry_83CF");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b1_L8404(); return; }
nmi_pc = 0x83E0;
nmi_poll("b1_entry_83CF");
nmi_poll("b1_entry_83CF");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0xE2; S = (uint8_t)(S - 1);
b1_entry_93AC();
S = (uint8_t)(S + 2);
nmi_pc = 0x83E3;
nmi_poll("b1_entry_83CF");
nmi_pc = 0x83E3;
nmi_poll("b1_entry_83CF");
{ uint8_t _v = (uint8_t)(RD(0x00) + 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x83E5;
nmi_poll("b1_entry_83CF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x83E7;
nmi_poll("b1_entry_83CF");
WR(0x03, A);
cycles += 3;
nmi_pc = 0x83E9;
nmi_poll("b1_entry_83CF");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0x83EB;
nmi_poll("b1_entry_83CF");
b1_entry_83EB();
return;
}
static void __attribute__((used)) b1_entry_83EB(void) {
b1_entry_83EB_top:;
nmi_pc = 0x83EB;
nmi_poll("b1_entry_83EB");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83ED;
nmi_poll("b1_entry_83EB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x83EF;
nmi_poll("b1_entry_83EB");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x83F1;
nmi_poll("b1_entry_83EB");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83F3;
nmi_poll("b1_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F4;
nmi_poll("b1_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F5;
nmi_poll("b1_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F6;
nmi_poll("b1_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F7;
nmi_poll("b1_entry_83EB");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x83F8;
nmi_poll("b1_entry_83EB");
{ uint8_t _m = RD(0x03); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x83FA;
nmi_poll("b1_entry_83EB");
WR(0x03, A);
cycles += 3;
nmi_pc = 0x83FC;
nmi_poll("b1_entry_83EB");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x83FE;
nmi_poll("b1_entry_83EB");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L8408(); return; }
nmi_pc = 0x8400;
nmi_poll("b1_entry_83EB");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8401;
nmi_poll("b1_entry_83EB");
nmi_poll("b1_entry_83EB");
cycles += 3;
goto b1_entry_83EB_top;
nmi_pc = 0x8404;
nmi_poll("b1_entry_83EB");
}
static void __attribute__((used)) b1_L8404(void) {
nmi_pc = 0x8404;
nmi_poll("b1_L8404");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x8406;
nmi_poll("b1_L8404");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x8408;
nmi_poll("b1_L8404");
b1_L8408();
return;
}
static void __attribute__((used)) b1_L8408(void) {
nmi_pc = 0x8408;
nmi_poll("b1_L8408");
cycles += 6;
return;
nmi_pc = 0x8409;
nmi_poll("b1_L8408");
}
static void __attribute__((used)) b1_entry_850C(void) {
nmi_pc = 0x850C;
nmi_poll("b1_entry_850C");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x850D;
nmi_poll("b1_entry_850C");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x850F;
nmi_poll("b1_entry_850C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8510;
nmi_poll("b1_entry_850C");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0x8511;
nmi_poll("b1_entry_850C");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0x8512;
nmi_poll("b1_entry_850C");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0x8513;
nmi_poll("b1_entry_850C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8514;
nmi_poll("b1_entry_850C");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8515;
nmi_poll("b1_entry_850C");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x8516;
nmi_poll("b1_entry_850C");
{ uint8_t _m = RD((uint16_t)(0x93A9 + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x93A9 + Y) & 0xFF00) != 0x9300) ? 1 : 0);
nmi_pc = 0x8519;
nmi_poll("b1_entry_850C");
cycles += 6;
return;
nmi_pc = 0x851A;
nmi_poll("b1_entry_850C");
}
static void __attribute__((used)) b1_entry_879B(void) {
nmi_pc = 0x879B;
nmi_poll("b1_entry_879B");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x879D;
nmi_poll("b1_entry_879B");
b1_L879D();
return;
}
static void __attribute__((used)) b1_L879D(void) {
nmi_pc = 0x879D;
nmi_poll("b1_L879D");
A = RD((uint16_t)(0x8797 + X)); setZN(A);
cycles += 4 + ((((0x8797 + X) & 0xFF00) != 0x8700) ? 1 : 0);
nmi_pc = 0x87A0;
nmi_poll("b1_L879D");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x87A2;
nmi_poll("b1_L879D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L87C2(); return; }
nmi_pc = 0x87A4;
nmi_poll("b1_L879D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x87A5;
nmi_poll("b1_L879D");
A = RD((uint16_t)(0x0785 + Y)); setZN(A);
cycles += 4 + ((((0x785 + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x87A8;
nmi_poll("b1_L879D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L87C2(); return; }
nmi_pc = 0x87AA;
nmi_poll("b1_L879D");
A = RD((uint16_t)(0x078D + Y)); setZN(A);
cycles += 4 + ((((0x78D + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0x87AD;
nmi_poll("b1_L879D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L87C2(); return; }
nmi_pc = 0x87AF;
nmi_poll("b1_L879D");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x87B0;
nmi_poll("b1_L879D");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x87B1;
nmi_poll("b1_L879D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x87B2;
nmi_poll("b1_L879D");
A = RD((uint16_t)(0x878F + Y)); setZN(A);
cycles += 4 + ((((0x878F + Y) & 0xFF00) != 0x8700) ? 1 : 0);
nmi_pc = 0x87B5;
nmi_poll("b1_L879D");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0x87B7;
nmi_poll("b1_L879D");
A = RD((uint16_t)(0x8790 + Y)); setZN(A);
cycles += 4 + ((((0x8790 + Y) & 0xFF00) != 0x8700) ? 1 : 0);
nmi_pc = 0x87BA;
nmi_poll("b1_L879D");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x87BC;
nmi_poll("b1_L879D");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x87BE;
nmi_poll("b1_L879D");
A = 0x0B; setZN(A);
cycles += 2;
nmi_pc = 0x87C0;
nmi_poll("b1_L879D");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x87C2;
nmi_poll("b1_L879D");
b1_L87C2();
return;
}
static void __attribute__((used)) b1_L87C2(void) {
nmi_pc = 0x87C2;
nmi_poll("b1_L87C2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x87C3;
nmi_poll("b1_L87C2");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b1_L879D(); return; }
nmi_pc = 0x87C5;
nmi_poll("b1_L87C2");
cycles += 6;
return;
nmi_pc = 0x87C6;
nmi_poll("b1_L87C2");
}
static void __attribute__((used)) b1_entry_93AC(void) {
nmi_pc = 0x93AC;
nmi_poll("b1_entry_93AC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x93AD;
nmi_poll("b1_entry_93AC");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x93AE;
nmi_poll("b1_entry_93AC");
A = RD((uint16_t)(0x6000 + Y)); setZN(A);
cycles += 4 + ((((0x6000 + Y) & 0xFF00) != 0x6000) ? 1 : 0);
nmi_pc = 0x93B1;
nmi_poll("b1_entry_93AC");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0x93B3;
nmi_poll("b1_entry_93AC");
A = RD((uint16_t)(0x6001 + Y)); setZN(A);
cycles += 4 + ((((0x6001 + Y) & 0xFF00) != 0x6000) ? 1 : 0);
nmi_pc = 0x93B6;
nmi_poll("b1_entry_93AC");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x93B8;
nmi_poll("b1_entry_93AC");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x93BA;
nmi_poll("b1_entry_93AC");
cycles += 6;
return;
nmi_pc = 0x93BB;
nmi_poll("b1_entry_93AC");
}
static void __attribute__((used)) b1_entry_95AD(void) {
nmi_pc = 0x95AD;
nmi_poll("b1_entry_95AD");
cycles += 6;
return;
nmi_pc = 0x95AE;
nmi_poll("b1_entry_95AD");
}
static void __attribute__((used)) b1_entry_9625(void) {
nmi_pc = 0x9625;
nmi_poll("b1_entry_9625");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9627;
nmi_poll("b1_entry_9625");
WR(0x05DD, A);
cycles += 4;
nmi_pc = 0x962A;
nmi_poll("b1_entry_9625");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x962B;
nmi_poll("b1_entry_9625");
{ uint8_t _m = 0x60; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x962D;
nmi_poll("b1_entry_9625");
WR(0x05DC, A);
cycles += 4;
nmi_pc = 0x9630;
nmi_poll("b1_entry_9625");
cycles += 6;
return;
nmi_pc = 0x9631;
nmi_poll("b1_entry_9625");
}
static void __attribute__((used)) b1_entry_9631(void) {
nmi_pc = 0x9631;
nmi_poll("b1_entry_9631");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) - 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9633;
nmi_poll("b1_entry_9631");
cycles += 6;
return;
nmi_pc = 0x9634;
nmi_poll("b1_entry_9631");
}
static void __attribute__((used)) b1_entry_9639(void) {
nmi_pc = 0x9639;
nmi_poll("b1_entry_9639");
A = 0xFE; setZN(A);
cycles += 2;
nmi_pc = 0x963B;
nmi_poll("b1_entry_9639");
WR((uint16_t)(0x0584 + X), A);
cycles += 5;
nmi_pc = 0x963E;
nmi_poll("b1_entry_9639");
b1_entry_963E();
return;
}
static void __attribute__((used)) b1_entry_963E(void) {
nmi_pc = 0x963E;
nmi_poll("b1_entry_963E");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0584 + X)) + 1); WR((uint16_t)(0x0584 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9641;
nmi_poll("b1_entry_963E");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0584 + X)) + 1); WR((uint16_t)(0x0584 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9644;
nmi_poll("b1_entry_963E");
nmi_poll("b1_entry_963E");
cycles += 3;
b1_entry_96FF(); return;
nmi_pc = 0x9647;
nmi_poll("b1_entry_963E");
}
static void __attribute__((used)) b1_L96EA(void) {
nmi_pc = 0x96EA;
nmi_poll("b1_L96EA");
cycles += 6;
return;
nmi_pc = 0x96EB;
nmi_poll("b1_L96EA");
}
static void __attribute__((used)) b1_entry_96EB(void) {
nmi_pc = 0x96EB;
nmi_poll("b1_entry_96EB");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0x96ED;
nmi_poll("b1_entry_96EB");
A = RD((uint16_t)(0x77 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x96EF;
nmi_poll("b1_entry_96EB");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b1_L96F2(); return; }
nmi_pc = 0x96F1;
nmi_poll("b1_entry_96EB");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x96F2;
nmi_poll("b1_entry_96EB");
b1_L96F2();
return;
}
static void __attribute__((used)) b1_L96F2(void) {
nmi_pc = 0x96F2;
nmi_poll("b1_L96F2");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x96F3;
nmi_poll("b1_L96F2");
{ uint8_t _m = RD((uint16_t)(0x66 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0x96F5;
nmi_poll("b1_L96F2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L96EA(); return; }
nmi_pc = 0x96F7;
nmi_poll("b1_L96F2");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x96F8;
nmi_poll("b1_L96F2");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x96F9;
nmi_poll("b1_L96F2");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0584 + X)) + 1); WR((uint16_t)(0x0584 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x96FC;
nmi_poll("b1_L96F2");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0584 + X)) + 1); WR((uint16_t)(0x0584 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x96FF;
nmi_poll("b1_L96F2");
b1_entry_96FF();
return;
}
static void __attribute__((used)) b1_entry_96FF(void) {
nmi_pc = 0x96FF;
nmi_poll("b1_entry_96FF");
nmi_poll("b1_entry_96FF");
cycles += 6;
stk[S] = 0x97; S = (uint8_t)(S - 1);
stk[S] = 0x01; S = (uint8_t)(S - 1);
b7_entry_DED4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9702;
nmi_poll("b1_entry_96FF");
nmi_pc = 0x9702;
nmi_poll("b1_entry_96FF");
A = RD(0xCA); setZN(A);
cycles += 3;
nmi_pc = 0x9704;
nmi_poll("b1_entry_96FF");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9706;
nmi_poll("b1_entry_96FF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L970D(); return; }
nmi_pc = 0x9708;
nmi_poll("b1_entry_96FF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x970A;
nmi_poll("b1_entry_96FF");
WR((uint16_t)(0x87 + X), A);
cycles += 4;
nmi_pc = 0x970C;
nmi_poll("b1_entry_96FF");
cycles += 6;
return;
nmi_pc = 0x970D;
nmi_poll("b1_entry_96FF");
}
static void __attribute__((used)) b1_L970D(void) {
nmi_pc = 0x970D;
nmi_poll("b1_L970D");
nmi_poll("b1_L970D");
cycles += 6;
stk[S] = 0x97; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b1_entry_9718();
S = (uint8_t)(S + 2);
nmi_pc = 0x9710;
nmi_poll("b1_L970D");
nmi_pc = 0x9710;
nmi_poll("b1_L970D");
nmi_poll("b1_L970D");
cycles += 6;
stk[S] = 0x97; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_E48A();
S = (uint8_t)(S + 2);
nmi_pc = 0x9713;
nmi_poll("b1_L970D");
nmi_pc = 0x9713;
nmi_poll("b1_L970D");
nmi_poll("b1_L970D");
cycles += 3;
b7_entry_E3B9(); return;
nmi_pc = 0x9716;
nmi_poll("b1_L970D");
}
static void __attribute__((used)) b1_entry_9718(void) {
nmi_pc = 0x9718;
nmi_poll("b1_entry_9718");
A = RD((uint16_t)(0x87 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x971A;
nmi_poll("b1_entry_9718");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x971B;
nmi_poll("b1_entry_9718");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x971C;
nmi_poll("b1_entry_9718");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x971D;
nmi_poll("b1_entry_9718");
A = RD((uint16_t)(0x6EC0 + Y)); setZN(A);
cycles += 4 + ((((0x6EC0 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0x9720;
nmi_poll("b1_entry_9718");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0x9722;
nmi_poll("b1_entry_9718");
A = RD((uint16_t)(0x6EC1 + Y)); setZN(A);
cycles += 4 + ((((0x6EC1 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0x9725;
nmi_poll("b1_entry_9718");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x9727;
nmi_poll("b1_entry_9718");
Y = RD((uint16_t)(0x97 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9729;
nmi_poll("b1_entry_9718");
A = RD((uint16_t)(0x30 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x972B;
nmi_poll("b1_entry_9718");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0x972E;
nmi_poll("b1_entry_9718");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9730;
nmi_poll("b1_entry_9718");
A = RD(0xCE); setZN(A);
cycles += 3;
nmi_pc = 0x9732;
nmi_poll("b1_entry_9718");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9734;
nmi_poll("b1_entry_9718");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0x9737;
nmi_poll("b1_entry_9718");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9738;
nmi_poll("b1_entry_9718");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9739;
nmi_poll("b1_entry_9718");
A = RD((uint16_t)(0x6EAD + Y)); setZN(A);
cycles += 4 + ((((0x6EAD + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0x973C;
nmi_poll("b1_entry_9718");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x973D;
nmi_poll("b1_entry_9718");
A = RD((uint16_t)(0x6EB6 + Y)); setZN(A);
cycles += 4 + ((((0x6EB6 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0x9740;
nmi_poll("b1_entry_9718");
WR(0x03, A);
cycles += 3;
nmi_pc = 0x9742;
nmi_poll("b1_entry_9718");
Y = RD((uint16_t)(0x66 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9744;
nmi_poll("b1_entry_9718");
WR(0x02, Y);
cycles += 3;
nmi_pc = 0x9746;
nmi_poll("b1_entry_9718");
{ uint8_t _m = RD((uint16_t)(0x9715 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0x9715 + Y) & 0xFF00) != 0x9700) ? 1 : 0);
nmi_pc = 0x9749;
nmi_poll("b1_entry_9718");
Y = RD((uint16_t)(0x97 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x974B;
nmi_poll("b1_entry_9718");
WR((uint16_t)(0x0202 + Y), A);
cycles += 5;
nmi_pc = 0x974E;
nmi_poll("b1_entry_9718");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x974F;
nmi_poll("b1_entry_9718");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0x9752;
nmi_poll("b1_entry_9718");
nmi_poll("b1_entry_9718");
cycles += 5;
b1_vec_000E(); return;
nmi_pc = 0x9755;
nmi_poll("b1_entry_9718");
}
static void __attribute__((used)) b1_entry_9789(void) {
nmi_pc = 0x9789;
nmi_poll("b1_entry_9789");
A = RD((uint16_t)(0x040E + X)); setZN(A);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x978C;
nmi_poll("b1_entry_9789");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x978D;
nmi_poll("b1_entry_9789");
A = RD((uint16_t)(0x045E + X)); setZN(A);
cycles += 4 + ((((0x45E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x9790;
nmi_poll("b1_entry_9789");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9794(); return; }
nmi_pc = 0x9792;
nmi_poll("b1_entry_9789");
WR(0x03, A);
cycles += 3;
nmi_pc = 0x9794;
nmi_poll("b1_entry_9789");
b1_L9794();
return;
}
static void __attribute__((used)) b1_L9794(void) {
nmi_pc = 0x9794;
nmi_poll("b1_L9794");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9796;
nmi_poll("b1_L9794");
WR(0xC9, A);
cycles += 3;
nmi_pc = 0x9798;
nmi_poll("b1_L9794");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0x979B;
nmi_poll("b1_L9794");
X = 0x48; setZN(X);
cycles += 2;
nmi_pc = 0x979D;
nmi_poll("b1_L9794");
nmi_poll("b1_L9794");
cycles += 6;
stk[S] = 0x97; S = (uint8_t)(S - 1);
stk[S] = 0x9F; S = (uint8_t)(S - 1);
b7_entry_F0D7();
S = (uint8_t)(S + 2);
nmi_pc = 0x97A0;
nmi_poll("b1_L9794");
nmi_pc = 0x97A0;
nmi_poll("b1_L9794");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x97A1;
nmi_poll("b1_L9794");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0x97A4;
nmi_poll("b1_L9794");
cycles += 6;
return;
nmi_pc = 0x97A5;
nmi_poll("b1_L9794");
}
static void __attribute__((used)) b1_entry_97F2(void) {
nmi_pc = 0x97F2;
nmi_poll("b1_entry_97F2");
Y = 0x05; setZN(Y);
cycles += 2;
nmi_pc = 0x97F4;
nmi_poll("b1_entry_97F2");
b1_L97F4();
return;
}
static void __attribute__((used)) b1_L97F4(void) {
b1_L97F4_top:;
nmi_pc = 0x97F4;
nmi_poll("b1_L97F4");
A = RD((uint16_t)(0x87 + Y)); setZN(A);
cycles += 4 + ((((0x87 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0x97F7;
nmi_poll("b1_L97F4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L97FD(); return; }
nmi_pc = 0x97F9;
nmi_poll("b1_L97F4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x97FA;
nmi_poll("b1_L97F4");
cycles += 2;
nmi_pc = 0x97F4;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b1_L97F4"); goto b1_L97F4_top; }
nmi_pc = 0x97FC;
nmi_poll("b1_L97F4");
cycles += 6;
return;
nmi_pc = 0x97FD;
nmi_poll("b1_L97F4");
}
static void __attribute__((used)) b1_L97FD(void) {
nmi_pc = 0x97FD;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x045E + Y), A);
cycles += 5;
nmi_pc = 0x9800;
nmi_poll("b1_L97FD");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0x9802;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0x9805;
nmi_poll("b1_L97FD");
A = RD((uint16_t)(0x4E + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9807;
nmi_poll("b1_L97FD");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0x9809;
nmi_poll("b1_L97FD");
Y = RD((uint16_t)(0x60 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x980B;
nmi_poll("b1_L97FD");
{ uint8_t _m = RD((uint16_t)(0x97EF + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x97EF + Y) & 0xFF00) != 0x9700) ? 1 : 0);
nmi_pc = 0x980E;
nmi_poll("b1_L97FD");
Y = RD(0x00); setZN(Y);
cycles += 3;
nmi_pc = 0x9810;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x54 + Y), A);
cycles += 5;
nmi_pc = 0x9813;
nmi_poll("b1_L97FD");
Y = RD((uint16_t)(0x60 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9815;
nmi_poll("b1_L97FD");
A = RD((uint16_t)(0x3C + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9817;
nmi_poll("b1_L97FD");
{ uint8_t _m = RD((uint16_t)(0x97EF + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x97EF + Y) & 0xFF00) != 0x9700) ? 1 : 0);
nmi_pc = 0x981A;
nmi_poll("b1_L97FD");
Y = RD(0x00); setZN(Y);
cycles += 3;
nmi_pc = 0x981C;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x42 + Y), A);
cycles += 5;
nmi_pc = 0x981F;
nmi_poll("b1_L97FD");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9821;
nmi_poll("b1_L97FD");
{ uint8_t _m = 0x05; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9823;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x30 + Y), A);
cycles += 5;
nmi_pc = 0x9826;
nmi_poll("b1_L97FD");
A = RD((uint16_t)(0x1A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9828;
nmi_poll("b1_L97FD");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x982A;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x20 + Y), A);
cycles += 5;
nmi_pc = 0x982D;
nmi_poll("b1_L97FD");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0x982F;
nmi_poll("b1_L97FD");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9831;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x66 + Y), A);
cycles += 5;
nmi_pc = 0x9834;
nmi_poll("b1_L97FD");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9835;
nmi_poll("b1_L97FD");
A = RD((uint16_t)(0x97ED + Y)); setZN(A);
cycles += 4 + ((((0x97ED + Y) & 0xFF00) != 0x9700) ? 1 : 0);
nmi_pc = 0x9838;
nmi_poll("b1_L97FD");
Y = RD(0x00); setZN(Y);
cycles += 3;
nmi_pc = 0x983A;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x77 + Y), A);
cycles += 5;
nmi_pc = 0x983D;
nmi_poll("b1_L97FD");
A = 0xE8; setZN(A);
cycles += 2;
nmi_pc = 0x983F;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x0584 + Y), A);
cycles += 5;
nmi_pc = 0x9842;
nmi_poll("b1_L97FD");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9844;
nmi_poll("b1_L97FD");
{ uint8_t _m = 0x14; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9846;
nmi_poll("b1_L97FD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L984D(); return; }
nmi_pc = 0x9848;
nmi_poll("b1_L97FD");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x984A;
nmi_poll("b1_L97FD");
WR((uint16_t)(0x045E + Y), A);
cycles += 5;
nmi_pc = 0x984D;
nmi_poll("b1_L97FD");
b1_L984D();
return;
}
static void __attribute__((used)) b1_L984D(void) {
nmi_pc = 0x984D;
nmi_poll("b1_L984D");
cycles += 6;
return;
nmi_pc = 0x984E;
nmi_poll("b1_L984D");
}
static void __attribute__((used)) b1_entry_984E(void) {
nmi_pc = 0x984E;
nmi_poll("b1_entry_984E");
Y = 0x05; setZN(Y);
cycles += 2;
nmi_pc = 0x9850;
nmi_poll("b1_entry_984E");
b1_L9850();
return;
}
static void __attribute__((used)) b1_L9850(void) {
nmi_pc = 0x9850;
nmi_poll("b1_L9850");
{ uint8_t _m = RD(0x10); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x9852;
nmi_poll("b1_L9850");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9860(); return; }
nmi_pc = 0x9854;
nmi_poll("b1_L9850");
A = RD((uint16_t)(0xB6 + Y)); setZN(A);
cycles += 4 + ((((0xB6 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0x9857;
nmi_poll("b1_L9850");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9860(); return; }
nmi_pc = 0x9859;
nmi_poll("b1_L9850");
A = RD((uint16_t)(0xA1 + Y)); setZN(A);
cycles += 4 + ((((0xA1 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0x985C;
nmi_poll("b1_L9850");
{ uint8_t _m = RD((uint16_t)(0xA1 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0x985E;
nmi_poll("b1_L9850");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9864(); return; }
nmi_pc = 0x9860;
nmi_poll("b1_L9850");
b1_L9860();
return;
}
static void __attribute__((used)) b1_L9860(void) {
nmi_pc = 0x9860;
nmi_poll("b1_L9860");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9861;
nmi_poll("b1_L9860");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b1_L9850(); return; }
nmi_pc = 0x9863;
nmi_poll("b1_L9860");
cycles += 6;
return;
nmi_pc = 0x9864;
nmi_poll("b1_L9860");
}
static void __attribute__((used)) b1_L9864(void) {
nmi_pc = 0x9864;
nmi_poll("b1_L9864");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9865;
nmi_poll("b1_L9864");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9866;
nmi_poll("b1_L9864");
nmi_poll("b1_L9864");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0x68; S = (uint8_t)(S - 1);
b7_entry_DD3D();
S = (uint8_t)(S + 2);
nmi_pc = 0x9869;
nmi_poll("b1_L9864");
nmi_pc = 0x9869;
nmi_poll("b1_L9864");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x986B;
nmi_poll("b1_L9864");
cycles += 6;
return;
nmi_pc = 0x986C;
nmi_poll("b1_L9864");
}
static void __attribute__((used)) b1_entry_992F(void) {
nmi_pc = 0x992F;
nmi_poll("b1_entry_992F");
A = RD(0x05C9); setZN(A);
cycles += 4;
nmi_pc = 0x9932;
nmi_poll("b1_entry_992F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L994E(); return; }
nmi_pc = 0x9934;
nmi_poll("b1_entry_992F");
nmi_poll("b1_entry_992F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x36; S = (uint8_t)(S - 1);
b1_entry_9B31();
S = (uint8_t)(S + 2);
nmi_pc = 0x9937;
nmi_poll("b1_entry_992F");
nmi_pc = 0x9937;
nmi_poll("b1_entry_992F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L994E(); return; }
nmi_pc = 0x9939;
nmi_poll("b1_entry_992F");
X = RD(0x00); setZN(X);
cycles += 3;
nmi_pc = 0x993B;
nmi_poll("b1_entry_992F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xC2 + X)) - 1); WR((uint16_t)(0xC2 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x993D;
nmi_poll("b1_entry_992F");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0x993F;
nmi_poll("b1_entry_992F");
WR((uint16_t)(0xA1 + X), A);
cycles += 4;
nmi_pc = 0x9941;
nmi_poll("b1_entry_992F");
Y = RD((uint16_t)(0x60 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9943;
nmi_poll("b1_entry_992F");
A = RD((uint16_t)(0x992C + Y)); setZN(A);
cycles += 4 + ((((0x992C + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x9946;
nmi_poll("b1_entry_992F");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9948;
nmi_poll("b1_entry_992F");
A = 0xA0; setZN(A);
cycles += 2;
nmi_pc = 0x994A;
nmi_poll("b1_entry_992F");
WR((uint16_t)(0x2A + X), A);
cycles += 4;
nmi_pc = 0x994C;
nmi_poll("b1_entry_992F");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x994E;
nmi_poll("b1_entry_992F");
b1_L994E();
return;
}
static void __attribute__((used)) b1_L994E(void) {
nmi_pc = 0x994E;
nmi_poll("b1_L994E");
cycles += 6;
return;
nmi_pc = 0x994F;
nmi_poll("b1_L994E");
}
static void __attribute__((used)) b1_entry_994F(void) {
nmi_pc = 0x994F;
nmi_poll("b1_entry_994F");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0x9951;
nmi_poll("b1_entry_994F");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x9954;
nmi_poll("b1_entry_994F");
nmi_poll("b1_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x56; S = (uint8_t)(S - 1);
b7_entry_DA02();
S = (uint8_t)(S + 2);
nmi_pc = 0x9957;
nmi_poll("b1_entry_994F");
nmi_pc = 0x9957;
nmi_poll("b1_entry_994F");
nmi_poll("b1_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x59; S = (uint8_t)(S - 1);
b7_entry_DE3D();
S = (uint8_t)(S + 2);
nmi_pc = 0x995A;
nmi_poll("b1_entry_994F");
nmi_pc = 0x995A;
nmi_poll("b1_entry_994F");
nmi_poll("b1_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b7_entry_E563();
S = (uint8_t)(S + 2);
nmi_pc = 0x995D;
nmi_poll("b1_entry_994F");
nmi_pc = 0x995D;
nmi_poll("b1_entry_994F");
nmi_poll("b1_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x5F; S = (uint8_t)(S - 1);
b7_entry_D6C1();
S = (uint8_t)(S + 2);
nmi_pc = 0x9960;
nmi_poll("b1_entry_994F");
nmi_pc = 0x9960;
nmi_poll("b1_entry_994F");
nmi_poll("b1_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x62; S = (uint8_t)(S - 1);
b1_entry_9B22();
S = (uint8_t)(S + 2);
nmi_pc = 0x9963;
nmi_poll("b1_entry_994F");
nmi_pc = 0x9963;
nmi_poll("b1_entry_994F");
nmi_poll("b1_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x65; S = (uint8_t)(S - 1);
b7_entry_DEBE();
S = (uint8_t)(S + 2);
nmi_pc = 0x9966;
nmi_poll("b1_entry_994F");
nmi_pc = 0x9966;
nmi_poll("b1_entry_994F");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9968;
nmi_poll("b1_entry_994F");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x996A;
nmi_poll("b1_entry_994F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L996F(); return; }
nmi_pc = 0x996C;
nmi_poll("b1_entry_994F");
nmi_poll("b1_entry_994F");
cycles += 3;
b7_entry_DAC1(); return;
nmi_pc = 0x996F;
nmi_poll("b1_entry_994F");
}
static void __attribute__((used)) b1_L996F(void) {
nmi_pc = 0x996F;
nmi_poll("b1_L996F");
cycles += 6;
return;
nmi_pc = 0x9970;
nmi_poll("b1_L996F");
}
static void __attribute__((used)) b1_entry_9972(void) {
nmi_pc = 0x9972;
nmi_poll("b1_entry_9972");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9974;
nmi_poll("b1_entry_9972");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L99EB(); return; }
nmi_pc = 0x9976;
nmi_poll("b1_entry_9972");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9978;
nmi_poll("b1_entry_9972");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9980(); return; }
nmi_pc = 0x997A;
nmi_poll("b1_entry_9972");
nmi_poll("b1_entry_9972");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x7C; S = (uint8_t)(S - 1);
b7_entry_EF11();
S = (uint8_t)(S + 2);
nmi_pc = 0x997D;
nmi_poll("b1_entry_9972");
nmi_pc = 0x997D;
nmi_poll("b1_entry_9972");
nmi_poll("b1_entry_9972");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x7F; S = (uint8_t)(S - 1);
b7_entry_E558();
S = (uint8_t)(S + 2);
nmi_pc = 0x9980;
nmi_poll("b1_entry_9972");
nmi_pc = 0x9980;
nmi_poll("b1_entry_9972");
b1_L9980();
return;
}
static void __attribute__((used)) b1_L9980(void) {
nmi_pc = 0x9980;
nmi_poll("b1_L9980");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9983;
nmi_poll("b1_L9980");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L99EB(); return; }
nmi_pc = 0x9985;
nmi_poll("b1_L9980");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9987;
nmi_poll("b1_L9980");
{ uint8_t _m = 0x19; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9989;
nmi_poll("b1_L9980");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L99C9(); return; }
nmi_pc = 0x998B;
nmi_poll("b1_L9980");
nmi_poll("b1_L9980");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x8D; S = (uint8_t)(S - 1);
b7_entry_DBCE();
S = (uint8_t)(S + 2);
nmi_pc = 0x998E;
nmi_poll("b1_L9980");
nmi_pc = 0x998E;
nmi_poll("b1_L9980");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L99C6(); return; }
nmi_pc = 0x9990;
nmi_poll("b1_L9980");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x9991;
nmi_poll("b1_L9980");
WR((uint16_t)(0x045E + Y), A);
cycles += 5;
nmi_pc = 0x9994;
nmi_poll("b1_L9980");
A = RD((uint16_t)(0x66 + Y)); setZN(A);
cycles += 4 + ((((0x66 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0x9997;
nmi_poll("b1_L9980");
WR((uint16_t)(0x0452 + Y), A);
cycles += 5;
nmi_pc = 0x999A;
nmi_poll("b1_L9980");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x999C;
nmi_poll("b1_L9980");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x999D;
nmi_poll("b1_L9980");
WR((uint16_t)(0x0458 + Y), A);
cycles += 5;
nmi_pc = 0x99A0;
nmi_poll("b1_L9980");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x99A1;
nmi_poll("b1_L9980");
A = RD((uint16_t)(0x9970 + X)); setZN(A);
cycles += 4 + ((((0x9970 + X) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x99A4;
nmi_poll("b1_L9980");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x99A6;
nmi_poll("b1_L9980");
{ uint8_t _m = RD((uint16_t)(0x2A + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x99A8;
nmi_poll("b1_L9980");
WR((uint16_t)(0x30 + Y), A);
cycles += 5;
nmi_pc = 0x99AB;
nmi_poll("b1_L9980");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x99AE;
nmi_poll("b1_L9980");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x99B0;
nmi_poll("b1_L9980");
X = RD((uint16_t)(0x0458 + Y)); setZN(X);
cycles += 4 + ((((0x458 + Y) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x99B3;
nmi_poll("b1_L9980");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L99B7(); return; }
nmi_pc = 0x99B5;
nmi_poll("b1_L9980");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0x99B7;
nmi_poll("b1_L9980");
b1_L99B7();
return;
}
static void __attribute__((used)) b1_L99B7(void) {
nmi_pc = 0x99B7;
nmi_poll("b1_L99B7");
WR((uint16_t)(0x0584 + Y), A);
cycles += 5;
nmi_pc = 0x99BA;
nmi_poll("b1_L99B7");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x99BC;
nmi_poll("b1_L99B7");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x99BE;
nmi_poll("b1_L99B7");
WR((uint16_t)(0x044C + Y), A);
cycles += 5;
nmi_pc = 0x99C1;
nmi_poll("b1_L99B7");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0x99C3;
nmi_poll("b1_L99B7");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0x99C6;
nmi_poll("b1_L99B7");
b1_L99C6();
return;
}
static void __attribute__((used)) b1_L99C6(void) {
nmi_pc = 0x99C6;
nmi_poll("b1_L99C6");
nmi_poll("b1_L99C6");
cycles += 3;
b1_entry_99EE(); return;
nmi_pc = 0x99C9;
nmi_poll("b1_L99C6");
}
static void __attribute__((used)) b1_L99C9(void) {
nmi_pc = 0x99C9;
nmi_poll("b1_L99C9");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x81 + X)) + 1); WR((uint16_t)(0x81 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x99CB;
nmi_poll("b1_L99C9");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x99CD;
nmi_poll("b1_L99C9");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99CF;
nmi_poll("b1_L99C9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_entry_99EE(); return; }
nmi_pc = 0x99D1;
nmi_poll("b1_L99C9");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99D3;
nmi_poll("b1_L99C9");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_entry_99EE(); return; }
nmi_pc = 0x99D5;
nmi_poll("b1_L99C9");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99D7;
nmi_poll("b1_L99C9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L99E6(); return; }
nmi_pc = 0x99D9;
nmi_poll("b1_L99C9");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x99DB;
nmi_poll("b1_L99C9");
{ uint8_t _m = 0x15; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99DD;
nmi_poll("b1_L99C9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L99E6(); return; }
nmi_pc = 0x99DF;
nmi_poll("b1_L99C9");
nmi_poll("b1_L99C9");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0xE1; S = (uint8_t)(S - 1);
b1_entry_97F2();
S = (uint8_t)(S + 2);
nmi_pc = 0x99E2;
nmi_poll("b1_L99C9");
nmi_pc = 0x99E2;
nmi_poll("b1_L99C9");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0x99E4;
nmi_poll("b1_L99C9");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0x99E6;
nmi_poll("b1_L99C9");
b1_L99E6();
return;
}
static void __attribute__((used)) b1_L99E6(void) {
nmi_pc = 0x99E6;
nmi_poll("b1_L99E6");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x99E8;
nmi_poll("b1_L99E6");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x99EB;
nmi_poll("b1_L99E6");
b1_L99EB();
return;
}
static void __attribute__((used)) b1_L99EB(void) {
nmi_pc = 0x99EB;
nmi_poll("b1_L99EB");
nmi_poll("b1_L99EB");
cycles += 3;
b1_entry_99F2(); return;
nmi_pc = 0x99EE;
nmi_poll("b1_L99EB");
}
static void __attribute__((used)) b1_entry_99EE(void) {
nmi_pc = 0x99EE;
nmi_poll("b1_entry_99EE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x99F0;
nmi_poll("b1_entry_99EE");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0x99F2;
nmi_poll("b1_entry_99EE");
b1_entry_99F2();
return;
}
static void __attribute__((used)) b1_entry_99F2(void) {
nmi_pc = 0x99F2;
nmi_poll("b1_entry_99F2");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0x99F4;
nmi_poll("b1_entry_99F2");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x99F6;
nmi_poll("b1_entry_99F2");
{ uint8_t _m = 0x14; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99F8;
nmi_poll("b1_entry_99F2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L99FE(); return; }
nmi_pc = 0x99FA;
nmi_poll("b1_entry_99F2");
{ uint8_t _m = 0x19; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99FC;
nmi_poll("b1_entry_99F2");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b1_L9A00(); return; }
nmi_pc = 0x99FE;
nmi_poll("b1_entry_99F2");
b1_L99FE();
return;
}
static void __attribute__((used)) b1_L99FE(void) {
nmi_pc = 0x99FE;
nmi_poll("b1_L99FE");
A = 0x60; setZN(A);
cycles += 2;
nmi_pc = 0x9A00;
nmi_poll("b1_L99FE");
b1_L9A00();
return;
}
static void __attribute__((used)) b1_L9A00(void) {
nmi_pc = 0x9A00;
nmi_poll("b1_L9A00");
nmi_poll("b1_L9A00");
cycles += 3;
b1_L9A22(); return;
nmi_pc = 0x9A03;
nmi_poll("b1_L9A00");
}
static void __attribute__((used)) b1_entry_9A15(void) {
nmi_pc = 0x9A15;
nmi_poll("b1_entry_9A15");
nmi_poll("b1_entry_9A15");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b1_entry_9AD1();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A18;
nmi_poll("b1_entry_9A15");
nmi_pc = 0x9A18;
nmi_poll("b1_entry_9A15");
A = 0x1E; setZN(A);
cycles += 2;
nmi_pc = 0x9A1A;
nmi_poll("b1_entry_9A15");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9A1C;
nmi_poll("b1_entry_9A15");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A1E;
nmi_poll("b1_entry_9A15");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9A22(); return; }
nmi_pc = 0x9A20;
nmi_poll("b1_entry_9A15");
A = 0x37; setZN(A);
cycles += 2;
nmi_pc = 0x9A22;
nmi_poll("b1_entry_9A15");
b1_L9A22();
return;
}
static void __attribute__((used)) b1_L9A22(void) {
nmi_pc = 0x9A22;
nmi_poll("b1_L9A22");
WR(0x05E5, A);
cycles += 4;
nmi_pc = 0x9A25;
nmi_poll("b1_L9A22");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9A26;
nmi_poll("b1_L9A22");
WR(0x05E6, A);
cycles += 4;
nmi_pc = 0x9A29;
nmi_poll("b1_L9A22");
nmi_poll("b1_L9A22");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x2B; S = (uint8_t)(S - 1);
b7_entry_DE3D();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A2C;
nmi_poll("b1_L9A22");
nmi_pc = 0x9A2C;
nmi_poll("b1_L9A22");
nmi_poll("b1_L9A22");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x2E; S = (uint8_t)(S - 1);
b7_entry_D6C1();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A2F;
nmi_poll("b1_L9A22");
nmi_pc = 0x9A2F;
nmi_poll("b1_L9A22");
nmi_poll("b1_L9A22");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x31; S = (uint8_t)(S - 1);
b7_entry_DEBE();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A32;
nmi_poll("b1_L9A22");
nmi_pc = 0x9A32;
nmi_poll("b1_L9A22");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9A34;
nmi_poll("b1_L9A22");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9A36;
nmi_poll("b1_L9A22");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9A3B(); return; }
nmi_pc = 0x9A38;
nmi_poll("b1_L9A22");
nmi_poll("b1_L9A22");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_entry_DAC1();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A3B;
nmi_poll("b1_L9A22");
nmi_pc = 0x9A3B;
nmi_poll("b1_L9A22");
b1_L9A3B();
return;
}
static void __attribute__((used)) b1_L9A3B(void) {
nmi_pc = 0x9A3B;
nmi_poll("b1_L9A3B");
nmi_poll("b1_L9A3B");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b1_entry_9B0A();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A3E;
nmi_poll("b1_L9A3B");
nmi_pc = 0x9A3E;
nmi_poll("b1_L9A3B");
nmi_poll("b1_L9A3B");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x40; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A41;
nmi_poll("b1_L9A3B");
nmi_pc = 0x9A41;
nmi_poll("b1_L9A3B");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x9A43;
nmi_poll("b1_L9A3B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9A44;
nmi_poll("b1_L9A3B");
{ uint8_t _m = RD(0x05E5); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x9A47;
nmi_poll("b1_L9A3B");
{ uint8_t _m = RD(0x05E6); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0x9A4A;
nmi_poll("b1_L9A3B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L9A6B(); return; }
nmi_pc = 0x9A4C;
nmi_poll("b1_L9A3B");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x9A4E;
nmi_poll("b1_L9A3B");
{ uint8_t _m = 0x50; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9A50;
nmi_poll("b1_L9A3B");
{ uint8_t _m = 0xA0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A52;
nmi_poll("b1_L9A3B");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L9A64(); return; }
nmi_pc = 0x9A54;
nmi_poll("b1_L9A3B");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9A56;
nmi_poll("b1_L9A3B");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A58;
nmi_poll("b1_L9A3B");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L9A61(); return; }
nmi_pc = 0x9A5A;
nmi_poll("b1_L9A3B");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9A5C;
nmi_poll("b1_L9A3B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9A61(); return; }
nmi_pc = 0x9A5E;
nmi_poll("b1_L9A3B");
nmi_poll("b1_L9A3B");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b1_entry_9A82();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A61;
nmi_poll("b1_L9A3B");
nmi_pc = 0x9A61;
nmi_poll("b1_L9A3B");
b1_L9A61();
return;
}
static void __attribute__((used)) b1_L9A61(void) {
nmi_pc = 0x9A61;
nmi_poll("b1_L9A61");
nmi_poll("b1_L9A61");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x63; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A64;
nmi_poll("b1_L9A61");
nmi_pc = 0x9A64;
nmi_poll("b1_L9A61");
b1_L9A64();
return;
}
static void __attribute__((used)) b1_L9A64(void) {
nmi_pc = 0x9A64;
nmi_poll("b1_L9A64");
A = RD((uint16_t)(0x9A13 + Y)); setZN(A);
cycles += 4 + ((((0x9A13 + Y) & 0xFF00) != 0x9A00) ? 1 : 0);
nmi_pc = 0x9A67;
nmi_poll("b1_L9A64");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9A68;
nmi_poll("b1_L9A64");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9A6A;
nmi_poll("b1_L9A64");
cycles += 6;
return;
nmi_pc = 0x9A6B;
nmi_poll("b1_L9A64");
}
static void __attribute__((used)) b1_L9A6B(void) {
nmi_pc = 0x9A6B;
nmi_poll("b1_L9A6B");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9A6D;
nmi_poll("b1_L9A6B");
A = RD((uint16_t)(0x99F7 + Y)); setZN(A);
cycles += 4 + ((((0x99F7 + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x9A70;
nmi_poll("b1_L9A6B");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9A72;
nmi_poll("b1_L9A6B");
{ uint8_t _m = RD((uint16_t)(0xAF + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4;
nmi_pc = 0x9A74;
nmi_poll("b1_L9A6B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9AAB(); return; }
nmi_pc = 0x9A76;
nmi_poll("b1_L9A6B");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9A79;
nmi_poll("b1_L9A6B");
{ uint8_t _m = RD((uint16_t)(0x99EF + Y)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0x99EF + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x9A7C;
nmi_poll("b1_L9A6B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_entry_9A82(); return; }
nmi_pc = 0x9A7E;
nmi_poll("b1_L9A6B");
A = 0xE0; setZN(A);
cycles += 2;
nmi_pc = 0x9A80;
nmi_poll("b1_L9A6B");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0x9A82;
nmi_poll("b1_L9A6B");
b1_entry_9A82();
return;
}
static void __attribute__((used)) b1_entry_9A82(void) {
nmi_pc = 0x9A82;
nmi_poll("b1_entry_9A82");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x9A84;
nmi_poll("b1_entry_9A82");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9A86;
nmi_poll("b1_entry_9A82");
{ uint8_t _m = 0x14; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A88;
nmi_poll("b1_entry_9A82");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9AA2(); return; }
nmi_pc = 0x9A8A;
nmi_poll("b1_entry_9A82");
{ uint8_t _m = 0x17; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A8C;
nmi_poll("b1_entry_9A82");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9AA4(); return; }
nmi_pc = 0x9A8E;
nmi_poll("b1_entry_9A82");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A90;
nmi_poll("b1_entry_9A82");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9AA4(); return; }
nmi_pc = 0x9A92;
nmi_poll("b1_entry_9A82");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9A95;
nmi_poll("b1_entry_9A82");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9A96;
nmi_poll("b1_entry_9A82");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L9A9E(); return; }
nmi_pc = 0x9A98;
nmi_poll("b1_entry_9A82");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9A9A;
nmi_poll("b1_entry_9A82");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9A9B;
nmi_poll("b1_entry_9A82");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9A9C;
nmi_poll("b1_entry_9A82");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9AA4(); return; }
nmi_pc = 0x9A9E;
nmi_poll("b1_entry_9A82");
b1_L9A9E();
return;
}
static void __attribute__((used)) b1_L9A9E(void) {
nmi_pc = 0x9A9E;
nmi_poll("b1_L9A9E");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0x9AA0;
nmi_poll("b1_L9A9E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9AA4(); return; }
nmi_pc = 0x9AA2;
nmi_poll("b1_L9A9E");
b1_L9AA2();
return;
}
static void __attribute__((used)) b1_L9AA2(void) {
nmi_pc = 0x9AA2;
nmi_poll("b1_L9AA2");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9AA3;
nmi_poll("b1_L9AA2");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9AA4;
nmi_poll("b1_L9AA2");
b1_L9AA4();
return;
}
static void __attribute__((used)) b1_L9AA4(void) {
nmi_pc = 0x9AA4;
nmi_poll("b1_L9AA4");
WR((uint16_t)(0x81 + X), Y);
cycles += 4;
nmi_pc = 0x9AA6;
nmi_poll("b1_L9AA4");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9AA8;
nmi_poll("b1_L9AA4");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x9AAB;
nmi_poll("b1_L9AA4");
b1_L9AAB();
return;
}
static void __attribute__((used)) b1_L9AAB(void) {
nmi_pc = 0x9AAB;
nmi_poll("b1_L9AAB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9AAD;
nmi_poll("b1_L9AAB");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9AAF;
nmi_poll("b1_L9AAB");
A = RD(0xA7); setZN(A);
cycles += 3;
nmi_pc = 0x9AB1;
nmi_poll("b1_L9AAB");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9AB3;
nmi_poll("b1_L9AAB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9ACE(); return; }
nmi_pc = 0x9AB5;
nmi_poll("b1_L9AAB");
A = RD(0x0742); setZN(A);
cycles += 4;
nmi_pc = 0x9AB8;
nmi_poll("b1_L9AAB");
b1_L9AB8();
return;
}
static void __attribute__((used)) b1_L9AB8(void) {
nmi_pc = 0x9AB8;
nmi_poll("b1_L9AB8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9ABE(); return; }
nmi_pc = 0x9ABA;
nmi_poll("b1_L9AB8");
A = RD(0x70); setZN(A);
cycles += 3;
nmi_pc = 0x9ABC;
nmi_poll("b1_L9AB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9AC9(); return; }
nmi_pc = 0x9ABE;
nmi_poll("b1_L9AB8");
b1_L9ABE();
return;
}
static void __attribute__((used)) b1_L9ABE(void) {
nmi_pc = 0x9ABE;
nmi_poll("b1_L9ABE");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0x9AC0;
nmi_poll("b1_L9ABE");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9AC2;
nmi_poll("b1_L9ABE");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9AC4;
nmi_poll("b1_L9ABE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9AC8(); return; }
nmi_pc = 0x9AC6;
nmi_poll("b1_L9ABE");
Y = 0xFC; setZN(Y);
cycles += 2;
nmi_pc = 0x9AC8;
nmi_poll("b1_L9ABE");
b1_L9AC8();
return;
}
static void __attribute__((used)) b1_L9AC8(void) {
nmi_pc = 0x9AC8;
nmi_poll("b1_L9AC8");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9AC9;
nmi_poll("b1_L9AC8");
b1_L9AC9();
return;
}
static void __attribute__((used)) b1_L9AC9(void) {
nmi_pc = 0x9AC9;
nmi_poll("b1_L9AC9");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9ACB;
nmi_poll("b1_L9AC9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9ACC;
nmi_poll("b1_L9AC9");
{ uint8_t _v = RD((uint16_t)(0x71 + X)); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR((uint16_t)(0x71 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9ACE;
nmi_poll("b1_L9AC9");
b1_L9ACE();
return;
}
static void __attribute__((used)) b1_L9ACE(void) {
nmi_pc = 0x9ACE;
nmi_poll("b1_L9ACE");
cycles += 6;
return;
nmi_pc = 0x9ACF;
nmi_poll("b1_L9ACE");
}
static void __attribute__((used)) b1_entry_9AD1(void) {
nmi_pc = 0x9AD1;
nmi_poll("b1_entry_9AD1");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9AD3;
nmi_poll("b1_entry_9AD1");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b1_L9B04(); return; }
nmi_pc = 0x9AD5;
nmi_poll("b1_entry_9AD1");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9AD8;
nmi_poll("b1_entry_9AD1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b1_L9B04(); return; }
nmi_pc = 0x9ADA;
nmi_poll("b1_entry_9AD1");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x81 + X)) + 1); WR((uint16_t)(0x81 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9ADC;
nmi_poll("b1_entry_9AD1");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9ADE;
nmi_poll("b1_entry_9AD1");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9AE0;
nmi_poll("b1_entry_9AD1");
{ uint8_t _m = RD((uint16_t)(0x9AB8 + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x9AB8 + Y) & 0xFF00) != 0x9A00) ? 1 : 0);
nmi_pc = 0x9AE3;
nmi_poll("b1_entry_9AD1");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b1_L9B05(); return; }
nmi_pc = 0x9AE5;
nmi_poll("b1_entry_9AD1");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9AE7;
nmi_poll("b1_entry_9AD1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9AFF(); return; }
nmi_pc = 0x9AE9;
nmi_poll("b1_entry_9AD1");
nmi_poll("b1_entry_9AD1");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xEB; S = (uint8_t)(S - 1);
b7_entry_EF11();
S = (uint8_t)(S + 2);
nmi_pc = 0x9AEC;
nmi_poll("b1_entry_9AD1");
nmi_pc = 0x9AEC;
nmi_poll("b1_entry_9AD1");
nmi_poll("b1_entry_9AD1");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xEE; S = (uint8_t)(S - 1);
b7_entry_E558();
S = (uint8_t)(S + 2);
nmi_pc = 0x9AEF;
nmi_poll("b1_entry_9AD1");
nmi_pc = 0x9AEF;
nmi_poll("b1_entry_9AD1");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9AF1;
nmi_poll("b1_entry_9AD1");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9AF3;
nmi_poll("b1_entry_9AD1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9AFF(); return; }
nmi_pc = 0x9AF5;
nmi_poll("b1_entry_9AD1");
nmi_poll("b1_entry_9AD1");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b7_entry_DBCE();
S = (uint8_t)(S + 2);
nmi_pc = 0x9AF8;
nmi_poll("b1_entry_9AD1");
nmi_pc = 0x9AF8;
nmi_poll("b1_entry_9AD1");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L9AFF(); return; }
nmi_pc = 0x9AFA;
nmi_poll("b1_entry_9AD1");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0x9AFC;
nmi_poll("b1_entry_9AD1");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0x9AFF;
nmi_poll("b1_entry_9AD1");
b1_L9AFF();
return;
}
static void __attribute__((used)) b1_L9AFF(void) {
nmi_pc = 0x9AFF;
nmi_poll("b1_L9AFF");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0x9B01;
nmi_poll("b1_L9AFF");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x9B04;
nmi_poll("b1_L9AFF");
b1_L9B04();
return;
}
static void __attribute__((used)) b1_L9B04(void) {
nmi_pc = 0x9B04;
nmi_poll("b1_L9B04");
cycles += 6;
return;
nmi_pc = 0x9B05;
nmi_poll("b1_L9B04");
}
static void __attribute__((used)) b1_L9B05(void) {
nmi_pc = 0x9B05;
nmi_poll("b1_L9B05");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9B07;
nmi_poll("b1_L9B05");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0x9B09;
nmi_poll("b1_L9B05");
cycles += 6;
return;
nmi_pc = 0x9B0A;
nmi_poll("b1_L9B05");
}
static void __attribute__((used)) b1_entry_9B0A(void) {
nmi_pc = 0x9B0A;
nmi_poll("b1_entry_9B0A");
A = RD((uint16_t)(0x043E + X)); setZN(A);
cycles += 4 + ((((0x43E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x9B0D;
nmi_poll("b1_entry_9B0A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9B1E(); return; }
nmi_pc = 0x9B0F;
nmi_poll("b1_entry_9B0A");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) - 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9B12;
nmi_poll("b1_entry_9B0A");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b1_L9B1A(); return; }
nmi_pc = 0x9B14;
nmi_poll("b1_entry_9B0A");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) + 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9B17;
nmi_poll("b1_entry_9B0A");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) + 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9B1A;
nmi_poll("b1_entry_9B0A");
b1_L9B1A();
return;
}
static void __attribute__((used)) b1_L9B1A(void) {
nmi_pc = 0x9B1A;
nmi_poll("b1_L9B1A");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9B1C;
nmi_poll("b1_L9B1A");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9B1D;
nmi_poll("b1_L9B1A");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9B1E;
nmi_poll("b1_L9B1A");
b1_L9B1E();
return;
}
static void __attribute__((used)) b1_L9B1E(void) {
nmi_pc = 0x9B1E;
nmi_poll("b1_L9B1E");
nmi_poll("b1_L9B1E");
cycles += 3;
b1_entry_9B22(); return;
nmi_pc = 0x9B21;
nmi_poll("b1_L9B1E");
}
static void __attribute__((used)) b1_L9B21(void) {
nmi_pc = 0x9B21;
nmi_poll("b1_L9B21");
cycles += 6;
return;
nmi_pc = 0x9B22;
nmi_poll("b1_L9B21");
}
static void __attribute__((used)) b1_entry_9B22(void) {
nmi_pc = 0x9B22;
nmi_poll("b1_entry_9B22");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9B24;
nmi_poll("b1_entry_9B22");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B26;
nmi_poll("b1_entry_9B22");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9B21(); return; }
nmi_pc = 0x9B28;
nmi_poll("b1_entry_9B22");
nmi_poll("b1_entry_9B22");
cycles += 3;
b7_entry_DEB8(); return;
nmi_pc = 0x9B2B;
nmi_poll("b1_entry_9B22");
}
static void __attribute__((used)) b1_entry_9B31(void) {
nmi_pc = 0x9B31;
nmi_poll("b1_entry_9B31");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9B33;
nmi_poll("b1_entry_9B31");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B35;
nmi_poll("b1_entry_9B31");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9B44(); return; }
nmi_pc = 0x9B37;
nmi_poll("b1_entry_9B31");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9B39;
nmi_poll("b1_entry_9B31");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0x9B3B;
nmi_poll("b1_entry_9B31");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0x9B3D;
nmi_poll("b1_entry_9B31");
b1_L9B3D();
return;
}
static void __attribute__((used)) b1_L9B3D(void) {
b1_L9B3D_top:;
nmi_pc = 0x9B3D;
nmi_poll("b1_L9B3D");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9B3F;
nmi_poll("b1_L9B3D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9B48(); return; }
nmi_pc = 0x9B41;
nmi_poll("b1_L9B3D");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x9B42;
nmi_poll("b1_L9B3D");
cycles += 2;
nmi_pc = 0x9B3D;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b1_L9B3D"); goto b1_L9B3D_top; }
nmi_pc = 0x9B44;
nmi_poll("b1_L9B3D");
b1_L9B44();
return;
}
static void __attribute__((used)) b1_L9B44(void) {
nmi_pc = 0x9B44;
nmi_poll("b1_L9B44");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9B46;
nmi_poll("b1_L9B44");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x9B47;
nmi_poll("b1_L9B44");
cycles += 6;
return;
nmi_pc = 0x9B48;
nmi_poll("b1_L9B44");
}
static void __attribute__((used)) b1_L9B48(void) {
nmi_pc = 0x9B48;
nmi_poll("b1_L9B48");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xB6 + X)) + 1); WR((uint16_t)(0xB6 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9B4A;
nmi_poll("b1_L9B48");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x9B4C;
nmi_poll("b1_L9B48");
WR((uint16_t)(0xBC + X), A);
cycles += 5;
nmi_pc = 0x9B4F;
nmi_poll("b1_L9B48");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0x9B51;
nmi_poll("b1_L9B48");
WR((uint16_t)(0xC2 + X), A);
cycles += 5;
nmi_pc = 0x9B54;
nmi_poll("b1_L9B48");
A = 0x1E; setZN(A);
cycles += 2;
nmi_pc = 0x9B56;
nmi_poll("b1_L9B48");
WR((uint16_t)(0xA1 + X), A);
cycles += 4;
nmi_pc = 0x9B58;
nmi_poll("b1_L9B48");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9B5B;
nmi_poll("b1_L9B48");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B5D;
nmi_poll("b1_L9B48");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9B5E;
nmi_poll("b1_L9B48");
A = RD(0x0D); setZN(A);
cycles += 3;
nmi_pc = 0x9B60;
nmi_poll("b1_L9B48");
{ uint8_t _m = 0x21; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9B62;
nmi_poll("b1_L9B48");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9B66(); return; }
nmi_pc = 0x9B64;
nmi_poll("b1_L9B48");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9B65;
nmi_poll("b1_L9B48");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9B66;
nmi_poll("b1_L9B48");
b1_L9B66();
return;
}
static void __attribute__((used)) b1_L9B66(void) {
nmi_pc = 0x9B66;
nmi_poll("b1_L9B66");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0x9B69;
nmi_poll("b1_L9B66");
{ uint8_t _m = RD((uint16_t)(0x9B2D + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9B2D + Y) & 0xFF00) != 0x9B00) ? 1 : 0);
nmi_pc = 0x9B6C;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x4E + X), A);
cycles += 4;
nmi_pc = 0x9B6E;
nmi_poll("b1_L9B66");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0x9B71;
nmi_poll("b1_L9B66");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9B73;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x3C + X), A);
cycles += 4;
nmi_pc = 0x9B75;
nmi_poll("b1_L9B66");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x9B77;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x2A + X), A);
cycles += 4;
nmi_pc = 0x9B79;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0x9B7C;
nmi_poll("b1_L9B66");
nmi_poll("b1_L9B66");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B7F;
nmi_poll("b1_L9B66");
nmi_pc = 0x9B7F;
nmi_poll("b1_L9B66");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x9B81;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x1A + X), A);
cycles += 4;
nmi_pc = 0x9B83;
nmi_poll("b1_L9B66");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9B84;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0x9B87;
nmi_poll("b1_L9B66");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0x9B89;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9B8B;
nmi_poll("b1_L9B66");
WR((uint16_t)(0x0444 + X), A);
cycles += 5;
nmi_pc = 0x9B8E;
nmi_poll("b1_L9B66");
WR(0x00, X);
cycles += 3;
nmi_pc = 0x9B90;
nmi_poll("b1_L9B66");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9B92;
nmi_poll("b1_L9B66");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9B93;
nmi_poll("b1_L9B66");
cycles += 6;
return;
nmi_pc = 0x9B94;
nmi_poll("b1_L9B66");
}
static void __attribute__((used)) b1_entry_9C2C(void) {
nmi_pc = 0x9C2C;
nmi_poll("b1_entry_9C2C");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9C2E;
nmi_poll("b1_entry_9C2C");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C30;
nmi_poll("b1_entry_9C2C");
WR((uint16_t)(0x60 + X), A);
cycles += 4;
nmi_pc = 0x9C32;
nmi_poll("b1_entry_9C2C");
nmi_poll("b1_entry_9C2C");
cycles += 3;
b1_entry_9C3D(); return;
nmi_pc = 0x9C35;
nmi_poll("b1_entry_9C2C");
}
static void __attribute__((used)) b1_entry_9C3D(void) {
nmi_pc = 0x9C3D;
nmi_poll("b1_entry_9C3D");
nmi_poll("b1_entry_9C3D");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x3F; S = (uint8_t)(S - 1);
b7_entry_DE40();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C40;
nmi_poll("b1_entry_9C3D");
nmi_pc = 0x9C40;
nmi_poll("b1_entry_9C3D");
nmi_poll("b1_entry_9C3D");
cycles += 3;
b7_entry_D6C1(); return;
nmi_pc = 0x9C43;
nmi_poll("b1_entry_9C3D");
}
static void __attribute__((used)) b1_entry_9C43(void) {
nmi_pc = 0x9C43;
nmi_poll("b1_entry_9C43");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9C45;
nmi_poll("b1_entry_9C43");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C47;
nmi_poll("b1_entry_9C43");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9C48;
nmi_poll("b1_entry_9C43");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9C49;
nmi_poll("b1_entry_9C43");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9C4A;
nmi_poll("b1_entry_9C43");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9C4B;
nmi_poll("b1_entry_9C43");
{ uint8_t _m = 0x03; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9C4D;
nmi_poll("b1_entry_9C43");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0x9C4F;
nmi_poll("b1_entry_9C43");
nmi_poll("b1_entry_9C43");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b1_entry_9CA4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C52;
nmi_poll("b1_entry_9C43");
nmi_pc = 0x9C52;
nmi_poll("b1_entry_9C43");
A = RD((uint16_t)(0x91 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9C54;
nmi_poll("b1_entry_9C43");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9C55;
nmi_poll("b1_entry_9C43");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9C57;
nmi_poll("b1_entry_9C43");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9C58;
nmi_poll("b1_entry_9C43");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9C5A;
nmi_poll("b1_entry_9C43");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9C5C;
nmi_poll("b1_entry_9C43");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9C5E;
nmi_poll("b1_entry_9C43");
A = RD(0xCD); setZN(A);
cycles += 3;
nmi_pc = 0x9C60;
nmi_poll("b1_entry_9C43");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9C62;
nmi_poll("b1_entry_9C43");
X = 0x38; setZN(X);
cycles += 2;
nmi_pc = 0x9C64;
nmi_poll("b1_entry_9C43");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9C66;
nmi_poll("b1_entry_9C43");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C68;
nmi_poll("b1_entry_9C43");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9C6C(); return; }
nmi_pc = 0x9C6A;
nmi_poll("b1_entry_9C43");
X = 0x4A; setZN(X);
cycles += 2;
nmi_pc = 0x9C6C;
nmi_poll("b1_entry_9C43");
b1_L9C6C();
return;
}
static void __attribute__((used)) b1_L9C6C(void) {
nmi_pc = 0x9C6C;
nmi_poll("b1_L9C6C");
nmi_poll("b1_L9C6C");
cycles += 3;
b7_entry_F0D7(); return;
nmi_pc = 0x9C6F;
nmi_poll("b1_L9C6C");
}
static void __attribute__((used)) b1_entry_9CA4(void) {
nmi_pc = 0x9CA4;
nmi_poll("b1_entry_9CA4");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x9CA6;
nmi_poll("b1_entry_9CA4");
WR(0xD9, A);
cycles += 3;
nmi_pc = 0x9CA8;
nmi_poll("b1_entry_9CA4");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9CAA;
nmi_poll("b1_entry_9CA4");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9CAC;
nmi_poll("b1_entry_9CA4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9CB8(); return; }
nmi_pc = 0x9CAE;
nmi_poll("b1_entry_9CA4");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9CB1;
nmi_poll("b1_entry_9CA4");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9CB3;
nmi_poll("b1_entry_9CA4");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9CB5;
nmi_poll("b1_entry_9CA4");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L9CB8(); return; }
nmi_pc = 0x9CB7;
nmi_poll("b1_entry_9CA4");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9CB8;
nmi_poll("b1_entry_9CA4");
b1_L9CB8();
return;
}
static void __attribute__((used)) b1_L9CB8(void) {
nmi_pc = 0x9CB8;
nmi_poll("b1_L9CB8");
WR(0x05E4, A);
cycles += 4;
nmi_pc = 0x9CBB;
nmi_poll("b1_L9CB8");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9CBC;
nmi_poll("b1_L9CB8");
A = RD((uint16_t)(0x9C95 + X)); setZN(A);
cycles += 4 + ((((0x9C95 + X) & 0xFF00) != 0x9C00) ? 1 : 0);
nmi_pc = 0x9CBF;
nmi_poll("b1_L9CB8");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9CC1;
nmi_poll("b1_L9CB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9CD4(); return; }
nmi_pc = 0x9CC3;
nmi_poll("b1_L9CB8");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9CC5;
nmi_poll("b1_L9CB8");
Y = RD((uint16_t)(0x71 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9CC7;
nmi_poll("b1_L9CB8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9CD4(); return; }
nmi_pc = 0x9CC9;
nmi_poll("b1_L9CB8");
Y = 0x24; setZN(Y);
cycles += 2;
nmi_pc = 0x9CCB;
nmi_poll("b1_L9CB8");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9CCD;
nmi_poll("b1_L9CB8");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9CCF;
nmi_poll("b1_L9CB8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9CD3(); return; }
nmi_pc = 0x9CD1;
nmi_poll("b1_L9CB8");
Y = 0x1E; setZN(Y);
cycles += 2;
nmi_pc = 0x9CD3;
nmi_poll("b1_L9CB8");
b1_L9CD3();
return;
}
static void __attribute__((used)) b1_L9CD3(void) {
nmi_pc = 0x9CD3;
nmi_poll("b1_L9CD3");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9CD4;
nmi_poll("b1_L9CD3");
b1_L9CD4();
return;
}
static void __attribute__((used)) b1_L9CD4(void) {
nmi_pc = 0x9CD4;
nmi_poll("b1_L9CD4");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9CD6;
nmi_poll("b1_L9CD4");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9CD8;
nmi_poll("b1_L9CD4");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9CD9;
nmi_poll("b1_L9CD4");
nmi_poll("b1_L9CD4");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0xDB; S = (uint8_t)(S - 1);
b7_entry_F1F4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9CDC;
nmi_poll("b1_L9CD4");
nmi_pc = 0x9CDC;
nmi_poll("b1_L9CD4");
nmi_poll("b1_L9CD4");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0xDE; S = (uint8_t)(S - 1);
b7_entry_F1F4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9CDF;
nmi_poll("b1_L9CD4");
nmi_pc = 0x9CDF;
nmi_poll("b1_L9CD4");
WR(0x0D, X);
cycles += 3;
nmi_pc = 0x9CE1;
nmi_poll("b1_L9CD4");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9CE3;
nmi_poll("b1_L9CD4");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0x9CE5;
nmi_poll("b1_L9CD4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b1_L9D56(); return; }
nmi_pc = 0x9CE7;
nmi_poll("b1_L9CD4");
A = RD(0x05E4); setZN(A);
cycles += 4;
nmi_pc = 0x9CEA;
nmi_poll("b1_L9CD4");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b1_L9D56(); return; }
nmi_pc = 0x9CEC;
nmi_poll("b1_L9CD4");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9CEE;
nmi_poll("b1_L9CD4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9CF6(); return; }
nmi_pc = 0x9CF0;
nmi_poll("b1_L9CD4");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x9CF2;
nmi_poll("b1_L9CD4");
{ uint8_t _m = 0x03; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9CF4;
nmi_poll("b1_L9CD4");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x9CF6;
nmi_poll("b1_L9CD4");
b1_L9CF6();
return;
}
static void __attribute__((used)) b1_L9CF6(void) {
nmi_pc = 0x9CF6;
nmi_poll("b1_L9CF6");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x9CF8;
nmi_poll("b1_L9CF6");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x9CF9;
nmi_poll("b1_L9CF6");
{ uint8_t _m = 0x18; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9CFB;
nmi_poll("b1_L9CF6");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9CFD;
nmi_poll("b1_L9CF6");
A = RD(0x05E4); setZN(A);
cycles += 4;
nmi_pc = 0x9D00;
nmi_poll("b1_L9CF6");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9D02;
nmi_poll("b1_L9CF6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L9D08(); return; }
nmi_pc = 0x9D04;
nmi_poll("b1_L9CF6");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9D06;
nmi_poll("b1_L9CF6");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9D08;
nmi_poll("b1_L9CF6");
b1_L9D08();
return;
}
static void __attribute__((used)) b1_L9D08(void) {
nmi_pc = 0x9D08;
nmi_poll("b1_L9D08");
A = RD(0x05E4); setZN(A);
cycles += 4;
nmi_pc = 0x9D0B;
nmi_poll("b1_L9D08");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9D0C;
nmi_poll("b1_L9D08");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x9D0D;
nmi_poll("b1_L9D08");
A = RD((uint16_t)(0x9C9F + X)); setZN(A);
cycles += 4 + ((((0x9C9F + X) & 0xFF00) != 0x9C00) ? 1 : 0);
nmi_pc = 0x9D10;
nmi_poll("b1_L9D08");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9D11;
nmi_poll("b1_L9D08");
A = RD(0xD9); setZN(A);
cycles += 3;
nmi_pc = 0x9D13;
nmi_poll("b1_L9D08");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9D15;
nmi_poll("b1_L9D08");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9D19(); return; }
nmi_pc = 0x9D17;
nmi_poll("b1_L9D08");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x9D18;
nmi_poll("b1_L9D08");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x9D19;
nmi_poll("b1_L9D08");
b1_L9D19();
return;
}
static void __attribute__((used)) b1_L9D19(void) {
nmi_pc = 0x9D19;
nmi_poll("b1_L9D19");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9D1A;
nmi_poll("b1_L9D19");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x9D1B;
nmi_poll("b1_L9D19");
A = RD((uint16_t)(0x9C9B + X)); setZN(A);
cycles += 4 + ((((0x9C9B + X) & 0xFF00) != 0x9C00) ? 1 : 0);
nmi_pc = 0x9D1E;
nmi_poll("b1_L9D19");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9D20;
nmi_poll("b1_L9D19");
Y = RD((uint16_t)(0x0504 + X)); setZN(Y);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9D23;
nmi_poll("b1_L9D19");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9D25;
nmi_poll("b1_L9D19");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L9D2C(); return; }
nmi_pc = 0x9D27;
nmi_poll("b1_L9D19");
{ uint8_t _m = 0x0D; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9D29;
nmi_poll("b1_L9D19");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b1_L9D2C(); return; }
nmi_pc = 0x9D2B;
nmi_poll("b1_L9D19");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9D2C;
nmi_poll("b1_L9D19");
b1_L9D2C();
return;
}
static void __attribute__((used)) b1_L9D2C(void) {
nmi_pc = 0x9D2C;
nmi_poll("b1_L9D2C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9D2D;
nmi_poll("b1_L9D2C");
{ uint8_t _m = RD(0x01); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x9D2F;
nmi_poll("b1_L9D2C");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9D31;
nmi_poll("b1_L9D2C");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9D32;
nmi_poll("b1_L9D2C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9D33;
nmi_poll("b1_L9D2C");
X = RD(0x0D); setZN(X);
cycles += 3;
nmi_pc = 0x9D35;
nmi_poll("b1_L9D2C");
nmi_poll("b1_L9D2C");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b7_entry_F0D7();
S = (uint8_t)(S + 2);
nmi_pc = 0x9D38;
nmi_poll("b1_L9D2C");
nmi_pc = 0x9D38;
nmi_poll("b1_L9D2C");
A = RD(0x05E4); setZN(A);
cycles += 4;
nmi_pc = 0x9D3B;
nmi_poll("b1_L9D2C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9D3C;
nmi_poll("b1_L9D2C");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9D3E;
nmi_poll("b1_L9D2C");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9D40;
nmi_poll("b1_L9D2C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9D56(); return; }
nmi_pc = 0x9D42;
nmi_poll("b1_L9D2C");
A = 0xF3; setZN(A);
cycles += 2;
nmi_pc = 0x9D44;
nmi_poll("b1_L9D2C");
X = RD(0xD9); setZN(X);
cycles += 3;
nmi_pc = 0x9D46;
nmi_poll("b1_L9D2C");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9D48;
nmi_poll("b1_L9D2C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9D50(); return; }
nmi_pc = 0x9D4A;
nmi_poll("b1_L9D2C");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x9D4C;
nmi_poll("b1_L9D2C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9D4D;
nmi_poll("b1_L9D2C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9D4E;
nmi_poll("b1_L9D2C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9D4F;
nmi_poll("b1_L9D2C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9D50;
nmi_poll("b1_L9D2C");
b1_L9D50();
return;
}
static void __attribute__((used)) b1_L9D50(void) {
nmi_pc = 0x9D50;
nmi_poll("b1_L9D50");
{ uint8_t _m = RD((uint16_t)(0x01FB + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x1FB + Y) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0x9D53;
nmi_poll("b1_L9D50");
WR((uint16_t)(0x01FB + Y), A);
cycles += 5;
nmi_pc = 0x9D56;
nmi_poll("b1_L9D50");
b1_L9D56();
return;
}
static void __attribute__((used)) b1_L9D56(void) {
nmi_pc = 0x9D56;
nmi_poll("b1_L9D56");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9D58;
nmi_poll("b1_L9D56");
cycles += 6;
return;
nmi_pc = 0x9D59;
nmi_poll("b1_L9D56");
}
static void __attribute__((used)) b1_entry_9D69(void) {
nmi_pc = 0x9D69;
nmi_poll("b1_entry_9D69");
A = 0xF5; setZN(A);
cycles += 2;
nmi_pc = 0x9D6B;
nmi_poll("b1_entry_9D69");
WR(0x95E6, A);
cycles += 4;
nmi_pc = 0x9D6E;
nmi_poll("b1_entry_9D69");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9D70;
nmi_poll("b1_entry_9D69");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0x9D72;
nmi_poll("b1_entry_9D69");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x9D74;
nmi_poll("b1_entry_9D69");
WR(0xD9, A);
cycles += 3;
nmi_pc = 0x9D76;
nmi_poll("b1_entry_9D69");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9D78;
nmi_poll("b1_entry_9D69");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9D7A;
nmi_poll("b1_entry_9D69");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9D91(); return; }
nmi_pc = 0x9D7C;
nmi_poll("b1_entry_9D69");
A = RD((uint16_t)(0x71 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9D7E;
nmi_poll("b1_entry_9D69");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9D91(); return; }
nmi_pc = 0x9D80;
nmi_poll("b1_entry_9D69");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9D81;
nmi_poll("b1_entry_9D69");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9D83;
nmi_poll("b1_entry_9D69");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9D84;
nmi_poll("b1_entry_9D69");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0x9D86;
nmi_poll("b1_entry_9D69");
{ uint8_t _m = 0x11; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9D88;
nmi_poll("b1_entry_9D69");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L9D8B(); return; }
nmi_pc = 0x9D8A;
nmi_poll("b1_entry_9D69");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9D8B;
nmi_poll("b1_entry_9D69");
b1_L9D8B();
return;
}
static void __attribute__((used)) b1_L9D8B(void) {
nmi_pc = 0x9D8B;
nmi_poll("b1_L9D8B");
{ uint8_t _m = RD(0x12); A = (uint8_t)(A & _m); setZN(A); }
cycles += 3;
nmi_pc = 0x9D8D;
nmi_poll("b1_L9D8B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9D91(); return; }
nmi_pc = 0x9D8F;
nmi_poll("b1_L9D8B");
{ uint8_t _v = (uint8_t)(RD(0x0D) + 1); WR(0x0D, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9D91;
nmi_poll("b1_L9D8B");
b1_L9D91();
return;
}
static void __attribute__((used)) b1_L9D91(void) {
nmi_pc = 0x9D91;
nmi_poll("b1_L9D91");
Y = RD((uint16_t)(0x81 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9D93;
nmi_poll("b1_L9D91");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9D94;
nmi_poll("b1_L9D91");
WR(0x000E, Y);
cycles += 3;
nmi_pc = 0x9D96;
nmi_poll("b1_L9D91");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9D98;
nmi_poll("b1_L9D91");
X = 0x16; setZN(X);
cycles += 2;
nmi_pc = 0x9D9A;
nmi_poll("b1_L9D91");
A = RD(0x0D); setZN(A);
cycles += 3;
nmi_pc = 0x9D9C;
nmi_poll("b1_L9D91");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9DA0(); return; }
nmi_pc = 0x9D9E;
nmi_poll("b1_L9D91");
X = 0x1A; setZN(X);
cycles += 2;
nmi_pc = 0x9DA0;
nmi_poll("b1_L9D91");
b1_L9DA0();
return;
}
static void __attribute__((used)) b1_L9DA0(void) {
nmi_pc = 0x9DA0;
nmi_poll("b1_L9DA0");
nmi_poll("b1_L9DA0");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0xA2; S = (uint8_t)(S - 1);
b7_entry_F1F4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9DA3;
nmi_poll("b1_L9DA0");
nmi_pc = 0x9DA3;
nmi_poll("b1_L9DA0");
nmi_poll("b1_L9DA0");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0xA5; S = (uint8_t)(S - 1);
b7_entry_F1F4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9DA6;
nmi_poll("b1_L9DA0");
nmi_pc = 0x9DA6;
nmi_poll("b1_L9DA0");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0x9DA8;
nmi_poll("b1_L9DA0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9DEE(); return; }
nmi_pc = 0x9DAA;
nmi_poll("b1_L9DA0");
X = RD(0x000E); setZN(X);
cycles += 3;
nmi_pc = 0x9DAC;
nmi_poll("b1_L9DA0");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b1_L9DEE(); return; }
nmi_pc = 0x9DAE;
nmi_poll("b1_L9DA0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9DBC(); return; }
nmi_pc = 0x9DB0;
nmi_poll("b1_L9DA0");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x9DB2;
nmi_poll("b1_L9DA0");
{ uint8_t _m = 0x03; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9DB4;
nmi_poll("b1_L9DA0");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x9DB6;
nmi_poll("b1_L9DA0");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0x9DB8;
nmi_poll("b1_L9DA0");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9DBA;
nmi_poll("b1_L9DA0");
WR(0x03, A);
cycles += 3;
nmi_pc = 0x9DBC;
nmi_poll("b1_L9DA0");
b1_L9DBC();
return;
}
static void __attribute__((used)) b1_L9DBC(void) {
nmi_pc = 0x9DBC;
nmi_poll("b1_L9DBC");
A = RD((uint16_t)(0x9D59 + X)); setZN(A);
cycles += 4 + ((((0x9D59 + X) & 0xFF00) != 0x9D00) ? 1 : 0);
nmi_pc = 0x9DBF;
nmi_poll("b1_L9DBC");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9DC0;
nmi_poll("b1_L9DBC");
nmi_poll("b1_L9DBC");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0xC2; S = (uint8_t)(S - 1);
b7_entry_F0D7();
S = (uint8_t)(S + 2);
nmi_pc = 0x9DC3;
nmi_poll("b1_L9DBC");
nmi_pc = 0x9DC3;
nmi_poll("b1_L9DBC");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9DC5;
nmi_poll("b1_L9DBC");
X = RD(0x000E); setZN(X);
cycles += 3;
nmi_pc = 0x9DC7;
nmi_poll("b1_L9DBC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9DC8;
nmi_poll("b1_L9DBC");
{ uint8_t _m = RD((uint16_t)(0x9D5C + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9D5C + X) & 0xFF00) != 0x9D00) ? 1 : 0);
nmi_pc = 0x9DCB;
nmi_poll("b1_L9DBC");
WR((uint16_t)(0x01F8 + Y), A);
cycles += 5;
nmi_pc = 0x9DCE;
nmi_poll("b1_L9DBC");
WR((uint16_t)(0x01FC + Y), A);
cycles += 5;
nmi_pc = 0x9DD1;
nmi_poll("b1_L9DBC");
A = RD(0xD9); setZN(A);
cycles += 3;
nmi_pc = 0x9DD3;
nmi_poll("b1_L9DBC");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9DD4;
nmi_poll("b1_L9DBC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L9DDB(); return; }
nmi_pc = 0x9DD6;
nmi_poll("b1_L9DBC");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x9DD7;
nmi_poll("b1_L9DBC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9DD8;
nmi_poll("b1_L9DBC");
{ uint8_t _m = 0x03; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9DDA;
nmi_poll("b1_L9DBC");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9DDB;
nmi_poll("b1_L9DBC");
b1_L9DDB();
return;
}
static void __attribute__((used)) b1_L9DDB(void) {
nmi_pc = 0x9DDB;
nmi_poll("b1_L9DDB");
A = RD((uint16_t)(0x9D5F + X)); setZN(A);
cycles += 4 + ((((0x9D5F + X) & 0xFF00) != 0x9D00) ? 1 : 0);
nmi_pc = 0x9DDE;
nmi_poll("b1_L9DDB");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x9DDF;
nmi_poll("b1_L9DDB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9DE0;
nmi_poll("b1_L9DDB");
{ uint8_t _m = RD((uint16_t)(0x01FB + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x1FB + Y) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0x9DE3;
nmi_poll("b1_L9DDB");
WR((uint16_t)(0x01FB + Y), A);
cycles += 5;
nmi_pc = 0x9DE6;
nmi_poll("b1_L9DDB");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9DE7;
nmi_poll("b1_L9DDB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9DE8;
nmi_poll("b1_L9DDB");
{ uint8_t _m = RD((uint16_t)(0x01FF + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x1FF + Y) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0x9DEB;
nmi_poll("b1_L9DDB");
WR((uint16_t)(0x01FF + Y), A);
cycles += 5;
nmi_pc = 0x9DEE;
nmi_poll("b1_L9DDB");
b1_L9DEE();
return;
}
static void __attribute__((used)) b1_L9DEE(void) {
nmi_pc = 0x9DEE;
nmi_poll("b1_L9DEE");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9DF0;
nmi_poll("b1_L9DEE");
cycles += 6;
return;
nmi_pc = 0x9DF1;
nmi_poll("b1_L9DEE");
}
static void __attribute__((used)) b1_entry_9E26(void) {
b1_entry_9E26_top:;
nmi_pc = 0x9E26;
nmi_poll("b1_entry_9E26");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9E28;
nmi_poll("b1_entry_9E26");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b1_L9E32(); return; }
nmi_pc = 0x9E2A;
nmi_poll("b1_entry_9E26");
{ uint8_t _v = (uint8_t)(RD(0x00) + 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9E2C;
nmi_poll("b1_entry_9E26");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x9E2D;
nmi_poll("b1_entry_9E26");
{ uint8_t _m = 0x05; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9E2F;
nmi_poll("b1_entry_9E26");
nmi_poll("b1_entry_9E26");
cycles += 3;
goto b1_entry_9E26_top;
nmi_pc = 0x9E32;
nmi_poll("b1_entry_9E26");
}
static void __attribute__((used)) b1_L9E32(void) {
nmi_pc = 0x9E32;
nmi_poll("b1_L9E32");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9E34;
nmi_poll("b1_L9E32");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9E36;
nmi_poll("b1_L9E32");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9E37;
nmi_poll("b1_L9E32");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9E38;
nmi_poll("b1_L9E32");
{ uint8_t _m = 0x14; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9E3A;
nmi_poll("b1_L9E32");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x9E3C;
nmi_poll("b1_L9E32");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9E3E;
nmi_poll("b1_L9E32");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0x9E41;
nmi_poll("b1_L9E32");
A = 0x62; setZN(A);
cycles += 2;
nmi_pc = 0x9E43;
nmi_poll("b1_L9E32");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0x9E46;
nmi_poll("b1_L9E32");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x9E48;
nmi_poll("b1_L9E32");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9E53(); return; }
nmi_pc = 0x9E4A;
nmi_poll("b1_L9E32");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9E4B;
nmi_poll("b1_L9E32");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9E4C;
nmi_poll("b1_L9E32");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9E4E;
nmi_poll("b1_L9E32");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x9E50;
nmi_poll("b1_L9E32");
nmi_poll("b1_L9E32");
cycles += 3;
b1_entry_9E70(); return;
nmi_pc = 0x9E53;
nmi_poll("b1_L9E32");
}
static void __attribute__((used)) b1_L9E53(void) {
nmi_pc = 0x9E53;
nmi_poll("b1_L9E53");
A = RD((uint16_t)(0x0200 + Y)); setZN(A);
cycles += 4 + ((((0x200 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0x9E56;
nmi_poll("b1_L9E53");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9E57;
nmi_poll("b1_L9E53");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x9E59;
nmi_poll("b1_L9E53");
WR((uint16_t)(0x0204 + Y), A);
cycles += 5;
nmi_pc = 0x9E5C;
nmi_poll("b1_L9E53");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x9E5E;
nmi_poll("b1_L9E53");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9E6B(); return; }
nmi_pc = 0x9E60;
nmi_poll("b1_L9E53");
{ uint8_t _v = (uint8_t)(RD(0x01) - 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9E62;
nmi_poll("b1_L9E53");
A = RD((uint16_t)(0x0204 + Y)); setZN(A);
cycles += 4 + ((((0x204 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0x9E65;
nmi_poll("b1_L9E53");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9E66;
nmi_poll("b1_L9E53");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9E68;
nmi_poll("b1_L9E53");
WR((uint16_t)(0x0204 + Y), A);
cycles += 5;
nmi_pc = 0x9E6B;
nmi_poll("b1_L9E53");
b1_L9E6B();
return;
}
static void __attribute__((used)) b1_L9E6B(void) {
nmi_pc = 0x9E6B;
nmi_poll("b1_L9E6B");
A = 0x64; setZN(A);
cycles += 2;
nmi_pc = 0x9E6D;
nmi_poll("b1_L9E6B");
WR((uint16_t)(0x0205 + Y), A);
cycles += 5;
nmi_pc = 0x9E70;
nmi_poll("b1_L9E6B");
b1_entry_9E70();
return;
}
static void __attribute__((used)) b1_entry_9E70(void) {
nmi_pc = 0x9E70;
nmi_poll("b1_entry_9E70");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9E72;
nmi_poll("b1_entry_9E70");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9E74;
nmi_poll("b1_entry_9E70");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9E75;
nmi_poll("b1_entry_9E70");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9E76;
nmi_poll("b1_entry_9E70");
{ uint8_t _m = RD(0x03); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0x9E78;
nmi_poll("b1_entry_9E70");
WR((uint16_t)(0x0202 + Y), A);
cycles += 5;
nmi_pc = 0x9E7B;
nmi_poll("b1_entry_9E70");
WR((uint16_t)(0x0206 + Y), A);
cycles += 5;
nmi_pc = 0x9E7E;
nmi_poll("b1_entry_9E70");
A = RD(0xCD); setZN(A);
cycles += 3;
nmi_pc = 0x9E80;
nmi_poll("b1_entry_9E70");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0x9E83;
nmi_poll("b1_entry_9E70");
WR((uint16_t)(0x0207 + Y), A);
cycles += 5;
nmi_pc = 0x9E86;
nmi_poll("b1_entry_9E70");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9E87;
nmi_poll("b1_entry_9E70");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9E88;
nmi_poll("b1_entry_9E70");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9E89;
nmi_poll("b1_entry_9E70");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9E8A;
nmi_poll("b1_entry_9E70");
{ uint8_t _m = RD(0x0F); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x9E8C;
nmi_poll("b1_entry_9E70");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b1_L9E53(); return; }
nmi_pc = 0x9E8E;
nmi_poll("b1_entry_9E70");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9E90;
nmi_poll("b1_entry_9E70");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9E92;
nmi_poll("b1_entry_9E70");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b1_L9EAF(); return; }
nmi_pc = 0x9E94;
nmi_poll("b1_entry_9E70");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9E96;
nmi_poll("b1_entry_9E70");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9E98;
nmi_poll("b1_entry_9E70");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9E99;
nmi_poll("b1_entry_9E70");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9E9A;
nmi_poll("b1_entry_9E70");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9E9B;
nmi_poll("b1_entry_9E70");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9E9C;
nmi_poll("b1_entry_9E70");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9E9D;
nmi_poll("b1_entry_9E70");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9E9E;
nmi_poll("b1_entry_9E70");
A = RD((uint16_t)(0x0203 + Y)); setZN(A);
cycles += 4 + ((((0x203 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0x9EA1;
nmi_poll("b1_entry_9E70");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9EA2;
nmi_poll("b1_entry_9E70");
{ uint8_t _m = RD((uint16_t)(0x9E0A + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9E0A + X) & 0xFF00) != 0x9E00) ? 1 : 0);
nmi_pc = 0x9EA5;
nmi_poll("b1_entry_9E70");
WR((uint16_t)(0x0207 + Y), A);
cycles += 5;
nmi_pc = 0x9EA8;
nmi_poll("b1_entry_9E70");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9EA9;
nmi_poll("b1_entry_9E70");
{ uint8_t _m = RD((uint16_t)(0x9E0A + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9E0A + X) & 0xFF00) != 0x9E00) ? 1 : 0);
nmi_pc = 0x9EAC;
nmi_poll("b1_entry_9E70");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0x9EAF;
nmi_poll("b1_entry_9E70");
b1_L9EAF();
return;
}
static void __attribute__((used)) b1_L9EAF(void) {
nmi_pc = 0x9EAF;
nmi_poll("b1_L9EAF");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9EB1;
nmi_poll("b1_L9EAF");
cycles += 6;
return;
nmi_pc = 0x9EB2;
nmi_poll("b1_L9EAF");
}
static void __attribute__((used)) b1_entry_9EB2(void) {
nmi_pc = 0x9EB2;
nmi_poll("b1_entry_9EB2");
A = RD(0xED); setZN(A);
cycles += 3;
nmi_pc = 0x9EB4;
nmi_poll("b1_entry_9EB2");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9EB6;
nmi_poll("b1_entry_9EB2");
WR(0xED, A);
cycles += 3;
nmi_pc = 0x9EB8;
nmi_poll("b1_entry_9EB2");
cycles += 6;
return;
nmi_pc = 0x9EB9;
nmi_poll("b1_entry_9EB2");
}
static void __attribute__((used)) b1_entry_A04F(void) {
nmi_pc = 0xA04F;
nmi_poll("b1_entry_A04F");
X = 0x98; setZN(X);
cycles += 2;
nmi_pc = 0xA051;
nmi_poll("b1_entry_A04F");
X = 0x98; setZN(X);
cycles += 2;
nmi_pc = 0xA053;
nmi_poll("b1_entry_A04F");
X = 0x98; setZN(X);
cycles += 2;
nmi_pc = 0xA055;
nmi_poll("b1_entry_A04F");
X = 0x98; setZN(X);
cycles += 2;
nmi_pc = 0xA057;
nmi_poll("b1_entry_A04F");
X = 0x98; setZN(X);
cycles += 2;
nmi_pc = 0xA059;
nmi_poll("b1_entry_A04F");
X = 0x98; setZN(X);
cycles += 2;
nmi_pc = 0xA05B;
nmi_poll("b1_entry_A04F");
X = 0x98; setZN(X);
cycles += 2;
nmi_pc = 0xA05D;
nmi_poll("b1_entry_A04F");
X = 0x15; setZN(X);
cycles += 2;
nmi_pc = 0xA05F;
nmi_poll("b1_entry_A04F");
A = RD(0x3B); setZN(A);
cycles += 3;
nmi_pc = 0xA061;
nmi_poll("b1_entry_A04F");
A = RD(0x3B); setZN(A);
cycles += 3;
nmi_pc = 0xA063;
nmi_poll("b1_entry_A04F");
A = RD(0x3B); setZN(A);
cycles += 3;
nmi_pc = 0xA065;
nmi_poll("b1_entry_A04F");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xA067;
nmi_poll("b1_entry_A04F");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xA069;
nmi_poll("b1_entry_A04F");
X = 0xDC; setZN(X);
cycles += 2;
nmi_pc = 0xA06B;
nmi_poll("b1_entry_A04F");
X = 0xDC; setZN(X);
cycles += 2;
nmi_pc = 0xA06D;
nmi_poll("b1_entry_A04F");
X = 0xDC; setZN(X);
cycles += 2;
nmi_pc = 0xA06F;
nmi_poll("b1_entry_A04F");
X = 0xDC; setZN(X);
cycles += 2;
nmi_pc = 0xA071;
nmi_poll("b1_entry_A04F");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xA073;
nmi_poll("b1_entry_A04F");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xA075;
nmi_poll("b1_entry_A04F");
A = RD(0xBA); setZN(A);
cycles += 3;
nmi_pc = 0xA077;
nmi_poll("b1_entry_A04F");
X = 0xBA; setZN(X);
cycles += 2;
nmi_pc = 0xA079;
nmi_poll("b1_entry_A04F");
X = 0xBA; setZN(X);
cycles += 2;
nmi_pc = 0xA07B;
nmi_poll("b1_entry_A04F");
X = 0xBA; setZN(X);
cycles += 2;
nmi_pc = 0xA07D;
nmi_poll("b1_entry_A04F");
X = 0xD8; setZN(X);
cycles += 2;
nmi_pc = 0xA07F;
nmi_poll("b1_entry_A04F");
{ _cycpp = (uint16_t)(RD(0xDA) | ((uint16_t)RD((uint16_t)(((0xDA) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA081;
nmi_poll("b1_entry_A04F");
{ _cycpp = (uint16_t)(RD(0xEB) | ((uint16_t)RD((uint16_t)(((0xEB) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA083;
nmi_poll("b1_entry_A04F");
{ _cycpp = (uint16_t)(RD(0xFA) | ((uint16_t)RD((uint16_t)(((0xFA) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA085;
nmi_poll("b1_entry_A04F");
{ _cycpp = (uint16_t)(RD(0x18) | ((uint16_t)RD((uint16_t)(((0x18) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA087;
nmi_poll("b1_entry_A04F");
{ b1_entry_A04F_KIL(); return; }
}
static void b1_LD385(void) { __builtin_trap(); }
static void b1_L82F6_KIL(void) { __builtin_trap(); }
static void b1_entry_A04F_KIL(void) { __builtin_trap(); }
static void b1_L8149(void) { __builtin_trap(); }
static void __attribute__((used)) b1_L82F9(void) {
  nmi_pc = 0x82F9;
  nmi_poll("b1_L82F9");
  X = 0x02; setZN(X);
  cycles += 2;
  nmi_pc = 0x82FB;
  nmi_poll("b1_L82F9");
  b1_L82FB();
  return;
}
static void b1_L8558(void) { __builtin_trap(); }
static void b1_L87F3(void) { __builtin_trap(); }
static void b1_L88E8(void) { __builtin_trap(); }
static void b1_L8948(void) { __builtin_trap(); }
static void b1_L8A1A(void) { __builtin_trap(); }
static void b1_L8A57(void) { __builtin_trap(); }
static void b1_L8A79(void) { __builtin_trap(); }
static void b1_L8B02(void) { __builtin_trap(); }
static void b1_L8B3A(void) { __builtin_trap(); }
static void b1_L8B6E(void) { __builtin_trap(); }
static void b1_L8BFE(void) { __builtin_trap(); }
static void b1_L8C57(void) { __builtin_trap(); }
static void b1_L9047(void) { __builtin_trap(); }
static void b1_L92BF(void) { __builtin_trap(); }
static void b1_L9A30(void) { __builtin_trap(); }
static void b1_L9A77(void) { __builtin_trap(); }
static void b1_L9B13(void) { __builtin_trap(); }
static void b1_LA256(void) { __builtin_trap(); }
static void b1_LA6E5(void) { __builtin_trap(); }
static void b1_LA6F0(void) { __builtin_trap(); }
static void b1_LA70F(void) { __builtin_trap(); }
static void b1_LA72E(void) { __builtin_trap(); }
static void b1_LA737(void) { __builtin_trap(); }
static void b1_LAF1F(void) { __builtin_trap(); }
static void b1_LAF2B(void) { __builtin_trap(); }
static void b1_LAF34(void) { __builtin_trap(); }
static void b1_LB22D(void) { __builtin_trap(); }
static void b1_LB242(void) { __builtin_trap(); }
static void b1_LB24E(void) { __builtin_trap(); }
static void b1_LB261(void) { __builtin_trap(); }
static void b1_LB3CF(void) { __builtin_trap(); }
static void b1_LB3DF(void) { __builtin_trap(); }
static void b1_LB3F4(void) { __builtin_trap(); }
static void b1_LB40A(void) { __builtin_trap(); }
static void b1_LB412(void) { __builtin_trap(); }
static void b1_LB678(void) { __builtin_trap(); }
static void b1_vec_000E(void) {
uint16_t _v = (uint16_t)(RD(0x000E) | ((uint16_t)RD(0x000F) << 8));
switch (_v) {
case 0x8149: b1_L8149(); break;
case 0x8558: b1_L8558(); break;
case 0x87F3: b1_L87F3(); break;
case 0x88E8: b1_L88E8(); break;
case 0x8948: b1_L8948(); break;
case 0x8A1A: b1_L8A1A(); break;
case 0x8A57: b1_L8A57(); break;
case 0x8A79: b1_L8A79(); break;
case 0x8B02: b1_L8B02(); break;
case 0x8B3A: b1_L8B3A(); break;
case 0x8B6E: b1_L8B6E(); break;
case 0x8BFE: b1_L8BFE(); break;
case 0x8C57: b1_L8C57(); break;
case 0x9047: b1_L9047(); break;
case 0x92BF: b1_L92BF(); break;
case 0x9A30: b1_L9A30(); break;
case 0x9A77: b1_L9A77(); break;
case 0x9AB8: b1_L9AB8(); break;
case 0x9B13: b1_L9B13(); break;
case 0xA256: b1_LA256(); break;
case 0x80EE: b1_entry_80EE(); break;
case 0x812F: b1_entry_812F(); break;
case 0x81A3: b1_entry_81A3(); break;
case 0x81F3: b1_entry_81F3(); break;
case 0x8201: b1_entry_8201(); break;
case 0x821D: b1_entry_821D(); break;
case 0x8340: b1_entry_8340(); break;
case 0x95AD: b1_entry_95AD(); break;
case 0x9625: b1_entry_9625(); break;
case 0x9631: b1_entry_9631(); break;
case 0x963E: b1_entry_963E(); break;
case 0x9789: b1_entry_9789(); break;
case 0x984E: b1_entry_984E(); break;
case 0x992F: b1_entry_992F(); break;
case 0x994F: b1_entry_994F(); break;
case 0x9972: b1_entry_9972(); break;
case 0x9A15: b1_entry_9A15(); break;
case 0x9C43: b1_entry_9C43(); break;
case 0x9D69: b1_entry_9D69(); break;
case 0xA6E5: b1_LA6E5(); break;
case 0xA6F0: b1_LA6F0(); break;
case 0xA70F: b1_LA70F(); break;
case 0xA72E: b1_LA72E(); break;
case 0xA737: b1_LA737(); break;
case 0xAF1F: b1_LAF1F(); break;
case 0xAF2B: b1_LAF2B(); break;
case 0xAF34: b1_LAF34(); break;
case 0xB22D: b1_LB22D(); break;
case 0xB242: b1_LB242(); break;
case 0xB24E: b1_LB24E(); break;
case 0xB261: b1_LB261(); break;
case 0xB3CF: b1_LB3CF(); break;
case 0xB3DF: b1_LB3DF(); break;
case 0xB3F4: b1_LB3F4(); break;
case 0xB40A: b1_LB40A(); break;
case 0xB412: b1_LB412(); break;
case 0xB678: b1_LB678(); break;
case 0xC2E6: b7_entry_C2E6(); break;
case 0xC34F: b7_entry_C34F(); break;
case 0xC397: b7_entry_C397(); break;
case 0xC3A5: b7_entry_C3A5(); break;
case 0xC3B5: b7_entry_C3B5(); break;
case 0xC3E6: b7_entry_C3E6(); break;
case 0xC3ED: b7_entry_C3ED(); break;
case 0xC62F: b7_entry_C62F(); break;
case 0xC63E: b7_entry_C63E(); break;
case 0xC70C: b7_entry_C70C(); break;
case 0xC72D: b7_entry_C72D(); break;
case 0xCB35: b7_entry_CB35(); break;
case 0xCCB3: b7_entry_CCB3(); break;
case 0xCD40: b7_entry_CD40(); break;
case 0xCF3C: b7_entry_CF3C(); break;
case 0xCF4C: b7_entry_CF4C(); break;
case 0xD05B: b7_entry_D05B(); break;
case 0xD0FC: b7_entry_D0FC(); break;
case 0xD120: b7_entry_D120(); break;
case 0xD25E: b7_entry_D25E(); break;
case 0xD266: b7_entry_D266(); break;
case 0xD269: b7_entry_D269(); break;
case 0xD3CC: b7_entry_D3CC(); break;
case 0xD603: b7_entry_D603(); break;
case 0xD6CA: b7_entry_D6CA(); break;
case 0xD6DF: b7_entry_D6DF(); break;
case 0xDACF: b7_entry_DACF(); break;
case 0xDFD1: b7_entry_DFD1(); break;
case 0xEFF2: b7_entry_EFF2(); break;
default: __builtin_trap();
}
}
