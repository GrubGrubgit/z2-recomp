#include "runtime.h"
static void b3_L8104(void);
static void b3_L811F(void);
static void b3_L813A(void);
static void b3_L8157(void);
static void b3_L8161(void);
static void b3_L816A(void);
static void b3_L818E(void);
static void b3_L8191(void);
static void b3_L81B6(void);
static void b3_L81BF(void);
static void b3_L81E0(void);
static void b3_L81E9(void);
static void b3_L827A(void);
static void b3_L828E(void);
static void b3_L8297(void);
static void b3_L82B7(void);
static void b3_L82DB(void);
static void b3_L82DE(void);
static void b3_L82F8(void);
static void b3_L8318(void);
static void b3_L8321(void);
static void b3_L834C(void);
static void b3_L8351(void);
static void b3_L8374(void);
static void b3_L8384(void);
static void b3_L83B2(void);
static void b3_L83BE(void);
static void b3_L8666(void);
static void b3_L866A(void);
static void b3_L8685(void);
static void b3_L8698(void);
static void b3_L8BA8(void);
static void b3_L9780(void);
static void b3_L983C(void);
static void b3_L9896(void);
static void b3_L98BB(void);
static void b3_L98BC(void);
static void b3_L98C5(void);
static void b3_L98CC(void);
static void b3_L98D8(void);
static void b3_L98DF(void);
static void b3_L98F6(void);
static void b3_L990A(void);
static void b3_L991E(void);
static void b3_L9921(void);
static void b3_L9950(void);
static void b3_L995A(void);
static void b3_L9961(void);
static void b3_L99CB(void);
static void b3_L9A09(void);
static void b3_L9A17(void);
static void b3_L9A1C(void);
static void b3_L9A1D(void);
static void b3_L9A28(void);
static void b3_L9A4F(void);
static void b3_L9A60(void);
static void b3_L9A67(void);
static void b3_L9A84(void);
static void b3_L9A89(void);
static void b3_L9A98(void);
static void b3_L9AB8(void);
static void b3_L9C55(void);
static void b3_L9C7F(void);
static void b3_L9C83(void);
static void b3_L9C98(void);
static void b3_L9CAE(void);
static void b3_LB0ED(void);
static void b3_LB10A(void);
static void b3_LB10E(void);
static void b3_LB12F(void);
static void b3_LB13B(void);
static void b3_LB13D(void);
static void b3_LB146(void);
static void b3_LB18B(void);
static void b3_LB1AE(void);
static void b3_LB1C4(void);
static void b3_LB1CF(void);
static void b3_LB226(void);
static void b3_LB22E(void);
static void b3_LB230(void);
static void b3_LB23B(void);
static void b3_LB23D(void);
static void b3_LB248(void);
static void b3_LB27A(void);
static void b3_LB27C(void);
static void b3_LB2BC(void);
static void b3_LB2D5(void);
static void b3_LB2E6(void);
static void b3_LB2F1(void);
static void b3_LB304(void);
static void b3_LB32A(void);
static void b3_LB335(void);
static void b3_LB36D(void);
static void b3_LB371(void);
static void b3_LB375(void);
static void b3_LB387(void);
static void b3_LB39F(void);
static void b3_LB3A4(void);
static void b3_LB3D0(void);
static void b3_LB3D6(void);
static void b3_LB3D9(void);
static void b3_LB4B8(void);
static void b3_LB4BB(void);
static void b3_LB4CB(void);
static void b3_LB4D3(void);
static void b3_LB4E3(void);
static void b3_LB4E8(void);
static void b3_LB4EB(void);
static void b3_LB4FD(void);
static void b3_LB508(void);
static void b3_LB50A(void);
static void b3_LB50D(void);
static void b3_LB526(void);
static void b3_LB52D(void);
static void b3_LB53A(void);
static void b3_LB541(void);
static void b3_LB54B(void);
static void b3_LB579(void);
static void b3_LB589(void);
static void b3_LB5D0(void);
static void b3_LB5E7(void);
static void b3_LB5F8(void);
static void b3_LB639(void);
static void b3_LB642(void);
static void b3_LB64A(void);
static void b3_LB65E(void);
static void b3_LB672(void);
static void b3_LB690(void);
static void b3_LB69E(void);
static void b3_LB6BA(void);
static void b3_LB6DD(void);
static void b3_LB6E7(void);
static void b3_LB6ED(void);
static void b3_LB6F2(void);
static void b3_LB6F6(void);
static void b3_LB752(void);
static void b3_LB75A(void);
static void b3_LB76F(void);
static void b3_LB776(void);
static void b3_LB79C(void);
static void b3_LB7A2(void);
static void b3_LB7A5(void);
static void b3_LB7B6(void);
static void b3_LB7CC(void);
static void b3_LB7F0(void);
static void b3_entry_80EE(void);
static void b3_entry_80F2(void);
static void b3_entry_80F6(void);
static void b3_entry_8102(void);
static void b3_entry_8116(void);
static void b3_entry_813B(void);
static void b3_entry_813F(void);
static void b3_entry_8143(void);
static void b3_entry_8147(void);
static void b3_entry_8155(void);
static void b3_entry_817E(void);
static void b3_entry_8182(void);
static void b3_entry_818C(void);
static void b3_entry_81A8(void);
static void b3_entry_81D2(void);
static void b3_entry_826C(void);
static void b3_entry_8270(void);
static void b3_entry_8274(void);
static void b3_entry_8278(void);
static void b3_entry_82B2(void);
static void b3_entry_82CF(void);
static void b3_entry_82F5(void);
static void b3_entry_830A(void);
static void b3_entry_833A(void);
static void b3_entry_8366(void);
static void b3_entry_83A4(void);
static void b3_entry_83A8(void);
static void b3_entry_83AC(void);
static void b3_entry_83B0(void);
static void b3_entry_865B(void);
static void b3_entry_8662(void);
static void b3_entry_8668(void);
static void b3_entry_8678(void);
static void b3_entry_867C(void);
static void b3_entry_8683(void);
static void b3_entry_8693(void);
static void b3_entry_8B8E(void);
static void b3_entry_8B95(void);
static void b3_entry_975D(void);
static void b3_entry_976B(void);
static void b3_entry_9870(void);
static void b3_entry_9878(void);
static void b3_entry_98F9(void);
static void b3_entry_9946(void);
static void b3_entry_994A(void);
static void b3_entry_994E(void);
static void b3_entry_99B0(void);
static void b3_entry_99B9(void);
static void b3_entry_9A33(void);
static void b3_entry_9A50(void);
static void b3_entry_9A68(void);
static void b3_entry_9A8A(void);
static void b3_entry_9A8D(void);
static void b3_entry_9A90(void);
static void b3_entry_9A9B(void);
static void b3_entry_9B3F(void);
static void b3_entry_9C11(void);
static void b3_entry_9C32(void);
static void b3_entry_9C41(void);
static void b3_entry_9C56(void);
static void b3_entry_9C6D(void);
static void b3_entry_9C8C(void);
static void b3_entry_9CA1(void);
static void b3_entry_9CA5(void);
static void b3_entry_9CAC(void);
static void b3_entry_B0CB(void);
static void b3_entry_B0D2(void);
static void b3_entry_B107(void);
static void b3_entry_B10B(void);
static void b3_entry_B151(void);
static void b3_entry_B15F(void);
static void b3_entry_B183(void);
static void b3_entry_B1F8(void);
static void b3_entry_B24B(void);
static void b3_entry_B258(void);
static void b3_entry_B282(void);
static void b3_entry_B2F2(void);
static void b3_entry_B317(void);
static void b3_entry_B350(void);
static void b3_entry_B3B9(void);
static void b3_entry_B3E5(void);
static void b3_entry_B480(void);
static void b3_entry_B4A3(void);
static void b3_entry_B4EE(void);
static void b3_entry_B518(void);
static void b3_entry_B54E(void);
static void b3_entry_B560(void);
static void b3_entry_B57D(void);
static void b3_entry_B592(void);
static void b3_entry_B5AE(void);
static void b3_entry_B5B9(void);
static void b3_entry_B5C7(void);
static void b3_entry_B621(void);
static void b3_entry_B656(void);
static void b3_entry_B6A2(void);
static void b3_entry_B75B(void);
static void b3_entry_B7A6(void);
static void b3_entry_B7B2(void);
static void b3_L9C5E(void);
static void b3_LDF4A(void);
static void b3_LDF58(void);
static void b7_entry_C258(void);
static void b7_entry_C944(void);
static void b7_entry_DC91(void);
static void b7_entry_DD3D(void);
static void b7_entry_DE6C(void);
static void b7_entry_DEB8(void);
static void b7_entry_DEE7(void);
static void b7_entry_DF4C(void);
static void b7_entry_DF56(void);
static void b7_entry_DFE4(void);
static void b7_entry_E4D9(void);
static void b7_entry_E8EB(void);
static void b7_entry_EA32(void);
static void b7_entry_EF11(void);
static void b7_entry_F0D7(void);
static void b7_entry_F1F4(void);
static void b3_vec_0002(void);
static void b3_L9C5C(void);
static void b3_entry_80EE(void);
static void b3_entry_80F2(void);
static void b3_entry_80F6(void);
static void b3_entry_8102(void);
static void b3_entry_813B(void);
static void b3_entry_813F(void);
static void b3_entry_8143(void);
static void b3_entry_8147(void);
static void b3_entry_8155(void);
static void b3_entry_817E(void);
static void b3_entry_8182(void);
static void b3_entry_818C(void);
static void b3_entry_81A8(void);
static void b3_entry_81D2(void);
static void b3_entry_826C(void);
static void b3_entry_8270(void);
static void b3_entry_8274(void);
static void b3_entry_8278(void);
static void b3_entry_82B2(void);
static void b3_entry_82CF(void);
static void b3_entry_82F5(void);
static void b3_entry_830A(void);
static void b3_entry_833A(void);
static void b3_entry_8366(void);
static void b3_entry_83A4(void);
static void b3_entry_83A8(void);
static void b3_entry_83AC(void);
static void b3_entry_83B0(void);
static void b3_entry_865B(void);
static void b3_entry_8662(void);
static void b3_entry_8668(void);
static void b3_entry_8678(void);
static void b3_entry_867C(void);
static void b3_entry_8683(void);
static void b3_entry_8693(void);
static void b3_entry_8B8E(void);
static void b3_entry_8B95(void);
static void b3_entry_9C11(void);
static void b3_entry_9C32(void);
static void b3_entry_9C56(void);
static void b3_entry_9C6D(void);
static void b3_entry_9C8C(void);
static void b3_entry_9CA1(void);
static void b3_entry_9CA5(void);
static void b3_entry_9CAC(void);
static void b3_entry_B0CB(void);
static void b3_entry_B0D2(void);
static void b3_entry_B107(void);
static void b3_entry_B183(void);
static void b3_entry_B350(void);
static void b3_entry_B480(void);
static void b3_entry_B4A3(void);
static void b3_entry_B4EE(void);
static void b3_entry_B518(void);
static void b3_entry_B54E(void);
static void b3_entry_B560(void);
static void b3_entry_B57D(void);
static void b3_entry_B592(void);
static void b3_entry_B5AE(void);
static void b3_entry_B5B9(void);
static void b3_entry_B5C7(void);
static void b3_entry_B621(void);
static void b3_entry_B6A2(void);
static void b3_entry_B75B(void);
static void b3_entry_B7A6(void);
static void b3_entry_B7B2(void);
static void __attribute__((used)) b3_entry_80EE(void) {
nmi_pc = 0x80EE;
nmi_poll("b3_entry_80EE");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x80F0;
nmi_poll("b3_entry_80EE");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b3_L8104(); return; }
nmi_pc = 0x80F2;
nmi_poll("b3_entry_80EE");
b3_entry_80F2();
return;
}
static void __attribute__((used)) b3_entry_80F2(void) {
nmi_pc = 0x80F2;
nmi_poll("b3_entry_80F2");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x80F4;
nmi_poll("b3_entry_80F2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L8104(); return; }
nmi_pc = 0x80F6;
nmi_poll("b3_entry_80F2");
b3_entry_80F6();
return;
}
static void __attribute__((used)) b3_entry_80F6(void) {
nmi_pc = 0x80F6;
nmi_poll("b3_entry_80F6");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x80F8;
nmi_poll("b3_entry_80F6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L8104(); return; }
nmi_pc = 0x80FA;
nmi_poll("b3_entry_80F6");
b3_entry_8102();
return;
}
static void __attribute__((used)) b3_entry_8102(void) {
nmi_pc = 0x8102;
nmi_poll("b3_entry_8102");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0x8104;
nmi_poll("b3_entry_8102");
b3_L8104();
return;
}
static void __attribute__((used)) b3_L8104(void) {
nmi_pc = 0x8104;
nmi_poll("b3_L8104");
A = RD((uint16_t)(0x80FA + X)); setZN(A);
cycles += 4 + ((((0x80FA + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0x8107;
nmi_poll("b3_L8104");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8109;
nmi_poll("b3_L8104");
A = RD((uint16_t)(0x80FE + X)); setZN(A);
cycles += 4 + ((((0x80FE + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0x810C;
nmi_poll("b3_L8104");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x810E;
nmi_poll("b3_L8104");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8110;
nmi_poll("b3_L8104");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x8111;
nmi_poll("b3_L8104");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x8113;
nmi_poll("b3_L8104");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x8116;
nmi_poll("b3_L8104");
b3_entry_8116();
return;
}
static void __attribute__((used)) b3_entry_8116(void) {
nmi_pc = 0x8116;
nmi_poll("b3_entry_8116");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8119;
nmi_poll("b3_entry_8116");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x811B;
nmi_poll("b3_entry_8116");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x811C;
nmi_poll("b3_entry_8116");
nmi_poll("b3_entry_8116");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x1E; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x811F;
nmi_poll("b3_entry_8116");
nmi_pc = 0x811F;
nmi_poll("b3_entry_8116");
b3_L811F();
return;
}
static void __attribute__((used)) b3_L811F(void) {
b3_L811F_top:;
nmi_pc = 0x811F;
nmi_poll("b3_L811F");
A = RD(0x0112); setZN(A);
cycles += 4;
nmi_pc = 0x8122;
nmi_poll("b3_L811F");
nmi_poll("b3_L811F");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x24; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8125;
nmi_poll("b3_L811F");
nmi_pc = 0x8125;
nmi_poll("b3_L811F");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8126;
nmi_poll("b3_L811F");
cycles += 2;
nmi_pc = 0x811F;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L811F"); goto b3_L811F_top; }
nmi_pc = 0x8128;
nmi_poll("b3_L811F");
nmi_poll("b3_L811F");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x2A; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x812B;
nmi_poll("b3_L811F");
nmi_pc = 0x812B;
nmi_poll("b3_L811F");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x812C;
nmi_poll("b3_L811F");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x812D;
nmi_poll("b3_L811F");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x812E;
nmi_poll("b3_L811F");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L813A(); return; }
nmi_pc = 0x8130;
nmi_poll("b3_L811F");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x8131;
nmi_poll("b3_L811F");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x8132;
nmi_poll("b3_L811F");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8134;
nmi_poll("b3_L811F");
WR(0x0112, A);
cycles += 4;
nmi_pc = 0x8137;
nmi_poll("b3_L811F");
nmi_poll("b3_L811F");
cycles += 3;
b3_entry_8116(); return;
nmi_pc = 0x813A;
nmi_poll("b3_L811F");
}
static void __attribute__((used)) b3_L813A(void) {
nmi_pc = 0x813A;
nmi_poll("b3_L813A");
cycles += 6;
return;
nmi_pc = 0x813B;
nmi_poll("b3_L813A");
}
static void __attribute__((used)) b3_entry_813B(void) {
nmi_pc = 0x813B;
nmi_poll("b3_entry_813B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x813D;
nmi_poll("b3_entry_813B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8157(); return; }
nmi_pc = 0x813F;
nmi_poll("b3_entry_813B");
b3_entry_813F();
return;
}
static void __attribute__((used)) b3_entry_813F(void) {
nmi_pc = 0x813F;
nmi_poll("b3_entry_813F");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x8141;
nmi_poll("b3_entry_813F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8157(); return; }
nmi_pc = 0x8143;
nmi_poll("b3_entry_813F");
b3_entry_8143();
return;
}
static void __attribute__((used)) b3_entry_8143(void) {
nmi_pc = 0x8143;
nmi_poll("b3_entry_8143");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8145;
nmi_poll("b3_entry_8143");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8157(); return; }
nmi_pc = 0x8147;
nmi_poll("b3_entry_8143");
b3_entry_8147();
return;
}
static void __attribute__((used)) b3_entry_8147(void) {
nmi_pc = 0x8147;
nmi_poll("b3_entry_8147");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0x8149;
nmi_poll("b3_entry_8147");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8157(); return; }
nmi_pc = 0x814B;
nmi_poll("b3_entry_8147");
b3_entry_8155();
return;
}
static void __attribute__((used)) b3_entry_8155(void) {
nmi_pc = 0x8155;
nmi_poll("b3_entry_8155");
X = 0x04; setZN(X);
cycles += 2;
nmi_pc = 0x8157;
nmi_poll("b3_entry_8155");
b3_L8157();
return;
}
static void __attribute__((used)) b3_L8157(void) {
nmi_pc = 0x8157;
nmi_poll("b3_L8157");
A = RD((uint16_t)(0x814B + X)); setZN(A);
cycles += 4 + ((((0x814B + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x815A;
nmi_poll("b3_L8157");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x815C;
nmi_poll("b3_L8157");
A = RD((uint16_t)(0x8150 + X)); setZN(A);
cycles += 4 + ((((0x8150 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x815F;
nmi_poll("b3_L8157");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x8161;
nmi_poll("b3_L8157");
b3_L8161();
return;
}
static void __attribute__((used)) b3_L8161(void) {
nmi_pc = 0x8161;
nmi_poll("b3_L8161");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8164;
nmi_poll("b3_L8161");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8166;
nmi_poll("b3_L8161");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8167;
nmi_poll("b3_L8161");
nmi_poll("b3_L8161");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x69; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x816A;
nmi_poll("b3_L8161");
nmi_pc = 0x816A;
nmi_poll("b3_L8161");
b3_L816A();
return;
}
static void __attribute__((used)) b3_L816A(void) {
b3_L816A_top:;
nmi_pc = 0x816A;
nmi_poll("b3_L816A");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x816C;
nmi_poll("b3_L816A");
nmi_poll("b3_L816A");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x6E; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x816F;
nmi_poll("b3_L816A");
nmi_pc = 0x816F;
nmi_poll("b3_L816A");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8170;
nmi_poll("b3_L816A");
cycles += 2;
nmi_pc = 0x816A;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b3_L816A"); goto b3_L816A_top; }
nmi_pc = 0x8172;
nmi_poll("b3_L816A");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8174;
nmi_poll("b3_L816A");
nmi_poll("b3_L816A");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x76; S = (uint8_t)(S - 1);
b3_LDF4A();
S = (uint8_t)(S + 2);
nmi_pc = 0x8177;
nmi_poll("b3_L816A");
nmi_pc = 0x8177;
nmi_poll("b3_L816A");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8179;
nmi_poll("b3_L816A");
{ uint8_t _m = 0xB0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x817B;
nmi_poll("b3_L816A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8161(); return; }
nmi_pc = 0x817D;
nmi_poll("b3_L816A");
cycles += 6;
return;
nmi_pc = 0x817E;
nmi_poll("b3_L816A");
}
static void __attribute__((used)) b3_entry_817E(void) {
nmi_pc = 0x817E;
nmi_poll("b3_entry_817E");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8180;
nmi_poll("b3_entry_817E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L818E(); return; }
nmi_pc = 0x8182;
nmi_poll("b3_entry_817E");
b3_entry_8182();
return;
}
static void __attribute__((used)) b3_entry_8182(void) {
nmi_pc = 0x8182;
nmi_poll("b3_entry_8182");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x8184;
nmi_poll("b3_entry_8182");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L818E(); return; }
nmi_pc = 0x8186;
nmi_poll("b3_entry_8182");
b3_entry_818C();
return;
}
static void __attribute__((used)) b3_entry_818C(void) {
nmi_pc = 0x818C;
nmi_poll("b3_entry_818C");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x818E;
nmi_poll("b3_entry_818C");
b3_L818E();
return;
}
static void __attribute__((used)) b3_L818E(void) {
nmi_pc = 0x818E;
nmi_poll("b3_L818E");
nmi_poll("b3_L818E");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x90; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8191;
nmi_poll("b3_L818E");
nmi_pc = 0x8191;
nmi_poll("b3_L818E");
b3_L8191();
return;
}
static void __attribute__((used)) b3_L8191(void) {
b3_L8191_top:;
nmi_pc = 0x8191;
nmi_poll("b3_L8191");
A = RD((uint16_t)(0x8186 + X)); setZN(A);
cycles += 4 + ((((0x8186 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8194;
nmi_poll("b3_L8191");
nmi_poll("b3_L8191");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0x96; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x8197;
nmi_poll("b3_L8191");
nmi_pc = 0x8197;
nmi_poll("b3_L8191");
A = RD((uint16_t)(0x8189 + X)); setZN(A);
cycles += 4 + ((((0x8189 + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x819A;
nmi_poll("b3_L8191");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x819C;
nmi_poll("b3_L8191");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x819D;
nmi_poll("b3_L8191");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x819E;
nmi_poll("b3_L8191");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x81A0;
nmi_poll("b3_L8191");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x81A1;
nmi_poll("b3_L8191");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81A3;
nmi_poll("b3_L8191");
{ uint8_t _m = 0xA0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x81A5;
nmi_poll("b3_L8191");
cycles += 2;
nmi_pc = 0x8191;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b3_L8191"); goto b3_L8191_top; }
nmi_pc = 0x81A7;
nmi_poll("b3_L8191");
cycles += 6;
return;
nmi_pc = 0x81A8;
nmi_poll("b3_L8191");
}
static void __attribute__((used)) b3_entry_81A8(void) {
nmi_pc = 0x81A8;
nmi_poll("b3_entry_81A8");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x81AA;
nmi_poll("b3_entry_81A8");
WR(0x04, A);
cycles += 3;
nmi_pc = 0x81AC;
nmi_poll("b3_entry_81A8");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x81AF;
nmi_poll("b3_entry_81A8");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81B1;
nmi_poll("b3_entry_81A8");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81B3;
nmi_poll("b3_entry_81A8");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x81B6;
nmi_poll("b3_entry_81A8");
b3_L81B6();
return;
}
static void __attribute__((used)) b3_L81B6(void) {
nmi_pc = 0x81B6;
nmi_poll("b3_L81B6");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x81B9;
nmi_poll("b3_L81B6");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81BB;
nmi_poll("b3_L81B6");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x81BC;
nmi_poll("b3_L81B6");
nmi_poll("b3_L81B6");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xBE; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x81BF;
nmi_poll("b3_L81B6");
nmi_pc = 0x81BF;
nmi_poll("b3_L81B6");
b3_L81BF();
return;
}
static void __attribute__((used)) b3_L81BF(void) {
b3_L81BF_top:;
nmi_pc = 0x81BF;
nmi_poll("b3_L81BF");
A = 0x44; setZN(A);
cycles += 2;
nmi_pc = 0x81C1;
nmi_poll("b3_L81BF");
nmi_poll("b3_L81BF");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xC3; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x81C4;
nmi_poll("b3_L81BF");
nmi_pc = 0x81C4;
nmi_poll("b3_L81BF");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x81C5;
nmi_poll("b3_L81BF");
cycles += 2;
nmi_pc = 0x81BF;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L81BF"); goto b3_L81BF_top; }
nmi_pc = 0x81C7;
nmi_poll("b3_L81BF");
nmi_poll("b3_L81BF");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xC9; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x81CA;
nmi_poll("b3_L81BF");
nmi_pc = 0x81CA;
nmi_poll("b3_L81BF");
{ uint8_t _v = (uint8_t)(RD(0x0730) + 1); WR(0x0730, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x81CD;
nmi_poll("b3_L81BF");
{ uint8_t _v = (uint8_t)(RD(0x04) - 1); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x81CF;
nmi_poll("b3_L81BF");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L81B6(); return; }
nmi_pc = 0x81D1;
nmi_poll("b3_L81BF");
cycles += 6;
return;
nmi_pc = 0x81D2;
nmi_poll("b3_L81BF");
}
static void __attribute__((used)) b3_entry_81D2(void) {
nmi_pc = 0x81D2;
nmi_poll("b3_entry_81D2");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x81D4;
nmi_poll("b3_entry_81D2");
WR(0x04, A);
cycles += 3;
nmi_pc = 0x81D6;
nmi_poll("b3_entry_81D2");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x81D9;
nmi_poll("b3_entry_81D2");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81DB;
nmi_poll("b3_entry_81D2");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81DD;
nmi_poll("b3_entry_81D2");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x81E0;
nmi_poll("b3_entry_81D2");
b3_L81E0();
return;
}
static void __attribute__((used)) b3_L81E0(void) {
nmi_pc = 0x81E0;
nmi_poll("b3_L81E0");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x81E3;
nmi_poll("b3_L81E0");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81E5;
nmi_poll("b3_L81E0");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x81E6;
nmi_poll("b3_L81E0");
nmi_poll("b3_L81E0");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xE8; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x81E9;
nmi_poll("b3_L81E0");
nmi_pc = 0x81E9;
nmi_poll("b3_L81E0");
b3_L81E9();
return;
}
static void __attribute__((used)) b3_L81E9(void) {
b3_L81E9_top:;
nmi_pc = 0x81E9;
nmi_poll("b3_L81E9");
A = 0x44; setZN(A);
cycles += 2;
nmi_pc = 0x81EB;
nmi_poll("b3_L81E9");
nmi_poll("b3_L81E9");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xED; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x81EE;
nmi_poll("b3_L81E9");
nmi_pc = 0x81EE;
nmi_poll("b3_L81E9");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x81EF;
nmi_poll("b3_L81E9");
cycles += 2;
nmi_pc = 0x81E9;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L81E9"); goto b3_L81E9_top; }
nmi_pc = 0x81F1;
nmi_poll("b3_L81E9");
nmi_poll("b3_L81E9");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xF3; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x81F4;
nmi_poll("b3_L81E9");
nmi_pc = 0x81F4;
nmi_poll("b3_L81E9");
{ uint8_t _v = (uint8_t)(RD(0x0731) - 1); WR(0x0731, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x81F7;
nmi_poll("b3_L81E9");
{ uint8_t _v = (uint8_t)(RD(0x04) - 1); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x81F9;
nmi_poll("b3_L81E9");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L81E0(); return; }
nmi_pc = 0x81FB;
nmi_poll("b3_L81E9");
cycles += 6;
return;
nmi_pc = 0x81FC;
nmi_poll("b3_L81E9");
}
static void __attribute__((used)) b3_entry_826C(void) {
nmi_pc = 0x826C;
nmi_poll("b3_entry_826C");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x826E;
nmi_poll("b3_entry_826C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L827A(); return; }
nmi_pc = 0x8270;
nmi_poll("b3_entry_826C");
b3_entry_8270();
return;
}
static void __attribute__((used)) b3_entry_8270(void) {
nmi_pc = 0x8270;
nmi_poll("b3_entry_8270");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x8272;
nmi_poll("b3_entry_8270");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L827A(); return; }
nmi_pc = 0x8274;
nmi_poll("b3_entry_8270");
b3_entry_8274();
return;
}
static void __attribute__((used)) b3_entry_8274(void) {
nmi_pc = 0x8274;
nmi_poll("b3_entry_8274");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0x8276;
nmi_poll("b3_entry_8274");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L827A(); return; }
nmi_pc = 0x8278;
nmi_poll("b3_entry_8274");
b3_entry_8278();
return;
}
static void __attribute__((used)) b3_entry_8278(void) {
nmi_pc = 0x8278;
nmi_poll("b3_entry_8278");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0x827A;
nmi_poll("b3_entry_8278");
b3_L827A();
return;
}
static void __attribute__((used)) b3_L827A(void) {
nmi_pc = 0x827A;
nmi_poll("b3_L827A");
X = RD((uint16_t)(0x8268 + Y)); setZN(X);
cycles += 4 + ((((0x8268 + Y) & 0xFF00) != 0x8200) ? 1 : 0);
nmi_pc = 0x827D;
nmi_poll("b3_L827A");
A = 0x1A; setZN(A);
cycles += 2;
nmi_pc = 0x827F;
nmi_poll("b3_L827A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8281;
nmi_poll("b3_L827A");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x8284;
nmi_poll("b3_L827A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8286;
nmi_poll("b3_L827A");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8288;
nmi_poll("b3_L827A");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x828B;
nmi_poll("b3_L827A");
nmi_poll("b3_L827A");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x8D; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x828E;
nmi_poll("b3_L827A");
nmi_pc = 0x828E;
nmi_poll("b3_L827A");
b3_L828E();
return;
}
static void __attribute__((used)) b3_L828E(void) {
nmi_pc = 0x828E;
nmi_poll("b3_L828E");
A = RD((uint16_t)(0x81FC + X)); setZN(A);
cycles += 4 + ((((0x81FC + X) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0x8291;
nmi_poll("b3_L828E");
{ uint8_t _m = 0x44; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8293;
nmi_poll("b3_L828E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8297(); return; }
nmi_pc = 0x8295;
nmi_poll("b3_L828E");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8297;
nmi_poll("b3_L828E");
b3_L8297();
return;
}
static void __attribute__((used)) b3_L8297(void) {
nmi_pc = 0x8297;
nmi_poll("b3_L8297");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8299;
nmi_poll("b3_L8297");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x829A;
nmi_poll("b3_L8297");
nmi_poll("b3_L8297");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x9C; S = (uint8_t)(S - 1);
b3_LDF58();
S = (uint8_t)(S + 2);
nmi_pc = 0x829D;
nmi_poll("b3_L8297");
nmi_pc = 0x829D;
nmi_poll("b3_L8297");
{ uint8_t _m = 0xB0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x829F;
nmi_poll("b3_L8297");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L828E(); return; }
nmi_pc = 0x82A1;
nmi_poll("b3_L8297");
{ uint8_t _v = (uint8_t)(RD(0x0730) + 1); WR(0x0730, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x82A4;
nmi_poll("b3_L8297");
Y = RD(0x0730); setZN(Y);
cycles += 4;
nmi_pc = 0x82A7;
nmi_poll("b3_L8297");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x82A9;
nmi_poll("b3_L8297");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82AB;
nmi_poll("b3_L8297");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L828E(); return; }
nmi_pc = 0x82AD;
nmi_poll("b3_L8297");
cycles += 6;
return;
nmi_pc = 0x82AE;
nmi_poll("b3_L8297");
}
static void __attribute__((used)) b3_entry_82B2(void) {
nmi_pc = 0x82B2;
nmi_poll("b3_entry_82B2");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0x82B4;
nmi_poll("b3_entry_82B2");
nmi_poll("b3_entry_82B2");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xB6; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82B7;
nmi_poll("b3_entry_82B2");
nmi_pc = 0x82B7;
nmi_poll("b3_entry_82B2");
b3_L82B7();
return;
}
static void __attribute__((used)) b3_L82B7(void) {
b3_L82B7_top:;
nmi_pc = 0x82B7;
nmi_poll("b3_L82B7");
A = RD((uint16_t)(0x82AE + X)); setZN(A);
cycles += 4 + ((((0x82AE + X) & 0xFF00) != 0x8200) ? 1 : 0);
nmi_pc = 0x82BA;
nmi_poll("b3_L82B7");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82BC;
nmi_poll("b3_L82B7");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82BD;
nmi_poll("b3_L82B7");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x82BE;
nmi_poll("b3_L82B7");
A = RD((uint16_t)(0x82AE + X)); setZN(A);
cycles += 4 + ((((0x82AE + X) & 0xFF00) != 0x8200) ? 1 : 0);
nmi_pc = 0x82C1;
nmi_poll("b3_L82B7");
nmi_poll("b3_L82B7");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xC3; S = (uint8_t)(S - 1);
b3_LDF4A();
S = (uint8_t)(S + 2);
nmi_pc = 0x82C4;
nmi_poll("b3_L82B7");
nmi_pc = 0x82C4;
nmi_poll("b3_L82B7");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x82C5;
nmi_poll("b3_L82B7");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x82C6;
nmi_poll("b3_L82B7");
cycles += 2;
nmi_pc = 0x82B7;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L82B7"); goto b3_L82B7_top; }
nmi_pc = 0x82C8;
nmi_poll("b3_L82B7");
cycles += 6;
return;
nmi_pc = 0x82C9;
nmi_poll("b3_L82B7");
}
static void __attribute__((used)) b3_entry_82CF(void) {
nmi_pc = 0x82CF;
nmi_poll("b3_entry_82CF");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0x82D1;
nmi_poll("b3_entry_82CF");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x82D4;
nmi_poll("b3_entry_82CF");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82D6;
nmi_poll("b3_entry_82CF");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82D8;
nmi_poll("b3_entry_82CF");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x82DB;
nmi_poll("b3_entry_82CF");
b3_L82DB();
return;
}
static void __attribute__((used)) b3_L82DB(void) {
nmi_pc = 0x82DB;
nmi_poll("b3_L82DB");
nmi_poll("b3_L82DB");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xDD; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82DE;
nmi_poll("b3_L82DB");
nmi_pc = 0x82DE;
nmi_poll("b3_L82DB");
b3_L82DE();
return;
}
static void __attribute__((used)) b3_L82DE(void) {
b3_L82DE_top:;
nmi_pc = 0x82DE;
nmi_poll("b3_L82DE");
A = RD((uint16_t)(0x82C9 + X)); setZN(A);
cycles += 4 + ((((0x82C9 + X) & 0xFF00) != 0x8200) ? 1 : 0);
nmi_pc = 0x82E1;
nmi_poll("b3_L82DE");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82E3;
nmi_poll("b3_L82DE");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x82E4;
nmi_poll("b3_L82DE");
nmi_poll("b3_L82DE");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xE6; S = (uint8_t)(S - 1);
b3_LDF58();
S = (uint8_t)(S + 2);
nmi_pc = 0x82E7;
nmi_poll("b3_L82DE");
nmi_pc = 0x82E7;
nmi_poll("b3_L82DE");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82E9;
nmi_poll("b3_L82DE");
{ uint8_t _m = 0xC0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82EB;
nmi_poll("b3_L82DE");
cycles += 2;
nmi_pc = 0x82DE;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b3_L82DE"); goto b3_L82DE_top; }
nmi_pc = 0x82ED;
nmi_poll("b3_L82DE");
{ uint8_t _v = (uint8_t)(RD(0x0730) + 1); WR(0x0730, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x82F0;
nmi_poll("b3_L82DE");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x82F2;
nmi_poll("b3_L82DE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L82DB(); return; }
nmi_pc = 0x82F4;
nmi_poll("b3_L82DE");
cycles += 6;
return;
nmi_pc = 0x82F5;
nmi_poll("b3_L82DE");
}
static void __attribute__((used)) b3_entry_82F5(void) {
nmi_pc = 0x82F5;
nmi_poll("b3_entry_82F5");
nmi_poll("b3_entry_82F5");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x82F8;
nmi_poll("b3_entry_82F5");
nmi_pc = 0x82F8;
nmi_poll("b3_entry_82F5");
b3_L82F8();
return;
}
static void __attribute__((used)) b3_L82F8(void) {
b3_L82F8_top:;
nmi_pc = 0x82F8;
nmi_poll("b3_L82F8");
A = 0x49; setZN(A);
cycles += 2;
nmi_pc = 0x82FA;
nmi_poll("b3_L82F8");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x82FC;
nmi_poll("b3_L82F8");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x82FD;
nmi_poll("b3_L82F8");
A = 0x49; setZN(A);
cycles += 2;
nmi_pc = 0x82FF;
nmi_poll("b3_L82F8");
nmi_poll("b3_L82F8");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x01; S = (uint8_t)(S - 1);
b3_LDF4A();
S = (uint8_t)(S + 2);
nmi_pc = 0x8302;
nmi_poll("b3_L82F8");
nmi_pc = 0x8302;
nmi_poll("b3_L82F8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8303;
nmi_poll("b3_L82F8");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8305;
nmi_poll("b3_L82F8");
{ uint8_t _m = 0xB0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8307;
nmi_poll("b3_L82F8");
cycles += 2;
nmi_pc = 0x82F8;
if ((!(P & 0x01))) { cycles += 2; nmi_poll("b3_L82F8"); goto b3_L82F8_top; }
nmi_pc = 0x8309;
nmi_poll("b3_L82F8");
cycles += 6;
return;
nmi_pc = 0x830A;
nmi_poll("b3_L82F8");
}
static void __attribute__((used)) b3_entry_830A(void) {
nmi_pc = 0x830A;
nmi_poll("b3_entry_830A");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x830D;
nmi_poll("b3_entry_830A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x830F;
nmi_poll("b3_entry_830A");
{ uint8_t _m = 0xB0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8311;
nmi_poll("b3_entry_830A");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x8314;
nmi_poll("b3_entry_830A");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x8316;
nmi_poll("b3_entry_830A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8318;
nmi_poll("b3_entry_830A");
b3_L8318();
return;
}
static void __attribute__((used)) b3_L8318(void) {
nmi_pc = 0x8318;
nmi_poll("b3_L8318");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x831B;
nmi_poll("b3_L8318");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x831D;
nmi_poll("b3_L8318");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x831E;
nmi_poll("b3_L8318");
nmi_poll("b3_L8318");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x20; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8321;
nmi_poll("b3_L8318");
nmi_pc = 0x8321;
nmi_poll("b3_L8318");
b3_L8321();
return;
}
static void __attribute__((used)) b3_L8321(void) {
b3_L8321_top:;
nmi_pc = 0x8321;
nmi_poll("b3_L8321");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x8323;
nmi_poll("b3_L8321");
nmi_poll("b3_L8321");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x25; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8326;
nmi_poll("b3_L8321");
nmi_pc = 0x8326;
nmi_poll("b3_L8321");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8327;
nmi_poll("b3_L8321");
cycles += 2;
nmi_pc = 0x8321;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L8321"); goto b3_L8321_top; }
nmi_pc = 0x8329;
nmi_poll("b3_L8321");
A = 0x92; setZN(A);
cycles += 2;
nmi_pc = 0x832B;
nmi_poll("b3_L8321");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x832D;
nmi_poll("b3_L8321");
nmi_poll("b3_L8321");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x2F; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x8330;
nmi_poll("b3_L8321");
nmi_pc = 0x8330;
nmi_poll("b3_L8321");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8332;
nmi_poll("b3_L8321");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8334;
nmi_poll("b3_L8321");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L8318(); return; }
nmi_pc = 0x8336;
nmi_poll("b3_L8321");
cycles += 6;
return;
nmi_pc = 0x8337;
nmi_poll("b3_L8321");
}
static void __attribute__((used)) b3_entry_833A(void) {
nmi_pc = 0x833A;
nmi_poll("b3_entry_833A");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x833D;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x833F;
nmi_poll("b3_entry_833A");
WR(0x0731, A);
cycles += 4;
nmi_pc = 0x8342;
nmi_poll("b3_entry_833A");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x8345;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8347;
nmi_poll("b3_entry_833A");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8349;
nmi_poll("b3_entry_833A");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x834C;
nmi_poll("b3_entry_833A");
b3_L834C();
return;
}
static void __attribute__((used)) b3_L834C(void) {
nmi_pc = 0x834C;
nmi_poll("b3_L834C");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x834E;
nmi_poll("b3_L834C");
nmi_poll("b3_L834C");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x50; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8351;
nmi_poll("b3_L834C");
nmi_pc = 0x8351;
nmi_poll("b3_L834C");
b3_L8351();
return;
}
static void __attribute__((used)) b3_L8351(void) {
b3_L8351_top:;
nmi_pc = 0x8351;
nmi_poll("b3_L8351");
A = RD((uint16_t)(0x8337 + X)); setZN(A);
cycles += 4 + ((((0x8337 + X) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x8354;
nmi_poll("b3_L8351");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8356;
nmi_poll("b3_L8351");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8357;
nmi_poll("b3_L8351");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8358;
nmi_poll("b3_L8351");
cycles += 2;
nmi_pc = 0x8351;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L8351"); goto b3_L8351_top; }
nmi_pc = 0x835A;
nmi_poll("b3_L8351");
nmi_poll("b3_L8351");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x835D;
nmi_poll("b3_L8351");
nmi_pc = 0x835D;
nmi_poll("b3_L8351");
{ uint8_t _v = (uint8_t)(RD(0x0731) - 1); WR(0x0731, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x8360;
nmi_poll("b3_L8351");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L834C(); return; }
nmi_pc = 0x8362;
nmi_poll("b3_L8351");
cycles += 6;
return;
nmi_pc = 0x8363;
nmi_poll("b3_L8351");
}
static void __attribute__((used)) b3_entry_8366(void) {
nmi_pc = 0x8366;
nmi_poll("b3_entry_8366");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x8368;
nmi_poll("b3_entry_8366");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x836A;
nmi_poll("b3_entry_8366");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x836D;
nmi_poll("b3_entry_8366");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x836F;
nmi_poll("b3_entry_8366");
{ uint8_t _m = 0xA0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8371;
nmi_poll("b3_entry_8366");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x8374;
nmi_poll("b3_entry_8366");
b3_L8374();
return;
}
static void __attribute__((used)) b3_L8374(void) {
nmi_pc = 0x8374;
nmi_poll("b3_L8374");
X = RD(0x00); setZN(X);
cycles += 3;
nmi_pc = 0x8376;
nmi_poll("b3_L8374");
A = RD((uint16_t)(0x8363 + X)); setZN(A);
cycles += 4 + ((((0x8363 + X) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x8379;
nmi_poll("b3_L8374");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x837B;
nmi_poll("b3_L8374");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x837E;
nmi_poll("b3_L8374");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8380;
nmi_poll("b3_L8374");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8381;
nmi_poll("b3_L8374");
nmi_poll("b3_L8374");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x83; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8384;
nmi_poll("b3_L8374");
nmi_pc = 0x8384;
nmi_poll("b3_L8374");
b3_L8384();
return;
}
static void __attribute__((used)) b3_L8384(void) {
b3_L8384_top:;
nmi_pc = 0x8384;
nmi_poll("b3_L8384");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8386;
nmi_poll("b3_L8384");
nmi_poll("b3_L8384");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x88; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8389;
nmi_poll("b3_L8384");
nmi_pc = 0x8389;
nmi_poll("b3_L8384");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x838A;
nmi_poll("b3_L8384");
cycles += 2;
nmi_pc = 0x8384;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L8384"); goto b3_L8384_top; }
nmi_pc = 0x838C;
nmi_poll("b3_L8384");
nmi_poll("b3_L8384");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0x8E; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x838F;
nmi_poll("b3_L8384");
nmi_pc = 0x838F;
nmi_poll("b3_L8384");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8391;
nmi_poll("b3_L8384");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L8374(); return; }
nmi_pc = 0x8393;
nmi_poll("b3_L8384");
cycles += 6;
return;
nmi_pc = 0x8394;
nmi_poll("b3_L8384");
}
static void __attribute__((used)) b3_entry_83A4(void) {
nmi_pc = 0x83A4;
nmi_poll("b3_entry_83A4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x83A6;
nmi_poll("b3_entry_83A4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L83B2(); return; }
nmi_pc = 0x83A8;
nmi_poll("b3_entry_83A4");
b3_entry_83A8();
return;
}
static void __attribute__((used)) b3_entry_83A8(void) {
nmi_pc = 0x83A8;
nmi_poll("b3_entry_83A8");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x83AA;
nmi_poll("b3_entry_83A8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L83B2(); return; }
nmi_pc = 0x83AC;
nmi_poll("b3_entry_83A8");
b3_entry_83AC();
return;
}
static void __attribute__((used)) b3_entry_83AC(void) {
nmi_pc = 0x83AC;
nmi_poll("b3_entry_83AC");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x83AE;
nmi_poll("b3_entry_83AC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L83B2(); return; }
nmi_pc = 0x83B0;
nmi_poll("b3_entry_83AC");
b3_entry_83B0();
return;
}
static void __attribute__((used)) b3_entry_83B0(void) {
nmi_pc = 0x83B0;
nmi_poll("b3_entry_83B0");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0x83B2;
nmi_poll("b3_entry_83B0");
b3_L83B2();
return;
}
static void __attribute__((used)) b3_L83B2(void) {
nmi_pc = 0x83B2;
nmi_poll("b3_L83B2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x83B3;
nmi_poll("b3_L83B2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x83B4;
nmi_poll("b3_L83B2");
{ uint8_t _m = 0x03; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x83B6;
nmi_poll("b3_L83B2");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x83B7;
nmi_poll("b3_L83B2");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0x83B9;
nmi_poll("b3_L83B2");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x83BB;
nmi_poll("b3_L83B2");
nmi_poll("b3_L83B2");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0xBD; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x83BE;
nmi_poll("b3_L83B2");
nmi_pc = 0x83BE;
nmi_poll("b3_L83B2");
b3_L83BE();
return;
}
static void __attribute__((used)) b3_L83BE(void) {
b3_L83BE_top:;
nmi_pc = 0x83BE;
nmi_poll("b3_L83BE");
A = RD((uint16_t)(0x8394 + X)); setZN(A);
cycles += 4 + ((((0x8394 + X) & 0xFF00) != 0x8300) ? 1 : 0);
nmi_pc = 0x83C1;
nmi_poll("b3_L83BE");
nmi_poll("b3_L83BE");
cycles += 6;
stk[S] = 0x83; S = (uint8_t)(S - 1);
stk[S] = 0xC3; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x83C4;
nmi_poll("b3_L83BE");
nmi_pc = 0x83C4;
nmi_poll("b3_L83BE");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x83C5;
nmi_poll("b3_L83BE");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x83C7;
nmi_poll("b3_L83BE");
cycles += 2;
nmi_pc = 0x83BE;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L83BE"); goto b3_L83BE_top; }
nmi_pc = 0x83C9;
nmi_poll("b3_L83BE");
cycles += 6;
return;
nmi_pc = 0x83CA;
nmi_poll("b3_L83BE");
}
static void __attribute__((used)) b3_entry_865B(void) {
nmi_pc = 0x865B;
nmi_poll("b3_entry_865B");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0x865E;
nmi_poll("b3_entry_865B");
WR(0x0757, A);
cycles += 4;
nmi_pc = 0x8661;
nmi_poll("b3_entry_865B");
cycles += 6;
return;
nmi_pc = 0x8662;
nmi_poll("b3_entry_865B");
}
static void __attribute__((used)) b3_entry_8662(void) {
nmi_pc = 0x8662;
nmi_poll("b3_entry_8662");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8664;
nmi_poll("b3_entry_8662");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L866A(); return; }
nmi_pc = 0x8666;
nmi_poll("b3_entry_8662");
b3_L8666();
return;
}
static void __attribute__((used)) b3_L8666(void) {
nmi_pc = 0x8666;
nmi_poll("b3_L8666");
{ uint8_t _m = RD(0xC6); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x8668;
nmi_poll("b3_L8666");
b3_entry_8668();
return;
}
static void __attribute__((used)) b3_entry_8668(void) {
nmi_pc = 0x8668;
nmi_poll("b3_entry_8668");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x866A;
nmi_poll("b3_entry_8668");
b3_L866A();
return;
}
static void __attribute__((used)) b3_L866A(void) {
nmi_pc = 0x866A;
nmi_poll("b3_L866A");
nmi_poll("b3_L866A");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x6C; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x866D;
nmi_poll("b3_L866A");
nmi_pc = 0x866D;
nmi_poll("b3_L866A");
A = 0xC4; setZN(A);
cycles += 2;
nmi_pc = 0x866F;
nmi_poll("b3_L866A");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8671;
nmi_poll("b3_L866A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x8672;
nmi_poll("b3_L866A");
A = RD((uint16_t)(0x8666 + X)); setZN(A);
cycles += 4 + ((((0x8666 + X) & 0xFF00) != 0x8600) ? 1 : 0);
nmi_pc = 0x8675;
nmi_poll("b3_L866A");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x8677;
nmi_poll("b3_L866A");
cycles += 6;
return;
nmi_pc = 0x8678;
nmi_poll("b3_L866A");
}
static void __attribute__((used)) b3_entry_8678(void) {
nmi_pc = 0x8678;
nmi_poll("b3_entry_8678");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x867A;
nmi_poll("b3_entry_8678");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L8685(); return; }
nmi_pc = 0x867C;
nmi_poll("b3_entry_8678");
b3_entry_867C();
return;
}
static void __attribute__((used)) b3_entry_867C(void) {
nmi_pc = 0x867C;
nmi_poll("b3_entry_867C");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x867E;
nmi_poll("b3_entry_867C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L8685(); return; }
nmi_pc = 0x8680;
nmi_poll("b3_entry_867C");
b3_entry_8683();
return;
}
static void __attribute__((used)) b3_entry_8683(void) {
nmi_pc = 0x8683;
nmi_poll("b3_entry_8683");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x8685;
nmi_poll("b3_entry_8683");
b3_L8685();
return;
}
static void __attribute__((used)) b3_L8685(void) {
nmi_pc = 0x8685;
nmi_poll("b3_L8685");
nmi_poll("b3_L8685");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x87; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8688;
nmi_poll("b3_L8685");
nmi_pc = 0x8688;
nmi_poll("b3_L8685");
A = RD((uint16_t)(0x8680 + X)); setZN(A);
cycles += 4 + ((((0x8680 + X) & 0xFF00) != 0x8600) ? 1 : 0);
nmi_pc = 0x868B;
nmi_poll("b3_L8685");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x868D;
nmi_poll("b3_L8685");
cycles += 6;
return;
nmi_pc = 0x868E;
nmi_poll("b3_L8685");
}
static void __attribute__((used)) b3_entry_8693(void) {
nmi_pc = 0x8693;
nmi_poll("b3_entry_8693");
X = 0x04; setZN(X);
cycles += 2;
nmi_pc = 0x8695;
nmi_poll("b3_entry_8693");
nmi_poll("b3_entry_8693");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x97; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8698;
nmi_poll("b3_entry_8693");
nmi_pc = 0x8698;
nmi_poll("b3_entry_8693");
b3_L8698();
return;
}
static void __attribute__((used)) b3_L8698(void) {
b3_L8698_top:;
nmi_pc = 0x8698;
nmi_poll("b3_L8698");
A = RD((uint16_t)(0x868E + X)); setZN(A);
cycles += 4 + ((((0x868E + X) & 0xFF00) != 0x8600) ? 1 : 0);
nmi_pc = 0x869B;
nmi_poll("b3_L8698");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x869D;
nmi_poll("b3_L8698");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x869E;
nmi_poll("b3_L8698");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x869F;
nmi_poll("b3_L8698");
cycles += 2;
nmi_pc = 0x8698;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L8698"); goto b3_L8698_top; }
nmi_pc = 0x86A1;
nmi_poll("b3_L8698");
cycles += 6;
return;
nmi_pc = 0x86A2;
nmi_poll("b3_L8698");
}
static void __attribute__((used)) b3_entry_8B8E(void) {
nmi_pc = 0x8B8E;
nmi_poll("b3_entry_8B8E");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0x8B91;
nmi_poll("b3_entry_8B8E");
WR(0x0758, A);
cycles += 4;
nmi_pc = 0x8B94;
nmi_poll("b3_entry_8B8E");
cycles += 6;
return;
nmi_pc = 0x8B95;
nmi_poll("b3_entry_8B8E");
}
static void __attribute__((used)) b3_entry_8B95(void) {
nmi_pc = 0x8B95;
nmi_poll("b3_entry_8B95");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x8B98;
nmi_poll("b3_entry_8B95");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8B9A;
nmi_poll("b3_entry_8B95");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8B9B;
nmi_poll("b3_entry_8B95");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x8B9E;
nmi_poll("b3_entry_8B95");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8BA0;
nmi_poll("b3_entry_8B95");
{ uint8_t _m = 0xA0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8BA2;
nmi_poll("b3_entry_8B95");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x8BA5;
nmi_poll("b3_entry_8B95");
nmi_poll("b3_entry_8B95");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x8BA8;
nmi_poll("b3_entry_8B95");
nmi_pc = 0x8BA8;
nmi_poll("b3_entry_8B95");
b3_L8BA8();
return;
}
static void __attribute__((used)) b3_L8BA8(void) {
b3_L8BA8_top:;
nmi_pc = 0x8BA8;
nmi_poll("b3_L8BA8");
A = 0x45; setZN(A);
cycles += 2;
nmi_pc = 0x8BAA;
nmi_poll("b3_L8BA8");
nmi_poll("b3_L8BA8");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0xAC; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x8BAD;
nmi_poll("b3_L8BA8");
nmi_pc = 0x8BAD;
nmi_poll("b3_L8BA8");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x8BAE;
nmi_poll("b3_L8BA8");
cycles += 2;
nmi_pc = 0x8BA8;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L8BA8"); goto b3_L8BA8_top; }
nmi_pc = 0x8BB0;
nmi_poll("b3_L8BA8");
cycles += 6;
return;
nmi_pc = 0x8BB1;
nmi_poll("b3_L8BA8");
}
static void __attribute__((used)) b3_entry_975D(void) {
nmi_pc = 0x975D;
nmi_poll("b3_entry_975D");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0x975F;
nmi_poll("b3_entry_975D");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0x9761;
nmi_poll("b3_entry_975D");
Y = RD((uint16_t)(0x60 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9763;
nmi_poll("b3_entry_975D");
A = RD((uint16_t)(0x4E + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9765;
nmi_poll("b3_entry_975D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9766;
nmi_poll("b3_entry_975D");
{ uint8_t _m = RD((uint16_t)(0x9740 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9740 + Y) & 0xFF00) != 0x9700) ? 1 : 0);
nmi_pc = 0x9769;
nmi_poll("b3_entry_975D");
WR((uint16_t)(0x4E + X), A);
cycles += 4;
nmi_pc = 0x976B;
nmi_poll("b3_entry_975D");
b3_entry_976B();
return;
}
static void __attribute__((used)) b3_entry_976B(void) {
nmi_pc = 0x976B;
nmi_poll("b3_entry_976B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x976D;
nmi_poll("b3_entry_976B");
WR((uint16_t)(0x05A5 + X), A);
cycles += 5;
nmi_pc = 0x9770;
nmi_poll("b3_entry_976B");
WR((uint16_t)(0x05B7 + X), A);
cycles += 5;
nmi_pc = 0x9773;
nmi_poll("b3_entry_976B");
WR((uint16_t)(0x05AB + X), A);
cycles += 5;
nmi_pc = 0x9776;
nmi_poll("b3_entry_976B");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9778;
nmi_poll("b3_entry_976B");
WR((uint16_t)(0x05B1 + X), A);
cycles += 5;
nmi_pc = 0x977B;
nmi_poll("b3_entry_976B");
A = 0x90; setZN(A);
cycles += 2;
nmi_pc = 0x977D;
nmi_poll("b3_entry_976B");
WR((uint16_t)(0x05BD + X), A);
cycles += 5;
nmi_pc = 0x9780;
nmi_poll("b3_entry_976B");
b3_L9780();
return;
}
static void __attribute__((used)) b3_L9780(void) {
nmi_pc = 0x9780;
nmi_poll("b3_L9780");
cycles += 6;
return;
nmi_pc = 0x9781;
nmi_poll("b3_L9780");
}
static void __attribute__((used)) b3_L983C(void) {
nmi_pc = 0x983C;
nmi_poll("b3_L983C");
nmi_poll("b3_L983C");
cycles += 3;
b3_entry_9878(); return;
nmi_pc = 0x983F;
nmi_poll("b3_L983C");
}
static void __attribute__((used)) b3_entry_9870(void) {
nmi_pc = 0x9870;
nmi_poll("b3_entry_9870");
A = RD((uint16_t)(0x05B7 + X)); setZN(A);
cycles += 4 + ((((0x5B7 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9873;
nmi_poll("b3_entry_9870");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L983C(); return; }
nmi_pc = 0x9875;
nmi_poll("b3_entry_9870");
nmi_poll("b3_entry_9870");
cycles += 3;
b3_entry_99B0(); return;
nmi_pc = 0x9878;
nmi_poll("b3_entry_9870");
}
static void __attribute__((used)) b3_entry_9878(void) {
nmi_pc = 0x9878;
nmi_poll("b3_entry_9878");
nmi_poll("b3_entry_9878");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0x7A; S = (uint8_t)(S - 1);
b3_entry_9A9B();
S = (uint8_t)(S + 2);
nmi_pc = 0x987B;
nmi_poll("b3_entry_9878");
nmi_pc = 0x987B;
nmi_poll("b3_entry_9878");
nmi_poll("b3_entry_9878");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0x7D; S = (uint8_t)(S - 1);
b3_entry_99B9();
S = (uint8_t)(S + 2);
nmi_pc = 0x987E;
nmi_poll("b3_entry_9878");
nmi_pc = 0x987E;
nmi_poll("b3_entry_9878");
nmi_poll("b3_entry_9878");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0x80; S = (uint8_t)(S - 1);
b3_entry_9A8A();
S = (uint8_t)(S + 2);
nmi_pc = 0x9881;
nmi_poll("b3_entry_9878");
nmi_pc = 0x9881;
nmi_poll("b3_entry_9878");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9883;
nmi_poll("b3_entry_9878");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L98BC(); return; }
nmi_pc = 0x9885;
nmi_poll("b3_entry_9878");
nmi_poll("b3_entry_9878");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0x87; S = (uint8_t)(S - 1);
b3_entry_9A68();
S = (uint8_t)(S + 2);
nmi_pc = 0x9888;
nmi_poll("b3_entry_9878");
nmi_pc = 0x9888;
nmi_poll("b3_entry_9878");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x988A;
nmi_poll("b3_entry_9878");
{ uint8_t _m = 0x0A; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x988C;
nmi_poll("b3_entry_9878");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L98BB(); return; }
nmi_pc = 0x988E;
nmi_poll("b3_entry_9878");
{ uint8_t _m = 0x19; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9890;
nmi_poll("b3_entry_9878");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L9896(); return; }
nmi_pc = 0x9892;
nmi_poll("b3_entry_9878");
{ uint8_t _m = 0x21; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9894;
nmi_poll("b3_entry_9878");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L98BB(); return; }
nmi_pc = 0x9896;
nmi_poll("b3_entry_9878");
b3_L9896();
return;
}
static void __attribute__((used)) b3_L9896(void) {
nmi_pc = 0x9896;
nmi_poll("b3_L9896");
nmi_poll("b3_L9896");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0x98; S = (uint8_t)(S - 1);
b7_entry_EA32();
S = (uint8_t)(S + 2);
nmi_pc = 0x9899;
nmi_poll("b3_L9896");
nmi_pc = 0x9899;
nmi_poll("b3_L9896");
A = RD(0xD9); setZN(A);
cycles += 3;
nmi_pc = 0x989B;
nmi_poll("b3_L9896");
{ uint8_t _m = 0x8B; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x989D;
nmi_poll("b3_L9896");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L98BB(); return; }
nmi_pc = 0x989F;
nmi_poll("b3_L9896");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x98A1;
nmi_poll("b3_L9896");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0x98A3;
nmi_poll("b3_L9896");
WR((uint16_t)(0x058D + X), A);
cycles += 5;
nmi_pc = 0x98A6;
nmi_poll("b3_L9896");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0x98A8;
nmi_poll("b3_L9896");
WR((uint16_t)(0x0593 + X), A);
cycles += 5;
nmi_pc = 0x98AB;
nmi_poll("b3_L9896");
Y = RD((uint16_t)(0x60 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x98AD;
nmi_poll("b3_L9896");
A = RD((uint16_t)(0x4E + X)); setZN(A);
cycles += 4;
nmi_pc = 0x98AF;
nmi_poll("b3_L9896");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x98B0;
nmi_poll("b3_L9896");
{ uint8_t _m = RD((uint16_t)(0x9780 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x9780 + Y) & 0xFF00) != 0x9700) ? 1 : 0);
nmi_pc = 0x98B3;
nmi_poll("b3_L9896");
WR((uint16_t)(0x0599 + X), A);
cycles += 5;
nmi_pc = 0x98B6;
nmi_poll("b3_L9896");
A = RD((uint16_t)(0x3C + X)); setZN(A);
cycles += 4;
nmi_pc = 0x98B8;
nmi_poll("b3_L9896");
WR((uint16_t)(0x059F + X), A);
cycles += 5;
nmi_pc = 0x98BB;
nmi_poll("b3_L9896");
b3_L98BB();
return;
}
static void __attribute__((used)) b3_L98BB(void) {
nmi_pc = 0x98BB;
nmi_poll("b3_L98BB");
cycles += 6;
return;
nmi_pc = 0x98BC;
nmi_poll("b3_L98BB");
}
static void __attribute__((used)) b3_L98BC(void) {
nmi_pc = 0x98BC;
nmi_poll("b3_L98BC");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x98BE;
nmi_poll("b3_L98BC");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98C0;
nmi_poll("b3_L98BC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L98C5(); return; }
nmi_pc = 0x98C2;
nmi_poll("b3_L98BC");
nmi_poll("b3_L98BC");
cycles += 3;
b3_entry_9946(); return;
nmi_pc = 0x98C5;
nmi_poll("b3_L98BC");
}
static void __attribute__((used)) b3_L98C5(void) {
nmi_pc = 0x98C5;
nmi_poll("b3_L98C5");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98C7;
nmi_poll("b3_L98C5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L98CC(); return; }
nmi_pc = 0x98C9;
nmi_poll("b3_L98C5");
nmi_poll("b3_L98C5");
cycles += 3;
b3_entry_994A(); return;
nmi_pc = 0x98CC;
nmi_poll("b3_L98C5");
}
static void __attribute__((used)) b3_L98CC(void) {
nmi_pc = 0x98CC;
nmi_poll("b3_L98CC");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98CE;
nmi_poll("b3_L98CC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L98D8(); return; }
nmi_pc = 0x98D0;
nmi_poll("b3_L98CC");
nmi_poll("b3_L98CC");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0xD2; S = (uint8_t)(S - 1);
b3_entry_98F9();
S = (uint8_t)(S + 2);
nmi_pc = 0x98D3;
nmi_poll("b3_L98CC");
nmi_pc = 0x98D3;
nmi_poll("b3_L98CC");
A = 0x54; setZN(A);
cycles += 2;
nmi_pc = 0x98D5;
nmi_poll("b3_L98CC");
WR((uint16_t)(RD(0x00) | ((uint16_t)RD((uint16_t)((0x00 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x98D7;
nmi_poll("b3_L98CC");
cycles += 6;
return;
nmi_pc = 0x98D8;
nmi_poll("b3_L98CC");
}
static void __attribute__((used)) b3_L98D8(void) {
nmi_pc = 0x98D8;
nmi_poll("b3_L98D8");
{ uint8_t _m = 0x70; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98DA;
nmi_poll("b3_L98D8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L98DF(); return; }
nmi_pc = 0x98DC;
nmi_poll("b3_L98D8");
nmi_poll("b3_L98D8");
cycles += 3;
b3_entry_9946(); return;
nmi_pc = 0x98DF;
nmi_poll("b3_L98D8");
}
static void __attribute__((used)) b3_L98DF(void) {
nmi_pc = 0x98DF;
nmi_poll("b3_L98DF");
{ uint8_t _m = 0x7E; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98E1;
nmi_poll("b3_L98DF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L990A(); return; }
nmi_pc = 0x98E3;
nmi_poll("b3_L98DF");
nmi_poll("b3_L98DF");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b3_entry_994E();
S = (uint8_t)(S + 2);
nmi_pc = 0x98E6;
nmi_poll("b3_L98DF");
nmi_pc = 0x98E6;
nmi_poll("b3_L98DF");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x98E8;
nmi_poll("b3_L98DF");
{ uint8_t _m = 0x17; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98EA;
nmi_poll("b3_L98DF");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L98F6(); return; }
nmi_pc = 0x98EC;
nmi_poll("b3_L98DF");
nmi_poll("b3_L98DF");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0xEE; S = (uint8_t)(S - 1);
b3_entry_975D();
S = (uint8_t)(S + 2);
nmi_pc = 0x98EF;
nmi_poll("b3_L98DF");
nmi_pc = 0x98EF;
nmi_poll("b3_L98DF");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x98F1;
nmi_poll("b3_L98DF");
WR((uint16_t)(0x05BD + X), A);
cycles += 5;
nmi_pc = 0x98F4;
nmi_poll("b3_L98DF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_entry_98F9(); return; }
nmi_pc = 0x98F6;
nmi_poll("b3_L98DF");
b3_L98F6();
return;
}
static void __attribute__((used)) b3_L98F6(void) {
nmi_pc = 0x98F6;
nmi_poll("b3_L98F6");
nmi_poll("b3_L98F6");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0xF8; S = (uint8_t)(S - 1);
b7_entry_DD3D();
S = (uint8_t)(S + 2);
nmi_pc = 0x98F9;
nmi_poll("b3_L98F6");
nmi_pc = 0x98F9;
nmi_poll("b3_L98F6");
b3_entry_98F9();
return;
}
static void __attribute__((used)) b3_entry_98F9(void) {
nmi_pc = 0x98F9;
nmi_poll("b3_entry_98F9");
A = RD((uint16_t)(0x058D + X)); setZN(A);
cycles += 4 + ((((0x58D + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x98FC;
nmi_poll("b3_entry_98F9");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x98FE;
nmi_poll("b3_entry_98F9");
A = RD((uint16_t)(0x0593 + X)); setZN(A);
cycles += 4 + ((((0x593 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9901;
nmi_poll("b3_entry_98F9");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9903;
nmi_poll("b3_entry_98F9");
Y = 0xB0; setZN(Y);
cycles += 2;
nmi_pc = 0x9905;
nmi_poll("b3_entry_98F9");
A = 0x53; setZN(A);
cycles += 2;
nmi_pc = 0x9907;
nmi_poll("b3_entry_98F9");
WR((uint16_t)(RD(0x00) | ((uint16_t)RD((uint16_t)((0x00 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x9909;
nmi_poll("b3_entry_98F9");
cycles += 6;
return;
nmi_pc = 0x990A;
nmi_poll("b3_entry_98F9");
}
static void __attribute__((used)) b3_L990A(void) {
nmi_pc = 0x990A;
nmi_poll("b3_L990A");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x990C;
nmi_poll("b3_L990A");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L9921(); return; }
nmi_pc = 0x990E;
nmi_poll("b3_L990A");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9910;
nmi_poll("b3_L990A");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L9921(); return; }
nmi_pc = 0x9912;
nmi_poll("b3_L990A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9914;
nmi_poll("b3_L990A");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9916;
nmi_poll("b3_L990A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L991E(); return; }
nmi_pc = 0x9918;
nmi_poll("b3_L990A");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0x991A;
nmi_poll("b3_L990A");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x991C;
nmi_poll("b3_L990A");
WR((uint16_t)(0x2A + X), A);
cycles += 4;
nmi_pc = 0x991E;
nmi_poll("b3_L990A");
b3_L991E();
return;
}
static void __attribute__((used)) b3_L991E(void) {
nmi_pc = 0x991E;
nmi_poll("b3_L991E");
nmi_poll("b3_L991E");
cycles += 3;
b3_entry_9A68(); return;
nmi_pc = 0x9921;
nmi_poll("b3_L991E");
}
static void __attribute__((used)) b3_L9921(void) {
nmi_pc = 0x9921;
nmi_poll("b3_L9921");
cycles += 6;
return;
nmi_pc = 0x9922;
nmi_poll("b3_L9921");
}
static void __attribute__((used)) b3_entry_9946(void) {
nmi_pc = 0x9946;
nmi_poll("b3_entry_9946");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x9948;
nmi_poll("b3_entry_9946");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9950(); return; }
nmi_pc = 0x994A;
nmi_poll("b3_entry_9946");
b3_entry_994A();
return;
}
static void __attribute__((used)) b3_entry_994A(void) {
nmi_pc = 0x994A;
nmi_poll("b3_entry_994A");
X = 0x06; setZN(X);
cycles += 2;
nmi_pc = 0x994C;
nmi_poll("b3_entry_994A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L9950(); return; }
nmi_pc = 0x994E;
nmi_poll("b3_entry_994A");
b3_entry_994E();
return;
}
static void __attribute__((used)) b3_entry_994E(void) {
nmi_pc = 0x994E;
nmi_poll("b3_entry_994E");
X = 0x0C; setZN(X);
cycles += 2;
nmi_pc = 0x9950;
nmi_poll("b3_entry_994E");
b3_L9950();
return;
}
static void __attribute__((used)) b3_L9950(void) {
nmi_pc = 0x9950;
nmi_poll("b3_L9950");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0x9952;
nmi_poll("b3_L9950");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9954;
nmi_poll("b3_L9950");
{ uint8_t _m = 0x0C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9956;
nmi_poll("b3_L9950");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L995A(); return; }
nmi_pc = 0x9958;
nmi_poll("b3_L9950");
X = 0x0C; setZN(X);
cycles += 2;
nmi_pc = 0x995A;
nmi_poll("b3_L9950");
b3_L995A();
return;
}
static void __attribute__((used)) b3_L995A(void) {
nmi_pc = 0x995A;
nmi_poll("b3_L995A");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0x995C;
nmi_poll("b3_L995A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x995E;
nmi_poll("b3_L995A");
Y = RD(0x0301); setZN(Y);
cycles += 4;
nmi_pc = 0x9961;
nmi_poll("b3_L995A");
b3_L9961();
return;
}
static void __attribute__((used)) b3_L9961(void) {
b3_L9961_top:;
nmi_pc = 0x9961;
nmi_poll("b3_L9961");
A = RD((uint16_t)(0x9922 + X)); setZN(A);
cycles += 4 + ((((0x9922 + X) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x9964;
nmi_poll("b3_L9961");
WR((uint16_t)(0x0305 + Y), A);
cycles += 5;
nmi_pc = 0x9967;
nmi_poll("b3_L9961");
A = RD((uint16_t)(0x9934 + X)); setZN(A);
cycles += 4 + ((((0x9934 + X) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x996A;
nmi_poll("b3_L9961");
WR((uint16_t)(0x030E + Y), A);
cycles += 5;
nmi_pc = 0x996D;
nmi_poll("b3_L9961");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0x996E;
nmi_poll("b3_L9961");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x996F;
nmi_poll("b3_L9961");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9971;
nmi_poll("b3_L9961");
cycles += 2;
nmi_pc = 0x9961;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L9961"); goto b3_L9961_top; }
nmi_pc = 0x9973;
nmi_poll("b3_L9961");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9975;
nmi_poll("b3_L9961");
Y = RD(0x0301); setZN(Y);
cycles += 4;
nmi_pc = 0x9978;
nmi_poll("b3_L9961");
A = RD((uint16_t)(0x0599 + X)); setZN(A);
cycles += 4 + ((((0x599 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x997B;
nmi_poll("b3_L9961");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x997C;
nmi_poll("b3_L9961");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x997D;
nmi_poll("b3_L9961");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x997E;
nmi_poll("b3_L9961");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x997F;
nmi_poll("b3_L9961");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9980;
nmi_poll("b3_L9961");
{ uint8_t _m = 0x80; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9982;
nmi_poll("b3_L9961");
WR((uint16_t)(0x0303 + Y), A);
cycles += 5;
nmi_pc = 0x9985;
nmi_poll("b3_L9961");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9987;
nmi_poll("b3_L9961");
WR((uint16_t)(0x030C + Y), A);
cycles += 5;
nmi_pc = 0x998A;
nmi_poll("b3_L9961");
A = RD((uint16_t)(0x059F + X)); setZN(A);
cycles += 4 + ((((0x59F + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x998D;
nmi_poll("b3_L9961");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x998F;
nmi_poll("b3_L9961");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9990;
nmi_poll("b3_L9961");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9991;
nmi_poll("b3_L9961");
{ uint8_t _m = 0x22; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9993;
nmi_poll("b3_L9961");
WR((uint16_t)(0x0302 + Y), A);
cycles += 5;
nmi_pc = 0x9996;
nmi_poll("b3_L9961");
WR((uint16_t)(0x030B + Y), A);
cycles += 5;
nmi_pc = 0x9999;
nmi_poll("b3_L9961");
A = 0x86; setZN(A);
cycles += 2;
nmi_pc = 0x999B;
nmi_poll("b3_L9961");
WR((uint16_t)(0x0304 + Y), A);
cycles += 5;
nmi_pc = 0x999E;
nmi_poll("b3_L9961");
WR((uint16_t)(0x030D + Y), A);
cycles += 5;
nmi_pc = 0x99A1;
nmi_poll("b3_L9961");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x99A3;
nmi_poll("b3_L9961");
WR((uint16_t)(0x0314 + Y), A);
cycles += 5;
nmi_pc = 0x99A6;
nmi_poll("b3_L9961");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x99A7;
nmi_poll("b3_L9961");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x99A8;
nmi_poll("b3_L9961");
{ uint8_t _m = 0x12; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x99AA;
nmi_poll("b3_L9961");
WR(0x0301, A);
cycles += 4;
nmi_pc = 0x99AD;
nmi_poll("b3_L9961");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x99AF;
nmi_poll("b3_L9961");
cycles += 6;
return;
nmi_pc = 0x99B0;
nmi_poll("b3_L9961");
}
static void __attribute__((used)) b3_entry_99B0(void) {
nmi_pc = 0x99B0;
nmi_poll("b3_entry_99B0");
nmi_poll("b3_entry_99B0");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0xB2; S = (uint8_t)(S - 1);
b3_entry_9A9B();
S = (uint8_t)(S + 2);
nmi_pc = 0x99B3;
nmi_poll("b3_entry_99B0");
nmi_pc = 0x99B3;
nmi_poll("b3_entry_99B0");
nmi_poll("b3_entry_99B0");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0xB5; S = (uint8_t)(S - 1);
b3_entry_9A8A();
S = (uint8_t)(S + 2);
nmi_pc = 0x99B6;
nmi_poll("b3_entry_99B0");
nmi_pc = 0x99B6;
nmi_poll("b3_entry_99B0");
nmi_poll("b3_entry_99B0");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0xB8; S = (uint8_t)(S - 1);
b3_entry_9A68();
S = (uint8_t)(S + 2);
nmi_pc = 0x99B9;
nmi_poll("b3_entry_99B0");
nmi_pc = 0x99B9;
nmi_poll("b3_entry_99B0");
b3_entry_99B9();
return;
}
static void __attribute__((used)) b3_entry_99B9(void) {
nmi_pc = 0x99B9;
nmi_poll("b3_entry_99B9");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0x99BB;
nmi_poll("b3_entry_99B9");
{ uint8_t _m = RD(0x074C); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x99BE;
nmi_poll("b3_entry_99B9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L9A1C(); return; }
nmi_pc = 0x99C0;
nmi_poll("b3_entry_99B9");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x99C2;
nmi_poll("b3_entry_99B9");
{ uint8_t _m = 0x0A; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99C4;
nmi_poll("b3_entry_99B9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L99CB(); return; }
nmi_pc = 0x99C6;
nmi_poll("b3_entry_99B9");
A = RD(0x0479); setZN(A);
cycles += 4;
nmi_pc = 0x99C9;
nmi_poll("b3_entry_99B9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L9A1C(); return; }
nmi_pc = 0x99CB;
nmi_poll("b3_entry_99B9");
b3_L99CB();
return;
}
static void __attribute__((used)) b3_L99CB(void) {
nmi_pc = 0x99CB;
nmi_poll("b3_L99CB");
nmi_poll("b3_L99CB");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0xCD; S = (uint8_t)(S - 1);
b7_entry_E4D9();
S = (uint8_t)(S + 2);
nmi_pc = 0x99CE;
nmi_poll("b3_L99CB");
nmi_pc = 0x99CE;
nmi_poll("b3_L99CB");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x99D0;
nmi_poll("b3_L99CB");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x99D2;
nmi_poll("b3_L99CB");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b3_L9A1C(); return; }
nmi_pc = 0x99D4;
nmi_poll("b3_L99CB");
WR(0x048B, X);
cycles += 4;
nmi_pc = 0x99D7;
nmi_poll("b3_L99CB");
A = RD(0x0736); setZN(A);
cycles += 4;
nmi_pc = 0x99DA;
nmi_poll("b3_L99CB");
{ uint8_t _m = 0x16; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99DC;
nmi_poll("b3_L99CB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b3_L9A1D(); return; }
nmi_pc = 0x99DE;
nmi_poll("b3_L99CB");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0x99E0;
nmi_poll("b3_L99CB");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99E2;
nmi_poll("b3_L99CB");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L9A1C(); return; }
nmi_pc = 0x99E4;
nmi_poll("b3_L99CB");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x99E6;
nmi_poll("b3_L99CB");
{ uint8_t _m = 0x17; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x99E8;
nmi_poll("b3_L99CB");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b3_L9A1C(); return; }
nmi_pc = 0x99EA;
nmi_poll("b3_L99CB");
nmi_poll("b3_L99CB");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0xEC; S = (uint8_t)(S - 1);
b3_entry_98F9();
S = (uint8_t)(S + 2);
nmi_pc = 0x99ED;
nmi_poll("b3_L99CB");
nmi_pc = 0x99ED;
nmi_poll("b3_L99CB");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0x99EF;
nmi_poll("b3_L99CB");
WR(0x074C, Y);
cycles += 4;
nmi_pc = 0x99F2;
nmi_poll("b3_L99CB");
WR(0xDE, Y);
cycles += 3;
nmi_pc = 0x99F4;
nmi_poll("b3_L99CB");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05C3 + X)) + 1); WR((uint16_t)(0x05C3 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x99F7;
nmi_poll("b3_L99CB");
A = 0x0B; setZN(A);
cycles += 2;
nmi_pc = 0x99F9;
nmi_poll("b3_L99CB");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0x99FC;
nmi_poll("b3_L99CB");
{ uint8_t _v = (uint8_t)(RD(0x075B) - 1); WR(0x075B, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x99FF;
nmi_poll("b3_L99CB");
{ uint8_t _v = (uint8_t)(RD(0x048D) + 1); WR(0x048D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x9A02;
nmi_poll("b3_L99CB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9A04;
nmi_poll("b3_L99CB");
WR(0x0726, A);
cycles += 4;
nmi_pc = 0x9A07;
nmi_poll("b3_L99CB");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0x9A09;
nmi_poll("b3_L99CB");
b3_L9A09();
return;
}
static void __attribute__((used)) b3_L9A09(void) {
nmi_pc = 0x9A09;
nmi_poll("b3_L9A09");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9A0B;
nmi_poll("b3_L9A09");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9A17(); return; }
nmi_pc = 0x9A0D;
nmi_poll("b3_L9A09");
Y = RD((uint16_t)(0xBC + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9A0F;
nmi_poll("b3_L9A09");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L9A17(); return; }
nmi_pc = 0x9A11;
nmi_poll("b3_L9A09");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x9A13;
nmi_poll("b3_L9A09");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9A15;
nmi_poll("b3_L9A09");
WR((uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)((0xD6 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x9A17;
nmi_poll("b3_L9A09");
b3_L9A17();
return;
}
static void __attribute__((used)) b3_L9A17(void) {
nmi_pc = 0x9A17;
nmi_poll("b3_L9A17");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x9A18;
nmi_poll("b3_L9A17");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L9A09(); return; }
nmi_pc = 0x9A1A;
nmi_poll("b3_L9A17");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0x9A1C;
nmi_poll("b3_L9A17");
b3_L9A1C();
return;
}
static void __attribute__((used)) b3_L9A1C(void) {
nmi_pc = 0x9A1C;
nmi_poll("b3_L9A1C");
cycles += 6;
return;
nmi_pc = 0x9A1D;
nmi_poll("b3_L9A1C");
}
static void __attribute__((used)) b3_L9A1D(void) {
nmi_pc = 0x9A1D;
nmi_poll("b3_L9A1D");
A = RD((uint16_t)(0x05BD + X)); setZN(A);
cycles += 4 + ((((0x5BD + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9A20;
nmi_poll("b3_L9A1D");
{ uint8_t _m = 0x65; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A22;
nmi_poll("b3_L9A1D");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L9A28(); return; }
nmi_pc = 0x9A24;
nmi_poll("b3_L9A1D");
{ uint8_t _m = 0xAC; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9A26;
nmi_poll("b3_L9A1D");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L9A4F(); return; }
nmi_pc = 0x9A28;
nmi_poll("b3_L9A1D");
b3_L9A28();
return;
}
static void __attribute__((used)) b3_L9A28(void) {
nmi_pc = 0x9A28;
nmi_poll("b3_L9A28");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9A2A;
nmi_poll("b3_L9A28");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L9A4F(); return; }
nmi_pc = 0x9A2C;
nmi_poll("b3_L9A28");
A = RD(0xF5); setZN(A);
cycles += 4;
nmi_pc = 0x9A2F;
nmi_poll("b3_L9A28");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9A31;
nmi_poll("b3_L9A28");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9A4F(); return; }
nmi_pc = 0x9A33;
nmi_poll("b3_L9A28");
b3_entry_9A33();
return;
}
static void __attribute__((used)) b3_entry_9A33(void) {
nmi_pc = 0x9A33;
nmi_poll("b3_entry_9A33");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x9A35;
nmi_poll("b3_entry_9A33");
WR(0x074C, A);
cycles += 4;
nmi_pc = 0x9A38;
nmi_poll("b3_entry_9A33");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0x9A3A;
nmi_poll("b3_entry_9A33");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05C3 + X)) + 1); WR((uint16_t)(0x05C3 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9A3D;
nmi_poll("b3_entry_9A33");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9A3F;
nmi_poll("b3_entry_9A33");
WR(0x0400, A);
cycles += 4;
nmi_pc = 0x9A42;
nmi_poll("b3_entry_9A33");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0x9A44;
nmi_poll("b3_entry_9A33");
WR(0x80, A);
cycles += 3;
nmi_pc = 0x9A46;
nmi_poll("b3_entry_9A33");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0x9A48;
nmi_poll("b3_entry_9A33");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9A4A;
nmi_poll("b3_entry_9A33");
WR(0x29, A);
cycles += 3;
nmi_pc = 0x9A4C;
nmi_poll("b3_entry_9A33");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05A5 + X)) + 1); WR((uint16_t)(0x05A5 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9A4F;
nmi_poll("b3_entry_9A33");
b3_L9A4F();
return;
}
static void __attribute__((used)) b3_L9A4F(void) {
nmi_pc = 0x9A4F;
nmi_poll("b3_L9A4F");
cycles += 6;
return;
nmi_pc = 0x9A50;
nmi_poll("b3_L9A4F");
}
static void __attribute__((used)) b3_entry_9A50(void) {
nmi_pc = 0x9A50;
nmi_poll("b3_entry_9A50");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x9A52;
nmi_poll("b3_entry_9A50");
WR((uint16_t)(0x05BD + X), A);
cycles += 5;
nmi_pc = 0x9A55;
nmi_poll("b3_entry_9A50");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x9A57;
nmi_poll("b3_entry_9A50");
WR((uint16_t)(0x05B7 + X), A);
cycles += 5;
nmi_pc = 0x9A5A;
nmi_poll("b3_entry_9A50");
Y = RD((uint16_t)(0x05AB + X)); setZN(Y);
cycles += 4 + ((((0x5AB + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9A5D;
nmi_poll("b3_entry_9A50");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L9A60(); return; }
nmi_pc = 0x9A5F;
nmi_poll("b3_entry_9A50");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9A60;
nmi_poll("b3_entry_9A50");
b3_L9A60();
return;
}
static void __attribute__((used)) b3_L9A60(void) {
nmi_pc = 0x9A60;
nmi_poll("b3_L9A60");
{ uint8_t _m = RD((uint16_t)(0x60 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0x9A62;
nmi_poll("b3_L9A60");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9A67(); return; }
nmi_pc = 0x9A64;
nmi_poll("b3_L9A60");
nmi_poll("b3_L9A60");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x66; S = (uint8_t)(S - 1);
b7_entry_E8EB();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A67;
nmi_poll("b3_L9A60");
nmi_pc = 0x9A67;
nmi_poll("b3_L9A60");
b3_L9A67();
return;
}
static void __attribute__((used)) b3_L9A67(void) {
nmi_pc = 0x9A67;
nmi_poll("b3_L9A67");
cycles += 6;
return;
nmi_pc = 0x9A68;
nmi_poll("b3_L9A67");
}
static void __attribute__((used)) b3_entry_9A68(void) {
nmi_pc = 0x9A68;
nmi_poll("b3_entry_9A68");
nmi_poll("b3_entry_9A68");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x6A; S = (uint8_t)(S - 1);
b7_entry_DEB8();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A6B;
nmi_poll("b3_entry_9A68");
nmi_pc = 0x9A6B;
nmi_poll("b3_entry_9A68");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05B1 + X)) + 1); WR((uint16_t)(0x05B1 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9A6E;
nmi_poll("b3_entry_9A68");
A = RD((uint16_t)(0x05B1 + X)); setZN(A);
cycles += 4 + ((((0x5B1 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9A71;
nmi_poll("b3_entry_9A68");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9A73;
nmi_poll("b3_entry_9A68");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L9A89(); return; }
nmi_pc = 0x9A75;
nmi_poll("b3_entry_9A68");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x9A77;
nmi_poll("b3_entry_9A68");
Y = RD((uint16_t)(0x71 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9A79;
nmi_poll("b3_entry_9A68");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9A89(); return; }
nmi_pc = 0x9A7B;
nmi_poll("b3_entry_9A68");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L9A84(); return; }
nmi_pc = 0x9A7D;
nmi_poll("b3_entry_9A68");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9A7E;
nmi_poll("b3_entry_9A68");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05AB + X)) - 1); WR((uint16_t)(0x05AB + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9A81;
nmi_poll("b3_entry_9A68");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05AB + X)) - 1); WR((uint16_t)(0x05AB + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9A84;
nmi_poll("b3_entry_9A68");
b3_L9A84();
return;
}
static void __attribute__((used)) b3_L9A84(void) {
nmi_pc = 0x9A84;
nmi_poll("b3_L9A84");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05AB + X)) + 1); WR((uint16_t)(0x05AB + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9A87;
nmi_poll("b3_L9A84");
WR((uint16_t)(0x60 + X), A);
cycles += 4;
nmi_pc = 0x9A89;
nmi_poll("b3_L9A84");
b3_L9A89();
return;
}
static void __attribute__((used)) b3_L9A89(void) {
nmi_pc = 0x9A89;
nmi_poll("b3_L9A89");
cycles += 6;
return;
nmi_pc = 0x9A8A;
nmi_poll("b3_L9A89");
}
static void __attribute__((used)) b3_entry_9A8A(void) {
nmi_pc = 0x9A8A;
nmi_poll("b3_entry_9A8A");
nmi_poll("b3_entry_9A8A");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x8C; S = (uint8_t)(S - 1);
b7_entry_DE6C();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A8D;
nmi_poll("b3_entry_9A8A");
nmi_pc = 0x9A8D;
nmi_poll("b3_entry_9A8A");
b3_entry_9A8D();
return;
}
static void __attribute__((used)) b3_entry_9A8D(void) {
nmi_pc = 0x9A8D;
nmi_poll("b3_entry_9A8D");
nmi_poll("b3_entry_9A8D");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_EF11();
S = (uint8_t)(S + 2);
nmi_pc = 0x9A90;
nmi_poll("b3_entry_9A8D");
nmi_pc = 0x9A90;
nmi_poll("b3_entry_9A8D");
b3_entry_9A90();
return;
}
static void __attribute__((used)) b3_entry_9A90(void) {
nmi_pc = 0x9A90;
nmi_poll("b3_entry_9A90");
A = RD((uint16_t)(0x05BD + X)); setZN(A);
cycles += 4 + ((((0x5BD + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9A93;
nmi_poll("b3_entry_9A90");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9A98(); return; }
nmi_pc = 0x9A95;
nmi_poll("b3_entry_9A90");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05BD + X)) - 1); WR((uint16_t)(0x05BD + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0x9A98;
nmi_poll("b3_entry_9A90");
b3_L9A98();
return;
}
static void __attribute__((used)) b3_L9A98(void) {
nmi_pc = 0x9A98;
nmi_poll("b3_L9A98");
cycles += 6;
return;
nmi_pc = 0x9A99;
nmi_poll("b3_L9A98");
}
static void __attribute__((used)) b3_entry_9A9B(void) {
nmi_pc = 0x9A9B;
nmi_poll("b3_entry_9A9B");
A = RD((uint16_t)(0x05C3 + X)); setZN(A);
cycles += 4 + ((((0x5C3 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0x9A9E;
nmi_poll("b3_entry_9A9B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9A98(); return; }
nmi_pc = 0x9AA0;
nmi_poll("b3_entry_9A9B");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0x9AA2;
nmi_poll("b3_entry_9A9B");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x9AA3;
nmi_poll("b3_entry_9A9B");
nmi_poll("b3_entry_9A9B");
cycles += 6;
stk[S] = 0x9A; S = (uint8_t)(S - 1);
stk[S] = 0xA5; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0x9AA6;
nmi_poll("b3_entry_9A9B");
nmi_pc = 0x9AA6;
nmi_poll("b3_entry_9A9B");
A = RD((uint16_t)(0x9A99 + Y)); setZN(A);
cycles += 4 + ((((0x9A99 + Y) & 0xFF00) != 0x9A00) ? 1 : 0);
nmi_pc = 0x9AA9;
nmi_poll("b3_entry_9A9B");
WR(0x9F, A);
cycles += 3;
nmi_pc = 0x9AAB;
nmi_poll("b3_entry_9A9B");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9AAC;
nmi_poll("b3_entry_9A9B");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0x9AAE;
nmi_poll("b3_entry_9A9B");
{ uint8_t _m = 0x13; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9AB0;
nmi_poll("b3_entry_9A9B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_L9AB8(); return; }
nmi_pc = 0x9AB2;
nmi_poll("b3_entry_9A9B");
{ uint8_t _m = 0x19; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9AB4;
nmi_poll("b3_entry_9A9B");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_L9AB8(); return; }
nmi_pc = 0x9AB6;
nmi_poll("b3_entry_9A9B");
WR((uint16_t)(0x60 + X), A);
cycles += 4;
nmi_pc = 0x9AB8;
nmi_poll("b3_entry_9A9B");
b3_L9AB8();
return;
}
static void __attribute__((used)) b3_L9AB8(void) {
nmi_pc = 0x9AB8;
nmi_poll("b3_L9AB8");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9AB9;
nmi_poll("b3_L9AB8");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9ABA;
nmi_poll("b3_L9AB8");
nmi_poll("b3_L9AB8");
cycles += 3;
b7_entry_EF11(); return;
nmi_pc = 0x9ABD;
nmi_poll("b3_L9AB8");
}
static void __attribute__((used)) b3_entry_9B3F(void) {
nmi_pc = 0x9B3F;
nmi_poll("b3_entry_9B3F");
nmi_poll("b3_entry_9B3F");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x41; S = (uint8_t)(S - 1);
b7_entry_F1F4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B42;
nmi_poll("b3_entry_9B3F");
nmi_pc = 0x9B42;
nmi_poll("b3_entry_9B3F");
nmi_poll("b3_entry_9B3F");
cycles += 3;
b7_entry_F0D7(); return;
nmi_pc = 0x9B45;
nmi_poll("b3_entry_9B3F");
}
static void __attribute__((used)) b3_entry_9C11(void) {
nmi_pc = 0x9C11;
nmi_poll("b3_entry_9C11");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x9C14;
nmi_poll("b3_entry_9C11");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C16;
nmi_poll("b3_entry_9C11");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C18;
nmi_poll("b3_entry_9C11");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x9C1B;
nmi_poll("b3_entry_9C11");
nmi_poll("b3_entry_9C11");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x1D; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C1E;
nmi_poll("b3_entry_9C11");
nmi_pc = 0x9C1E;
nmi_poll("b3_entry_9C11");
A = 0xE3; setZN(A);
cycles += 2;
nmi_pc = 0x9C20;
nmi_poll("b3_entry_9C11");
nmi_poll("b3_entry_9C11");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x22; S = (uint8_t)(S - 1);
b7_entry_DF56();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C23;
nmi_poll("b3_entry_9C11");
nmi_pc = 0x9C23;
nmi_poll("b3_entry_9C11");
A = 0xE4; setZN(A);
cycles += 2;
nmi_pc = 0x9C25;
nmi_poll("b3_entry_9C11");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x9C27;
nmi_poll("b3_entry_9C11");
cycles += 6;
return;
nmi_pc = 0x9C28;
nmi_poll("b3_entry_9C11");
}
static void __attribute__((used)) b3_entry_9C32(void) {
nmi_pc = 0x9C32;
nmi_poll("b3_entry_9C32");
X = 0x09; setZN(X);
cycles += 2;
nmi_pc = 0x9C34;
nmi_poll("b3_entry_9C32");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x9C37;
nmi_poll("b3_entry_9C32");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C39;
nmi_poll("b3_entry_9C32");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C3B;
nmi_poll("b3_entry_9C32");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x9C3E;
nmi_poll("b3_entry_9C32");
nmi_poll("b3_entry_9C32");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x40; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C41;
nmi_poll("b3_entry_9C32");
nmi_pc = 0x9C41;
nmi_poll("b3_entry_9C32");
b3_entry_9C41();
return;
}
static void __attribute__((used)) b3_entry_9C41(void) {
b3_entry_9C41_top:;
nmi_pc = 0x9C41;
nmi_poll("b3_entry_9C41");
A = RD((uint16_t)(0x9C28 + X)); setZN(A);
cycles += 4 + ((((0x9C28 + X) & 0xFF00) != 0x9C00) ? 1 : 0);
nmi_pc = 0x9C44;
nmi_poll("b3_entry_9C41");
nmi_poll("b3_entry_9C41");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x46; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C47;
nmi_poll("b3_entry_9C41");
nmi_pc = 0x9C47;
nmi_poll("b3_entry_9C41");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x9C48;
nmi_poll("b3_entry_9C41");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_L9C55(); return; }
nmi_pc = 0x9C4A;
nmi_poll("b3_entry_9C41");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9C4C;
nmi_poll("b3_entry_9C41");
cycles += 2;
nmi_pc = 0x9C41;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b3_entry_9C41"); goto b3_entry_9C41_top; }
nmi_pc = 0x9C4E;
nmi_poll("b3_entry_9C41");
nmi_poll("b3_entry_9C41");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x50; S = (uint8_t)(S - 1);
b7_entry_DF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C51;
nmi_poll("b3_entry_9C41");
nmi_pc = 0x9C51;
nmi_poll("b3_entry_9C41");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9C52;
nmi_poll("b3_entry_9C41");
nmi_poll("b3_entry_9C41");
cycles += 3;
goto b3_entry_9C41_top;
nmi_pc = 0x9C55;
nmi_poll("b3_entry_9C41");
}
static void __attribute__((used)) b3_L9C55(void) {
nmi_pc = 0x9C55;
nmi_poll("b3_L9C55");
cycles += 6;
return;
nmi_pc = 0x9C56;
nmi_poll("b3_L9C55");
}
static void __attribute__((used)) b3_entry_9C56(void) {
nmi_pc = 0x9C56;
nmi_poll("b3_entry_9C56");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x9C58;
nmi_poll("b3_entry_9C56");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9C5E(); return; }
nmi_pc = 0x9C5A;
nmi_poll("b3_entry_9C56");
b3_entry_9C6D();
return;
}
static void __attribute__((used)) b3_entry_9C6D(void) {
nmi_pc = 0x9C6D;
nmi_poll("b3_entry_9C6D");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x9C70;
nmi_poll("b3_entry_9C6D");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C72;
nmi_poll("b3_entry_9C6D");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9C73;
nmi_poll("b3_entry_9C6D");
Y = RD(0x0730); setZN(Y);
cycles += 4;
nmi_pc = 0x9C76;
nmi_poll("b3_entry_9C6D");
nmi_poll("b3_entry_9C6D");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x78; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C79;
nmi_poll("b3_entry_9C6D");
nmi_pc = 0x9C79;
nmi_poll("b3_entry_9C6D");
A = 0x94; setZN(A);
cycles += 2;
nmi_pc = 0x9C7B;
nmi_poll("b3_entry_9C6D");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x9C7D;
nmi_poll("b3_entry_9C6D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L9C83(); return; }
nmi_pc = 0x9C7F;
nmi_poll("b3_entry_9C6D");
b3_L9C7F();
return;
}
static void __attribute__((used)) b3_L9C7F(void) {
nmi_pc = 0x9C7F;
nmi_poll("b3_L9C7F");
A = 0x93; setZN(A);
cycles += 2;
nmi_pc = 0x9C81;
nmi_poll("b3_L9C7F");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x9C83;
nmi_poll("b3_L9C7F");
b3_L9C83();
return;
}
static void __attribute__((used)) b3_L9C83(void) {
nmi_pc = 0x9C83;
nmi_poll("b3_L9C83");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9C84;
nmi_poll("b3_L9C83");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9C85;
nmi_poll("b3_L9C83");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9C87;
nmi_poll("b3_L9C83");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9C88;
nmi_poll("b3_L9C83");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x9C89;
nmi_poll("b3_L9C83");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_L9C7F(); return; }
nmi_pc = 0x9C8B;
nmi_poll("b3_L9C83");
cycles += 6;
return;
nmi_pc = 0x9C8C;
nmi_poll("b3_L9C83");
}
static void __attribute__((used)) b3_entry_9C8C(void) {
nmi_pc = 0x9C8C;
nmi_poll("b3_entry_9C8C");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0x9C8F;
nmi_poll("b3_entry_9C8C");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9C91;
nmi_poll("b3_entry_9C8C");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x9C92;
nmi_poll("b3_entry_9C8C");
Y = RD(0x0730); setZN(Y);
cycles += 4;
nmi_pc = 0x9C95;
nmi_poll("b3_entry_9C8C");
nmi_poll("b3_entry_9C8C");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x97; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C98;
nmi_poll("b3_entry_9C8C");
nmi_pc = 0x9C98;
nmi_poll("b3_entry_9C8C");
b3_L9C98();
return;
}
static void __attribute__((used)) b3_L9C98(void) {
b3_L9C98_top:;
nmi_pc = 0x9C98;
nmi_poll("b3_L9C98");
A = 0x98; setZN(A);
cycles += 2;
nmi_pc = 0x9C9A;
nmi_poll("b3_L9C98");
nmi_poll("b3_L9C98");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0x9C; S = (uint8_t)(S - 1);
b7_entry_DEE7();
S = (uint8_t)(S + 2);
nmi_pc = 0x9C9D;
nmi_poll("b3_L9C98");
nmi_pc = 0x9C9D;
nmi_poll("b3_L9C98");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0x9C9E;
nmi_poll("b3_L9C98");
cycles += 2;
nmi_pc = 0x9C98;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_L9C98"); goto b3_L9C98_top; }
nmi_pc = 0x9CA0;
nmi_poll("b3_L9C98");
cycles += 6;
return;
nmi_pc = 0x9CA1;
nmi_poll("b3_L9C98");
}
static void __attribute__((used)) b3_entry_9CA1(void) {
nmi_pc = 0x9CA1;
nmi_poll("b3_entry_9CA1");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x9CA3;
nmi_poll("b3_entry_9CA1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_L9CAE(); return; }
nmi_pc = 0x9CA5;
nmi_poll("b3_entry_9CA1");
b3_entry_9CA5();
return;
}
static void __attribute__((used)) b3_entry_9CA5(void) {
nmi_pc = 0x9CA5;
nmi_poll("b3_entry_9CA5");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0x9CA7;
nmi_poll("b3_entry_9CA5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_L9CAE(); return; }
nmi_pc = 0x9CA9;
nmi_poll("b3_entry_9CA5");
b3_entry_9CAC();
return;
}
static void __attribute__((used)) b3_entry_9CAC(void) {
nmi_pc = 0x9CAC;
nmi_poll("b3_entry_9CAC");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x9CAE;
nmi_poll("b3_entry_9CAC");
b3_L9CAE();
return;
}
static void __attribute__((used)) b3_L9CAE(void) {
nmi_pc = 0x9CAE;
nmi_poll("b3_L9CAE");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0x9CB1;
nmi_poll("b3_L9CAE");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9CB3;
nmi_poll("b3_L9CAE");
{ uint8_t _m = 0x90; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9CB5;
nmi_poll("b3_L9CAE");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0x9CB8;
nmi_poll("b3_L9CAE");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9CB9;
nmi_poll("b3_L9CAE");
nmi_poll("b3_L9CAE");
cycles += 6;
stk[S] = 0x9C; S = (uint8_t)(S - 1);
stk[S] = 0xBB; S = (uint8_t)(S - 1);
b7_entry_C944();
S = (uint8_t)(S + 2);
nmi_pc = 0x9CBC;
nmi_poll("b3_L9CAE");
nmi_pc = 0x9CBC;
nmi_poll("b3_L9CAE");
A = RD((uint16_t)(0x9CA9 + X)); setZN(A);
cycles += 4 + ((((0x9CA9 + X) & 0xFF00) != 0x9C00) ? 1 : 0);
nmi_pc = 0x9CBF;
nmi_poll("b3_L9CAE");
WR((uint16_t)(RD(0x0E) | ((uint16_t)RD((uint16_t)((0x0E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0x9CC1;
nmi_poll("b3_L9CAE");
cycles += 6;
return;
nmi_pc = 0x9CC2;
nmi_poll("b3_L9CAE");
}
static void __attribute__((used)) b3_entry_B0CB(void) {
nmi_pc = 0xB0CB;
nmi_poll("b3_entry_B0CB");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xB0CD;
nmi_poll("b3_entry_B0CB");
WR(0xEE, A);
cycles += 3;
nmi_pc = 0xB0CF;
nmi_poll("b3_entry_B0CB");
nmi_poll("b3_entry_B0CB");
cycles += 3;
b3_entry_B621(); return;
nmi_pc = 0xB0D2;
nmi_poll("b3_entry_B0CB");
}
static void __attribute__((used)) b3_entry_B0D2(void) {
nmi_pc = 0xB0D2;
nmi_poll("b3_entry_B0D2");
A = RD(0x0525); setZN(A);
cycles += 4;
nmi_pc = 0xB0D5;
nmi_poll("b3_entry_B0D2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB0D6;
nmi_poll("b3_entry_B0D2");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB0D7;
nmi_poll("b3_entry_B0D2");
A = RD((uint16_t)(0xB3F3 + Y)); setZN(A);
cycles += 4 + ((((0xB3F3 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB0DA;
nmi_poll("b3_entry_B0D2");
WR(0x0002, A);
cycles += 3;
nmi_pc = 0xB0DC;
nmi_poll("b3_entry_B0D2");
A = RD((uint16_t)(0xB3F4 + Y)); setZN(A);
cycles += 4 + ((((0xB3F4 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB0DF;
nmi_poll("b3_entry_B0D2");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xB0E1;
nmi_poll("b3_entry_B0D2");
A = RD((uint16_t)(0xB3FD + Y)); setZN(A);
cycles += 4 + ((((0xB3FD + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB0E4;
nmi_poll("b3_entry_B0D2");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xB0E6;
nmi_poll("b3_entry_B0D2");
A = RD((uint16_t)(0xB3FE + Y)); setZN(A);
cycles += 4 + ((((0xB3FE + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB0E9;
nmi_poll("b3_entry_B0D2");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB0EB;
nmi_poll("b3_entry_B0D2");
Y = 0x0D; setZN(Y);
cycles += 2;
nmi_pc = 0xB0ED;
nmi_poll("b3_entry_B0D2");
b3_LB0ED();
return;
}
static void __attribute__((used)) b3_LB0ED(void) {
b3_LB0ED_top:;
nmi_pc = 0xB0ED;
nmi_poll("b3_LB0ED");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB0EF;
nmi_poll("b3_LB0ED");
WR((uint16_t)(0x053E + Y), A);
cycles += 5;
nmi_pc = 0xB0F2;
nmi_poll("b3_LB0ED");
{ _cycpp = (uint16_t)(RD(0x4) | ((uint16_t)RD((uint16_t)(((0x4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB0F4;
nmi_poll("b3_LB0ED");
WR((uint16_t)(0x054C + Y), A);
cycles += 5;
nmi_pc = 0xB0F7;
nmi_poll("b3_LB0ED");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB0F8;
nmi_poll("b3_LB0ED");
cycles += 2;
nmi_pc = 0xB0ED;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_LB0ED"); goto b3_LB0ED_top; }
nmi_pc = 0xB0FA;
nmi_poll("b3_LB0ED");
nmi_poll("b3_LB0ED");
cycles += 6;
stk[S] = 0xB0; S = (uint8_t)(S - 1);
stk[S] = 0xFC; S = (uint8_t)(S - 1);
b3_entry_B10B();
S = (uint8_t)(S + 2);
nmi_pc = 0xB0FD;
nmi_poll("b3_LB0ED");
nmi_pc = 0xB0FD;
nmi_poll("b3_LB0ED");
{ uint8_t _v = (uint8_t)(RD(0x0525) + 1); WR(0x0525, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB100;
nmi_poll("b3_LB0ED");
A = RD(0x0525); setZN(A);
cycles += 4;
nmi_pc = 0xB103;
nmi_poll("b3_LB0ED");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB105;
nmi_poll("b3_LB0ED");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB10A(); return; }
nmi_pc = 0xB107;
nmi_poll("b3_LB0ED");
b3_entry_B107();
return;
}
static void __attribute__((used)) b3_entry_B107(void) {
nmi_pc = 0xB107;
nmi_poll("b3_entry_B107");
{ uint8_t _v = (uint8_t)(RD(0x0524) + 1); WR(0x0524, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB10A;
nmi_poll("b3_entry_B107");
b3_LB10A();
return;
}
static void __attribute__((used)) b3_LB10A(void) {
nmi_pc = 0xB10A;
nmi_poll("b3_LB10A");
cycles += 6;
return;
nmi_pc = 0xB10B;
nmi_poll("b3_LB10A");
}
static void __attribute__((used)) b3_entry_B10B(void) {
nmi_pc = 0xB10B;
nmi_poll("b3_entry_B10B");
nmi_poll("b3_entry_B10B");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0x0D; S = (uint8_t)(S - 1);
b3_entry_B2F2();
S = (uint8_t)(S + 2);
nmi_pc = 0xB10E;
nmi_poll("b3_entry_B10B");
nmi_pc = 0xB10E;
nmi_poll("b3_entry_B10B");
b3_LB10E();
return;
}
static void __attribute__((used)) b3_LB10E(void) {
nmi_pc = 0xB10E;
nmi_poll("b3_LB10E");
nmi_poll("b3_LB10E");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0x10; S = (uint8_t)(S - 1);
b3_entry_B15F();
S = (uint8_t)(S + 2);
nmi_pc = 0xB111;
nmi_poll("b3_LB10E");
nmi_pc = 0xB111;
nmi_poll("b3_LB10E");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB113;
nmi_poll("b3_LB10E");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB114;
nmi_poll("b3_LB10E");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB115;
nmi_poll("b3_LB10E");
{ uint8_t _m = 0xC8; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB117;
nmi_poll("b3_LB10E");
nmi_poll("b3_LB10E");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0x19; S = (uint8_t)(S - 1);
b3_LB304();
S = (uint8_t)(S + 2);
nmi_pc = 0xB11A;
nmi_poll("b3_LB10E");
nmi_pc = 0xB11A;
nmi_poll("b3_LB10E");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xB11C;
nmi_poll("b3_LB10E");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB11E;
nmi_poll("b3_LB10E");
nmi_poll("b3_LB10E");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0x20; S = (uint8_t)(S - 1);
b3_entry_B317();
S = (uint8_t)(S + 2);
nmi_pc = 0xB121;
nmi_poll("b3_LB10E");
nmi_pc = 0xB121;
nmi_poll("b3_LB10E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB12F(); return; }
nmi_pc = 0xB123;
nmi_poll("b3_LB10E");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xB125;
nmi_poll("b3_LB10E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB13D(); return; }
nmi_pc = 0xB127;
nmi_poll("b3_LB10E");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xB129;
nmi_poll("b3_LB10E");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB12B;
nmi_poll("b3_LB10E");
A = 0xF3; setZN(A);
cycles += 2;
nmi_pc = 0xB12D;
nmi_poll("b3_LB10E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB13B(); return; }
nmi_pc = 0xB12F;
nmi_poll("b3_LB10E");
b3_LB12F();
return;
}
static void __attribute__((used)) b3_LB12F(void) {
nmi_pc = 0xB12F;
nmi_poll("b3_LB12F");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xB131;
nmi_poll("b3_LB12F");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB133;
nmi_poll("b3_LB12F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB13D(); return; }
nmi_pc = 0xB135;
nmi_poll("b3_LB12F");
A = 0xCF; setZN(A);
cycles += 2;
nmi_pc = 0xB137;
nmi_poll("b3_LB12F");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB139;
nmi_poll("b3_LB12F");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xB13B;
nmi_poll("b3_LB12F");
b3_LB13B();
return;
}
static void __attribute__((used)) b3_LB13B(void) {
nmi_pc = 0xB13B;
nmi_poll("b3_LB13B");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xB13D;
nmi_poll("b3_LB13B");
b3_LB13D();
return;
}
static void __attribute__((used)) b3_LB13D(void) {
nmi_pc = 0xB13D;
nmi_poll("b3_LB13D");
A = RD(0x0002); setZN(A);
cycles += 3;
nmi_pc = 0xB13F;
nmi_poll("b3_LB13D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB140;
nmi_poll("b3_LB13D");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xB142;
nmi_poll("b3_LB13D");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB146(); return; }
nmi_pc = 0xB144;
nmi_poll("b3_LB13D");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xB146;
nmi_poll("b3_LB13D");
b3_LB146();
return;
}
static void __attribute__((used)) b3_LB146(void) {
nmi_pc = 0xB146;
nmi_poll("b3_LB146");
{ uint8_t _m = RD((uint16_t)(0x0526 + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0x526 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB149;
nmi_poll("b3_LB146");
WR((uint16_t)(0x0526 + X), A);
cycles += 5;
nmi_pc = 0xB14C;
nmi_poll("b3_LB146");
nmi_poll("b3_LB146");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0x4E; S = (uint8_t)(S - 1);
b3_LB335();
S = (uint8_t)(S + 2);
nmi_pc = 0xB14F;
nmi_poll("b3_LB146");
nmi_pc = 0xB14F;
nmi_poll("b3_LB146");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB10E(); return; }
nmi_pc = 0xB151;
nmi_poll("b3_LB146");
b3_entry_B151();
return;
}
static void __attribute__((used)) b3_entry_B151(void) {
nmi_pc = 0xB151;
nmi_poll("b3_entry_B151");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xB153;
nmi_poll("b3_entry_B151");
WR((uint16_t)(0x0363 + Y), A);
cycles += 5;
nmi_pc = 0xB156;
nmi_poll("b3_entry_B151");
WR(0x0362, Y);
cycles += 4;
nmi_pc = 0xB159;
nmi_poll("b3_entry_B151");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xB15B;
nmi_poll("b3_entry_B151");
WR(0x0725, A);
cycles += 4;
nmi_pc = 0xB15E;
nmi_poll("b3_entry_B151");
cycles += 6;
return;
nmi_pc = 0xB15F;
nmi_poll("b3_entry_B151");
}
static void __attribute__((used)) b3_entry_B15F(void) {
nmi_pc = 0xB15F;
nmi_poll("b3_entry_B15F");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xB161;
nmi_poll("b3_entry_B15F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB162;
nmi_poll("b3_entry_B15F");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB164;
nmi_poll("b3_entry_B15F");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xB165;
nmi_poll("b3_entry_B15F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB166;
nmi_poll("b3_entry_B15F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB167;
nmi_poll("b3_entry_B15F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB168;
nmi_poll("b3_entry_B15F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB169;
nmi_poll("b3_entry_B15F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB16A;
nmi_poll("b3_entry_B15F");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xB16C;
nmi_poll("b3_entry_B15F");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xB16D;
nmi_poll("b3_entry_B15F");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB16F;
nmi_poll("b3_entry_B15F");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB171;
nmi_poll("b3_entry_B15F");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB173;
nmi_poll("b3_entry_B15F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB174;
nmi_poll("b3_entry_B15F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB175;
nmi_poll("b3_entry_B15F");
{ uint8_t _m = 0x23; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB177;
nmi_poll("b3_entry_B15F");
WR((uint16_t)(0x0363 + Y), A);
cycles += 5;
nmi_pc = 0xB17A;
nmi_poll("b3_entry_B15F");
A = RD(0x0525); setZN(A);
cycles += 4;
nmi_pc = 0xB17D;
nmi_poll("b3_entry_B15F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB17E;
nmi_poll("b3_entry_B15F");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB180;
nmi_poll("b3_entry_B15F");
WR(0x0002, A);
cycles += 3;
nmi_pc = 0xB182;
nmi_poll("b3_entry_B15F");
cycles += 6;
return;
nmi_pc = 0xB183;
nmi_poll("b3_entry_B15F");
}
static void __attribute__((used)) b3_entry_B183(void) {
nmi_pc = 0xB183;
nmi_poll("b3_entry_B183");
{ uint8_t _v = (uint8_t)(RD(0x0525) - 1); WR(0x0525, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB186;
nmi_poll("b3_entry_B183");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_LB18B(); return; }
nmi_pc = 0xB188;
nmi_poll("b3_entry_B183");
nmi_poll("b3_entry_B183");
cycles += 3;
b3_entry_B107(); return;
nmi_pc = 0xB18B;
nmi_poll("b3_entry_B183");
}
static void __attribute__((used)) b3_LB18B(void) {
nmi_pc = 0xB18B;
nmi_poll("b3_LB18B");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xB18E;
nmi_poll("b3_LB18B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB18F;
nmi_poll("b3_LB18B");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB191;
nmi_poll("b3_LB18B");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB192;
nmi_poll("b3_LB18B");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xB195;
nmi_poll("b3_LB18B");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB197;
nmi_poll("b3_LB18B");
nmi_poll("b3_LB18B");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0x99; S = (uint8_t)(S - 1);
b3_entry_B3E5();
S = (uint8_t)(S + 2);
nmi_pc = 0xB19A;
nmi_poll("b3_LB18B");
nmi_pc = 0xB19A;
nmi_poll("b3_LB18B");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xB19B;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB19C;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB19D;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB19E;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB19F;
nmi_poll("b3_LB18B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB1A0;
nmi_poll("b3_LB18B");
A = RD(0x0525); setZN(A);
cycles += 4;
nmi_pc = 0xB1A3;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1A4;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1A5;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1A6;
nmi_poll("b3_LB18B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1A7;
nmi_poll("b3_LB18B");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB1A9;
nmi_poll("b3_LB18B");
nmi_poll("b3_LB18B");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xAB; S = (uint8_t)(S - 1);
b3_LB32A();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1AC;
nmi_poll("b3_LB18B");
nmi_pc = 0xB1AC;
nmi_poll("b3_LB18B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xB1AE;
nmi_poll("b3_LB18B");
b3_LB1AE();
return;
}
static void __attribute__((used)) b3_LB1AE(void) {
nmi_pc = 0xB1AE;
nmi_poll("b3_LB1AE");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB1B0;
nmi_poll("b3_LB1AE");
WR((uint16_t)(0x055A + X), A);
cycles += 5;
nmi_pc = 0xB1B3;
nmi_poll("b3_LB1AE");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB1B4;
nmi_poll("b3_LB1AE");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB1B5;
nmi_poll("b3_LB1AE");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB1B7;
nmi_poll("b3_LB1AE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB1C4(); return; }
nmi_pc = 0xB1B9;
nmi_poll("b3_LB1AE");
A = 0xD0; setZN(A);
cycles += 2;
nmi_pc = 0xB1BB;
nmi_poll("b3_LB1AE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB1BC;
nmi_poll("b3_LB1AE");
nmi_poll("b3_LB1AE");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xBE; S = (uint8_t)(S - 1);
b3_LB32A();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1BF;
nmi_poll("b3_LB1AE");
nmi_pc = 0xB1BF;
nmi_poll("b3_LB1AE");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB1C0;
nmi_poll("b3_LB1AE");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB1C1;
nmi_poll("b3_LB1AE");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB1C3;
nmi_poll("b3_LB1AE");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB1C4;
nmi_poll("b3_LB1AE");
b3_LB1C4();
return;
}
static void __attribute__((used)) b3_LB1C4(void) {
nmi_pc = 0xB1C4;
nmi_poll("b3_LB1C4");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB1C5;
nmi_poll("b3_LB1C4");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB1C7;
nmi_poll("b3_LB1C4");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB1AE(); return; }
nmi_pc = 0xB1C9;
nmi_poll("b3_LB1C4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB1CB;
nmi_poll("b3_LB1C4");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB1CD;
nmi_poll("b3_LB1C4");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB1CF;
nmi_poll("b3_LB1C4");
b3_LB1CF();
return;
}
static void __attribute__((used)) b3_LB1CF(void) {
b3_LB1CF_top:;
nmi_pc = 0xB1CF;
nmi_poll("b3_LB1CF");
X = RD(0x00); setZN(X);
cycles += 3;
nmi_pc = 0xB1D1;
nmi_poll("b3_LB1CF");
A = RD((uint16_t)(0x055A + X)); setZN(A);
cycles += 4 + ((((0x55A + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB1D4;
nmi_poll("b3_LB1CF");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB1D6;
nmi_poll("b3_LB1CF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1D7;
nmi_poll("b3_LB1CF");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xB1D8;
nmi_poll("b3_LB1CF");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xB1D9;
nmi_poll("b3_LB1CF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1DA;
nmi_poll("b3_LB1CF");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB1DB;
nmi_poll("b3_LB1CF");
nmi_poll("b3_LB1CF");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xDD; S = (uint8_t)(S - 1);
b7_entry_DFE4();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1DE;
nmi_poll("b3_LB1CF");
nmi_pc = 0xB1DE;
nmi_poll("b3_LB1CF");
A = RD((uint16_t)(0x055A + X)); setZN(A);
cycles += 4 + ((((0x55A + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB1E1;
nmi_poll("b3_LB1CF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1E2;
nmi_poll("b3_LB1CF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1E3;
nmi_poll("b3_LB1CF");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB1E4;
nmi_poll("b3_LB1CF");
X = RD(0x01); setZN(X);
cycles += 3;
nmi_pc = 0xB1E6;
nmi_poll("b3_LB1CF");
nmi_poll("b3_LB1CF");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xE8; S = (uint8_t)(S - 1);
b7_entry_C258();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1E9;
nmi_poll("b3_LB1CF");
nmi_pc = 0xB1E9;
nmi_poll("b3_LB1CF");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB1EA;
nmi_poll("b3_LB1CF");
nmi_poll("b3_LB1CF");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xEC; S = (uint8_t)(S - 1);
b7_entry_C258();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1ED;
nmi_poll("b3_LB1CF");
nmi_pc = 0xB1ED;
nmi_poll("b3_LB1CF");
WR(0x01, X);
cycles += 3;
nmi_pc = 0xB1EF;
nmi_poll("b3_LB1CF");
{ uint8_t _v = (uint8_t)(RD(0x00) + 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB1F1;
nmi_poll("b3_LB1CF");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB1F3;
nmi_poll("b3_LB1CF");
cycles += 2;
nmi_pc = 0xB1CF;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b3_LB1CF"); goto b3_LB1CF_top; }
nmi_pc = 0xB1F5;
nmi_poll("b3_LB1CF");
nmi_poll("b3_LB1CF");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b3_entry_B2F2();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1F8;
nmi_poll("b3_LB1CF");
nmi_pc = 0xB1F8;
nmi_poll("b3_LB1CF");
b3_entry_B1F8();
return;
}
static void __attribute__((used)) b3_entry_B1F8(void) {
nmi_pc = 0xB1F8;
nmi_poll("b3_entry_B1F8");
nmi_poll("b3_entry_B1F8");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xFA; S = (uint8_t)(S - 1);
b3_entry_B15F();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1FB;
nmi_poll("b3_entry_B1F8");
nmi_pc = 0xB1FB;
nmi_poll("b3_entry_B1F8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB1FC;
nmi_poll("b3_entry_B1F8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB1FD;
nmi_poll("b3_entry_B1F8");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB1FF;
nmi_poll("b3_entry_B1F8");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB200;
nmi_poll("b3_entry_B1F8");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB201;
nmi_poll("b3_entry_B1F8");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB202;
nmi_poll("b3_entry_B1F8");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB204;
nmi_poll("b3_entry_B1F8");
nmi_poll("b3_entry_B1F8");
cycles += 6;
stk[S] = 0xB2; S = (uint8_t)(S - 1);
stk[S] = 0x06; S = (uint8_t)(S - 1);
b3_LB304();
S = (uint8_t)(S + 2);
nmi_pc = 0xB207;
nmi_poll("b3_entry_B1F8");
nmi_pc = 0xB207;
nmi_poll("b3_entry_B1F8");
nmi_poll("b3_entry_B1F8");
cycles += 6;
stk[S] = 0xB2; S = (uint8_t)(S - 1);
stk[S] = 0x09; S = (uint8_t)(S - 1);
b3_entry_B317();
S = (uint8_t)(S + 2);
nmi_pc = 0xB20A;
nmi_poll("b3_entry_B1F8");
nmi_pc = 0xB20A;
nmi_poll("b3_entry_B1F8");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xB20C;
nmi_poll("b3_entry_B1F8");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xB20E;
nmi_poll("b3_entry_B1F8");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xB211;
nmi_poll("b3_entry_B1F8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB212;
nmi_poll("b3_entry_B1F8");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB214;
nmi_poll("b3_entry_B1F8");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB216;
nmi_poll("b3_entry_B1F8");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xB218;
nmi_poll("b3_entry_B1F8");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB21A;
nmi_poll("b3_entry_B1F8");
{ uint8_t _m = RD(0x07); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xB21C;
nmi_poll("b3_entry_B1F8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB226(); return; }
nmi_pc = 0xB21E;
nmi_poll("b3_entry_B1F8");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xB220;
nmi_poll("b3_entry_B1F8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB230(); return; }
nmi_pc = 0xB222;
nmi_poll("b3_entry_B1F8");
A = 0xF3; setZN(A);
cycles += 2;
nmi_pc = 0xB224;
nmi_poll("b3_entry_B1F8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB22E(); return; }
nmi_pc = 0xB226;
nmi_poll("b3_entry_B1F8");
b3_LB226();
return;
}
static void __attribute__((used)) b3_LB226(void) {
nmi_pc = 0xB226;
nmi_poll("b3_LB226");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xB228;
nmi_poll("b3_LB226");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB22A;
nmi_poll("b3_LB226");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB230(); return; }
nmi_pc = 0xB22C;
nmi_poll("b3_LB226");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xB22E;
nmi_poll("b3_LB226");
b3_LB22E();
return;
}
static void __attribute__((used)) b3_LB22E(void) {
nmi_pc = 0xB22E;
nmi_poll("b3_LB22E");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xB230;
nmi_poll("b3_LB22E");
b3_LB230();
return;
}
static void __attribute__((used)) b3_LB230(void) {
nmi_pc = 0xB230;
nmi_poll("b3_LB230");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB232;
nmi_poll("b3_LB230");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB23B(); return; }
nmi_pc = 0xB234;
nmi_poll("b3_LB230");
A = RD(0x0002); setZN(A);
cycles += 3;
nmi_pc = 0xB236;
nmi_poll("b3_LB230");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB237;
nmi_poll("b3_LB230");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xB239;
nmi_poll("b3_LB230");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB23D(); return; }
nmi_pc = 0xB23B;
nmi_poll("b3_LB230");
b3_LB23B();
return;
}
static void __attribute__((used)) b3_LB23B(void) {
nmi_pc = 0xB23B;
nmi_poll("b3_LB23B");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xB23D;
nmi_poll("b3_LB23B");
b3_LB23D();
return;
}
static void __attribute__((used)) b3_LB23D(void) {
nmi_pc = 0xB23D;
nmi_poll("b3_LB23D");
{ uint8_t _m = RD((uint16_t)(0x0526 + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0x526 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB240;
nmi_poll("b3_LB23D");
nmi_poll("b3_LB23D");
cycles += 6;
stk[S] = 0xB2; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b3_LB335();
S = (uint8_t)(S + 2);
nmi_pc = 0xB243;
nmi_poll("b3_LB23D");
nmi_pc = 0xB243;
nmi_poll("b3_LB23D");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB248(); return; }
nmi_pc = 0xB245;
nmi_poll("b3_LB23D");
nmi_poll("b3_LB23D");
cycles += 3;
b3_entry_B1F8(); return;
nmi_pc = 0xB248;
nmi_poll("b3_LB23D");
}
static void __attribute__((used)) b3_LB248(void) {
nmi_pc = 0xB248;
nmi_poll("b3_LB248");
nmi_poll("b3_LB248");
cycles += 3;
b3_entry_B151(); return;
nmi_pc = 0xB24B;
nmi_poll("b3_LB248");
}
static void __attribute__((used)) b3_entry_B24B(void) {
nmi_pc = 0xB24B;
nmi_poll("b3_entry_B24B");
Y = RD(0x0362); setZN(Y);
cycles += 4;
nmi_pc = 0xB24E;
nmi_poll("b3_entry_B24B");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xB250;
nmi_poll("b3_entry_B24B");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xB252;
nmi_poll("b3_entry_B24B");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xB254;
nmi_poll("b3_entry_B24B");
WR(0x08, A);
cycles += 3;
nmi_pc = 0xB256;
nmi_poll("b3_entry_B24B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xB258;
nmi_poll("b3_entry_B24B");
b3_entry_B258();
return;
}
static void __attribute__((used)) b3_entry_B258(void) {
nmi_pc = 0xB258;
nmi_poll("b3_entry_B258");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xB25B;
nmi_poll("b3_entry_B258");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB25C;
nmi_poll("b3_entry_B258");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB25E;
nmi_poll("b3_entry_B258");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB260;
nmi_poll("b3_entry_B258");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB262;
nmi_poll("b3_entry_B258");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xB265;
nmi_poll("b3_entry_B258");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB267;
nmi_poll("b3_entry_B258");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB269;
nmi_poll("b3_entry_B258");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xB26B;
nmi_poll("b3_entry_B258");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB26D;
nmi_poll("b3_entry_B258");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB26E;
nmi_poll("b3_entry_B258");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB270;
nmi_poll("b3_entry_B258");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB271;
nmi_poll("b3_entry_B258");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB272;
nmi_poll("b3_entry_B258");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB273;
nmi_poll("b3_entry_B258");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB274;
nmi_poll("b3_entry_B258");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB27A(); return; }
nmi_pc = 0xB276;
nmi_poll("b3_entry_B258");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB278;
nmi_poll("b3_entry_B258");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB27C(); return; }
nmi_pc = 0xB27A;
nmi_poll("b3_entry_B258");
b3_LB27A();
return;
}
static void __attribute__((used)) b3_LB27A(void) {
nmi_pc = 0xB27A;
nmi_poll("b3_LB27A");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xB27C;
nmi_poll("b3_LB27A");
b3_LB27C();
return;
}
static void __attribute__((used)) b3_LB27C(void) {
nmi_pc = 0xB27C;
nmi_poll("b3_LB27C");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xB27E;
nmi_poll("b3_LB27C");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xB280;
nmi_poll("b3_LB27C");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xB282;
nmi_poll("b3_LB27C");
b3_entry_B282();
return;
}
static void __attribute__((used)) b3_entry_B282(void) {
nmi_pc = 0xB282;
nmi_poll("b3_entry_B282");
A = RD(0x0525); setZN(A);
cycles += 4;
nmi_pc = 0xB285;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB286;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB287;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB288;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB289;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB28A;
nmi_poll("b3_entry_B282");
{ uint8_t _v = RD(0x04); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB28C;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB28D;
nmi_poll("b3_entry_B282");
{ uint8_t _v = RD(0x04); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB28F;
nmi_poll("b3_entry_B282");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB290;
nmi_poll("b3_entry_B282");
{ uint8_t _m = RD(0x07); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB292;
nmi_poll("b3_entry_B282");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB294;
nmi_poll("b3_entry_B282");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xB296;
nmi_poll("b3_entry_B282");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB298;
nmi_poll("b3_entry_B282");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB29A;
nmi_poll("b3_entry_B282");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xB29C;
nmi_poll("b3_entry_B282");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xB29E;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB29F;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB2A0;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB2A1;
nmi_poll("b3_entry_B282");
{ uint8_t _m = RD(0x05); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB2A3;
nmi_poll("b3_entry_B282");
WR((uint16_t)(0x0364 + Y), A);
cycles += 5;
nmi_pc = 0xB2A6;
nmi_poll("b3_entry_B282");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB2A8;
nmi_poll("b3_entry_B282");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB2AA;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB2AB;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB2AC;
nmi_poll("b3_entry_B282");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB2AE;
nmi_poll("b3_entry_B282");
{ uint8_t _m = RD(0x04); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB2B0;
nmi_poll("b3_entry_B282");
WR((uint16_t)(0x0363 + Y), A);
cycles += 5;
nmi_pc = 0xB2B3;
nmi_poll("b3_entry_B282");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xB2B5;
nmi_poll("b3_entry_B282");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB2B6;
nmi_poll("b3_entry_B282");
WR((uint16_t)(0x0365 + Y), A);
cycles += 5;
nmi_pc = 0xB2B9;
nmi_poll("b3_entry_B282");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB2BA;
nmi_poll("b3_entry_B282");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB2BB;
nmi_poll("b3_entry_B282");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB2BC;
nmi_poll("b3_entry_B282");
b3_LB2BC();
return;
}
static void __attribute__((used)) b3_LB2BC(void) {
nmi_pc = 0xB2BC;
nmi_poll("b3_LB2BC");
A = RD((uint16_t)(0x053E + X)); setZN(A);
cycles += 4 + ((((0x53E + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB2BF;
nmi_poll("b3_LB2BC");
WR((uint16_t)(0x0363 + Y), A);
cycles += 5;
nmi_pc = 0xB2C2;
nmi_poll("b3_LB2BC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB2C3;
nmi_poll("b3_LB2BC");
A = RD((uint16_t)(0x053E + X)); setZN(A);
cycles += 4 + ((((0x53E + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB2C6;
nmi_poll("b3_LB2BC");
WR((uint16_t)(0x0364 + Y), A);
cycles += 5;
nmi_pc = 0xB2C9;
nmi_poll("b3_LB2BC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB2CA;
nmi_poll("b3_LB2BC");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xB2CC;
nmi_poll("b3_LB2BC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB2CD;
nmi_poll("b3_LB2BC");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB2CF;
nmi_poll("b3_LB2BC");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB2D1;
nmi_poll("b3_LB2BC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB2D5(); return; }
nmi_pc = 0xB2D3;
nmi_poll("b3_LB2BC");
{ uint8_t _v = (uint8_t)(RD(0x00) + 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB2D5;
nmi_poll("b3_LB2BC");
b3_LB2D5();
return;
}
static void __attribute__((used)) b3_LB2D5(void) {
nmi_pc = 0xB2D5;
nmi_poll("b3_LB2D5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB2D6;
nmi_poll("b3_LB2D5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB2D7;
nmi_poll("b3_LB2D5");
{ uint8_t _v = (uint8_t)(RD(0x03) - 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB2D9;
nmi_poll("b3_LB2D5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB2E6(); return; }
nmi_pc = 0xB2DB;
nmi_poll("b3_LB2D5");
{ uint8_t _v = (uint8_t)(RD(0x06) - 1); WR(0x06, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB2DD;
nmi_poll("b3_LB2D5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB2BC(); return; }
nmi_pc = 0xB2DF;
nmi_poll("b3_LB2D5");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xB2E1;
nmi_poll("b3_LB2D5");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xB2E3;
nmi_poll("b3_LB2D5");
nmi_poll("b3_LB2D5");
cycles += 3;
b3_entry_B282(); return;
nmi_pc = 0xB2E6;
nmi_poll("b3_LB2D5");
}
static void __attribute__((used)) b3_LB2E6(void) {
nmi_pc = 0xB2E6;
nmi_poll("b3_LB2E6");
A = 0xE0; setZN(A);
cycles += 2;
nmi_pc = 0xB2E8;
nmi_poll("b3_LB2E6");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xB2EA;
nmi_poll("b3_LB2E6");
{ uint8_t _v = (uint8_t)(RD(0x08) - 1); WR(0x08, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB2EC;
nmi_poll("b3_LB2E6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB2F1(); return; }
nmi_pc = 0xB2EE;
nmi_poll("b3_LB2E6");
nmi_poll("b3_LB2E6");
cycles += 3;
b3_entry_B258(); return;
nmi_pc = 0xB2F1;
nmi_poll("b3_LB2E6");
}
static void __attribute__((used)) b3_LB2F1(void) {
nmi_pc = 0xB2F1;
nmi_poll("b3_LB2F1");
cycles += 6;
return;
nmi_pc = 0xB2F2;
nmi_poll("b3_LB2F1");
}
static void __attribute__((used)) b3_entry_B2F2(void) {
nmi_pc = 0xB2F2;
nmi_poll("b3_entry_B2F2");
nmi_poll("b3_entry_B2F2");
cycles += 6;
stk[S] = 0xB2; S = (uint8_t)(S - 1);
stk[S] = 0xF4; S = (uint8_t)(S - 1);
b3_entry_B24B();
S = (uint8_t)(S + 2);
nmi_pc = 0xB2F5;
nmi_poll("b3_entry_B2F2");
nmi_pc = 0xB2F5;
nmi_poll("b3_entry_B2F2");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xB2F8;
nmi_poll("b3_entry_B2F2");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB2FA;
nmi_poll("b3_entry_B2F2");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xB2FD;
nmi_poll("b3_entry_B2F2");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB2FF;
nmi_poll("b3_entry_B2F2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB301;
nmi_poll("b3_entry_B2F2");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xB303;
nmi_poll("b3_entry_B2F2");
cycles += 6;
return;
nmi_pc = 0xB304;
nmi_poll("b3_entry_B2F2");
}
static void __attribute__((used)) b3_LB304(void) {
nmi_pc = 0xB304;
nmi_poll("b3_LB304");
{ uint8_t _m = RD(0x03); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB306;
nmi_poll("b3_LB304");
WR((uint16_t)(0x0364 + Y), A);
cycles += 5;
nmi_pc = 0xB309;
nmi_poll("b3_LB304");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xB30B;
nmi_poll("b3_LB304");
WR((uint16_t)(0x0365 + Y), A);
cycles += 5;
nmi_pc = 0xB30E;
nmi_poll("b3_LB304");
A = RD(0x0002); setZN(A);
cycles += 3;
nmi_pc = 0xB310;
nmi_poll("b3_LB304");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB312;
nmi_poll("b3_LB304");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB313;
nmi_poll("b3_LB304");
{ uint8_t _m = RD(0x04); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB315;
nmi_poll("b3_LB304");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB316;
nmi_poll("b3_LB304");
cycles += 6;
return;
nmi_pc = 0xB317;
nmi_poll("b3_LB304");
}
static void __attribute__((used)) b3_entry_B317(void) {
nmi_pc = 0xB317;
nmi_poll("b3_entry_B317");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xB319;
nmi_poll("b3_entry_B317");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xB31B;
nmi_poll("b3_entry_B317");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xB31E;
nmi_poll("b3_entry_B317");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB31F;
nmi_poll("b3_entry_B317");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB321;
nmi_poll("b3_entry_B317");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB323;
nmi_poll("b3_entry_B317");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xB325;
nmi_poll("b3_entry_B317");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB327;
nmi_poll("b3_entry_B317");
{ uint8_t _m = RD(0x07); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xB329;
nmi_poll("b3_entry_B317");
cycles += 6;
return;
nmi_pc = 0xB32A;
nmi_poll("b3_entry_B317");
}
static void __attribute__((used)) b3_LB32A(void) {
nmi_pc = 0xB32A;
nmi_poll("b3_LB32A");
{ uint8_t _m = RD(0x0E); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB32C;
nmi_poll("b3_LB32A");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0xB32E;
nmi_poll("b3_LB32A");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xB330;
nmi_poll("b3_LB32A");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB332;
nmi_poll("b3_LB32A");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xB334;
nmi_poll("b3_LB32A");
cycles += 6;
return;
nmi_pc = 0xB335;
nmi_poll("b3_LB32A");
}
static void __attribute__((used)) b3_LB335(void) {
nmi_pc = 0xB335;
nmi_poll("b3_LB335");
WR((uint16_t)(0x0366 + Y), A);
cycles += 5;
nmi_pc = 0xB338;
nmi_poll("b3_LB335");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB339;
nmi_poll("b3_LB335");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB33A;
nmi_poll("b3_LB335");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB33B;
nmi_poll("b3_LB335");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB33C;
nmi_poll("b3_LB335");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xB33E;
nmi_poll("b3_LB335");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB33F;
nmi_poll("b3_LB335");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB341;
nmi_poll("b3_LB335");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB343;
nmi_poll("b3_LB335");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB345;
nmi_poll("b3_LB335");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB347;
nmi_poll("b3_LB335");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB349;
nmi_poll("b3_LB335");
{ uint8_t _v = (uint8_t)(RD(0x04) + 1); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB34B;
nmi_poll("b3_LB335");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xB34D;
nmi_poll("b3_LB335");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB34F;
nmi_poll("b3_LB335");
cycles += 6;
return;
nmi_pc = 0xB350;
nmi_poll("b3_LB335");
}
static void __attribute__((used)) b3_entry_B350(void) {
nmi_pc = 0xB350;
nmi_poll("b3_entry_B350");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xB353;
nmi_poll("b3_entry_B350");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB354;
nmi_poll("b3_entry_B350");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB356;
nmi_poll("b3_entry_B350");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB357;
nmi_poll("b3_entry_B350");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xB35A;
nmi_poll("b3_entry_B350");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB35C;
nmi_poll("b3_entry_B350");
nmi_poll("b3_entry_B350");
cycles += 6;
stk[S] = 0xB3; S = (uint8_t)(S - 1);
stk[S] = 0x5E; S = (uint8_t)(S - 1);
b3_entry_B3E5();
S = (uint8_t)(S + 2);
nmi_pc = 0xB35F;
nmi_poll("b3_entry_B350");
nmi_pc = 0xB35F;
nmi_poll("b3_entry_B350");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xB360;
nmi_poll("b3_entry_B350");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB362;
nmi_poll("b3_entry_B350");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB363;
nmi_poll("b3_entry_B350");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB364;
nmi_poll("b3_entry_B350");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB365;
nmi_poll("b3_entry_B350");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB366;
nmi_poll("b3_entry_B350");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB367;
nmi_poll("b3_entry_B350");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xB369;
nmi_poll("b3_entry_B350");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xB36B;
nmi_poll("b3_entry_B350");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB36D;
nmi_poll("b3_entry_B350");
b3_LB36D();
return;
}
static void __attribute__((used)) b3_LB36D(void) {
nmi_pc = 0xB36D;
nmi_poll("b3_LB36D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB36F;
nmi_poll("b3_LB36D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB371;
nmi_poll("b3_LB36D");
b3_LB371();
return;
}
static void __attribute__((used)) b3_LB371(void) {
nmi_pc = 0xB371;
nmi_poll("b3_LB371");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xB373;
nmi_poll("b3_LB371");
WR(0x0002, A);
cycles += 3;
nmi_pc = 0xB375;
nmi_poll("b3_LB371");
b3_LB375();
return;
}
static void __attribute__((used)) b3_LB375(void) {
nmi_pc = 0xB375;
nmi_poll("b3_LB375");
nmi_poll("b3_LB375");
cycles += 6;
stk[S] = 0xB3; S = (uint8_t)(S - 1);
stk[S] = 0x77; S = (uint8_t)(S - 1);
b3_entry_B3B9();
S = (uint8_t)(S + 2);
nmi_pc = 0xB378;
nmi_poll("b3_LB375");
nmi_pc = 0xB378;
nmi_poll("b3_LB375");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB379;
nmi_poll("b3_LB375");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB37A;
nmi_poll("b3_LB375");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB37C;
nmi_poll("b3_LB375");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB37D;
nmi_poll("b3_LB375");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB37E;
nmi_poll("b3_LB375");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB37F;
nmi_poll("b3_LB375");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB380;
nmi_poll("b3_LB375");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB381;
nmi_poll("b3_LB375");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB387(); return; }
nmi_pc = 0xB383;
nmi_poll("b3_LB375");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB384;
nmi_poll("b3_LB375");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB385;
nmi_poll("b3_LB375");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB386;
nmi_poll("b3_LB375");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB387;
nmi_poll("b3_LB375");
b3_LB387();
return;
}
static void __attribute__((used)) b3_LB387(void) {
nmi_pc = 0xB387;
nmi_poll("b3_LB387");
{ uint8_t _v = (uint8_t)(RD(0x0002) - 1); WR(0x0002, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB389;
nmi_poll("b3_LB387");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB375(); return; }
nmi_pc = 0xB38B;
nmi_poll("b3_LB387");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB38C;
nmi_poll("b3_LB387");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB38D;
nmi_poll("b3_LB387");
{ uint8_t _m = 0xBF; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB38F;
nmi_poll("b3_LB387");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB390;
nmi_poll("b3_LB387");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB392;
nmi_poll("b3_LB387");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB3A4(); return; }
nmi_pc = 0xB394;
nmi_poll("b3_LB387");
A = RD(0x0E); setZN(A);
cycles += 3;
nmi_pc = 0xB396;
nmi_poll("b3_LB387");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB397;
nmi_poll("b3_LB387");
{ uint8_t _m = 0xD0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB399;
nmi_poll("b3_LB387");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0xB39B;
nmi_poll("b3_LB387");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB39F(); return; }
nmi_pc = 0xB39D;
nmi_poll("b3_LB387");
{ uint8_t _v = (uint8_t)(RD(0x0F) + 1); WR(0x0F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB39F;
nmi_poll("b3_LB387");
b3_LB39F();
return;
}
static void __attribute__((used)) b3_LB39F(void) {
nmi_pc = 0xB39F;
nmi_poll("b3_LB39F");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB3A0;
nmi_poll("b3_LB39F");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB3A1;
nmi_poll("b3_LB39F");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB3A3;
nmi_poll("b3_LB39F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB3A4;
nmi_poll("b3_LB39F");
b3_LB3A4();
return;
}
static void __attribute__((used)) b3_LB3A4(void) {
nmi_pc = 0xB3A4;
nmi_poll("b3_LB3A4");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xB3A5;
nmi_poll("b3_LB3A4");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB3A6;
nmi_poll("b3_LB3A4");
{ uint8_t _m = 0x18; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB3A8;
nmi_poll("b3_LB3A4");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB3A9;
nmi_poll("b3_LB3A4");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xB3AB;
nmi_poll("b3_LB3A4");
{ uint8_t _m = 0x80; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB3AD;
nmi_poll("b3_LB3A4");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB3AF;
nmi_poll("b3_LB3A4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB371(); return; }
nmi_pc = 0xB3B1;
nmi_poll("b3_LB3A4");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB3B2;
nmi_poll("b3_LB3A4");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB3B4;
nmi_poll("b3_LB3A4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB36D(); return; }
nmi_pc = 0xB3B6;
nmi_poll("b3_LB3A4");
nmi_poll("b3_LB3A4");
cycles += 3;
b3_entry_B107(); return;
nmi_pc = 0xB3B9;
nmi_poll("b3_LB3A4");
}
static void __attribute__((used)) b3_entry_B3B9(void) {
nmi_pc = 0xB3B9;
nmi_poll("b3_entry_B3B9");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB3BA;
nmi_poll("b3_entry_B3B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3BB;
nmi_poll("b3_entry_B3B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3BC;
nmi_poll("b3_entry_B3B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3BD;
nmi_poll("b3_entry_B3B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3BE;
nmi_poll("b3_entry_B3B9");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB3C0;
nmi_poll("b3_entry_B3B9");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB3C2;
nmi_poll("b3_entry_B3B9");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB3D0(); return; }
nmi_pc = 0xB3C4;
nmi_poll("b3_entry_B3B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3C5;
nmi_poll("b3_entry_B3B9");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xB3C6;
nmi_poll("b3_entry_B3B9");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xB3C7;
nmi_poll("b3_entry_B3B9");
{ uint8_t _m = RD(0x01); P = (uint8_t)((P & 0x3D) | (_m & 0xC0) | (((A & _m) == 0) ? 0x02 : 0)); }
cycles += 3;
nmi_pc = 0xB3C9;
nmi_poll("b3_entry_B3B9");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_LB3D9(); return; }
nmi_pc = 0xB3CB;
nmi_poll("b3_entry_B3B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3CC;
nmi_poll("b3_entry_B3B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3CD;
nmi_poll("b3_entry_B3B9");
nmi_poll("b3_entry_B3B9");
cycles += 3;
b3_LB3D6(); return;
nmi_pc = 0xB3D0;
nmi_poll("b3_entry_B3B9");
}
static void __attribute__((used)) b3_LB3D0(void) {
nmi_pc = 0xB3D0;
nmi_poll("b3_LB3D0");
{ uint8_t _m = RD(0x01); P = (uint8_t)((P & 0x3D) | (_m & 0xC0) | (((A & _m) == 0) ? 0x02 : 0)); }
cycles += 3;
nmi_pc = 0xB3D2;
nmi_poll("b3_LB3D0");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b3_LB3D6(); return; }
nmi_pc = 0xB3D4;
nmi_poll("b3_LB3D0");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3D5;
nmi_poll("b3_LB3D0");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB3D6;
nmi_poll("b3_LB3D0");
b3_LB3D6();
return;
}
static void __attribute__((used)) b3_LB3D6(void) {
nmi_pc = 0xB3D6;
nmi_poll("b3_LB3D6");
{ uint8_t _m = RD((uint16_t)(0x0526 + X)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0x526 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB3D9;
nmi_poll("b3_LB3D6");
b3_LB3D9();
return;
}
static void __attribute__((used)) b3_LB3D9(void) {
nmi_pc = 0xB3D9;
nmi_poll("b3_LB3D9");
WR((uint16_t)(0x0526 + X), A);
cycles += 5;
nmi_pc = 0xB3DC;
nmi_poll("b3_LB3D9");
cycles += 6;
return;
nmi_pc = 0xB3DD;
nmi_poll("b3_LB3D9");
}
static void __attribute__((used)) b3_entry_B3E5(void) {
nmi_pc = 0xB3E5;
nmi_poll("b3_entry_B3E5");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB3E7;
nmi_poll("b3_entry_B3E5");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB3E8;
nmi_poll("b3_entry_B3E5");
A = RD((uint16_t)(0xB3DD + Y)); setZN(A);
cycles += 4 + ((((0xB3DD + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB3EB;
nmi_poll("b3_entry_B3E5");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0xB3ED;
nmi_poll("b3_entry_B3E5");
A = RD((uint16_t)(0xB3E1 + Y)); setZN(A);
cycles += 4 + ((((0xB3E1 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB3F0;
nmi_poll("b3_entry_B3E5");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xB3F2;
nmi_poll("b3_entry_B3E5");
cycles += 6;
return;
nmi_pc = 0xB3F3;
nmi_poll("b3_entry_B3E5");
}
static void __attribute__((used)) b3_entry_B480(void) {
nmi_pc = 0xB480;
nmi_poll("b3_entry_B480");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB482;
nmi_poll("b3_entry_B480");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB484;
nmi_poll("b3_entry_B480");
WR(0x048C, A);
cycles += 4;
nmi_pc = 0xB487;
nmi_poll("b3_entry_B480");
X = RD(0x048B); setZN(X);
cycles += 4;
nmi_pc = 0xB48A;
nmi_poll("b3_entry_B480");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xB48C;
nmi_poll("b3_entry_B480");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB48D;
nmi_poll("b3_entry_B480");
{ uint8_t _m = 0x0A; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB48F;
nmi_poll("b3_entry_B480");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB491;
nmi_poll("b3_entry_B480");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB492;
nmi_poll("b3_entry_B480");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB493;
nmi_poll("b3_entry_B480");
A = RD((uint16_t)(0xB44E + Y)); setZN(A);
cycles += 4 + ((((0xB44E + Y) & 0xFF00) != 0xB400) ? 1 : 0);
nmi_pc = 0xB496;
nmi_poll("b3_entry_B480");
WR(0x0002, A);
cycles += 3;
nmi_pc = 0xB498;
nmi_poll("b3_entry_B480");
A = RD((uint16_t)(0xB44F + Y)); setZN(A);
cycles += 4 + ((((0xB44F + Y) & 0xFF00) != 0xB400) ? 1 : 0);
nmi_pc = 0xB49B;
nmi_poll("b3_entry_B480");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xB49D;
nmi_poll("b3_entry_B480");
Y = RD(0x056B); setZN(Y);
cycles += 4;
nmi_pc = 0xB4A0;
nmi_poll("b3_entry_B480");
nmi_poll("b3_entry_B480");
cycles += 5;
b3_vec_0002(); return;
nmi_pc = 0xB4A3;
nmi_poll("b3_entry_B480");
}
static void __attribute__((used)) b3_entry_B4A3(void) {
nmi_pc = 0xB4A3;
nmi_poll("b3_entry_B4A3");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB4A5;
nmi_poll("b3_entry_B4A3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB4BB(); return; }
nmi_pc = 0xB4A7;
nmi_poll("b3_entry_B4A3");
A = RD(0x079A); setZN(A);
cycles += 4;
nmi_pc = 0xB4AA;
nmi_poll("b3_entry_B4A3");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB4AC;
nmi_poll("b3_entry_B4A3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB4B8(); return; }
nmi_pc = 0xB4AE;
nmi_poll("b3_entry_B4A3");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xB4B1;
nmi_poll("b3_entry_B4A3");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB4B3;
nmi_poll("b3_entry_B4A3");
WR(0x0796, A);
cycles += 4;
nmi_pc = 0xB4B6;
nmi_poll("b3_entry_B4A3");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB4B8;
nmi_poll("b3_entry_B4A3");
b3_LB4B8();
return;
}
static void __attribute__((used)) b3_LB4B8(void) {
nmi_pc = 0xB4B8;
nmi_poll("b3_LB4B8");
nmi_poll("b3_LB4B8");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB4BB;
nmi_poll("b3_LB4B8");
}
static void __attribute__((used)) b3_LB4BB(void) {
nmi_pc = 0xB4BB;
nmi_poll("b3_LB4BB");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB4BD;
nmi_poll("b3_LB4BB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB4D3(); return; }
nmi_pc = 0xB4BF;
nmi_poll("b3_LB4BB");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xB4C2;
nmi_poll("b3_LB4BB");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB4C4;
nmi_poll("b3_LB4BB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB4CB(); return; }
nmi_pc = 0xB4C6;
nmi_poll("b3_LB4BB");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB4C8;
nmi_poll("b3_LB4BB");
{ uint8_t _v = (uint8_t)(RD(0x048C) + 1); WR(0x048C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB4CB;
nmi_poll("b3_LB4BB");
b3_LB4CB();
return;
}
static void __attribute__((used)) b3_LB4CB(void) {
nmi_pc = 0xB4CB;
nmi_poll("b3_LB4CB");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xB4CE;
nmi_poll("b3_LB4CB");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB4D0;
nmi_poll("b3_LB4CB");
nmi_poll("b3_LB4CB");
cycles += 3;
b3_LB4E8(); return;
nmi_pc = 0xB4D3;
nmi_poll("b3_LB4CB");
}
static void __attribute__((used)) b3_LB4D3(void) {
nmi_pc = 0xB4D3;
nmi_poll("b3_LB4D3");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB4D5;
nmi_poll("b3_LB4D3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB4EB(); return; }
nmi_pc = 0xB4D7;
nmi_poll("b3_LB4D3");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xB4DA;
nmi_poll("b3_LB4D3");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB4DC;
nmi_poll("b3_LB4D3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB4E3(); return; }
nmi_pc = 0xB4DE;
nmi_poll("b3_LB4D3");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB4E0;
nmi_poll("b3_LB4D3");
{ uint8_t _v = (uint8_t)(RD(0x048C) + 1); WR(0x048C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB4E3;
nmi_poll("b3_LB4D3");
b3_LB4E3();
return;
}
static void __attribute__((used)) b3_LB4E3(void) {
nmi_pc = 0xB4E3;
nmi_poll("b3_LB4E3");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xB4E6;
nmi_poll("b3_LB4E3");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB4E8;
nmi_poll("b3_LB4E3");
b3_LB4E8();
return;
}
static void __attribute__((used)) b3_LB4E8(void) {
nmi_pc = 0xB4E8;
nmi_poll("b3_LB4E8");
WR(0x0796, A);
cycles += 4;
nmi_pc = 0xB4EB;
nmi_poll("b3_LB4E8");
b3_LB4EB();
return;
}
static void __attribute__((used)) b3_LB4EB(void) {
nmi_pc = 0xB4EB;
nmi_poll("b3_LB4EB");
nmi_poll("b3_LB4EB");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB4EE;
nmi_poll("b3_LB4EB");
}
static void __attribute__((used)) b3_entry_B4EE(void) {
nmi_pc = 0xB4EE;
nmi_poll("b3_entry_B4EE");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB4F0;
nmi_poll("b3_entry_B4EE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB4FD(); return; }
nmi_pc = 0xB4F2;
nmi_poll("b3_entry_B4EE");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xB4F5;
nmi_poll("b3_entry_B4EE");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB4F7;
nmi_poll("b3_entry_B4EE");
WR(0x0796, A);
cycles += 4;
nmi_pc = 0xB4FA;
nmi_poll("b3_entry_B4EE");
nmi_poll("b3_entry_B4EE");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB4FD;
nmi_poll("b3_entry_B4EE");
}
static void __attribute__((used)) b3_LB4FD(void) {
nmi_pc = 0xB4FD;
nmi_poll("b3_LB4FD");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB4FF;
nmi_poll("b3_LB4FD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB50D(); return; }
nmi_pc = 0xB501;
nmi_poll("b3_LB4FD");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xB504;
nmi_poll("b3_LB4FD");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB506;
nmi_poll("b3_LB4FD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB50A(); return; }
nmi_pc = 0xB508;
nmi_poll("b3_LB4FD");
b3_LB508();
return;
}
static void __attribute__((used)) b3_LB508(void) {
nmi_pc = 0xB508;
nmi_poll("b3_LB508");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB50A;
nmi_poll("b3_LB508");
b3_LB50A();
return;
}
static void __attribute__((used)) b3_LB50A(void) {
nmi_pc = 0xB50A;
nmi_poll("b3_LB50A");
nmi_poll("b3_LB50A");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB50D;
nmi_poll("b3_LB50A");
}
static void __attribute__((used)) b3_LB50D(void) {
nmi_pc = 0xB50D;
nmi_poll("b3_LB50D");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB50F;
nmi_poll("b3_LB50D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB50A(); return; }
nmi_pc = 0xB511;
nmi_poll("b3_LB50D");
A = RD(0x078A); setZN(A);
cycles += 4;
nmi_pc = 0xB514;
nmi_poll("b3_LB50D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB508(); return; }
nmi_pc = 0xB516;
nmi_poll("b3_LB50D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB50A(); return; }
nmi_pc = 0xB518;
nmi_poll("b3_LB50D");
b3_entry_B518();
return;
}
static void __attribute__((used)) b3_entry_B518(void) {
nmi_pc = 0xB518;
nmi_poll("b3_entry_B518");
WR(0x01, Y);
cycles += 3;
nmi_pc = 0xB51A;
nmi_poll("b3_entry_B518");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB51C;
nmi_poll("b3_entry_B518");
A = RD((uint16_t)(0x077B + Y)); setZN(A);
cycles += 4 + ((((0x77B + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xB51F;
nmi_poll("b3_entry_B518");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB526(); return; }
nmi_pc = 0xB521;
nmi_poll("b3_entry_B518");
{ uint8_t _v = (uint8_t)(RD(0x048C) + 1); WR(0x048C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB524;
nmi_poll("b3_entry_B518");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB52D(); return; }
nmi_pc = 0xB526;
nmi_poll("b3_entry_B518");
b3_LB526();
return;
}
static void __attribute__((used)) b3_LB526(void) {
nmi_pc = 0xB526;
nmi_poll("b3_LB526");
A = RD(0x0783); setZN(A);
cycles += 4;
nmi_pc = 0xB529;
nmi_poll("b3_LB526");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xB52B;
nmi_poll("b3_LB526");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB54B(); return; }
nmi_pc = 0xB52D;
nmi_poll("b3_LB526");
b3_LB52D();
return;
}
static void __attribute__((used)) b3_LB52D(void) {
nmi_pc = 0xB52D;
nmi_poll("b3_LB52D");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB52F;
nmi_poll("b3_LB52D");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xB531;
nmi_poll("b3_LB52D");
WR((uint16_t)(0x077B + Y), A);
cycles += 5;
nmi_pc = 0xB534;
nmi_poll("b3_LB52D");
WR(0x01, Y);
cycles += 3;
nmi_pc = 0xB536;
nmi_poll("b3_LB52D");
X = 0x07; setZN(X);
cycles += 2;
nmi_pc = 0xB538;
nmi_poll("b3_LB52D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB53A;
nmi_poll("b3_LB52D");
b3_LB53A();
return;
}
static void __attribute__((used)) b3_LB53A(void) {
nmi_pc = 0xB53A;
nmi_poll("b3_LB53A");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xB53C;
nmi_poll("b3_LB53A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB541(); return; }
nmi_pc = 0xB53E;
nmi_poll("b3_LB53A");
{ uint8_t _m = RD((uint16_t)(0x077B + X)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0x77B + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xB541;
nmi_poll("b3_LB53A");
b3_LB541();
return;
}
static void __attribute__((used)) b3_LB541(void) {
nmi_pc = 0xB541;
nmi_poll("b3_LB541");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xB542;
nmi_poll("b3_LB541");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b3_LB53A(); return; }
nmi_pc = 0xB544;
nmi_poll("b3_LB541");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB546;
nmi_poll("b3_LB541");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB54B(); return; }
nmi_pc = 0xB548;
nmi_poll("b3_LB541");
WR(0x0749, Y);
cycles += 4;
nmi_pc = 0xB54B;
nmi_poll("b3_LB541");
b3_LB54B();
return;
}
static void __attribute__((used)) b3_LB54B(void) {
nmi_pc = 0xB54B;
nmi_poll("b3_LB54B");
nmi_poll("b3_LB54B");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB54E;
nmi_poll("b3_LB54B");
}
static void __attribute__((used)) b3_entry_B54E(void) {
nmi_pc = 0xB54E;
nmi_poll("b3_entry_B54E");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB550;
nmi_poll("b3_entry_B54E");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB551;
nmi_poll("b3_entry_B54E");
{ uint8_t _m = 0x06; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB553;
nmi_poll("b3_entry_B54E");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB554;
nmi_poll("b3_entry_B54E");
A = RD((uint16_t)(0x0797 + Y)); setZN(A);
cycles += 4 + ((((0x797 + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xB557;
nmi_poll("b3_entry_B54E");
{ uint8_t _m = RD((uint16_t)(0xB42B + X)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xB42B + X) & 0xFF00) != 0xB400) ? 1 : 0);
nmi_pc = 0xB55A;
nmi_poll("b3_entry_B54E");
WR((uint16_t)(0x0797 + Y), A);
cycles += 5;
nmi_pc = 0xB55D;
nmi_poll("b3_entry_B54E");
nmi_poll("b3_entry_B54E");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB560;
nmi_poll("b3_entry_B54E");
}
static void __attribute__((used)) b3_entry_B560(void) {
nmi_pc = 0xB560;
nmi_poll("b3_entry_B560");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB562;
nmi_poll("b3_entry_B560");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB579(); return; }
nmi_pc = 0xB564;
nmi_poll("b3_entry_B560");
WR(0x01, Y);
cycles += 3;
nmi_pc = 0xB566;
nmi_poll("b3_entry_B560");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB568;
nmi_poll("b3_entry_B560");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB569;
nmi_poll("b3_entry_B560");
{ uint8_t _m = 0x09; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB56B;
nmi_poll("b3_entry_B560");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB56C;
nmi_poll("b3_entry_B560");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB56D;
nmi_poll("b3_entry_B560");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB56E;
nmi_poll("b3_entry_B560");
{ uint8_t _m = RD(0x01); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB570;
nmi_poll("b3_entry_B560");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB571;
nmi_poll("b3_entry_B560");
A = RD((uint16_t)(0x0797 + Y)); setZN(A);
cycles += 4 + ((((0x797 + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xB574;
nmi_poll("b3_entry_B560");
{ uint8_t _m = RD((uint16_t)(0xB42E + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xB42E + X) & 0xFF00) != 0xB400) ? 1 : 0);
nmi_pc = 0xB577;
nmi_poll("b3_entry_B560");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_entry_B5C7(); return; }
nmi_pc = 0xB579;
nmi_poll("b3_entry_B560");
b3_LB579();
return;
}
static void __attribute__((used)) b3_LB579(void) {
nmi_pc = 0xB579;
nmi_poll("b3_LB579");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB57B;
nmi_poll("b3_LB579");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB589(); return; }
nmi_pc = 0xB57D;
nmi_poll("b3_LB579");
b3_entry_B57D();
return;
}
static void __attribute__((used)) b3_entry_B57D(void) {
nmi_pc = 0xB57D;
nmi_poll("b3_entry_B57D");
X = RD(0x074C); setZN(X);
cycles += 4;
nmi_pc = 0xB580;
nmi_poll("b3_entry_B57D");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB582;
nmi_poll("b3_entry_B57D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB589(); return; }
nmi_pc = 0xB584;
nmi_poll("b3_entry_B57D");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB586;
nmi_poll("b3_entry_B57D");
nmi_poll("b3_entry_B57D");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB589;
nmi_poll("b3_entry_B57D");
}
static void __attribute__((used)) b3_LB589(void) {
nmi_pc = 0xB589;
nmi_poll("b3_LB589");
X = RD(0x048B); setZN(X);
cycles += 4;
nmi_pc = 0xB58C;
nmi_poll("b3_LB589");
nmi_poll("b3_LB589");
cycles += 6;
stk[S] = 0xB5; S = (uint8_t)(S - 1);
stk[S] = 0x8E; S = (uint8_t)(S - 1);
b3_entry_9A50();
S = (uint8_t)(S + 2);
nmi_pc = 0xB58F;
nmi_poll("b3_LB589");
nmi_pc = 0xB58F;
nmi_poll("b3_LB589");
nmi_poll("b3_LB589");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB592;
nmi_poll("b3_LB589");
}
static void __attribute__((used)) b3_entry_B592(void) {
nmi_pc = 0xB592;
nmi_poll("b3_entry_B592");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB594;
nmi_poll("b3_entry_B592");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB595;
nmi_poll("b3_entry_B592");
{ uint8_t _m = 0x13; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB597;
nmi_poll("b3_entry_B592");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB598;
nmi_poll("b3_entry_B592");
A = RD((uint16_t)(0x0797 + Y)); setZN(A);
cycles += 4 + ((((0x797 + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xB59B;
nmi_poll("b3_entry_B592");
{ uint8_t _m = RD((uint16_t)(0xB427 + X)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xB427 + X) & 0xFF00) != 0xB400) ? 1 : 0);
nmi_pc = 0xB59E;
nmi_poll("b3_entry_B592");
WR((uint16_t)(0x0797 + Y), A);
cycles += 5;
nmi_pc = 0xB5A1;
nmi_poll("b3_entry_B592");
nmi_poll("b3_entry_B592");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB5A4;
nmi_poll("b3_entry_B592");
}
static void __attribute__((used)) b3_entry_B5AE(void) {
nmi_pc = 0xB5AE;
nmi_poll("b3_entry_B5AE");
A = RD((uint16_t)(0x0797 + Y)); setZN(A);
cycles += 4 + ((((0x797 + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xB5B1;
nmi_poll("b3_entry_B5AE");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB5B3;
nmi_poll("b3_entry_B5AE");
WR((uint16_t)(0x0797 + Y), A);
cycles += 5;
nmi_pc = 0xB5B6;
nmi_poll("b3_entry_B5AE");
nmi_poll("b3_entry_B5AE");
cycles += 3;
b3_entry_B5C7(); return;
nmi_pc = 0xB5B9;
nmi_poll("b3_entry_B5AE");
}
static void __attribute__((used)) b3_entry_B5B9(void) {
nmi_pc = 0xB5B9;
nmi_poll("b3_entry_B5B9");
A = RD((uint16_t)(0x05A5 + X)); setZN(A);
cycles += 4 + ((((0x5A5 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB5BC;
nmi_poll("b3_entry_B5B9");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB5BE;
nmi_poll("b3_entry_B5B9");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_entry_B5C7(); return; }
nmi_pc = 0xB5C0;
nmi_poll("b3_entry_B5B9");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xB5C2;
nmi_poll("b3_entry_B5B9");
WR((uint16_t)(0x05A5 + X), A);
cycles += 5;
nmi_pc = 0xB5C5;
nmi_poll("b3_entry_B5B9");
{ uint8_t _v = (uint8_t)(RD(0x05) + 1); WR(0x05, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB5C7;
nmi_poll("b3_entry_B5B9");
b3_entry_B5C7();
return;
}
static void __attribute__((used)) b3_entry_B5C7(void) {
nmi_pc = 0xB5C7;
nmi_poll("b3_entry_B5C7");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB5C9;
nmi_poll("b3_entry_B5C7");
X = RD(0x048C); setZN(X);
cycles += 4;
nmi_pc = 0xB5CC;
nmi_poll("b3_entry_B5C7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB5D0(); return; }
nmi_pc = 0xB5CE;
nmi_poll("b3_entry_B5C7");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xB5D0;
nmi_poll("b3_entry_B5C7");
b3_LB5D0();
return;
}
static void __attribute__((used)) b3_LB5D0(void) {
nmi_pc = 0xB5D0;
nmi_poll("b3_LB5D0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB5D1;
nmi_poll("b3_LB5D0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB5D2;
nmi_poll("b3_LB5D0");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB5D4;
nmi_poll("b3_LB5D0");
A = RD(0x056B); setZN(A);
cycles += 4;
nmi_pc = 0xB5D7;
nmi_poll("b3_LB5D0");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB5D9;
nmi_poll("b3_LB5D0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB5DA;
nmi_poll("b3_LB5D0");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB5DC;
nmi_poll("b3_LB5D0");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB5DD;
nmi_poll("b3_LB5D0");
A = RD((uint16_t)(0xA238 + Y)); setZN(A);
cycles += 4 + ((((0xA238 + Y) & 0xFF00) != 0xA200) ? 1 : 0);
nmi_pc = 0xB5E0;
nmi_poll("b3_LB5D0");
X = RD(0x05); setZN(X);
cycles += 3;
nmi_pc = 0xB5E2;
nmi_poll("b3_LB5D0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB5E7(); return; }
nmi_pc = 0xB5E4;
nmi_poll("b3_LB5D0");
A = RD((uint16_t)(0xA29C + Y)); setZN(A);
cycles += 4 + ((((0xA29C + Y) & 0xFF00) != 0xA200) ? 1 : 0);
nmi_pc = 0xB5E7;
nmi_poll("b3_LB5D0");
b3_LB5E7();
return;
}
static void __attribute__((used)) b3_LB5E7(void) {
nmi_pc = 0xB5E7;
nmi_poll("b3_LB5E7");
X = RD(0x0707); setZN(X);
cycles += 4;
nmi_pc = 0xB5EA;
nmi_poll("b3_LB5E7");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB5EC;
nmi_poll("b3_LB5E7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB5F8(); return; }
nmi_pc = 0xB5EE;
nmi_poll("b3_LB5E7");
A = RD((uint16_t)(0xA2DC + Y)); setZN(A);
cycles += 4 + ((((0xA2DC + Y) & 0xFF00) != 0xA200) ? 1 : 0);
nmi_pc = 0xB5F1;
nmi_poll("b3_LB5E7");
X = RD(0x05); setZN(X);
cycles += 3;
nmi_pc = 0xB5F3;
nmi_poll("b3_LB5E7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB5F8(); return; }
nmi_pc = 0xB5F5;
nmi_poll("b3_LB5E7");
A = RD((uint16_t)(0xA340 + Y)); setZN(A);
cycles += 4 + ((((0xA340 + Y) & 0xFF00) != 0xA300) ? 1 : 0);
nmi_pc = 0xB5F8;
nmi_poll("b3_LB5E7");
b3_LB5F8();
return;
}
static void __attribute__((used)) b3_LB5F8(void) {
nmi_pc = 0xB5F8;
nmi_poll("b3_LB5F8");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB5F9;
nmi_poll("b3_LB5F8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB5FA;
nmi_poll("b3_LB5F8");
A = RD(0x0707); setZN(A);
cycles += 4;
nmi_pc = 0xB5FD;
nmi_poll("b3_LB5F8");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB5FE;
nmi_poll("b3_LB5F8");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB5FF;
nmi_poll("b3_LB5F8");
A = RD((uint16_t)(0xB421 + X)); setZN(A);
cycles += 4 + ((((0xB421 + X) & 0xFF00) != 0xB400) ? 1 : 0);
nmi_pc = 0xB602;
nmi_poll("b3_LB5F8");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB604;
nmi_poll("b3_LB5F8");
A = RD((uint16_t)(0xB422 + X)); setZN(A);
cycles += 4 + ((((0xB422 + X) & 0xFF00) != 0xB400) ? 1 : 0);
nmi_pc = 0xB607;
nmi_poll("b3_LB5F8");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB609;
nmi_poll("b3_LB5F8");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB60B;
nmi_poll("b3_LB5F8");
WR(0x0569, A);
cycles += 4;
nmi_pc = 0xB60E;
nmi_poll("b3_LB5F8");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB60F;
nmi_poll("b3_LB5F8");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB611;
nmi_poll("b3_LB5F8");
WR(0x056A, A);
cycles += 4;
nmi_pc = 0xB614;
nmi_poll("b3_LB5F8");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0xB616;
nmi_poll("b3_LB5F8");
WR(0x0566, A);
cycles += 4;
nmi_pc = 0xB619;
nmi_poll("b3_LB5F8");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xB61B;
nmi_poll("b3_LB5F8");
WR(0x0489, A);
cycles += 4;
nmi_pc = 0xB61E;
nmi_poll("b3_LB5F8");
WR(0x048A, A);
cycles += 4;
nmi_pc = 0xB621;
nmi_poll("b3_LB5F8");
b3_entry_B621();
return;
}
static void __attribute__((used)) b3_entry_B621(void) {
nmi_pc = 0xB621;
nmi_poll("b3_entry_B621");
{ uint8_t _v = (uint8_t)(RD(0x0524) + 1); WR(0x0524, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB624;
nmi_poll("b3_entry_B621");
cycles += 6;
return;
nmi_pc = 0xB625;
nmi_poll("b3_entry_B621");
}
static void __attribute__((used)) b3_LB639(void) {
nmi_pc = 0xB639;
nmi_poll("b3_LB639");
A = RD(0x056B); setZN(A);
cycles += 4;
nmi_pc = 0xB63C;
nmi_poll("b3_LB639");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB63E;
nmi_poll("b3_LB639");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB64A(); return; }
nmi_pc = 0xB640;
nmi_poll("b3_LB639");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB690(); return; }
nmi_pc = 0xB642;
nmi_poll("b3_LB639");
b3_LB642();
return;
}
static void __attribute__((used)) b3_LB642(void) {
nmi_pc = 0xB642;
nmi_poll("b3_LB642");
Y = RD(0x056B); setZN(Y);
cycles += 4;
nmi_pc = 0xB645;
nmi_poll("b3_LB642");
A = RD((uint16_t)(0x077B + Y)); setZN(A);
cycles += 4 + ((((0x77B + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xB648;
nmi_poll("b3_LB642");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB690(); return; }
nmi_pc = 0xB64A;
nmi_poll("b3_LB642");
b3_LB64A();
return;
}
static void __attribute__((used)) b3_LB64A(void) {
nmi_pc = 0xB64A;
nmi_poll("b3_LB64A");
A = RD(0x048C); setZN(A);
cycles += 4;
nmi_pc = 0xB64D;
nmi_poll("b3_LB64A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB690(); return; }
nmi_pc = 0xB64F;
nmi_poll("b3_LB64A");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xB651;
nmi_poll("b3_LB64A");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xB653;
nmi_poll("b3_LB64A");
nmi_poll("b3_LB64A");
cycles += 3;
b3_entry_B621(); return;
nmi_pc = 0xB656;
nmi_poll("b3_LB64A");
}
static void __attribute__((used)) b3_entry_B656(void) {
nmi_pc = 0xB656;
nmi_poll("b3_entry_B656");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xB658;
nmi_poll("b3_entry_B656");
{ uint8_t _m = 0xFD; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB65A;
nmi_poll("b3_entry_B656");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB65E(); return; }
nmi_pc = 0xB65C;
nmi_poll("b3_entry_B656");
Y = 0x18; setZN(Y);
cycles += 2;
nmi_pc = 0xB65E;
nmi_poll("b3_entry_B656");
b3_LB65E();
return;
}
static void __attribute__((used)) b3_LB65E(void) {
nmi_pc = 0xB65E;
nmi_poll("b3_LB65E");
WR(0x0566, Y);
cycles += 4;
nmi_pc = 0xB661;
nmi_poll("b3_LB65E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB663;
nmi_poll("b3_LB65E");
WR(0x0489, A);
cycles += 4;
nmi_pc = 0xB666;
nmi_poll("b3_LB65E");
A = RD(0x048A); setZN(A);
cycles += 4;
nmi_pc = 0xB669;
nmi_poll("b3_LB65E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB66A;
nmi_poll("b3_LB65E");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB66C;
nmi_poll("b3_LB65E");
WR(0x048A, A);
cycles += 4;
nmi_pc = 0xB66F;
nmi_poll("b3_LB65E");
nmi_poll("b3_LB65E");
cycles += 3;
b3_LB752(); return;
nmi_pc = 0xB672;
nmi_poll("b3_LB65E");
}
static void __attribute__((used)) b3_LB672(void) {
nmi_pc = 0xB672;
nmi_poll("b3_LB672");
A = RD(0x074C); setZN(A);
cycles += 4;
nmi_pc = 0xB675;
nmi_poll("b3_LB672");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB677;
nmi_poll("b3_LB672");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_entry_B621(); return; }
nmi_pc = 0xB679;
nmi_poll("b3_LB672");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xB67B;
nmi_poll("b3_LB672");
WR(0x074B, A);
cycles += 4;
nmi_pc = 0xB67E;
nmi_poll("b3_LB672");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xB680;
nmi_poll("b3_LB672");
WR(0x049E, A);
cycles += 4;
nmi_pc = 0xB683;
nmi_poll("b3_LB672");
X = RD(0x048B); setZN(X);
cycles += 4;
nmi_pc = 0xB686;
nmi_poll("b3_LB672");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xB688;
nmi_poll("b3_LB672");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB68A;
nmi_poll("b3_LB672");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB642(); return; }
nmi_pc = 0xB68C;
nmi_poll("b3_LB672");
{ uint8_t _m = 0x0D; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB68E;
nmi_poll("b3_LB672");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB639(); return; }
nmi_pc = 0xB690;
nmi_poll("b3_LB672");
b3_LB690();
return;
}
static void __attribute__((used)) b3_LB690(void) {
nmi_pc = 0xB690;
nmi_poll("b3_LB690");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB692;
nmi_poll("b3_LB690");
WR(0x074B, A);
cycles += 4;
nmi_pc = 0xB695;
nmi_poll("b3_LB690");
WR(0x049E, A);
cycles += 4;
nmi_pc = 0xB698;
nmi_poll("b3_LB690");
{ uint8_t _v = (uint8_t)(RD(0x0524) + 1); WR(0x0524, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB69B;
nmi_poll("b3_LB690");
nmi_poll("b3_LB690");
cycles += 3;
b3_entry_B621(); return;
nmi_pc = 0xB69E;
nmi_poll("b3_LB690");
}
static void __attribute__((used)) b3_LB69E(void) {
nmi_pc = 0xB69E;
nmi_poll("b3_LB69E");
{ uint8_t _v = (uint8_t)(RD(0x0566) - 1); WR(0x0566, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB6A1;
nmi_poll("b3_LB69E");
cycles += 6;
return;
nmi_pc = 0xB6A2;
nmi_poll("b3_LB69E");
}
static void __attribute__((used)) b3_entry_B6A2(void) {
nmi_pc = 0xB6A2;
nmi_poll("b3_entry_B6A2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB6A4;
nmi_poll("b3_entry_B6A2");
WR(0x0766, A);
cycles += 4;
nmi_pc = 0xB6A7;
nmi_poll("b3_entry_B6A2");
X = RD(0x048B); setZN(X);
cycles += 4;
nmi_pc = 0xB6AA;
nmi_poll("b3_entry_B6A2");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xB6AC;
nmi_poll("b3_entry_B6A2");
{ uint8_t _m = 0x0D; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB6AE;
nmi_poll("b3_entry_B6A2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB6BA(); return; }
nmi_pc = 0xB6B0;
nmi_poll("b3_entry_B6A2");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB6B2;
nmi_poll("b3_entry_B6A2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB6BA(); return; }
nmi_pc = 0xB6B4;
nmi_poll("b3_entry_B6A2");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xB6B6;
nmi_poll("b3_entry_B6A2");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB6B8;
nmi_poll("b3_entry_B6A2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB672(); return; }
nmi_pc = 0xB6BA;
nmi_poll("b3_entry_B6A2");
b3_LB6BA();
return;
}
static void __attribute__((used)) b3_LB6BA(void) {
nmi_pc = 0xB6BA;
nmi_poll("b3_LB6BA");
A = RD(0x0566); setZN(A);
cycles += 4;
nmi_pc = 0xB6BD;
nmi_poll("b3_LB6BA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB69E(); return; }
nmi_pc = 0xB6BF;
nmi_poll("b3_LB6BA");
{ uint8_t _v = (uint8_t)(RD(0x0766) + 1); WR(0x0766, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB6C2;
nmi_poll("b3_LB6BA");
X = 0xF4; setZN(X);
cycles += 2;
nmi_pc = 0xB6C4;
nmi_poll("b3_LB6BA");
A = RD(0x0569); setZN(A);
cycles += 4;
nmi_pc = 0xB6C7;
nmi_poll("b3_LB6BA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB6C9;
nmi_poll("b3_LB6BA");
A = RD(0x056A); setZN(A);
cycles += 4;
nmi_pc = 0xB6CC;
nmi_poll("b3_LB6BA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB6CE;
nmi_poll("b3_LB6BA");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xB6D0;
nmi_poll("b3_LB6BA");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB6D2;
nmi_poll("b3_LB6BA");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB6D4;
nmi_poll("b3_LB6BA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB672(); return; }
nmi_pc = 0xB6D6;
nmi_poll("b3_LB6BA");
{ uint8_t _m = 0xFD; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB6D8;
nmi_poll("b3_LB6BA");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB6DD(); return; }
nmi_pc = 0xB6DA;
nmi_poll("b3_LB6BA");
nmi_poll("b3_LB6BA");
cycles += 3;
b3_entry_B656(); return;
nmi_pc = 0xB6DD;
nmi_poll("b3_LB6BA");
}
static void __attribute__((used)) b3_LB6DD(void) {
nmi_pc = 0xB6DD;
nmi_poll("b3_LB6DD");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB6DE;
nmi_poll("b3_LB6DD");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB6ED(); return; }
nmi_pc = 0xB6E0;
nmi_poll("b3_LB6DD");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB6E1;
nmi_poll("b3_LB6DD");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB6E7(); return; }
nmi_pc = 0xB6E3;
nmi_poll("b3_LB6DD");
X = 0x33; setZN(X);
cycles += 2;
nmi_pc = 0xB6E5;
nmi_poll("b3_LB6DD");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB6F2(); return; }
nmi_pc = 0xB6E7;
nmi_poll("b3_LB6DD");
b3_LB6E7();
return;
}
static void __attribute__((used)) b3_LB6E7(void) {
nmi_pc = 0xB6E7;
nmi_poll("b3_LB6E7");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB6E9;
nmi_poll("b3_LB6E7");
{ uint8_t _m = 0xC0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB6EB;
nmi_poll("b3_LB6E7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB6F6(); return; }
nmi_pc = 0xB6ED;
nmi_poll("b3_LB6E7");
b3_LB6ED();
return;
}
static void __attribute__((used)) b3_LB6ED(void) {
nmi_pc = 0xB6ED;
nmi_poll("b3_LB6ED");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB6EE;
nmi_poll("b3_LB6ED");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB6F2(); return; }
nmi_pc = 0xB6F0;
nmi_poll("b3_LB6ED");
X = 0x32; setZN(X);
cycles += 2;
nmi_pc = 0xB6F2;
nmi_poll("b3_LB6ED");
b3_LB6F2();
return;
}
static void __attribute__((used)) b3_LB6F2(void) {
nmi_pc = 0xB6F2;
nmi_poll("b3_LB6F2");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xB6F4;
nmi_poll("b3_LB6F2");
;
cycles += 2;
nmi_pc = 0xB6F5;
nmi_poll("b3_LB6F2");
;
cycles += 2;
nmi_pc = 0xB6F6;
nmi_poll("b3_LB6F2");
b3_LB6F6();
return;
}
static void __attribute__((used)) b3_LB6F6(void) {
nmi_pc = 0xB6F6;
nmi_poll("b3_LB6F6");
WR(0x0305, A);
cycles += 4;
nmi_pc = 0xB6F9;
nmi_poll("b3_LB6F6");
A = RD(0x0489); setZN(A);
cycles += 4;
nmi_pc = 0xB6FC;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB6FD;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB6FE;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB6FF;
nmi_poll("b3_LB6F6");
WR(0x0002, A);
cycles += 3;
nmi_pc = 0xB701;
nmi_poll("b3_LB6F6");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xB704;
nmi_poll("b3_LB6F6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB705;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0x88; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB707;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB709;
nmi_poll("b3_LB6F6");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xB70A;
nmi_poll("b3_LB6F6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB70B;
nmi_poll("b3_LB6F6");
{ uint8_t _m = RD(0x0002); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB70D;
nmi_poll("b3_LB6F6");
WR(0x0002, A);
cycles += 3;
nmi_pc = 0xB70F;
nmi_poll("b3_LB6F6");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xB712;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB714;
nmi_poll("b3_LB6F6");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xB715;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB717;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB719;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB71A;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB71B;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB71D;
nmi_poll("b3_LB6F6");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xB71F;
nmi_poll("b3_LB6F6");
A = RD(0x0002); setZN(A);
cycles += 3;
nmi_pc = 0xB721;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB722;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB723;
nmi_poll("b3_LB6F6");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB724;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0xE0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB726;
nmi_poll("b3_LB6F6");
{ uint8_t _m = RD(0x048A); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xB729;
nmi_poll("b3_LB6F6");
WR(0x0303, A);
cycles += 4;
nmi_pc = 0xB72C;
nmi_poll("b3_LB6F6");
A = RD(0x03); setZN(A);
cycles += 4;
nmi_pc = 0xB72F;
nmi_poll("b3_LB6F6");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB731;
nmi_poll("b3_LB6F6");
WR(0x0302, A);
cycles += 4;
nmi_pc = 0xB734;
nmi_poll("b3_LB6F6");
A = 0x82; setZN(A);
cycles += 2;
nmi_pc = 0xB736;
nmi_poll("b3_LB6F6");
WR(0x0304, A);
cycles += 4;
nmi_pc = 0xB739;
nmi_poll("b3_LB6F6");
WR(0x0306, X);
cycles += 4;
nmi_pc = 0xB73C;
nmi_poll("b3_LB6F6");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xB73E;
nmi_poll("b3_LB6F6");
WR(0x0307, A);
cycles += 4;
nmi_pc = 0xB741;
nmi_poll("b3_LB6F6");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xB743;
nmi_poll("b3_LB6F6");
WR(0x0301, A);
cycles += 4;
nmi_pc = 0xB746;
nmi_poll("b3_LB6F6");
A = 0x60; setZN(A);
cycles += 2;
nmi_pc = 0xB748;
nmi_poll("b3_LB6F6");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xB74A;
nmi_poll("b3_LB6F6");
{ uint8_t _v = (uint8_t)(RD(0x0489) + 1); WR(0x0489, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB74D;
nmi_poll("b3_LB6F6");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xB74F;
nmi_poll("b3_LB6F6");
WR(0x0566, A);
cycles += 4;
nmi_pc = 0xB752;
nmi_poll("b3_LB6F6");
b3_LB752();
return;
}
static void __attribute__((used)) b3_LB752(void) {
nmi_pc = 0xB752;
nmi_poll("b3_LB752");
{ uint8_t _v = (uint8_t)(RD(0x0569) + 1); WR(0x0569, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB755;
nmi_poll("b3_LB752");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB75A(); return; }
nmi_pc = 0xB757;
nmi_poll("b3_LB752");
{ uint8_t _v = (uint8_t)(RD(0x056A) + 1); WR(0x056A, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB75A;
nmi_poll("b3_LB752");
b3_LB75A();
return;
}
static void __attribute__((used)) b3_LB75A(void) {
nmi_pc = 0xB75A;
nmi_poll("b3_LB75A");
cycles += 6;
return;
nmi_pc = 0xB75B;
nmi_poll("b3_LB75A");
}
static void __attribute__((used)) b3_entry_B75B(void) {
nmi_pc = 0xB75B;
nmi_poll("b3_entry_B75B");
X = RD(0x048B); setZN(X);
cycles += 4;
nmi_pc = 0xB75E;
nmi_poll("b3_entry_B75B");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xB760;
nmi_poll("b3_entry_B75B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xB762;
nmi_poll("b3_entry_B75B");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB764;
nmi_poll("b3_entry_B75B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB776(); return; }
nmi_pc = 0xB766;
nmi_poll("b3_entry_B75B");
{ uint8_t _m = 0x0D; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB768;
nmi_poll("b3_entry_B75B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB776(); return; }
nmi_pc = 0xB76A;
nmi_poll("b3_entry_B75B");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB76C;
nmi_poll("b3_entry_B75B");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB76F(); return; }
nmi_pc = 0xB76E;
nmi_poll("b3_entry_B75B");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB76F;
nmi_poll("b3_entry_B75B");
b3_LB76F();
return;
}
static void __attribute__((used)) b3_LB76F(void) {
nmi_pc = 0xB76F;
nmi_poll("b3_LB76F");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xB771;
nmi_poll("b3_LB76F");
WR((uint16_t)(0x070C + X), A);
cycles += 5;
nmi_pc = 0xB774;
nmi_poll("b3_LB76F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB7A2(); return; }
nmi_pc = 0xB776;
nmi_poll("b3_LB76F");
b3_LB776();
return;
}
static void __attribute__((used)) b3_LB776(void) {
nmi_pc = 0xB776;
nmi_poll("b3_LB776");
A = RD(0x07FC); setZN(A);
cycles += 4;
nmi_pc = 0xB779;
nmi_poll("b3_LB776");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB77B;
nmi_poll("b3_LB776");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB7A5(); return; }
nmi_pc = 0xB77D;
nmi_poll("b3_LB776");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xB77F;
nmi_poll("b3_LB776");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xB781;
nmi_poll("b3_LB776");
X = RD(0x048B); setZN(X);
cycles += 4;
nmi_pc = 0xB784;
nmi_poll("b3_LB776");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xB786;
nmi_poll("b3_LB776");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB788;
nmi_poll("b3_LB776");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB7A2(); return; }
nmi_pc = 0xB78A;
nmi_poll("b3_LB776");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB78C;
nmi_poll("b3_LB776");
WR(0x0524, A);
cycles += 4;
nmi_pc = 0xB78F;
nmi_poll("b3_LB776");
WR(0x074C, A);
cycles += 4;
nmi_pc = 0xB792;
nmi_poll("b3_LB776");
WR(0x0525, A);
cycles += 4;
nmi_pc = 0xB795;
nmi_poll("b3_LB776");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xB797;
nmi_poll("b3_LB776");
WR(0x048D, A);
cycles += 4;
nmi_pc = 0xB79A;
nmi_poll("b3_LB776");
Y = 0x05; setZN(Y);
cycles += 2;
nmi_pc = 0xB79C;
nmi_poll("b3_LB776");
b3_LB79C();
return;
}
static void __attribute__((used)) b3_LB79C(void) {
b3_LB79C_top:;
nmi_pc = 0xB79C;
nmi_poll("b3_LB79C");
WR((uint16_t)(0x05C3 + Y), A);
cycles += 5;
nmi_pc = 0xB79F;
nmi_poll("b3_LB79C");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB7A0;
nmi_poll("b3_LB79C");
cycles += 2;
nmi_pc = 0xB79C;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_LB79C"); goto b3_LB79C_top; }
nmi_pc = 0xB7A2;
nmi_poll("b3_LB79C");
b3_LB7A2();
return;
}
static void __attribute__((used)) b3_LB7A2(void) {
nmi_pc = 0xB7A2;
nmi_poll("b3_LB7A2");
{ uint8_t _v = (uint8_t)(RD(0x0524) + 1); WR(0x0524, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB7A5;
nmi_poll("b3_LB7A2");
b3_LB7A5();
return;
}
static void __attribute__((used)) b3_LB7A5(void) {
nmi_pc = 0xB7A5;
nmi_poll("b3_LB7A5");
cycles += 6;
return;
nmi_pc = 0xB7A6;
nmi_poll("b3_LB7A5");
}
static void __attribute__((used)) b3_entry_B7A6(void) {
nmi_pc = 0xB7A6;
nmi_poll("b3_entry_B7A6");
A = RD(0x0766); setZN(A);
cycles += 4;
nmi_pc = 0xB7A9;
nmi_poll("b3_entry_B7A6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB7A2(); return; }
nmi_pc = 0xB7AB;
nmi_poll("b3_entry_B7A6");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xB7AD;
nmi_poll("b3_entry_B7A6");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB7AF;
nmi_poll("b3_entry_B7A6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB7A2(); return; }
nmi_pc = 0xB7B1;
nmi_poll("b3_entry_B7A6");
cycles += 6;
return;
nmi_pc = 0xB7B2;
nmi_poll("b3_entry_B7A6");
}
static void __attribute__((used)) b3_entry_B7B2(void) {
nmi_pc = 0xB7B2;
nmi_poll("b3_entry_B7B2");
Y = 0x05; setZN(Y);
cycles += 2;
nmi_pc = 0xB7B4;
nmi_poll("b3_entry_B7B2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB7B6;
nmi_poll("b3_entry_B7B2");
b3_LB7B6();
return;
}
static void __attribute__((used)) b3_LB7B6(void) {
b3_LB7B6_top:;
nmi_pc = 0xB7B6;
nmi_poll("b3_LB7B6");
WR((uint16_t)(0x05C3 + Y), A);
cycles += 5;
nmi_pc = 0xB7B9;
nmi_poll("b3_LB7B6");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB7BA;
nmi_poll("b3_LB7B6");
cycles += 2;
nmi_pc = 0xB7B6;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b3_LB7B6"); goto b3_LB7B6_top; }
nmi_pc = 0xB7BC;
nmi_poll("b3_LB7B6");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xB7BE;
nmi_poll("b3_LB7B6");
WR(0x048D, A);
cycles += 4;
nmi_pc = 0xB7C1;
nmi_poll("b3_LB7B6");
A = RD(0x056B); setZN(A);
cycles += 4;
nmi_pc = 0xB7C4;
nmi_poll("b3_LB7B6");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB7C6;
nmi_poll("b3_LB7B6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b3_LB7CC(); return; }
nmi_pc = 0xB7C8;
nmi_poll("b3_LB7B6");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB7CA;
nmi_poll("b3_LB7B6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b3_LB7F0(); return; }
nmi_pc = 0xB7CC;
nmi_poll("b3_LB7B6");
b3_LB7CC();
return;
}
static void __attribute__((used)) b3_LB7CC(void) {
nmi_pc = 0xB7CC;
nmi_poll("b3_LB7CC");
X = RD(0x048B); setZN(X);
cycles += 4;
nmi_pc = 0xB7CF;
nmi_poll("b3_LB7CC");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xB7D1;
nmi_poll("b3_LB7CC");
{ uint8_t _m = 0x19; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB7D3;
nmi_poll("b3_LB7CC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b3_LB7F0(); return; }
nmi_pc = 0xB7D5;
nmi_poll("b3_LB7CC");
{ uint8_t _m = 0x1D; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB7D7;
nmi_poll("b3_LB7CC");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB7F0(); return; }
nmi_pc = 0xB7D9;
nmi_poll("b3_LB7CC");
A = RD((uint16_t)(0x051C + X)); setZN(A);
cycles += 4 + ((((0x51C + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xB7DC;
nmi_poll("b3_LB7CC");
{ uint8_t _m = 0x67; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB7DE;
nmi_poll("b3_LB7CC");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b3_LB7F0(); return; }
nmi_pc = 0xB7E0;
nmi_poll("b3_LB7CC");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xB7E2;
nmi_poll("b3_LB7CC");
WR((uint16_t)(0xA1 + X), A);
cycles += 4;
nmi_pc = 0xB7E4;
nmi_poll("b3_LB7CC");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0xB7E6;
nmi_poll("b3_LB7CC");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xB7E8;
nmi_poll("b3_LB7CC");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0xB7EA;
nmi_poll("b3_LB7CC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB7EB;
nmi_poll("b3_LB7CC");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xB7EE;
nmi_poll("b3_LB7CC");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xB7F0;
nmi_poll("b3_LB7CC");
b3_LB7F0();
return;
}
static void __attribute__((used)) b3_LB7F0(void) {
nmi_pc = 0xB7F0;
nmi_poll("b3_LB7F0");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xB7F2;
nmi_poll("b3_LB7F0");
WR(0xEE, A);
cycles += 3;
nmi_pc = 0xB7F4;
nmi_poll("b3_LB7F0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB7F6;
nmi_poll("b3_LB7F0");
WR(0x074C, A);
cycles += 4;
nmi_pc = 0xB7F9;
nmi_poll("b3_LB7F0");
WR(0x0525, A);
cycles += 4;
nmi_pc = 0xB7FC;
nmi_poll("b3_LB7F0");
WR(0x0524, A);
cycles += 4;
nmi_pc = 0xB7FF;
nmi_poll("b3_LB7F0");
WR(0x0567, A);
cycles += 4;
nmi_pc = 0xB802;
nmi_poll("b3_LB7F0");
cycles += 6;
return;
nmi_pc = 0xB803;
nmi_poll("b3_LB7F0");
}
static void b3_L9C5E(void) { __builtin_trap(); }
static void b3_LDF4A(void) { __builtin_trap(); }
static void b3_LDF58(void) { __builtin_trap(); }
static void b3_L9C5C(void) { __builtin_trap(); }
static void b3_vec_0002(void) {
uint16_t _v = (uint16_t)(RD(0x0002) | ((uint16_t)RD(0x0003) << 8));
switch (_v) {
case 0xB4A3: b3_entry_B4A3(); break;
case 0xB4EE: b3_entry_B4EE(); break;
case 0xB518: b3_entry_B518(); break;
case 0xB54E: b3_entry_B54E(); break;
case 0xB560: b3_entry_B560(); break;
case 0xB57D: b3_entry_B57D(); break;
case 0xB592: b3_entry_B592(); break;
case 0xB5AE: b3_entry_B5AE(); break;
case 0xB5B9: b3_entry_B5B9(); break;
case 0xB5C7: b3_entry_B5C7(); break;
default: __builtin_trap();
}
}
