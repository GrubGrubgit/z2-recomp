#include "runtime.h"
static void b2_L820D(void);
static void b2_L823D(void);
static void b2_L8257(void);
static void b2_L8262(void);
static void b2_L8279(void);
static void b2_L8299(void);
static void b2_L82A2(void);
static void b2_L82F6(void);
static void b2_L82FB(void);
static void b2_L8303(void);
static void b2_L8326(void);
static void b2_L8334(void);
static void b2_L8349(void);
static void b2_L834B(void);
static void b2_L835A(void);
static void b2_L83AA(void);
static void b2_L8408(void);
static void b2_L9398(void);
static void b2_L9673(void);
static void b2_L97B1(void);
static void b2_L97B6(void);
static void b2_L97C4(void);
static void b2_L97C5(void);
static void b2_L97D1(void);
static void b2_L97D5(void);
static void b2_L97EF(void);
static void b2_L97F0(void);
static void b2_L994F(void);
static void b2_L995F(void);
static void b2_L9960(void);
static void b2_L997B(void);
static void b2_L9986(void);
static void b2_L9A23(void);
static void b2_L9AD7(void);
static void b2_L9AE4(void);
static void b2_L9AF0(void);
static void b2_L9B08(void);
static void b2_L9B09(void);
static void b2_L9B18(void);
static void b2_L9B21(void);
static void b2_L9B23(void);
static void b2_L9B34(void);
static void b2_L9B53(void);
static void b2_L9B96(void);
static void b2_L9BB4(void);
static void b2_L9BCB(void);
static void b2_L9BDD(void);
static void b2_L9BF5(void);
static void b2_L9C15(void);
static void b2_L9C30(void);
static void b2_L9C34(void);
static void b2_L9C4A(void);
static void b2_L9C5C(void);
static void b2_L9C5F(void);
static void b2_L9C66(void);
static void b2_L9C79(void);
static void b2_L9C83(void);
static void b2_L9C84(void);
static void b2_L9C89(void);
static void b2_L9D02(void);
static void b2_L9D07(void);
static void b2_L9D23(void);
static void b2_L9D27(void);
static void b2_entry_81F3(void);
static void b2_entry_8201(void);
static void b2_entry_8204(void);
static void b2_entry_8217(void);
static void b2_entry_821D(void);
static void b2_entry_8234(void);
static void b2_entry_8247(void);
static void b2_entry_8265(void);
static void b2_entry_828A(void);
static void b2_entry_82BA(void);
static void b2_entry_82C1(void);
static void b2_entry_82C8(void);
static void b2_entry_82D5(void);
static void b2_entry_82EE(void);
static void b2_entry_82F2(void);
static void b2_entry_8313(void);
static void b2_entry_8315(void);
static void b2_entry_8318(void);
static void b2_entry_8331(void);
static void b2_entry_8340(void);
static void b2_entry_8352(void);
static void b2_entry_8358(void);
static void b2_entry_83EB(void);
static void b2_entry_938F(void);
static void b2_entry_9665(void);
static void b2_entry_978E(void);
static void b2_entry_97B7(void);
static void b2_entry_97C8(void);
static void b2_entry_97DA(void);
static void b2_entry_9928(void);
static void b2_entry_9950(void);
static void b2_entry_996C(void);
static void b2_entry_997C(void);
static void b2_entry_99FC(void);
static void b2_entry_9A07(void);
static void b2_entry_9A11(void);
static void b2_entry_9AC5(void);
static void b2_entry_9B24(void);
static void b2_entry_9B39(void);
static void b2_entry_9B42(void);
static void b2_entry_9B85(void);
static void b2_entry_9BE6(void);
static void b2_entry_9C1C(void);
static void b2_entry_9CBE(void);
static void b2_entry_9D08(void);
static void b2_entry_9D13(void);
static void b2_entry_9F7D(void);
static void b2_entry_967E(void);
static void b2_L82F6_KIL(void);
static void b7_entry_C944(void);
static void b7_entry_C947(void);
static void b7_entry_D6C1(void);
static void b7_entry_DAC1(void);
static void b7_entry_DBCE(void);
static void b7_entry_DC91(void);
static void b7_entry_DD3D(void);
static void b7_entry_DE40(void);
static void b7_entry_DE6C(void);
static void b7_entry_DEB8(void);
static void b7_entry_DEBE(void);
static void b7_entry_DEC8(void);
static void b7_entry_DED4(void);
static void b7_entry_DEE7(void);
static void b7_entry_DF4C(void);
static void b7_entry_DF56(void);
static void b7_entry_E3B9(void);
static void b7_entry_E48A(void);
static void b7_entry_E48B(void);
static void b7_entry_E4D9(void);
static void b7_entry_E558(void);
static void b7_entry_E617(void);
static void b7_entry_E677(void);
static void b7_entry_EA32(void);
static void b7_entry_EF11(void);
static void b7_entry_F0D7(void);
static void b7_entry_F27D(void);
static void b2_L82F9(void);
static void b2_entry_81F3(void);
static void b2_entry_8201(void);
static void b2_entry_8217(void);
static void b2_entry_821D(void);
static void b2_entry_8265(void);
static void b2_entry_828A(void);
static void b2_entry_82BA(void);
static void b2_entry_82C1(void);
static void b2_entry_82C8(void);
static void b2_entry_82D5(void);
static void b2_entry_82EE(void);
static void b2_entry_82F2(void);
static void b2_entry_8313(void);
static void b2_entry_8331(void);
static void b2_entry_8340(void);
static void b2_entry_8352(void);
static void b2_entry_8358(void);
static void b2_entry_938F(void);
static void b2_entry_978E(void);
static void b2_entry_97B7(void);
static void b2_entry_97C8(void);
static void b2_entry_97DA(void);
static void b2_entry_9928(void);
static void b2_entry_9950(void);
static void b2_entry_996C(void);
static void b2_entry_997C(void);
static void b2_entry_99FC(void);
static void b2_entry_9A07(void);
static void __attribute__((used)) b2_entry_81F3(void) {
nmi_pc = 0x81F3;
nmi_poll("b2_entry_81F3");
nmi_poll("b2_entry_81F3");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xF5; S = (uint8_t)(S - 1);
b2_entry_8201();
S = (uint8_t)(S + 2);
nmi_pc = 0x81F6;
nmi_poll("b2_entry_81F3");
nmi_pc = 0x81F6;
nmi_poll("b2_entry_81F3");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x81F8;
nmi_poll("b2_entry_81F3");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x81FB;
nmi_poll("b2_entry_81F3");
nmi_poll("b2_entry_81F3");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x81FE;
nmi_poll("b2_entry_81F3");
nmi_pc = 0x81FE;
nmi_poll("b2_entry_81F3");
nmi_poll("b2_entry_81F3");
cycles += 3;
b2_entry_8204(); return;
nmi_pc = 0x8201;
nmi_poll("b2_entry_81F3");
}
static void __attribute__((used)) b2_entry_8201(void) {
nmi_pc = 0x8201;
nmi_poll("b2_entry_8201");
nmi_poll("b2_entry_8201");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x03; S = (uint8_t)(S - 1);
b2_entry_8247();
S = (uint8_t)(S + 2);
nmi_pc = 0x8204;
nmi_poll("b2_entry_8201");
nmi_pc = 0x8204;
nmi_poll("b2_entry_8201");
b2_entry_8204();
return;
}
static void __attribute__((used)) b2_entry_8204(void) {
nmi_pc = 0x8204;
nmi_poll("b2_entry_8204");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8207;
nmi_poll("b2_entry_8204");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8209;
nmi_poll("b2_entry_8204");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x820A;
nmi_poll("b2_entry_8204");
nmi_poll("b2_entry_8204");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x820D;
nmi_poll("b2_entry_8204");
nmi_pc = 0x820D;
nmi_poll("b2_entry_8204");
b2_L820D();
return;
}
static void __attribute__((used)) b2_L820D(void) {
b2_L820D_top:;
nmi_pc = 0x820D;
nmi_poll("b2_L820D");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x8210;
nmi_poll("b2_L820D");
nmi_poll("b2_L820D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8213;
nmi_poll("b2_L820D");
nmi_pc = 0x8213;
nmi_poll("b2_L820D");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8214;
nmi_poll("b2_L820D");
cycles += 2;
nmi_pc = 0x820D;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b2_L820D"); goto b2_L820D_top; }
nmi_pc = 0x8216;
nmi_poll("b2_L820D");
cycles += 6;
return;
nmi_pc = 0x8217;
nmi_poll("b2_L820D");
}
static void __attribute__((used)) b2_entry_8217(void) {
nmi_pc = 0x8217;
nmi_poll("b2_entry_8217");
nmi_poll("b2_entry_8217");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x19; S = (uint8_t)(S - 1);
b2_entry_8247();
S = (uint8_t)(S + 2);
nmi_pc = 0x821A;
nmi_poll("b2_entry_8217");
nmi_pc = 0x821A;
nmi_poll("b2_entry_8217");
nmi_poll("b2_entry_8217");
cycles += 3;
b2_entry_8234(); return;
nmi_pc = 0x821D;
nmi_poll("b2_entry_8217");
}
static void __attribute__((used)) b2_entry_821D(void) {
nmi_pc = 0x821D;
nmi_poll("b2_entry_821D");
nmi_poll("b2_entry_821D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x1F; S = (uint8_t)(S - 1);
b2_entry_8247();
S = (uint8_t)(S + 2);
nmi_pc = 0x8220;
nmi_poll("b2_entry_821D");
nmi_pc = 0x8220;
nmi_poll("b2_entry_821D");
nmi_poll("b2_entry_821D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x22; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8223;
nmi_poll("b2_entry_821D");
nmi_pc = 0x8223;
nmi_poll("b2_entry_821D");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x8226;
nmi_poll("b2_entry_821D");
nmi_poll("b2_entry_821D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x28; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x8229;
nmi_poll("b2_entry_821D");
nmi_pc = 0x8229;
nmi_poll("b2_entry_821D");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x822C;
nmi_poll("b2_entry_821D");
{ uint8_t _v = (uint8_t)(RD(0x0731) - 1); WR(0x0731, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x822F;
nmi_poll("b2_entry_821D");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x8231;
nmi_poll("b2_entry_821D");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x8234;
nmi_poll("b2_entry_821D");
b2_entry_8234();
return;
}
static void __attribute__((used)) b2_entry_8234(void) {
nmi_pc = 0x8234;
nmi_poll("b2_entry_8234");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8237;
nmi_poll("b2_entry_8234");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8239;
nmi_poll("b2_entry_8234");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x823A;
nmi_poll("b2_entry_8234");
nmi_poll("b2_entry_8234");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x3C; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x823D;
nmi_poll("b2_entry_8234");
nmi_pc = 0x823D;
nmi_poll("b2_entry_8234");
b2_L823D();
return;
}
static void __attribute__((used)) b2_L823D(void) {
b2_L823D_top:;
nmi_pc = 0x823D;
nmi_poll("b2_L823D");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x8240;
nmi_poll("b2_L823D");
nmi_poll("b2_L823D");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x8243;
nmi_poll("b2_L823D");
nmi_pc = 0x8243;
nmi_poll("b2_L823D");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8244;
nmi_poll("b2_L823D");
cycles += 2;
nmi_pc = 0x823D;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b2_L823D"); goto b2_L823D_top; }
nmi_pc = 0x8246;
nmi_poll("b2_L823D");
cycles += 6;
return;
nmi_pc = 0x8247;
nmi_poll("b2_L823D");
}
static void __attribute__((used)) b2_entry_8247(void) {
nmi_pc = 0x8247;
nmi_poll("b2_entry_8247");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8248;
nmi_poll("b2_entry_8247");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8249;
nmi_poll("b2_entry_8247");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x824A;
nmi_poll("b2_entry_8247");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x824C;
nmi_poll("b2_entry_8247");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x824E;
nmi_poll("b2_entry_8247");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x824F;
nmi_poll("b2_entry_8247");
A = RD((uint16_t)(0x81D5 + X)); setZN(A);
cycles += 4 + ((((0x81D5 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8252;
nmi_poll("b2_entry_8247");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L8257(); return; }
nmi_pc = 0x8254;
nmi_poll("b2_entry_8247");
A = RD((uint16_t)(0x81B7 + X)); setZN(A);
cycles += 4 + ((((0x81B7 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8257;
nmi_poll("b2_entry_8247");
b2_L8257();
return;
}
static void __attribute__((used)) b2_L8257(void) {
nmi_pc = 0x8257;
nmi_poll("b2_L8257");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x825A;
nmi_poll("b2_L8257");
A = RD((uint16_t)(0x81D6 + X)); setZN(A);
cycles += 4 + ((((0x81D6 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x825D;
nmi_poll("b2_L8257");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L8262(); return; }
nmi_pc = 0x825F;
nmi_poll("b2_L8257");
A = RD((uint16_t)(0x81B8 + X)); setZN(A);
cycles += 4 + ((((0x81B8 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8262;
nmi_poll("b2_L8257");
b2_L8262();
return;
}
static void __attribute__((used)) b2_L8262(void) {
nmi_pc = 0x8262;
nmi_poll("b2_L8262");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8264;
nmi_poll("b2_L8262");
cycles += 6;
return;
nmi_pc = 0x8265;
nmi_poll("b2_L8262");
}
static void __attribute__((used)) b2_entry_8265(void) {
nmi_pc = 0x8265;
nmi_poll("b2_entry_8265");
nmi_poll("b2_entry_8265");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b7_entry_C947();
S = (uint8_t)(S + 2);
nmi_pc = 0x8268;
nmi_poll("b2_entry_8265");
nmi_pc = 0x8268;
nmi_poll("b2_entry_8265");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x826B;
nmi_poll("b2_entry_8265");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x826D;
nmi_poll("b2_entry_8265");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x826F;
nmi_poll("b2_entry_8265");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x8272;
nmi_poll("b2_entry_8265");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8273;
nmi_poll("b2_entry_8265");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8276;
nmi_poll("b2_entry_8265");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8278;
nmi_poll("b2_entry_8265");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8279;
nmi_poll("b2_entry_8265");
b2_L8279();
return;
}
static void __attribute__((used)) b2_L8279(void) {
b2_L8279_top:;
nmi_pc = 0x8279;
nmi_poll("b2_L8279");
A = 0x47; setZN(A);
cycles += 2;
nmi_pc = 0x827B;
nmi_poll("b2_L8279");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x827D;
nmi_poll("b2_L8279");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x827E;
nmi_poll("b2_L8279");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x827F;
nmi_poll("b2_L8279");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8281;
nmi_poll("b2_L8279");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8282;
nmi_poll("b2_L8279");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8283;
nmi_poll("b2_L8279");
cycles += 2;
nmi_pc = 0x8279;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b2_L8279"); goto b2_L8279_top; }
nmi_pc = 0x8285;
nmi_poll("b2_L8279");
A = 0x46; setZN(A);
cycles += 2;
nmi_pc = 0x8287;
nmi_poll("b2_L8279");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8289;
nmi_poll("b2_L8279");
cycles += 6;
return;
nmi_pc = 0x828A;
nmi_poll("b2_L8279");
}
static void __attribute__((used)) b2_entry_828A(void) {
nmi_pc = 0x828A;
nmi_poll("b2_entry_828A");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x828D;
nmi_poll("b2_entry_828A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x828F;
nmi_poll("b2_entry_828A");
{ uint8_t _m = 0xA0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8291;
nmi_poll("b2_entry_828A");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x8294;
nmi_poll("b2_entry_828A");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0x8296;
nmi_poll("b2_entry_828A");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x8299;
nmi_poll("b2_entry_828A");
b2_L8299();
return;
}
static void __attribute__((used)) b2_L8299(void) {
nmi_pc = 0x8299;
nmi_poll("b2_L8299");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x829C;
nmi_poll("b2_L8299");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x829E;
nmi_poll("b2_L8299");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x829F;
nmi_poll("b2_L8299");
nmi_poll("b2_L8299");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xA1; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82A2;
nmi_poll("b2_L8299");
nmi_pc = 0x82A2;
nmi_poll("b2_L8299");
b2_L82A2();
return;
}
static void __attribute__((used)) b2_L82A2(void) {
b2_L82A2_top:;
nmi_pc = 0x82A2;
nmi_poll("b2_L82A2");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x82A5;
nmi_poll("b2_L82A2");
nmi_poll("b2_L82A2");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x82A8;
nmi_poll("b2_L82A2");
nmi_pc = 0x82A8;
nmi_poll("b2_L82A2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x82A9;
nmi_poll("b2_L82A2");
cycles += 2;
nmi_pc = 0x82A2;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b2_L82A2"); goto b2_L82A2_top; }
nmi_pc = 0x82AB;
nmi_poll("b2_L82A2");
A = 0x89; setZN(A);
cycles += 2;
nmi_pc = 0x82AD;
nmi_poll("b2_L82A2");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x82B0;
nmi_poll("b2_L82A2");
nmi_poll("b2_L82A2");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xB2; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x82B3;
nmi_poll("b2_L82A2");
nmi_pc = 0x82B3;
nmi_poll("b2_L82A2");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82B5;
nmi_poll("b2_L82A2");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82B7;
nmi_poll("b2_L82A2");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L8299(); return; }
nmi_pc = 0x82B9;
nmi_poll("b2_L82A2");
cycles += 6;
return;
nmi_pc = 0x82BA;
nmi_poll("b2_L82A2");
}
static void __attribute__((used)) b2_entry_82BA(void) {
nmi_pc = 0x82BA;
nmi_poll("b2_entry_82BA");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0x82BD;
nmi_poll("b2_entry_82BA");
WR(0x0757, A);
cycles += 4;
nmi_pc = 0x82C0;
nmi_poll("b2_entry_82BA");
cycles += 6;
return;
nmi_pc = 0x82C1;
nmi_poll("b2_entry_82BA");
}
static void __attribute__((used)) b2_entry_82C1(void) {
nmi_pc = 0x82C1;
nmi_poll("b2_entry_82C1");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0x82C4;
nmi_poll("b2_entry_82C1");
WR(0x0758, A);
cycles += 4;
nmi_pc = 0x82C7;
nmi_poll("b2_entry_82C1");
cycles += 6;
return;
nmi_pc = 0x82C8;
nmi_poll("b2_entry_82C1");
}
static void __attribute__((used)) b2_entry_82C8(void) {
nmi_pc = 0x82C8;
nmi_poll("b2_entry_82C8");
nmi_poll("b2_entry_82C8");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xCA; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82CB;
nmi_poll("b2_entry_82C8");
nmi_pc = 0x82CB;
nmi_poll("b2_entry_82C8");
A = 0x5B; setZN(A);
cycles += 2;
nmi_pc = 0x82CD;
nmi_poll("b2_entry_82C8");
nmi_poll("b2_entry_82C8");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x82D0;
nmi_poll("b2_entry_82C8");
nmi_pc = 0x82D0;
nmi_poll("b2_entry_82C8");
A = 0x5C; setZN(A);
cycles += 2;
nmi_pc = 0x82D2;
nmi_poll("b2_entry_82C8");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82D4;
nmi_poll("b2_entry_82C8");
cycles += 6;
return;
nmi_pc = 0x82D5;
nmi_poll("b2_entry_82C8");
}
static void __attribute__((used)) b2_entry_82D5(void) {
nmi_pc = 0x82D5;
nmi_poll("b2_entry_82D5");
nmi_poll("b2_entry_82D5");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xD7; S = (uint8_t)(S - 1);
b7_entry_C947();
S = (uint8_t)(S + 2);
nmi_pc = 0x82D8;
nmi_poll("b2_entry_82D5");
nmi_pc = 0x82D8;
nmi_poll("b2_entry_82D5");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x82DB;
nmi_poll("b2_entry_82D5");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82DD;
nmi_poll("b2_entry_82D5");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82DF;
nmi_poll("b2_entry_82D5");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x82E0;
nmi_poll("b2_entry_82D5");
A = 0x49; setZN(A);
cycles += 2;
nmi_pc = 0x82E2;
nmi_poll("b2_entry_82D5");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82E4;
nmi_poll("b2_entry_82D5");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x82E5;
nmi_poll("b2_entry_82D5");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x82E6;
nmi_poll("b2_entry_82D5");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x82E8;
nmi_poll("b2_entry_82D5");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x82E9;
nmi_poll("b2_entry_82D5");
A = 0x48; setZN(A);
cycles += 2;
nmi_pc = 0x82EB;
nmi_poll("b2_entry_82D5");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82ED;
nmi_poll("b2_entry_82D5");
cycles += 6;
return;
nmi_pc = 0x82EE;
nmi_poll("b2_entry_82D5");
}
static void __attribute__((used)) b2_entry_82EE(void) {
nmi_pc = 0x82EE;
nmi_poll("b2_entry_82EE");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x82F0;
nmi_poll("b2_entry_82EE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L82FB(); return; }
nmi_pc = 0x82F2;
nmi_poll("b2_entry_82EE");
b2_entry_82F2();
return;
}
static void __attribute__((used)) b2_entry_82F2(void) {
nmi_pc = 0x82F2;
nmi_poll("b2_entry_82F2");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x82F4;
nmi_poll("b2_entry_82F2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L82FB(); return; }
nmi_pc = 0x82F6;
nmi_poll("b2_entry_82F2");
b2_L82F6();
return;
}
static void __attribute__((used)) b2_L82F6(void) {
nmi_pc = 0x82F6;
nmi_poll("b2_L82F6");
{ uint8_t _v = (uint8_t)(RD(0xC7) - 1); WR(0xC7, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82F8;
nmi_poll("b2_L82F6");
{ uint8_t _m = RD(0xA2); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x82FA;
nmi_poll("b2_L82F6");
{ b2_L82F6_KIL(); return; }
}
static void __attribute__((used)) b2_L82FB(void) {
nmi_pc = 0x82FB;
nmi_poll("b2_L82FB");
nmi_poll("b2_L82FB");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82FE;
nmi_poll("b2_L82FB");
nmi_pc = 0x82FE;
nmi_poll("b2_L82FB");
A = RD((uint16_t)(0x82F6 + X)); setZN(A);
cycles += 4 + ((((0x82F6 + X) & 0xFF00) != 0x8200) ? 1 : 0);
nmi_pc = 0x8301;
nmi_poll("b2_L82FB");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8303;
nmi_poll("b2_L82FB");
b2_L8303();
return;
}
static void __attribute__((used)) b2_L8303(void) {
nmi_pc = 0x8303;
nmi_poll("b2_L8303");
cycles += 6;
return;
nmi_pc = 0x8304;
nmi_poll("b2_L8303");
}
static void __attribute__((used)) b2_entry_8313(void) {
nmi_pc = 0x8313;
nmi_poll("b2_entry_8313");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8315;
nmi_poll("b2_entry_8313");
b2_entry_8315();
return;
}
static void __attribute__((used)) b2_entry_8315(void) {
nmi_pc = 0x8315;
nmi_poll("b2_entry_8315");
nmi_poll("b2_entry_8315");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8318;
nmi_poll("b2_entry_8315");
nmi_pc = 0x8318;
nmi_poll("b2_entry_8315");
b2_entry_8318();
return;
}
static void __attribute__((used)) b2_entry_8318(void) {
b2_entry_8318_top:;
nmi_pc = 0x8318;
nmi_poll("b2_entry_8318");
A = RD((uint16_t)(0x8304 + X)); setZN(A);
cycles += 4 + ((((0x8304 + X) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x831B;
nmi_poll("b2_entry_8318");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x831D;
nmi_poll("b2_entry_8318");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L8326(); return; }
nmi_pc = 0x831F;
nmi_poll("b2_entry_8318");
nmi_poll("b2_entry_8318");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x21; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8322;
nmi_poll("b2_entry_8318");
nmi_pc = 0x8322;
nmi_poll("b2_entry_8318");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x8323;
nmi_poll("b2_entry_8318");
nmi_poll("b2_entry_8318");
cycles += 3;
goto b2_entry_8318_top;
nmi_pc = 0x8326;
nmi_poll("b2_entry_8318");
}
static void __attribute__((used)) b2_L8326(void) {
nmi_pc = 0x8326;
nmi_poll("b2_L8326");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8328;
nmi_poll("b2_L8326");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L8303(); return; }
nmi_pc = 0x832A;
nmi_poll("b2_L8326");
nmi_poll("b2_L8326");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x2C; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x832D;
nmi_poll("b2_L8326");
nmi_pc = 0x832D;
nmi_poll("b2_L8326");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x832E;
nmi_poll("b2_L8326");
nmi_poll("b2_L8326");
cycles += 3;
b2_entry_8315(); return;
nmi_pc = 0x8331;
nmi_poll("b2_L8326");
}
static void __attribute__((used)) b2_entry_8331(void) {
nmi_pc = 0x8331;
nmi_poll("b2_entry_8331");
nmi_poll("b2_entry_8331");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x33; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8334;
nmi_poll("b2_entry_8331");
nmi_pc = 0x8334;
nmi_poll("b2_entry_8331");
b2_L8334();
return;
}
static void __attribute__((used)) b2_L8334(void) {
b2_L8334_top:;
nmi_pc = 0x8334;
nmi_poll("b2_L8334");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x8336;
nmi_poll("b2_L8334");
nmi_poll("b2_L8334");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x38; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x8339;
nmi_poll("b2_L8334");
nmi_pc = 0x8339;
nmi_poll("b2_L8334");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x833B;
nmi_poll("b2_L8334");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x833D;
nmi_poll("b2_L8334");
cycles += 2;
nmi_pc = 0x8334;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b2_L8334"); goto b2_L8334_top; }
nmi_pc = 0x833F;
nmi_poll("b2_L8334");
cycles += 6;
return;
nmi_pc = 0x8340;
nmi_poll("b2_L8334");
}
static void __attribute__((used)) b2_entry_8340(void) {
nmi_pc = 0x8340;
nmi_poll("b2_entry_8340");
nmi_poll("b2_entry_8340");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8343;
nmi_poll("b2_entry_8340");
nmi_pc = 0x8343;
nmi_poll("b2_entry_8340");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x8345;
nmi_poll("b2_entry_8340");
A = 0x4E; setZN(A);
cycles += 2;
nmi_pc = 0x8347;
nmi_poll("b2_entry_8340");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L834B(); return; }
nmi_pc = 0x8349;
nmi_poll("b2_entry_8340");
b2_L8349();
return;
}
static void __attribute__((used)) b2_L8349(void) {
nmi_pc = 0x8349;
nmi_poll("b2_L8349");
A = 0x4F; setZN(A);
cycles += 2;
nmi_pc = 0x834B;
nmi_poll("b2_L8349");
b2_L834B();
return;
}
static void __attribute__((used)) b2_L834B(void) {
nmi_pc = 0x834B;
nmi_poll("b2_L834B");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x834D;
nmi_poll("b2_L834B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x834E;
nmi_poll("b2_L834B");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x834F;
nmi_poll("b2_L834B");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b2_L8349(); return; }
nmi_pc = 0x8351;
nmi_poll("b2_L834B");
cycles += 6;
return;
nmi_pc = 0x8352;
nmi_poll("b2_L834B");
}
static void __attribute__((used)) b2_entry_8352(void) {
nmi_pc = 0x8352;
nmi_poll("b2_entry_8352");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8354;
nmi_poll("b2_entry_8352");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L835A(); return; }
nmi_pc = 0x8356;
nmi_poll("b2_entry_8352");
b2_entry_8358();
return;
}
static void __attribute__((used)) b2_entry_8358(void) {
nmi_pc = 0x8358;
nmi_poll("b2_entry_8358");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x835A;
nmi_poll("b2_entry_8358");
b2_L835A();
return;
}
static void __attribute__((used)) b2_L835A(void) {
nmi_pc = 0x835A;
nmi_poll("b2_L835A");
nmi_poll("b2_L835A");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x835D;
nmi_poll("b2_L835A");
nmi_pc = 0x835D;
nmi_poll("b2_L835A");
A = 0xC2; setZN(A);
cycles += 2;
nmi_pc = 0x835F;
nmi_poll("b2_L835A");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8361;
nmi_poll("b2_L835A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8362;
nmi_poll("b2_L835A");
A = RD((uint16_t)(0x8356 + X)); setZN(A);
cycles += 4 + ((((0x8356 + X) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x8365;
nmi_poll("b2_L835A");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8367;
nmi_poll("b2_L835A");
cycles += 6;
return;
nmi_pc = 0x8368;
nmi_poll("b2_L835A");
}
static void __attribute__((used)) b2_L83AA(void) {
b2_L83AA_top:;
nmi_pc = 0x83AA;
nmi_poll("b2_L83AA");
A = RD((uint16_t)(0x8395 + Y)); setZN(A);
cycles += 4 + ((((0x8395 + Y) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x83AD;
nmi_poll("b2_L83AA");
WR((uint16_t)(0x0301 + Y), A);
cycles += 5;
nmi_pc = 0x83B0;
nmi_poll("b2_L83AA");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x83B1;
nmi_poll("b2_L83AA");
cycles += 2;
nmi_pc = 0x83AA;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b2_L83AA"); goto b2_L83AA_top; }
nmi_pc = 0x83B3;
nmi_poll("b2_L83AA");
A = RD(0x79); setZN(A);
cycles += 3;
nmi_pc = 0x83B5;
nmi_poll("b2_L83AA");
WR(0x0302, A);
cycles += 4;
nmi_pc = 0x83B8;
nmi_poll("b2_L83AA");
WR(0x0307, A);
cycles += 4;
nmi_pc = 0x83BB;
nmi_poll("b2_L83AA");
A = RD(0x7A); setZN(A);
cycles += 3;
nmi_pc = 0x83BD;
nmi_poll("b2_L83AA");
WR(0x0303, A);
cycles += 4;
nmi_pc = 0x83C0;
nmi_poll("b2_L83AA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x83C1;
nmi_poll("b2_L83AA");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x83C3;
nmi_poll("b2_L83AA");
WR(0x0308, A);
cycles += 4;
nmi_pc = 0x83C6;
nmi_poll("b2_L83AA");
A = RD(0x76); setZN(A);
cycles += 3;
nmi_pc = 0x83C8;
nmi_poll("b2_L83AA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x83CA;
nmi_poll("b2_L83AA");
A = RD(0x75); setZN(A);
cycles += 3;
nmi_pc = 0x83CC;
nmi_poll("b2_L83AA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x83CE;
nmi_poll("b2_L83AA");
cycles += 6;
return;
nmi_pc = 0x83CF;
nmi_poll("b2_L83AA");
}
static void __attribute__((used)) b2_entry_83EB(void) {
b2_entry_83EB_top:;
nmi_pc = 0x83EB;
nmi_poll("b2_entry_83EB");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83ED;
nmi_poll("b2_entry_83EB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x83EF;
nmi_poll("b2_entry_83EB");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x83F1;
nmi_poll("b2_entry_83EB");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x83F3;
nmi_poll("b2_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F4;
nmi_poll("b2_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F5;
nmi_poll("b2_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F6;
nmi_poll("b2_entry_83EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x83F7;
nmi_poll("b2_entry_83EB");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x83F8;
nmi_poll("b2_entry_83EB");
{ uint8_t _m = RD(0x03); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x83FA;
nmi_poll("b2_entry_83EB");
WR(0x03, A);
cycles += 3;
nmi_pc = 0x83FC;
nmi_poll("b2_entry_83EB");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x83FE;
nmi_poll("b2_entry_83EB");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L8408(); return; }
nmi_pc = 0x8400;
nmi_poll("b2_entry_83EB");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8401;
nmi_poll("b2_entry_83EB");
nmi_poll("b2_entry_83EB");
cycles += 3;
goto b2_entry_83EB_top;
nmi_pc = 0x8404;
nmi_poll("b2_entry_83EB");
}
static void __attribute__((used)) b2_L8408(void) {
nmi_pc = 0x8408;
nmi_poll("b2_L8408");
cycles += 6;
return;
nmi_pc = 0x8409;
nmi_poll("b2_L8408");
}
static void __attribute__((used)) b2_entry_938F(void) {
nmi_pc = 0x938F;
nmi_poll("b2_entry_938F");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0x9391;
nmi_poll("b2_entry_938F");
WR(0x05, A);
cycles += 3;
nmi_pc = 0x9393;
nmi_poll("b2_entry_938F");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x9396;
nmi_poll("b2_entry_938F");
WR(0x04, A);
cycles += 3;
nmi_pc = 0x9398;
nmi_poll("b2_entry_938F");
b2_L9398();
return;
}
static void __attribute__((used)) b2_L9398(void) {
b2_L9398_top:;
nmi_pc = 0x9398;
nmi_poll("b2_L9398");
X = 0x0D; setZN(X);
cycles += 2;
nmi_pc = 0x939A;
nmi_poll("b2_L9398");
nmi_poll("b2_L9398");
cycles += 6;
stk[S] = 0x93; S = (uint8_t)(S - 1);
stk[S] = 0x9C; S = (uint8_t)(S - 1);
b2_entry_821D();
S = (uint8_t)(S + 2);
nmi_pc = 0x939D;
nmi_poll("b2_L9398");
nmi_pc = 0x939D;
nmi_poll("b2_L9398");
{ uint8_t _v = (uint8_t)(RD(0x0731) + 1); WR(0x0731, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x93A0;
nmi_poll("b2_L9398");
{ uint8_t _v = (uint8_t)(RD(0x04) + 1); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x93A2;
nmi_poll("b2_L9398");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0x93A4;
nmi_poll("b2_L9398");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x93A7;
nmi_poll("b2_L9398");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x93A9;
nmi_poll("b2_L9398");
cycles += 2;
nmi_pc = 0x9398;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b2_L9398"); goto b2_L9398_top; }
nmi_pc = 0x93AB;
nmi_poll("b2_L9398");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0x93AD;
nmi_poll("b2_L9398");
WR(0x04, A);
cycles += 3;
nmi_pc = 0x93AF;
nmi_poll("b2_L9398");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x93B2;
nmi_poll("b2_L9398");
{ uint8_t _v = (uint8_t)(RD(0x0717) + 1); WR(0x0717, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x93B5;
nmi_poll("b2_L9398");
{ uint8_t _v = (uint8_t)(RD(0x05) - 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x93B7;
nmi_poll("b2_L9398");
cycles += 2;
nmi_pc = 0x9398;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b2_L9398"); goto b2_L9398_top; }
nmi_pc = 0x93B9;
nmi_poll("b2_L9398");
cycles += 6;
return;
nmi_pc = 0x93BA;
nmi_poll("b2_L9398");
}
static void __attribute__((used)) b2_entry_9665(void) {
nmi_pc = 0x9665;
nmi_poll("b2_entry_9665");
nmi_poll("b2_entry_9665");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b7_entry_DED4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9668;
nmi_poll("b2_entry_9665");
nmi_pc = 0x9668;
nmi_poll("b2_entry_9665");
A = RD(0xCA); setZN(A);
cycles += 3;
nmi_pc = 0x966A;
nmi_poll("b2_entry_9665");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x966C;
nmi_poll("b2_entry_9665");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9673(); return; }
nmi_pc = 0x966E;
nmi_poll("b2_entry_9665");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9670;
nmi_poll("b2_entry_9665");
WR((uint16_t)(0x87 + X), A);
cycles += 4;
nmi_pc = 0x9672;
nmi_poll("b2_entry_9665");
cycles += 6;
return;
nmi_pc = 0x9673;
nmi_poll("b2_entry_9665");
}
static void __attribute__((used)) b2_L9673(void) {
nmi_pc = 0x9673;
nmi_poll("b2_L9673");
nmi_poll("b2_L9673");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0x75; S = (uint8_t)(S - 1);
b2_entry_967E();
S = (uint8_t)(S + 2);
nmi_pc = 0x9676;
nmi_poll("b2_L9673");
nmi_pc = 0x9676;
nmi_poll("b2_L9673");
nmi_poll("b2_L9673");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0x78; S = (uint8_t)(S - 1);
b7_entry_E48A();
S = (uint8_t)(S + 2);
nmi_pc = 0x9679;
nmi_poll("b2_L9673");
nmi_pc = 0x9679;
nmi_poll("b2_L9673");
nmi_poll("b2_L9673");
cycles += 3;
b7_entry_E3B9(); return;
nmi_pc = 0x967C;
nmi_poll("b2_L9673");
}
static void __attribute__((used)) b2_entry_978E(void) {
nmi_pc = 0x978E;
nmi_poll("b2_entry_978E");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9791;
nmi_poll("b2_entry_978E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L97B6(); return; }
nmi_pc = 0x9793;
nmi_poll("b2_entry_978E");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9796;
nmi_poll("b2_entry_978E");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9797;
nmi_poll("b2_entry_978E");
{ uint8_t _m = 0x40; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9799;
nmi_poll("b2_entry_978E");
{ uint8_t _m = RD(0x70); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x979B;
nmi_poll("b2_entry_978E");
{ uint8_t _m = RD(0x70); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x979D;
nmi_poll("b2_entry_978E");
{ uint8_t _m = RD(0x70); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x979F;
nmi_poll("b2_entry_978E");
{ uint8_t _m = RD(0x072C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x97A2;
nmi_poll("b2_entry_978E");
WR((uint16_t)(0x4E + X), A);
cycles += 4;
nmi_pc = 0x97A4;
nmi_poll("b2_entry_978E");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x97A5;
nmi_poll("b2_entry_978E");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0x97A8;
nmi_poll("b2_entry_978E");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x97AA;
nmi_poll("b2_entry_978E");
WR((uint16_t)(0x3C + X), A);
cycles += 4;
nmi_pc = 0x97AC;
nmi_poll("b2_entry_978E");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x97AD;
nmi_poll("b2_entry_978E");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x97AF;
nmi_poll("b2_entry_978E");
{ uint8_t _m = 0x24; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x97B1;
nmi_poll("b2_entry_978E");
b2_L97B1();
return;
}
static void __attribute__((used)) b2_L97B1(void) {
nmi_pc = 0x97B1;
nmi_poll("b2_L97B1");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x97B4;
nmi_poll("b2_L97B1");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x97B6;
nmi_poll("b2_L97B1");
b2_L97B6();
return;
}
static void __attribute__((used)) b2_L97B6(void) {
nmi_pc = 0x97B6;
nmi_poll("b2_L97B6");
cycles += 6;
return;
nmi_pc = 0x97B7;
nmi_poll("b2_L97B6");
}
static void __attribute__((used)) b2_entry_97B7(void) {
nmi_pc = 0x97B7;
nmi_poll("b2_entry_97B7");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x97BA;
nmi_poll("b2_entry_97B7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L97C5(); return; }
nmi_pc = 0x97BC;
nmi_poll("b2_entry_97B7");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x97BE;
nmi_poll("b2_entry_97B7");
{ uint8_t _m = 0x4C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x97C0;
nmi_poll("b2_entry_97B7");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L97C4(); return; }
nmi_pc = 0x97C2;
nmi_poll("b2_entry_97B7");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x2A + X)) - 1); WR((uint16_t)(0x2A + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x97C4;
nmi_poll("b2_entry_97B7");
b2_L97C4();
return;
}
static void __attribute__((used)) b2_L97C4(void) {
nmi_pc = 0x97C4;
nmi_poll("b2_L97C4");
cycles += 6;
return;
nmi_pc = 0x97C5;
nmi_poll("b2_L97C4");
}
static void __attribute__((used)) b2_L97C5(void) {
nmi_pc = 0x97C5;
nmi_poll("b2_L97C5");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x97C7;
nmi_poll("b2_L97C5");
cycles += 6;
return;
nmi_pc = 0x97C8;
nmi_poll("b2_L97C5");
}
static void __attribute__((used)) b2_entry_97C8(void) {
nmi_pc = 0x97C8;
nmi_poll("b2_entry_97C8");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x97CA;
nmi_poll("b2_entry_97C8");
{ uint8_t _m = 0x45; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x97CC;
nmi_poll("b2_entry_97C8");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L97D1(); return; }
nmi_pc = 0x97CE;
nmi_poll("b2_entry_97C8");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x2A + X)) - 1); WR((uint16_t)(0x2A + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x97D0;
nmi_poll("b2_entry_97C8");
cycles += 6;
return;
nmi_pc = 0x97D1;
nmi_poll("b2_entry_97C8");
}
static void __attribute__((used)) b2_L97D1(void) {
nmi_pc = 0x97D1;
nmi_poll("b2_L97D1");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x97D4;
nmi_poll("b2_L97D1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x97D5;
nmi_poll("b2_L97D1");
b2_L97D5();
return;
}
static void __attribute__((used)) b2_L97D5(void) {
nmi_pc = 0x97D5;
nmi_poll("b2_L97D5");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x97D7;
nmi_poll("b2_L97D5");
nmi_poll("b2_L97D5");
cycles += 3;
b2_L97B1(); return;
nmi_pc = 0x97DA;
nmi_poll("b2_L97D5");
}
static void __attribute__((used)) b2_entry_97DA(void) {
nmi_pc = 0x97DA;
nmi_poll("b2_entry_97DA");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x97DD;
nmi_poll("b2_entry_97DA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L97D5(); return; }
nmi_pc = 0x97DF;
nmi_poll("b2_entry_97DA");
{ uint8_t _m = 0x11; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x97E1;
nmi_poll("b2_entry_97DA");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L97F0(); return; }
nmi_pc = 0x97E3;
nmi_poll("b2_entry_97DA");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x97E5;
nmi_poll("b2_entry_97DA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L97EF(); return; }
nmi_pc = 0x97E7;
nmi_poll("b2_entry_97DA");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x81 + X)) + 1); WR((uint16_t)(0x81 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x97EA;
nmi_poll("b2_entry_97DA");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x97EC;
nmi_poll("b2_entry_97DA");
WR((uint16_t)(0x0444 + X), A);
cycles += 5;
nmi_pc = 0x97EF;
nmi_poll("b2_entry_97DA");
b2_L97EF();
return;
}
static void __attribute__((used)) b2_L97EF(void) {
nmi_pc = 0x97EF;
nmi_poll("b2_L97EF");
cycles += 6;
return;
nmi_pc = 0x97F0;
nmi_poll("b2_L97EF");
}
static void __attribute__((used)) b2_L97F0(void) {
nmi_pc = 0x97F0;
nmi_poll("b2_L97F0");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x2A + X)) + 1); WR((uint16_t)(0x2A + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x97F2;
nmi_poll("b2_L97F0");
cycles += 6;
return;
nmi_pc = 0x97F3;
nmi_poll("b2_L97F0");
}
static void __attribute__((used)) b2_entry_9928(void) {
nmi_pc = 0x9928;
nmi_poll("b2_entry_9928");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x992B;
nmi_poll("b2_entry_9928");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L994F(); return; }
nmi_pc = 0x992D;
nmi_poll("b2_entry_9928");
A = 0x50; setZN(A);
cycles += 2;
nmi_pc = 0x992F;
nmi_poll("b2_entry_9928");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x9932;
nmi_poll("b2_entry_9928");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9935;
nmi_poll("b2_entry_9928");
{ uint8_t _m = RD(0x072C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x9938;
nmi_poll("b2_entry_9928");
WR((uint16_t)(0x4E + X), A);
cycles += 4;
nmi_pc = 0x993A;
nmi_poll("b2_entry_9928");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0x993D;
nmi_poll("b2_entry_9928");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x993F;
nmi_poll("b2_entry_9928");
WR((uint16_t)(0x3C + X), A);
cycles += 4;
nmi_pc = 0x9941;
nmi_poll("b2_entry_9928");
nmi_poll("b2_entry_9928");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x43; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9944;
nmi_poll("b2_entry_9928");
nmi_pc = 0x9944;
nmi_poll("b2_entry_9928");
A = RD((uint16_t)(0x990E + Y)); setZN(A);
cycles += 4 + ((((0x990E + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x9947;
nmi_poll("b2_entry_9928");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9949;
nmi_poll("b2_entry_9928");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x994B;
nmi_poll("b2_entry_9928");
WR((uint16_t)(0x2A + X), A);
cycles += 4;
nmi_pc = 0x994D;
nmi_poll("b2_entry_9928");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x994F;
nmi_poll("b2_entry_9928");
b2_L994F();
return;
}
static void __attribute__((used)) b2_L994F(void) {
nmi_pc = 0x994F;
nmi_poll("b2_L994F");
cycles += 6;
return;
nmi_pc = 0x9950;
nmi_poll("b2_L994F");
}
static void __attribute__((used)) b2_entry_9950(void) {
nmi_pc = 0x9950;
nmi_poll("b2_entry_9950");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9953;
nmi_poll("b2_entry_9950");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9960(); return; }
nmi_pc = 0x9955;
nmi_poll("b2_entry_9950");
{ uint8_t _m = 0x1A; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9957;
nmi_poll("b2_entry_9950");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L995F(); return; }
nmi_pc = 0x9959;
nmi_poll("b2_entry_9950");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x995B;
nmi_poll("b2_entry_9950");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L995F(); return; }
nmi_pc = 0x995D;
nmi_poll("b2_entry_9950");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x2A + X)) - 1); WR((uint16_t)(0x2A + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x995F;
nmi_poll("b2_entry_9950");
b2_L995F();
return;
}
static void __attribute__((used)) b2_L995F(void) {
nmi_pc = 0x995F;
nmi_poll("b2_L995F");
cycles += 6;
return;
nmi_pc = 0x9960;
nmi_poll("b2_L995F");
}
static void __attribute__((used)) b2_L9960(void) {
nmi_pc = 0x9960;
nmi_poll("b2_L9960");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9962;
nmi_poll("b2_L9960");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9965;
nmi_poll("b2_L9960");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9966;
nmi_poll("b2_L9960");
{ uint8_t _m = 0x30; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9968;
nmi_poll("b2_L9960");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x996B;
nmi_poll("b2_L9960");
cycles += 6;
return;
nmi_pc = 0x996C;
nmi_poll("b2_L9960");
}
static void __attribute__((used)) b2_entry_996C(void) {
nmi_pc = 0x996C;
nmi_poll("b2_entry_996C");
nmi_poll("b2_entry_996C");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x6E; S = (uint8_t)(S - 1);
b7_entry_DEB8();
S = (uint8_t)(S + 2);
nmi_pc = 0x996F;
nmi_poll("b2_entry_996C");
nmi_pc = 0x996F;
nmi_poll("b2_entry_996C");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9972;
nmi_poll("b2_entry_996C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L997B(); return; }
nmi_pc = 0x9974;
nmi_poll("b2_entry_996C");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9976;
nmi_poll("b2_entry_996C");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x9978;
nmi_poll("b2_entry_996C");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x997B;
nmi_poll("b2_entry_996C");
b2_L997B();
return;
}
static void __attribute__((used)) b2_L997B(void) {
nmi_pc = 0x997B;
nmi_poll("b2_L997B");
cycles += 6;
return;
nmi_pc = 0x997C;
nmi_poll("b2_L997B");
}
static void __attribute__((used)) b2_entry_997C(void) {
nmi_pc = 0x997C;
nmi_poll("b2_entry_997C");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x997F;
nmi_poll("b2_entry_997C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9960(); return; }
nmi_pc = 0x9981;
nmi_poll("b2_entry_997C");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9982;
nmi_poll("b2_entry_997C");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L9986(); return; }
nmi_pc = 0x9984;
nmi_poll("b2_entry_997C");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x2A + X)) + 1); WR((uint16_t)(0x2A + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9986;
nmi_poll("b2_entry_997C");
b2_L9986();
return;
}
static void __attribute__((used)) b2_L9986(void) {
nmi_pc = 0x9986;
nmi_poll("b2_L9986");
cycles += 6;
return;
nmi_pc = 0x9987;
nmi_poll("b2_L9986");
}
static void __attribute__((used)) b2_entry_99FC(void) {
nmi_pc = 0x99FC;
nmi_poll("b2_entry_99FC");
Y = RD((uint16_t)(0x81 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x99FE;
nmi_poll("b2_entry_99FC");
A = RD((uint16_t)(0x9987 + Y)); setZN(A);
cycles += 4 + ((((0x9987 + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x9A01;
nmi_poll("b2_entry_99FC");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0x9A04;
nmi_poll("b2_entry_99FC");
nmi_poll("b2_entry_99FC");
cycles += 3;
b7_entry_DEC8(); return;
nmi_pc = 0x9A07;
nmi_poll("b2_entry_99FC");
}
static void __attribute__((used)) b2_entry_9A07(void) {
nmi_pc = 0x9A07;
nmi_poll("b2_entry_9A07");
Y = RD((uint16_t)(0x81 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9A09;
nmi_poll("b2_entry_9A07");
A = RD((uint16_t)(0x9985 + Y)); setZN(A);
cycles += 4 + ((((0x9985 + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x9A0C;
nmi_poll("b2_entry_9A07");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9A0E;
nmi_poll("b2_entry_9A07");
nmi_poll("b2_entry_9A07");
cycles += 3;
b7_entry_DEB8(); return;
nmi_pc = 0x9A11;
nmi_poll("b2_entry_9A07");
}
static void __attribute__((used)) b2_entry_9A11(void) {
nmi_pc = 0x9A11;
nmi_poll("b2_entry_9A11");
nmi_poll("b2_entry_9A11");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x13; S = (uint8_t)(S - 1);
b7_entry_DBCE();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A14;
nmi_poll("b2_entry_9A11");
nmi_pc = 0x9A14;
nmi_poll("b2_entry_9A11");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L9A23(); return; }
nmi_pc = 0x9A16;
nmi_poll("b2_entry_9A11");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0x9A18;
nmi_poll("b2_entry_9A11");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0x9A1B;
nmi_poll("b2_entry_9A11");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9A1D;
nmi_poll("b2_entry_9A11");
WR((uint16_t)(0x0584 + Y), A);
cycles += 5;
nmi_pc = 0x9A20;
nmi_poll("b2_entry_9A11");
WR((uint16_t)(0x77 + Y), A);
cycles += 5;
nmi_pc = 0x9A23;
nmi_poll("b2_entry_9A11");
b2_L9A23();
return;
}
static void __attribute__((used)) b2_L9A23(void) {
nmi_pc = 0x9A23;
nmi_poll("b2_L9A23");
cycles += 6;
return;
nmi_pc = 0x9A24;
nmi_poll("b2_L9A23");
}
static void __attribute__((used)) b2_entry_9AC5(void) {
nmi_pc = 0x9AC5;
nmi_poll("b2_entry_9AC5");
nmi_poll("b2_entry_9AC5");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xC7; S = (uint8_t)(S - 1);
b7_entry_DE40();
S = (uint8_t)(S + 2);
nmi_pc = 0x9AC8;
nmi_poll("b2_entry_9AC5");
nmi_pc = 0x9AC8;
nmi_poll("b2_entry_9AC5");
nmi_poll("b2_entry_9AC5");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xCA; S = (uint8_t)(S - 1);
b7_entry_D6C1();
S = (uint8_t)(S + 2);
nmi_pc = 0x9ACB;
nmi_poll("b2_entry_9AC5");
nmi_pc = 0x9ACB;
nmi_poll("b2_entry_9AC5");
nmi_poll("b2_entry_9AC5");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xCD; S = (uint8_t)(S - 1);
b2_entry_9B24();
S = (uint8_t)(S + 2);
nmi_pc = 0x9ACE;
nmi_poll("b2_entry_9AC5");
nmi_pc = 0x9ACE;
nmi_poll("b2_entry_9AC5");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9AD0;
nmi_poll("b2_entry_9AC5");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9AD2;
nmi_poll("b2_entry_9AC5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9AD7(); return; }
nmi_pc = 0x9AD4;
nmi_poll("b2_entry_9AC5");
nmi_poll("b2_entry_9AC5");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xD6; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9AD7;
nmi_poll("b2_entry_9AC5");
nmi_pc = 0x9AD7;
nmi_poll("b2_entry_9AC5");
b2_L9AD7();
return;
}
static void __attribute__((used)) b2_L9AD7(void) {
nmi_pc = 0x9AD7;
nmi_poll("b2_L9AD7");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9ADA;
nmi_poll("b2_L9AD7");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9ADC;
nmi_poll("b2_L9AD7");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9ADE;
nmi_poll("b2_L9AD7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9AE4(); return; }
nmi_pc = 0x9AE0;
nmi_poll("b2_L9AD7");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x9AE2;
nmi_poll("b2_L9AD7");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0x9AE4;
nmi_poll("b2_L9AD7");
b2_L9AE4();
return;
}
static void __attribute__((used)) b2_L9AE4(void) {
nmi_pc = 0x9AE4;
nmi_poll("b2_L9AE4");
A = RD((uint16_t)(0x051C + X)); setZN(A);
cycles += 4 + ((((0x51C + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9AE7;
nmi_poll("b2_L9AE4");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9AE9;
nmi_poll("b2_L9AE4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9AF0(); return; }
nmi_pc = 0x9AEB;
nmi_poll("b2_L9AE4");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9AED;
nmi_poll("b2_L9AE4");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x9AF0;
nmi_poll("b2_L9AE4");
b2_L9AF0();
return;
}
static void __attribute__((used)) b2_L9AF0(void) {
nmi_pc = 0x9AF0;
nmi_poll("b2_L9AF0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9AF2;
nmi_poll("b2_L9AF0");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9AF4;
nmi_poll("b2_L9AF0");
nmi_poll("b2_L9AF0");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xF6; S = (uint8_t)(S - 1);
b2_L9B09();
S = (uint8_t)(S + 2);
nmi_pc = 0x9AF7;
nmi_poll("b2_L9AF0");
nmi_pc = 0x9AF7;
nmi_poll("b2_L9AF0");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9AFA;
nmi_poll("b2_L9AF0");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9AFC;
nmi_poll("b2_L9AF0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b2_L9B08(); return; }
nmi_pc = 0x9AFE;
nmi_poll("b2_L9AF0");
nmi_poll("b2_L9AF0");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x00; S = (uint8_t)(S - 1);
b7_entry_DBCE();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B01;
nmi_poll("b2_L9AF0");
nmi_pc = 0x9B01;
nmi_poll("b2_L9AF0");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L9B08(); return; }
nmi_pc = 0x9B03;
nmi_poll("b2_L9AF0");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x9B05;
nmi_poll("b2_L9AF0");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0x9B08;
nmi_poll("b2_L9AF0");
b2_L9B08();
return;
}
static void __attribute__((used)) b2_L9B08(void) {
nmi_pc = 0x9B08;
nmi_poll("b2_L9B08");
cycles += 6;
return;
nmi_pc = 0x9B09;
nmi_poll("b2_L9B08");
}
static void __attribute__((used)) b2_L9B09(void) {
nmi_pc = 0x9B09;
nmi_poll("b2_L9B09");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9B0B;
nmi_poll("b2_L9B09");
Y = RD((uint16_t)(0x60 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9B0D;
nmi_poll("b2_L9B09");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9B0F;
nmi_poll("b2_L9B09");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B11;
nmi_poll("b2_L9B09");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9B18(); return; }
nmi_pc = 0x9B13;
nmi_poll("b2_L9B09");
A = RD((uint16_t)(0x9A23 + Y)); setZN(A);
cycles += 4 + ((((0x9A23 + Y) & 0xFF00) != 0x9A00) ? 1 : 0);
nmi_pc = 0x9B16;
nmi_poll("b2_L9B09");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9B21(); return; }
nmi_pc = 0x9B18;
nmi_poll("b2_L9B09");
b2_L9B18();
return;
}
static void __attribute__((used)) b2_L9B18(void) {
nmi_pc = 0x9B18;
nmi_poll("b2_L9B18");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9B19;
nmi_poll("b2_L9B18");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9B23(); return; }
nmi_pc = 0x9B1B;
nmi_poll("b2_L9B18");
A = RD((uint16_t)(0x9A23 + Y)); setZN(A);
cycles += 4 + ((((0x9A23 + Y) & 0xFF00) != 0x9A00) ? 1 : 0);
nmi_pc = 0x9B1E;
nmi_poll("b2_L9B18");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9B1F;
nmi_poll("b2_L9B18");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B21;
nmi_poll("b2_L9B18");
b2_L9B21();
return;
}
static void __attribute__((used)) b2_L9B21(void) {
nmi_pc = 0x9B21;
nmi_poll("b2_L9B21");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9B23;
nmi_poll("b2_L9B21");
b2_L9B23();
return;
}
static void __attribute__((used)) b2_L9B23(void) {
nmi_pc = 0x9B23;
nmi_poll("b2_L9B23");
cycles += 6;
return;
nmi_pc = 0x9B24;
nmi_poll("b2_L9B23");
}
static void __attribute__((used)) b2_entry_9B24(void) {
nmi_pc = 0x9B24;
nmi_poll("b2_entry_9B24");
A = RD((uint16_t)(0x043E + X)); setZN(A);
cycles += 4 + ((((0x43E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x9B27;
nmi_poll("b2_entry_9B24");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_entry_9B39(); return; }
nmi_pc = 0x9B29;
nmi_poll("b2_entry_9B24");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) - 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9B2C;
nmi_poll("b2_entry_9B24");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b2_L9B34(); return; }
nmi_pc = 0x9B2E;
nmi_poll("b2_entry_9B24");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) + 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9B31;
nmi_poll("b2_entry_9B24");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) + 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9B34;
nmi_poll("b2_entry_9B24");
b2_L9B34();
return;
}
static void __attribute__((used)) b2_L9B34(void) {
nmi_pc = 0x9B34;
nmi_poll("b2_L9B34");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9B36;
nmi_poll("b2_L9B34");
nmi_poll("b2_L9B34");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x38; S = (uint8_t)(S - 1);
b7_entry_EA32();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B39;
nmi_poll("b2_L9B34");
nmi_pc = 0x9B39;
nmi_poll("b2_L9B34");
b2_entry_9B39();
return;
}
static void __attribute__((used)) b2_entry_9B39(void) {
nmi_pc = 0x9B39;
nmi_poll("b2_entry_9B39");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9B3B;
nmi_poll("b2_entry_9B39");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B3D;
nmi_poll("b2_entry_9B39");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9B23(); return; }
nmi_pc = 0x9B3F;
nmi_poll("b2_entry_9B39");
nmi_poll("b2_entry_9B39");
cycles += 3;
b7_entry_DEB8(); return;
nmi_pc = 0x9B42;
nmi_poll("b2_entry_9B39");
}
static void __attribute__((used)) b2_entry_9B42(void) {
nmi_pc = 0x9B42;
nmi_poll("b2_entry_9B42");
nmi_poll("b2_entry_9B42");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x44; S = (uint8_t)(S - 1);
b7_entry_EA32();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B45;
nmi_poll("b2_entry_9B42");
nmi_pc = 0x9B45;
nmi_poll("b2_entry_9B42");
A = RD((uint16_t)(0x057E + X)); setZN(A);
cycles += 4 + ((((0x57E + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9B48;
nmi_poll("b2_entry_9B42");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b2_L9B53(); return; }
nmi_pc = 0x9B4A;
nmi_poll("b2_entry_9B42");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9B4C;
nmi_poll("b2_entry_9B42");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B4E;
nmi_poll("b2_entry_9B42");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9B53(); return; }
nmi_pc = 0x9B50;
nmi_poll("b2_entry_9B42");
nmi_poll("b2_entry_9B42");
cycles += 3;
b7_entry_DAC1(); return;
nmi_pc = 0x9B53;
nmi_poll("b2_entry_9B42");
}
static void __attribute__((used)) b2_L9B53(void) {
nmi_pc = 0x9B53;
nmi_poll("b2_L9B53");
nmi_poll("b2_L9B53");
cycles += 3;
b7_entry_DEBE(); return;
nmi_pc = 0x9B56;
nmi_poll("b2_L9B53");
}
static void __attribute__((used)) b2_entry_9B85(void) {
nmi_pc = 0x9B85;
nmi_poll("b2_entry_9B85");
nmi_poll("b2_entry_9B85");
cycles += 3;
b2_L9B96(); return;
nmi_pc = 0x9B88;
nmi_poll("b2_entry_9B85");
}
static void __attribute__((used)) b2_L9B96(void) {
nmi_pc = 0x9B96;
nmi_poll("b2_L9B96");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9B98;
nmi_poll("b2_L9B96");
A = RD((uint16_t)(0x9B73 + Y)); setZN(A);
cycles += 4 + ((((0x9B73 + Y) & 0xFF00) != 0x9B00) ? 1 : 0);
nmi_pc = 0x9B9B;
nmi_poll("b2_L9B96");
WR(0x05E4, A);
cycles += 4;
nmi_pc = 0x9B9E;
nmi_poll("b2_L9B96");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9B9F;
nmi_poll("b2_L9B96");
WR(0x05E5, A);
cycles += 4;
nmi_pc = 0x9BA2;
nmi_poll("b2_L9B96");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0x9BA4;
nmi_poll("b2_L9B96");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9BA6;
nmi_poll("b2_L9B96");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9BB4(); return; }
nmi_pc = 0x9BA8;
nmi_poll("b2_L9B96");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9BAB;
nmi_poll("b2_L9B96");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9BAD;
nmi_poll("b2_L9B96");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9BB4(); return; }
nmi_pc = 0x9BAF;
nmi_poll("b2_L9B96");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0x9BB1;
nmi_poll("b2_L9B96");
WR((uint16_t)(0x0444 + X), A);
cycles += 5;
nmi_pc = 0x9BB4;
nmi_poll("b2_L9B96");
b2_L9BB4();
return;
}
static void __attribute__((used)) b2_L9BB4(void) {
nmi_pc = 0x9BB4;
nmi_poll("b2_L9BB4");
nmi_poll("b2_L9BB4");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xB6; S = (uint8_t)(S - 1);
b7_entry_E617();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BB7;
nmi_poll("b2_L9BB4");
nmi_pc = 0x9BB7;
nmi_poll("b2_L9BB4");
nmi_poll("b2_L9BB4");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xB9; S = (uint8_t)(S - 1);
b7_entry_EA32();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BBA;
nmi_poll("b2_L9BB4");
nmi_pc = 0x9BBA;
nmi_poll("b2_L9BB4");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x9BBC;
nmi_poll("b2_L9BB4");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x9BBD;
nmi_poll("b2_L9BB4");
nmi_poll("b2_L9BB4");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xBF; S = (uint8_t)(S - 1);
b7_entry_F27D();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BC0;
nmi_poll("b2_L9BB4");
nmi_pc = 0x9BC0;
nmi_poll("b2_L9BB4");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9BC2;
nmi_poll("b2_L9BB4");
A = RD((uint16_t)(0x1A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9BC4;
nmi_poll("b2_L9BB4");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9BC6;
nmi_poll("b2_L9BB4");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L9BCB(); return; }
nmi_pc = 0x9BC8;
nmi_poll("b2_L9BB4");
nmi_poll("b2_L9BB4");
cycles += 3;
b7_entry_DD3D(); return;
nmi_pc = 0x9BCB;
nmi_poll("b2_L9BB4");
}
static void __attribute__((used)) b2_L9BCB(void) {
nmi_pc = 0x9BCB;
nmi_poll("b2_L9BCB");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0x9BCD;
nmi_poll("b2_L9BCB");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9BCF;
nmi_poll("b2_L9BCB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9BDD(); return; }
nmi_pc = 0x9BD1;
nmi_poll("b2_L9BCB");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9BD3;
nmi_poll("b2_L9BCB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9BD5;
nmi_poll("b2_L9BCB");
WR((uint16_t)(0xA8 + X), A);
cycles += 4;
nmi_pc = 0x9BD7;
nmi_poll("b2_L9BCB");
nmi_poll("b2_L9BCB");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xD9; S = (uint8_t)(S - 1);
b7_entry_DE6C();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BDA;
nmi_poll("b2_L9BCB");
nmi_pc = 0x9BDA;
nmi_poll("b2_L9BCB");
nmi_poll("b2_L9BCB");
cycles += 3;
b2_entry_9BE6(); return;
nmi_pc = 0x9BDD;
nmi_poll("b2_L9BCB");
}
static void __attribute__((used)) b2_L9BDD(void) {
nmi_pc = 0x9BDD;
nmi_poll("b2_L9BDD");
nmi_poll("b2_L9BDD");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xDF; S = (uint8_t)(S - 1);
b7_entry_E48B();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BE0;
nmi_poll("b2_L9BDD");
nmi_pc = 0x9BE0;
nmi_poll("b2_L9BDD");
nmi_poll("b2_L9BDD");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xE2; S = (uint8_t)(S - 1);
b7_entry_E677();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BE3;
nmi_poll("b2_L9BDD");
nmi_pc = 0x9BE3;
nmi_poll("b2_L9BDD");
nmi_poll("b2_L9BDD");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b7_entry_E4D9();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BE6;
nmi_poll("b2_L9BDD");
nmi_pc = 0x9BE6;
nmi_poll("b2_L9BDD");
b2_entry_9BE6();
return;
}
static void __attribute__((used)) b2_entry_9BE6(void) {
nmi_pc = 0x9BE6;
nmi_poll("b2_entry_9BE6");
nmi_poll("b2_entry_9BE6");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xE8; S = (uint8_t)(S - 1);
b7_entry_D6C1();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BE9;
nmi_poll("b2_entry_9BE6");
nmi_pc = 0x9BE9;
nmi_poll("b2_entry_9BE6");
nmi_poll("b2_entry_9BE6");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xEB; S = (uint8_t)(S - 1);
b7_entry_DEBE();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BEC;
nmi_poll("b2_entry_9BE6");
nmi_pc = 0x9BEC;
nmi_poll("b2_entry_9BE6");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9BEE;
nmi_poll("b2_entry_9BE6");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9BF0;
nmi_poll("b2_entry_9BE6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9BF5(); return; }
nmi_pc = 0x9BF2;
nmi_poll("b2_entry_9BE6");
nmi_poll("b2_entry_9BE6");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xF4; S = (uint8_t)(S - 1);
b7_entry_DAC1();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BF5;
nmi_poll("b2_entry_9BE6");
nmi_pc = 0x9BF5;
nmi_poll("b2_entry_9BE6");
b2_L9BF5();
return;
}
static void __attribute__((used)) b2_L9BF5(void) {
nmi_pc = 0x9BF5;
nmi_poll("b2_L9BF5");
nmi_poll("b2_L9BF5");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b2_entry_9D13();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BF8;
nmi_poll("b2_L9BF5");
nmi_pc = 0x9BF8;
nmi_poll("b2_L9BF5");
nmi_poll("b2_L9BF5");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xFA; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BFB;
nmi_poll("b2_L9BF5");
nmi_pc = 0x9BFB;
nmi_poll("b2_L9BF5");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x9BFD;
nmi_poll("b2_L9BF5");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9BFE;
nmi_poll("b2_L9BF5");
{ uint8_t _m = RD(0x05E4); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0x9C01;
nmi_poll("b2_L9BF5");
{ uint8_t _m = RD(0x05E5); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0x9C04;
nmi_poll("b2_L9BF5");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_entry_9C1C(); return; }
nmi_pc = 0x9C06;
nmi_poll("b2_L9BF5");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x9C08;
nmi_poll("b2_L9BF5");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9C09;
nmi_poll("b2_L9BF5");
{ uint8_t _m = 0x50; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9C0B;
nmi_poll("b2_L9BF5");
{ uint8_t _m = 0xA0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9C0D;
nmi_poll("b2_L9BF5");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L9C15(); return; }
nmi_pc = 0x9C0F;
nmi_poll("b2_L9BF5");
nmi_poll("b2_L9BF5");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x11; S = (uint8_t)(S - 1);
b2_entry_9C1C();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C12;
nmi_poll("b2_L9BF5");
nmi_pc = 0x9C12;
nmi_poll("b2_L9BF5");
nmi_poll("b2_L9BF5");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x14; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C15;
nmi_poll("b2_L9BF5");
nmi_pc = 0x9C15;
nmi_poll("b2_L9BF5");
b2_L9C15();
return;
}
static void __attribute__((used)) b2_L9C15(void) {
nmi_pc = 0x9C15;
nmi_poll("b2_L9C15");
A = RD((uint16_t)(0x9B8B + Y)); setZN(A);
cycles += 4 + ((((0x9B8B + Y) & 0xFF00) != 0x9B00) ? 1 : 0);
nmi_pc = 0x9C18;
nmi_poll("b2_L9C15");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9C19;
nmi_poll("b2_L9C15");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9C1B;
nmi_poll("b2_L9C15");
cycles += 6;
return;
nmi_pc = 0x9C1C;
nmi_poll("b2_L9C15");
}
static void __attribute__((used)) b2_entry_9C1C(void) {
nmi_pc = 0x9C1C;
nmi_poll("b2_entry_9C1C");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9C1E;
nmi_poll("b2_entry_9C1C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C66(); return; }
nmi_pc = 0x9C20;
nmi_poll("b2_entry_9C1C");
A = RD(0x0479); setZN(A);
cycles += 4;
nmi_pc = 0x9C23;
nmi_poll("b2_entry_9C1C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9C34(); return; }
nmi_pc = 0x9C25;
nmi_poll("b2_entry_9C1C");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x9C27;
nmi_poll("b2_entry_9C1C");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0x9C29;
nmi_poll("b2_entry_9C1C");
{ uint8_t _m = 0x0A; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9C2B;
nmi_poll("b2_entry_9C1C");
{ uint8_t _m = RD((uint16_t)(0x2A + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0x9C2D;
nmi_poll("b2_entry_9C1C");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L9C30(); return; }
nmi_pc = 0x9C2F;
nmi_poll("b2_entry_9C1C");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9C30;
nmi_poll("b2_entry_9C1C");
b2_L9C30();
return;
}
static void __attribute__((used)) b2_L9C30(void) {
nmi_pc = 0x9C30;
nmi_poll("b2_L9C30");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9C31;
nmi_poll("b2_L9C30");
WR((uint16_t)(0x0444 + X), A);
cycles += 5;
nmi_pc = 0x9C34;
nmi_poll("b2_L9C30");
b2_L9C34();
return;
}
static void __attribute__((used)) b2_L9C34(void) {
nmi_pc = 0x9C34;
nmi_poll("b2_L9C34");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9C36;
nmi_poll("b2_L9C34");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9C38;
nmi_poll("b2_L9C34");
A = RD((uint16_t)(0x9B6E + Y)); setZN(A);
cycles += 4 + ((((0x9B6E + Y) & 0xFF00) != 0x9B00) ? 1 : 0);
nmi_pc = 0x9C3B;
nmi_poll("b2_L9C34");
{ uint8_t _m = RD((uint16_t)(0xAF + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4;
nmi_pc = 0x9C3D;
nmi_poll("b2_L9C34");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C66(); return; }
nmi_pc = 0x9C3F;
nmi_poll("b2_L9C34");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9C42;
nmi_poll("b2_L9C34");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C44;
nmi_poll("b2_L9C34");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C4A(); return; }
nmi_pc = 0x9C46;
nmi_poll("b2_L9C34");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0x9C48;
nmi_poll("b2_L9C34");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0x9C4A;
nmi_poll("b2_L9C34");
b2_L9C4A();
return;
}
static void __attribute__((used)) b2_L9C4A(void) {
nmi_pc = 0x9C4A;
nmi_poll("b2_L9C4A");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x9C4C;
nmi_poll("b2_L9C4A");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9C4E;
nmi_poll("b2_L9C4A");
{ uint8_t _m = 0x1B; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9C50;
nmi_poll("b2_L9C4A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C5F(); return; }
nmi_pc = 0x9C52;
nmi_poll("b2_L9C4A");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9C55;
nmi_poll("b2_L9C4A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9C56;
nmi_poll("b2_L9C4A");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b2_L9C5C(); return; }
nmi_pc = 0x9C58;
nmi_poll("b2_L9C4A");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0x9C5A;
nmi_poll("b2_L9C4A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C5F(); return; }
nmi_pc = 0x9C5C;
nmi_poll("b2_L9C4A");
b2_L9C5C();
return;
}
static void __attribute__((used)) b2_L9C5C(void) {
nmi_pc = 0x9C5C;
nmi_poll("b2_L9C5C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9C5D;
nmi_poll("b2_L9C5C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9C5E;
nmi_poll("b2_L9C5C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9C5F;
nmi_poll("b2_L9C5C");
b2_L9C5F();
return;
}
static void __attribute__((used)) b2_L9C5F(void) {
nmi_pc = 0x9C5F;
nmi_poll("b2_L9C5F");
WR((uint16_t)(0x81 + X), Y);
cycles += 4;
nmi_pc = 0x9C61;
nmi_poll("b2_L9C5F");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9C63;
nmi_poll("b2_L9C5F");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x9C66;
nmi_poll("b2_L9C5F");
b2_L9C66();
return;
}
static void __attribute__((used)) b2_L9C66(void) {
nmi_pc = 0x9C66;
nmi_poll("b2_L9C66");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9C68;
nmi_poll("b2_L9C66");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9C6A;
nmi_poll("b2_L9C66");
A = RD(0xA7); setZN(A);
cycles += 3;
nmi_pc = 0x9C6C;
nmi_poll("b2_L9C66");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C6E;
nmi_poll("b2_L9C66");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C89(); return; }
nmi_pc = 0x9C70;
nmi_poll("b2_L9C66");
A = RD(0x0742); setZN(A);
cycles += 4;
nmi_pc = 0x9C73;
nmi_poll("b2_L9C66");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9C79(); return; }
nmi_pc = 0x9C75;
nmi_poll("b2_L9C66");
A = RD(0x70); setZN(A);
cycles += 3;
nmi_pc = 0x9C77;
nmi_poll("b2_L9C66");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C84(); return; }
nmi_pc = 0x9C79;
nmi_poll("b2_L9C66");
b2_L9C79();
return;
}
static void __attribute__((used)) b2_L9C79(void) {
nmi_pc = 0x9C79;
nmi_poll("b2_L9C79");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0x9C7B;
nmi_poll("b2_L9C79");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x9C7D;
nmi_poll("b2_L9C79");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C7F;
nmi_poll("b2_L9C79");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9C83(); return; }
nmi_pc = 0x9C81;
nmi_poll("b2_L9C79");
Y = 0xFC; setZN(Y);
cycles += 2;
nmi_pc = 0x9C83;
nmi_poll("b2_L9C79");
b2_L9C83();
return;
}
static void __attribute__((used)) b2_L9C83(void) {
nmi_pc = 0x9C83;
nmi_poll("b2_L9C83");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9C84;
nmi_poll("b2_L9C83");
b2_L9C84();
return;
}
static void __attribute__((used)) b2_L9C84(void) {
nmi_pc = 0x9C84;
nmi_poll("b2_L9C84");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9C86;
nmi_poll("b2_L9C84");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9C87;
nmi_poll("b2_L9C84");
{ uint8_t _v = RD((uint16_t)(0x71 + X)); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR((uint16_t)(0x71 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9C89;
nmi_poll("b2_L9C84");
b2_L9C89();
return;
}
static void __attribute__((used)) b2_L9C89(void) {
nmi_pc = 0x9C89;
nmi_poll("b2_L9C89");
cycles += 6;
return;
nmi_pc = 0x9C8A;
nmi_poll("b2_L9C89");
}
static void __attribute__((used)) b2_entry_9CBE(void) {
nmi_pc = 0x9CBE;
nmi_poll("b2_entry_9CBE");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9CC0;
nmi_poll("b2_entry_9CBE");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b2_L9D07(); return; }
nmi_pc = 0x9CC2;
nmi_poll("b2_entry_9CBE");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9CC5;
nmi_poll("b2_entry_9CBE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b2_L9D07(); return; }
nmi_pc = 0x9CC7;
nmi_poll("b2_entry_9CBE");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x81 + X)) + 1); WR((uint16_t)(0x81 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9CC9;
nmi_poll("b2_entry_9CBE");
A = RD((uint16_t)(0x81 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9CCB;
nmi_poll("b2_entry_9CBE");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9CCD;
nmi_poll("b2_entry_9CBE");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b2_entry_9D08(); return; }
nmi_pc = 0x9CCF;
nmi_poll("b2_entry_9CBE");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9CD1;
nmi_poll("b2_entry_9CBE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b2_L9D02(); return; }
nmi_pc = 0x9CD3;
nmi_poll("b2_entry_9CBE");
nmi_poll("b2_entry_9CBE");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0xD5; S = (uint8_t)(S - 1);
b7_entry_EF11();
S = (uint8_t)(S + 2);
nmi_pc = 0x9CD6;
nmi_poll("b2_entry_9CBE");
nmi_pc = 0x9CD6;
nmi_poll("b2_entry_9CBE");
nmi_poll("b2_entry_9CBE");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0xD8; S = (uint8_t)(S - 1);
b7_entry_E558();
S = (uint8_t)(S + 2);
nmi_pc = 0x9CD9;
nmi_poll("b2_entry_9CBE");
nmi_pc = 0x9CD9;
nmi_poll("b2_entry_9CBE");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9CDB;
nmi_poll("b2_entry_9CBE");
{ uint8_t _m = 0x1C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9CDD;
nmi_poll("b2_entry_9CBE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b2_L9D02(); return; }
nmi_pc = 0x9CDF;
nmi_poll("b2_entry_9CBE");
nmi_poll("b2_entry_9CBE");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0xE1; S = (uint8_t)(S - 1);
b7_entry_DBCE();
S = (uint8_t)(S + 2);
nmi_pc = 0x9CE2;
nmi_poll("b2_entry_9CBE");
nmi_pc = 0x9CE2;
nmi_poll("b2_entry_9CBE");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b2_L9D02(); return; }
nmi_pc = 0x9CE4;
nmi_poll("b2_entry_9CBE");
X = RD((uint16_t)(0x66 + Y)); setZN(X);
cycles += 4;
nmi_pc = 0x9CE6;
nmi_poll("b2_entry_9CBE");
A = RD((uint16_t)(0x54 + Y)); setZN(A);
cycles += 4 + ((((0x54 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0x9CE9;
nmi_poll("b2_entry_9CBE");
{ uint8_t _m = RD((uint16_t)(0x9CB9 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9CB9 + X) & 0xFF00) != 0x9C00) ? 1 : 0);
nmi_pc = 0x9CEC;
nmi_poll("b2_entry_9CBE");
WR((uint16_t)(0x54 + Y), A);
cycles += 5;
nmi_pc = 0x9CEF;
nmi_poll("b2_entry_9CBE");
A = RD((uint16_t)(0x42 + Y)); setZN(A);
cycles += 4 + ((((0x42 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0x9CF2;
nmi_poll("b2_entry_9CBE");
{ uint8_t _m = RD((uint16_t)(0x9CBB + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9CBB + X) & 0xFF00) != 0x9C00) ? 1 : 0);
nmi_pc = 0x9CF5;
nmi_poll("b2_entry_9CBE");
WR((uint16_t)(0x42 + Y), A);
cycles += 5;
nmi_pc = 0x9CF8;
nmi_poll("b2_entry_9CBE");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0x9CFA;
nmi_poll("b2_entry_9CBE");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0x9CFD;
nmi_poll("b2_entry_9CBE");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9CFF;
nmi_poll("b2_entry_9CBE");
nmi_poll("b2_entry_9CBE");
cycles += 3;
b2_entry_9D08(); return;
nmi_pc = 0x9D02;
nmi_poll("b2_entry_9CBE");
}
static void __attribute__((used)) b2_L9D02(void) {
nmi_pc = 0x9D02;
nmi_poll("b2_L9D02");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0x9D04;
nmi_poll("b2_L9D02");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0x9D07;
nmi_poll("b2_L9D02");
b2_L9D07();
return;
}
static void __attribute__((used)) b2_L9D07(void) {
nmi_pc = 0x9D07;
nmi_poll("b2_L9D07");
cycles += 6;
return;
nmi_pc = 0x9D08;
nmi_poll("b2_L9D07");
}
static void __attribute__((used)) b2_entry_9D08(void) {
nmi_pc = 0x9D08;
nmi_poll("b2_entry_9D08");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9D0A;
nmi_poll("b2_entry_9D08");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0x9D0C;
nmi_poll("b2_entry_9D08");
cycles += 6;
return;
nmi_pc = 0x9D0D;
nmi_poll("b2_entry_9D08");
}
static void __attribute__((used)) b2_entry_9D13(void) {
nmi_pc = 0x9D13;
nmi_poll("b2_entry_9D13");
A = RD((uint16_t)(0x043E + X)); setZN(A);
cycles += 4 + ((((0x43E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x9D16;
nmi_poll("b2_entry_9D13");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L9D27(); return; }
nmi_pc = 0x9D18;
nmi_poll("b2_entry_9D13");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) - 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9D1B;
nmi_poll("b2_entry_9D13");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b2_L9D23(); return; }
nmi_pc = 0x9D1D;
nmi_poll("b2_entry_9D13");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) + 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9D20;
nmi_poll("b2_entry_9D13");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x043E + X)) + 1); WR((uint16_t)(0x043E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9D23;
nmi_poll("b2_entry_9D13");
b2_L9D23();
return;
}
static void __attribute__((used)) b2_L9D23(void) {
nmi_pc = 0x9D23;
nmi_poll("b2_L9D23");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0x9D25;
nmi_poll("b2_L9D23");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9D26;
nmi_poll("b2_L9D23");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9D27;
nmi_poll("b2_L9D23");
b2_L9D27();
return;
}
static void __attribute__((used)) b2_L9D27(void) {
nmi_pc = 0x9D27;
nmi_poll("b2_L9D27");
nmi_poll("b2_L9D27");
cycles += 3;
b2_entry_9B39(); return;
nmi_pc = 0x9D2A;
nmi_poll("b2_L9D27");
}
static void __attribute__((used)) b2_entry_9F7D(void) {
nmi_pc = 0x9F7D;
nmi_poll("b2_entry_9F7D");
A = RD((uint16_t)(0x9EDA + X)); setZN(A);
cycles += 4 + ((((0x9EDA + X) & 0xFF00) != 0x9E00) ? 1 : 0);
nmi_pc = 0x9F80;
nmi_poll("b2_entry_9F7D");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9F81;
nmi_poll("b2_entry_9F7D");
nmi_poll("b2_entry_9F7D");
cycles += 3;
b7_entry_F0D7(); return;
nmi_pc = 0x9F84;
nmi_poll("b2_entry_9F7D");
}
static void b2_entry_967E(void) { __builtin_trap(); }
static void b2_L82F6_KIL(void) { __builtin_trap(); }
static void b2_L82F9(void) { __builtin_trap(); }
