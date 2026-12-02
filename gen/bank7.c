#include "runtime.h"
static void b7_LC01B(void);
static void b7_LC060(void);
static void b7_LC077(void);
static void b7_LC096(void);
static void b7_LC0A8(void);
static void b7_LC0CA(void);
static void b7_LC103(void);
static void b7_LC119(void);
static void b7_LC11C(void);
static void b7_LC12C(void);
static void b7_LC146(void);
static void b7_LC14E(void);
static void b7_LC164(void);
static void b7_LC169(void);
static void b7_LC177(void);
static void b7_LC17F(void);
static void b7_LC19B(void);
static void b7_LC1A8(void);
static void b7_LC1CC(void);
static void b7_LC206(void);
static void b7_LC218(void);
static void b7_LC220(void);
static void b7_LC233(void);
static void b7_LC23A(void);
static void b7_LC245(void);
static void b7_LC2A0(void);
static void b7_LC2AF(void);
static void b7_LC360(void);
static void b7_LC3C0(void);
static void b7_LC3CB(void);
static void b7_LC3E2(void);
static void b7_LC435(void);
static void b7_LC436(void);
static void b7_LC446(void);
static void b7_LC50C(void);
static void b7_LC551(void);
static void b7_LC556(void);
static void b7_LC568(void);
static void b7_LC574(void);
static void b7_LC579(void);
static void b7_LC5C2(void);
static void b7_LC5DA(void);
static void b7_LC5E0(void);
static void b7_LC5F9(void);
static void b7_LC657(void);
static void b7_LC679(void);
static void b7_LC702(void);
static void b7_LC78D(void);
static void b7_LC7B4(void);
static void b7_LC7C2(void);
static void b7_LC7C6(void);
static void b7_LC7E2(void);
static void b7_LC7EF(void);
static void b7_LC7F0(void);
static void b7_LC812(void);
static void b7_LC818(void);
static void b7_LC844(void);
static void b7_LC846(void);
static void b7_LC84C(void);
static void b7_LC85B(void);
static void b7_LC85F(void);
static void b7_LC874(void);
static void b7_LC878(void);
static void b7_LC8C5(void);
static void b7_LC8E9(void);
static void b7_LC8F6(void);
static void b7_LC906(void);
static void b7_LC9A4(void);
static void b7_LC9A7(void);
static void b7_LC9AF(void);
static void b7_LC9E9(void);
static void b7_LCA15(void);
static void b7_LCA17(void);
static void b7_LCA26(void);
static void b7_LCA3E(void);
static void b7_LCA6C(void);
static void b7_LCA71(void);
static void b7_LCA82(void);
static void b7_LCA9C(void);
static void b7_LCAA6(void);
static void b7_LCAAA(void);
static void b7_LCAB1(void);
static void b7_LCAC4(void);
static void b7_LCADE(void);
static void b7_LCAF0(void);
static void b7_LCAF6(void);
static void b7_LCAF9(void);
static void b7_LCAFF(void);
static void b7_LCB42(void);
static void b7_LCB4B(void);
static void b7_LCB59(void);
static void b7_LCBA5(void);
static void b7_LCBB2(void);
static void b7_LCBB8(void);
static void b7_LCBCD(void);
static void b7_LCBE4(void);
static void b7_LCBEF(void);
static void b7_LCBF2(void);
static void b7_LCBF8(void);
static void b7_LCC40(void);
static void b7_LCC85(void);
static void b7_LCC88(void);
static void b7_LCC89(void);
static void b7_LCC97(void);
static void b7_LCCAF(void);
static void b7_LCCCC(void);
static void b7_LCCF2(void);
static void b7_LCCFF(void);
static void b7_LCD0F(void);
static void b7_LCD57(void);
static void b7_LCD59(void);
static void b7_LCD78(void);
static void b7_LCD8A(void);
static void b7_LCD9A(void);
static void b7_LCDA3(void);
static void b7_LCDAC(void);
static void b7_LCDB5(void);
static void b7_LCDCF(void);
static void b7_LCDD9(void);
static void b7_LCDE3(void);
static void b7_LCDED(void);
static void b7_LCDF7(void);
static void b7_LCE01(void);
static void b7_LCE0B(void);
static void b7_LCE17(void);
static void b7_LCE3E(void);
static void b7_LCE4C(void);
static void b7_LCE63(void);
static void b7_LCE68(void);
static void b7_LCE77(void);
static void b7_LCE8E(void);
static void b7_LCEA0(void);
static void b7_LCEEE(void);
static void b7_LCEF6(void);
static void b7_LCF09(void);
static void b7_LCF0B(void);
static void b7_LCF1D(void);
static void b7_LCF60(void);
static void b7_LCF9A(void);
static void b7_LCF9D(void);
static void b7_LCFB2(void);
static void b7_LCFC2(void);
static void b7_LCFF3(void);
static void b7_LCFF6(void);
static void b7_LCFF8(void);
static void b7_LD041(void);
static void b7_LD07D(void);
static void b7_LD088(void);
static void b7_LD096(void);
static void b7_LD0A3(void);
static void b7_LD11A(void);
static void b7_LD12B(void);
static void b7_LD135(void);
static void b7_LD143(void);
static void b7_LD14B(void);
static void b7_LD158(void);
static void b7_LD18D(void);
static void b7_LD195(void);
static void b7_LD19A(void);
static void b7_LD1A3(void);
static void b7_LD1CD(void);
static void b7_LD1E2(void);
static void b7_LD1EB(void);
static void b7_LD220(void);
static void b7_LD229(void);
static void b7_LD247(void);
static void b7_LD252(void);
static void b7_LD254(void);
static void b7_LD27D(void);
static void b7_LD284(void);
static void b7_LD28D(void);
static void b7_LD296(void);
static void b7_LD29F(void);
static void b7_LD2A8(void);
static void b7_LD2B0(void);
static void b7_LD2D2(void);
static void b7_LD2DB(void);
static void b7_LD2E5(void);
static void b7_LD2EB(void);
static void b7_LD307(void);
static void b7_LD320(void);
static void b7_LD32A(void);
static void b7_LD32D(void);
static void b7_LD330(void);
static void b7_LD358(void);
static void b7_LD372(void);
static void b7_LD3A2(void);
static void b7_LD3BE(void);
static void b7_LD3E9(void);
static void b7_LD415(void);
static void b7_LD41C(void);
static void b7_LD433(void);
static void b7_LD44B(void);
static void b7_LD458(void);
static void b7_LD474(void);
static void b7_LD477(void);
static void b7_LD4AB(void);
static void b7_LD4B2(void);
static void b7_LD4C2(void);
static void b7_LD4CE(void);
static void b7_LD4F3(void);
static void b7_LD51F(void);
static void b7_LD52D(void);
static void b7_LD538(void);
static void b7_LD545(void);
static void b7_LD548(void);
static void b7_LD55A(void);
static void b7_LD56C(void);
static void b7_LD5B0(void);
static void b7_LD5BE(void);
static void b7_LD5D9(void);
static void b7_LD620(void);
static void b7_LD624(void);
static void b7_LD647(void);
static void b7_LD64B(void);
static void b7_LD658(void);
static void b7_LD6C0(void);
static void b7_LD6D6(void);
static void b7_LD6EC(void);
static void b7_LD6FB(void);
static void b7_LD706(void);
static void b7_LD70F(void);
static void b7_LD711(void);
static void b7_LD728(void);
static void b7_LD744(void);
static void b7_LD773(void);
static void b7_LD78A(void);
static void b7_LD885(void);
static void b7_LD9FD(void);
static void b7_LDA69(void);
static void b7_LDA72(void);
static void b7_LDA7D(void);
static void b7_LDA93(void);
static void b7_LDAA4(void);
static void b7_LDAC0(void);
static void b7_LDAE1(void);
static void b7_LDAE4(void);
static void b7_LDB00(void);
static void b7_LDB1B(void);
static void b7_LDB21(void);
static void b7_LDB2C(void);
static void b7_LDB2D(void);
static void b7_LDB3F(void);
static void b7_LDB47(void);
static void b7_LDB4E(void);
static void b7_LDBF8(void);
static void b7_LDBFD(void);
static void b7_LDC07(void);
static void b7_LDCAA(void);
static void b7_LDD31(void);
static void b7_LDD34(void);
static void b7_LDE51(void);
static void b7_LDE63(void);
static void b7_LDEB4(void);
static void b7_LDEB7(void);
static void b7_LDEFA(void);
static void b7_LDF00(void);
static void b7_LDF41(void);
static void b7_LDF7C(void);
static void b7_LDF8B(void);
static void b7_LDFB9(void);
static void b7_LDFBD(void);
static void b7_LE032(void);
static void b7_LE04B(void);
static void b7_LE0B0(void);
static void b7_LE0BA(void);
static void b7_LE0C5(void);
static void b7_LE0E5(void);
static void b7_LE0E6(void);
static void b7_LE0F9(void);
static void b7_LE0FC(void);
static void b7_LE16E(void);
static void b7_LE16F(void);
static void b7_LE179(void);
static void b7_LE187(void);
static void b7_LE18A(void);
static void b7_LE18F(void);
static void b7_LE198(void);
static void b7_LE19D(void);
static void b7_LE19E(void);
static void b7_LE1A8(void);
static void b7_LE1AE(void);
static void b7_LE1B8(void);
static void b7_LE1BE(void);
static void b7_LE1D2(void);
static void b7_LE1F7(void);
static void b7_LE214(void);
static void b7_LE234(void);
static void b7_LE235(void);
static void b7_LE26A(void);
static void b7_LE277(void);
static void b7_LE286(void);
static void b7_LE28B(void);
static void b7_LE28C(void);
static void b7_LE294(void);
static void b7_LE29E(void);
static void b7_LE2AE(void);
static void b7_LE305(void);
static void b7_LE308(void);
static void b7_LE30D(void);
static void b7_LE32F(void);
static void b7_LE34C(void);
static void b7_LE368(void);
static void b7_LE369(void);
static void b7_LE381(void);
static void b7_LE38C(void);
static void b7_LE395(void);
static void b7_LE3B1(void);
static void b7_LE3B3(void);
static void b7_LE3B8(void);
static void b7_LE3C7(void);
static void b7_LE3DD(void);
static void b7_LE3E8(void);
static void b7_LE3ED(void);
static void b7_LE413(void);
static void b7_LE424(void);
static void b7_LE42E(void);
static void b7_LE441(void);
static void b7_LE442(void);
static void b7_LE457(void);
static void b7_LE469(void);
static void b7_LE476(void);
static void b7_LE498(void);
static void b7_LE4B8(void);
static void b7_LE4BB(void);
static void b7_LE4BC(void);
static void b7_LE4F5(void);
static void b7_LE4F7(void);
static void b7_LE538(void);
static void b7_LE54F(void);
static void b7_LE555(void);
static void b7_LE59B(void);
static void b7_LE5E5(void);
static void b7_LE5F2(void);
static void b7_LE5F3(void);
static void b7_LE616(void);
static void b7_LE62F(void);
static void b7_LE649(void);
static void b7_LE66A(void);
static void b7_LE694(void);
static void b7_LE6A6(void);
static void b7_LE6AC(void);
static void b7_LE6AD(void);
static void b7_LE6AE(void);
static void b7_LE6BE(void);
static void b7_LE6CB(void);
static void b7_LE6DD(void);
static void b7_LE6E6(void);
static void b7_LE6F3(void);
static void b7_LE708(void);
static void b7_LE723(void);
static void b7_LE74A(void);
static void b7_LE74C(void);
static void b7_LE755(void);
static void b7_LE769(void);
static void b7_LE77D(void);
static void b7_LE79A(void);
static void b7_LE7B5(void);
static void b7_LE7BB(void);
static void b7_LE7E3(void);
static void b7_LE7E6(void);
static void b7_LE7F4(void);
static void b7_LE80C(void);
static void b7_LE81D(void);
static void b7_LE82B(void);
static void b7_LE839(void);
static void b7_LE847(void);
static void b7_LE86D(void);
static void b7_LE880(void);
static void b7_LE8B8(void);
static void b7_LE8BF(void);
static void b7_LE970(void);
static void b7_LE99B(void);
static void b7_LE9AD(void);
static void b7_LE9C4(void);
static void b7_LE9C5(void);
static void b7_LE9FB(void);
static void b7_LEA11(void);
static void b7_LEA75(void);
static void b7_LEAE8(void);
static void b7_LEB1D(void);
static void b7_LEBB8(void);
static void b7_LEBEC(void);
static void b7_LEBEF(void);
static void b7_LEC17(void);
static void b7_LEC40(void);
static void b7_LEC5B(void);
static void b7_LEC62(void);
static void b7_LEC6B(void);
static void b7_LEC6D(void);
static void b7_LEC79(void);
static void b7_LEC96(void);
static void b7_LECC5(void);
static void b7_LECCD(void);
static void b7_LECD0(void);
static void b7_LECE6(void);
static void b7_LECEA(void);
static void b7_LED02(void);
static void b7_LED1B(void);
static void b7_LED66(void);
static void b7_LED67(void);
static void b7_LED7A(void);
static void b7_LEDBE(void);
static void b7_LEDC1(void);
static void b7_LEDE7(void);
static void b7_LEDF1(void);
static void b7_LEDFD(void);
static void b7_LEE1F(void);
static void b7_LEE2A(void);
static void b7_LEEC7(void);
static void b7_LEF06(void);
static void b7_LEF08(void);
static void b7_LEF19(void);
static void b7_LEFFC(void);
static void b7_LF00A(void);
static void b7_LF017(void);
static void b7_LF1B5(void);
static void b7_LF1CC(void);
static void b7_LF1DB(void);
static void b7_LF1E6(void);
static void b7_LF209(void);
static void b7_LF214(void);
static void b7_LF22B(void);
static void b7_LF236(void);
static void b7_LF25D(void);
static void b7_LF289(void);
static void b7_LF29D(void);
static void b7_LF2B4(void);
static void b7_LF2C9(void);
static void b7_LF2D9(void);
static void b7_LF2FA(void);
static void b7_LFDA3(void);
static void b7_LFEA5(void);
static void b7_LFEA6(void);
static void b7_LFEAA(void);
static void b7_LFEC1(void);
static void b7_LFED3(void);
static void b7_LFF20(void);
static void b7_LFF30(void);
static void b7_LFF34(void);
static void b7_LFF36(void);
static void b7_LFF54(void);
static void b7_LFF57(void);
static void b7_LFF69(void);
static void b7_LFF78(void);
static void b7_LFF9D(void);
static void b7_LFFB1(void);
static void b7_LFFCC(void);
static void b7_entry_C000(void);
static void b7_entry_C010(void);
static void b7_entry_C032(void);
static void b7_entry_C07B(void);
static void b7_entry_C1B6(void);
static void b7_entry_C1C1(void);
static void b7_entry_C1CD(void);
static void b7_entry_C1DD(void);
static void b7_entry_C24F(void);
static void b7_entry_C258(void);
static void b7_entry_C295(void);
static void b7_entry_C2A6(void);
static void b7_entry_C2B3(void);
static void b7_entry_C2CA(void);
static void b7_entry_C2E6(void);
static void b7_entry_C31E(void);
static void b7_entry_C33C(void);
static void b7_entry_C34F(void);
static void b7_entry_C364(void);
static void b7_entry_C376(void);
static void b7_entry_C37C(void);
static void b7_entry_C382(void);
static void b7_entry_C388(void);
static void b7_entry_C38D(void);
static void b7_entry_C397(void);
static void b7_entry_C3A5(void);
static void b7_entry_C3B5(void);
static void b7_entry_C3E6(void);
static void b7_entry_C3ED(void);
static void b7_entry_C3F5(void);
static void b7_entry_C410(void);
static void b7_entry_C41E(void);
static void b7_entry_C4A4(void);
static void b7_entry_C4CB(void);
static void b7_entry_C62F(void);
static void b7_entry_C63E(void);
static void b7_entry_C644(void);
static void b7_entry_C67C(void);
static void b7_entry_C68A(void);
static void b7_entry_C690(void);
static void b7_entry_C6EE(void);
static void b7_entry_C6EF(void);
static void b7_entry_C70C(void);
static void b7_entry_C71A(void);
static void b7_entry_C722(void);
static void b7_entry_C72D(void);
static void b7_entry_C755(void);
static void b7_entry_C78A(void);
static void b7_entry_C795(void);
static void b7_entry_C819(void);
static void b7_entry_C82B(void);
static void b7_entry_C89D(void);
static void b7_entry_C909(void);
static void b7_entry_C912(void);
static void b7_entry_C927(void);
static void b7_entry_C944(void);
static void b7_entry_C947(void);
static void b7_entry_C95C(void);
static void b7_entry_C95F(void);
static void b7_entry_C988(void);
static void b7_entry_C9A5(void);
static void b7_entry_C9EE(void);
static void b7_entry_CA1B(void);
static void b7_entry_CA24(void);
static void b7_entry_CA72(void);
static void b7_entry_CA85(void);
static void b7_entry_CB18(void);
static void b7_entry_CB27(void);
static void b7_entry_CB35(void);
static void b7_entry_CC0F(void);
static void b7_entry_CC50(void);
static void b7_entry_CCB3(void);
static void b7_entry_CCF9(void);
static void b7_entry_CD19(void);
static void b7_entry_CD40(void);
static void b7_entry_CF05(void);
static void b7_entry_CF21(void);
static void b7_entry_CF30(void);
static void b7_entry_CF3C(void);
static void b7_entry_CF4C(void);
static void b7_entry_CFEC(void);
static void b7_entry_CFFC(void);
static void b7_entry_D03D(void);
static void b7_entry_D042(void);
static void b7_entry_D04D(void);
static void b7_entry_D05B(void);
static void b7_entry_D0B8(void);
static void b7_entry_D0FC(void);
static void b7_entry_D120(void);
static void b7_entry_D150(void);
static void b7_entry_D15C(void);
static void b7_entry_D168(void);
static void b7_entry_D174(void);
static void b7_entry_D19B(void);
static void b7_entry_D1CE(void);
static void b7_entry_D20A(void);
static void b7_entry_D24C(void);
static void b7_entry_D250(void);
static void b7_entry_D25E(void);
static void b7_entry_D261(void);
static void b7_entry_D263(void);
static void b7_entry_D266(void);
static void b7_entry_D269(void);
static void b7_entry_D281(void);
static void b7_entry_D293(void);
static void b7_entry_D29C(void);
static void b7_entry_D2BE(void);
static void b7_entry_D2EC(void);
static void b7_entry_D323(void);
static void b7_entry_D346(void);
static void b7_entry_D367(void);
static void b7_entry_D39A(void);
static void b7_entry_D3B0(void);
static void b7_entry_D3CC(void);
static void b7_entry_D4A3(void);
static void b7_entry_D56D(void);
static void b7_entry_D5A7(void);
static void b7_entry_D5D1(void);
static void b7_entry_D5DA(void);
static void b7_entry_D603(void);
static void b7_entry_D625(void);
static void b7_entry_D633(void);
static void b7_entry_D6C1(void);
static void b7_entry_D6CA(void);
static void b7_entry_D6D8(void);
static void b7_entry_D6DF(void);
static void b7_entry_D74D(void);
static void b7_entry_D750(void);
static void b7_entry_D86C(void);
static void b7_entry_DA02(void);
static void b7_entry_DA47(void);
static void b7_entry_DA54(void);
static void b7_entry_DAC1(void);
static void b7_entry_DAC7(void);
static void b7_entry_DACF(void);
static void b7_entry_DBC8(void);
static void b7_entry_DBCE(void);
static void b7_entry_DBFB(void);
static void b7_entry_DC91(void);
static void b7_entry_DD27(void);
static void b7_entry_DD3D(void);
static void b7_entry_DD47(void);
static void b7_entry_DE20(void);
static void b7_entry_DE3D(void);
static void b7_entry_DE40(void);
static void b7_entry_DE54(void);
static void b7_entry_DE6C(void);
static void b7_entry_DEB8(void);
static void b7_entry_DEBE(void);
static void b7_entry_DEC8(void);
static void b7_entry_DECE(void);
static void b7_entry_DED4(void);
static void b7_entry_DEE7(void);
static void b7_entry_DF01(void);
static void b7_entry_DF3F(void);
static void b7_entry_DF4C(void);
static void b7_entry_DF56(void);
static void b7_entry_DF79(void);
static void b7_entry_DFD1(void);
static void b7_entry_DFD2(void);
static void b7_entry_DFDB(void);
static void b7_entry_DFE4(void);
static void b7_entry_DFEF(void);
static void b7_entry_DFF8(void);
static void b7_entry_E001(void);
static void b7_entry_E004(void);
static void b7_entry_E01B(void);
static void b7_entry_E024(void);
static void b7_entry_E030(void);
static void b7_entry_E070(void);
static void b7_entry_E079(void);
static void b7_entry_E12B(void);
static void b7_entry_E1DD(void);
static void b7_entry_E1E6(void);
static void b7_entry_E292(void);
static void b7_entry_E2EF(void);
static void b7_entry_E371(void);
static void b7_entry_E399(void);
static void b7_entry_E3B9(void);
static void b7_entry_E431(void);
static void b7_entry_E48A(void);
static void b7_entry_E48B(void);
static void b7_entry_E4D9(void);
static void b7_entry_E558(void);
static void b7_entry_E563(void);
static void b7_entry_E579(void);
static void b7_entry_E5BA(void);
static void b7_entry_E617(void);
static void b7_entry_E654(void);
static void b7_entry_E677(void);
static void b7_entry_E6A1(void);
static void b7_entry_E6E8(void);
static void b7_entry_E726(void);
static void b7_entry_E771(void);
static void b7_entry_E797(void);
static void b7_entry_E8EB(void);
static void b7_entry_E942(void);
static void b7_entry_E975(void);
static void b7_entry_E9A2(void);
static void b7_entry_E9D8(void);
static void b7_entry_E9F9(void);
static void b7_entry_EA32(void);
static void b7_entry_EBF0(void);
static void b7_entry_EC02(void);
static void b7_entry_ECAC(void);
static void b7_entry_EEB2(void);
static void b7_entry_EF03(void);
static void b7_entry_EF11(void);
static void b7_entry_EFF2(void);
static void b7_entry_F0C6(void);
static void b7_entry_F0D7(void);
static void b7_entry_F1D7(void);
static void b7_entry_F1F4(void);
static void b7_entry_F216(void);
static void b7_entry_F27D(void);
static void b7_entry_F29F(void);
static void b7_entry_F2D3(void);
static void b7_entry_FD82(void);
static void b7_entry_FEB4(void);
static void b7_entry_FED0(void);
static void b7_entry_FF4C(void);
static void b7_entry_FF5E(void);
static void b7_entry_FF70(void);
static void b7_entry_FFC5(void);
static void b7_entry_FFC9(void);
static void b5_entry_A5A1(void);
static void b7_L6C60(void);
static void b7_L8368(void);
static void b7_L8B50(void);
static void b7_L8B69(void);
static void b7_L8BBF(void);
static void b7_L9764(void);
static void b7_L9A46(void);
static void b7_L9D54(void);
static void b7_LA7AB(void);
static void b7_LAB10(void);
static void b7_LAB14(void);
static void b7_LB082(void);
static void b7_LB9CA(void);
static void b7_LEB20(void);
static void b7_entry_D382(void);
static void b7_entry_D385(void);
static void b0_entry_80E5(void);
static void b0_entry_8CE1(void);
static void b0_entry_8DC3(void);
static void b0_entry_903A(void);
static void b0_entry_968D(void);
static void b0_entry_96A8(void);
static void b0_entry_9847(void);
static void b0_entry_9925(void);
static void b0_entry_99E6(void);
static void b0_entry_9A04(void);
static void b0_entry_9D91(void);
static void b0_entry_A6D2(void);
static void b0_entry_A900(void);
static void b0_entry_AA08(void);
static void b0_entry_AA40(void);
static void b1_entry_83CF(void);
static void b1_entry_850C(void);
static void b1_entry_879B(void);
static void b5_entry_A610(void);
static void b5_entry_A6A0(void);
static void b6_L83A1(void);
static void b6_entry_8000(void);
static void b6_entry_9000(void);
static void b7_vec_000E(void);
static void b0_entry_8149(void);
static void b0_entry_8558(void);
static void b0_entry_87F3(void);
static void b0_entry_88E8(void);
static void b0_entry_8948(void);
static void b0_entry_8A1A(void);
static void b0_entry_8A57(void);
static void b0_entry_8A79(void);
static void b0_entry_8B02(void);
static void b0_entry_8B3A(void);
static void b0_entry_8B6E(void);
static void b0_entry_8BFE(void);
static void b0_entry_8C57(void);
static void b0_entry_9047(void);
static void b0_entry_92BF(void);
static void b0_entry_9A30(void);
static void b0_entry_9A77(void);
static void b0_entry_9AB8(void);
static void b0_entry_9B13(void);
static void b0_entry_A256(void);
static void b1_entry_80EE(void);
static void b1_entry_812F(void);
static void b1_entry_81A3(void);
static void b1_entry_81F3(void);
static void b1_entry_8201(void);
static void b1_entry_821D(void);
static void b1_entry_8340(void);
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
static void b5_entry_A6E5(void);
static void b5_entry_A6F0(void);
static void b5_entry_A70F(void);
static void b5_entry_A72E(void);
static void b5_entry_A737(void);
static void b5_entry_AF1F(void);
static void b5_entry_AF2B(void);
static void b5_entry_AF34(void);
static void b5_entry_B22D(void);
static void b5_entry_B242(void);
static void b5_entry_B24E(void);
static void b5_entry_B261(void);
static void b5_entry_B3CF(void);
static void b5_entry_B3DF(void);
static void b5_entry_B3F4(void);
static void b5_entry_B40A(void);
static void b5_entry_B412(void);
static void b5_entry_B678(void);
static void b7_L8140(void);
static void b7_L8167(void);
static void b7_L817B(void);
static void b7_L81B1(void);
static void b7_L8207(void);
static void b7_L861F(void);
static void b7_L8647(void);
static void b7_L8FB7(void);
static void b7_L9B86(void);
static void b7_L9BCB(void);
static void b7_LA0FC(void);
static void b7_LA199(void);
static void b7_LA19C(void);
static void b7_LA30F(void);
static void b7_LA315(void);
static void b7_LA329(void);
static void b7_LA334(void);
static void b7_LA338(void);
static void b7_LA82A(void);
static void b7_LD7B0(void);
static void b7_LFE76(void);
static void b7_LFE87(void);
static void b7_entry_C2E6(void);
static void b7_entry_C31E(void);
static void b7_entry_C33C(void);
static void b7_entry_C34F(void);
static void b7_entry_C364(void);
static void b7_entry_C376(void);
static void b7_entry_C37C(void);
static void b7_entry_C382(void);
static void b7_entry_C38D(void);
static void b7_entry_C397(void);
static void b7_entry_C3A5(void);
static void b7_entry_C3B5(void);
static void b7_entry_C3E6(void);
static void b7_entry_C3ED(void);
static void b7_entry_C410(void);
static void b7_entry_C41E(void);
static void b7_entry_C4A4(void);
static void b7_entry_C4CB(void);
static void b7_entry_C62F(void);
static void b7_entry_C63E(void);
static void b7_entry_C644(void);
static void b7_entry_C68A(void);
static void b7_entry_C6EE(void);
static void b7_entry_C6EF(void);
static void b7_entry_C70C(void);
static void b7_entry_C71A(void);
static void b7_entry_C722(void);
static void b7_entry_C72D(void);
static void b7_entry_C9EE(void);
static void b7_entry_CA1B(void);
static void b7_entry_CA24(void);
static void b7_entry_CA72(void);
static void b7_entry_CA85(void);
static void b7_entry_CB27(void);
static void b7_entry_CB35(void);
static void b7_entry_CCB3(void);
static void b7_entry_CD19(void);
static void b7_entry_CD40(void);
static void b7_entry_CF05(void);
static void b7_entry_CF21(void);
static void b7_entry_CF3C(void);
static void b7_entry_CF4C(void);
static void b7_entry_CFFC(void);
static void b7_entry_D042(void);
static void b7_entry_D04D(void);
static void b7_entry_D05B(void);
static void b7_entry_D0B8(void);
static void b7_entry_D0FC(void);
static void b7_entry_D120(void);
static void b7_entry_D150(void);
static void b7_entry_D25E(void);
static void b7_entry_D266(void);
static void b7_entry_D269(void);
static void b7_entry_D323(void);
static void b7_entry_D3CC(void);
static void b7_entry_D603(void);
static void b7_entry_D6CA(void);
static void b7_entry_D6DF(void);
static void b7_entry_DACF(void);
static void b7_entry_DFD1(void);
static void b7_entry_EFF2(void);
static void __attribute__((used)) b7_entry_C000(void) {
nmi_pc = 0xC000;
nmi_poll("b7_entry_C000");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC002;
nmi_poll("b7_entry_C000");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC005;
nmi_poll("b7_entry_C000");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC008;
nmi_poll("b7_entry_C000");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xC00A;
nmi_poll("b7_entry_C000");
nmi_poll("b7_entry_C000");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC00D;
nmi_poll("b7_entry_C000");
nmi_pc = 0xC00D;
nmi_poll("b7_entry_C000");
nmi_poll("b7_entry_C000");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b5_entry_A6A0();
S = (uint8_t)(S + 2);
nmi_pc = 0xC010;
nmi_poll("b7_entry_C000");
nmi_pc = 0xC010;
nmi_poll("b7_entry_C000");
b7_entry_C010();
return;
}
static void __attribute__((used)) b7_entry_C010(void) {
b7_entry_C010_top:;
nmi_pc = 0xC010;
nmi_poll("b7_entry_C010");
A = RD(0x0736); setZN(A);
cycles += 4;
nmi_pc = 0xC013;
nmi_poll("b7_entry_C010");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC015;
nmi_poll("b7_entry_C010");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC01B(); return; }
nmi_pc = 0xC017;
nmi_poll("b7_entry_C010");
{ uint8_t _m = 0x14; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC019;
nmi_poll("b7_entry_C010");
cycles += 2;
nmi_pc = 0xC010;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_entry_C010"); goto b7_entry_C010_top; }
nmi_pc = 0xC01B;
nmi_poll("b7_entry_C010");
b7_LC01B();
return;
}
static void __attribute__((used)) b7_LC01B(void) {
nmi_pc = 0xC01B;
nmi_poll("b7_LC01B");
A = RD(0x076C); setZN(A);
cycles += 4;
nmi_pc = 0xC01E;
nmi_poll("b7_LC01B");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC020;
nmi_poll("b7_LC01B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C010(); return; }
nmi_pc = 0xC022;
nmi_poll("b7_LC01B");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xC024;
nmi_poll("b7_LC01B");
WR(0x0100, A);
cycles += 4;
nmi_pc = 0xC027;
nmi_poll("b7_LC01B");
nmi_poll("b7_LC01B");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x29; S = (uint8_t)(S - 1);
b7_entry_C4CB();
S = (uint8_t)(S + 2);
nmi_pc = 0xC02A;
nmi_poll("b7_LC01B");
nmi_pc = 0xC02A;
nmi_poll("b7_LC01B");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xC02C;
nmi_poll("b7_LC01B");
WR(0x0100, A);
cycles += 4;
nmi_pc = 0xC02F;
nmi_poll("b7_LC01B");
nmi_poll("b7_LC01B");
cycles += 3;
b7_entry_C010(); return;
nmi_pc = 0xC032;
nmi_poll("b7_LC01B");
}
static void __attribute__((used)) b7_entry_C032(void) {
nmi_pc = 0xC032;
nmi_poll("b7_entry_C032");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC034;
nmi_poll("b7_entry_C032");
nmi_poll("b7_entry_C032");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x36; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC037;
nmi_poll("b7_entry_C032");
nmi_pc = 0xC037;
nmi_poll("b7_entry_C032");
nmi_poll("b7_entry_C032");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x39; S = (uint8_t)(S - 1);
b6_entry_8000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC03A;
nmi_poll("b7_entry_C032");
nmi_pc = 0xC03A;
nmi_poll("b7_entry_C032");
nmi_poll("b7_entry_C032");
cycles += 3;
b7_entry_C388(); return;
nmi_pc = 0xC03D;
nmi_poll("b7_entry_C032");
}
static void __attribute__((used)) b7_LC060(void) {
nmi_pc = 0xC060;
nmi_poll("b7_LC060");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC061;
nmi_poll("b7_LC060");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC062;
nmi_poll("b7_LC060");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC063;
nmi_poll("b7_LC060");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC064;
nmi_poll("b7_LC060");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC065;
nmi_poll("b7_LC060");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC067;
nmi_poll("b7_LC060");
nmi_poll("b7_LC060");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x69; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC06A;
nmi_poll("b7_LC060");
nmi_pc = 0xC06A;
nmi_poll("b7_LC060");
nmi_poll("b7_LC060");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x6C; S = (uint8_t)(S - 1);
b6_entry_9000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC06D;
nmi_poll("b7_LC060");
nmi_pc = 0xC06D;
nmi_poll("b7_LC060");
nmi_poll("b7_LC060");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x6F; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xC070;
nmi_poll("b7_LC060");
nmi_pc = 0xC070;
nmi_poll("b7_LC060");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC071;
nmi_poll("b7_LC060");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC072;
nmi_poll("b7_LC060");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC073;
nmi_poll("b7_LC060");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC074;
nmi_poll("b7_LC060");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC075;
nmi_poll("b7_LC060");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xC076;
nmi_poll("b7_LC060");
cycles += 6;
S = (uint8_t)(S + 3);
return;
nmi_pc = 0xC077;
nmi_poll("b7_LC060");
}
static void __attribute__((used)) b7_LC077(void) {
nmi_pc = 0xC077;
nmi_poll("b7_LC077");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xC078;
nmi_poll("b7_LC077");
nmi_poll("b7_LC077");
cycles += 3;
b5_entry_A610(); return;
nmi_pc = 0xC07B;
nmi_poll("b7_LC077");
}
static void __attribute__((used)) b7_entry_C07B(void) {
nmi_pc = 0xC07B;
nmi_poll("b7_entry_C07B");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC07C;
nmi_poll("b7_entry_C07B");
{ uint8_t _m = RD(0x0100); P = (uint8_t)((P & 0x3D) | (_m & 0xC0) | (((A & _m) == 0) ? 0x02 : 0)); }
cycles += 4;
nmi_pc = 0xC07F;
nmi_poll("b7_entry_C07B");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LC060(); return; }
nmi_pc = 0xC081;
nmi_poll("b7_entry_C07B");
cycles += 2;
if ((!(P & 0x40))) { cycles += 1; b7_LC077(); return; }
nmi_pc = 0xC083;
nmi_poll("b7_entry_C07B");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xC084;
nmi_poll("b7_entry_C07B");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC085;
nmi_poll("b7_entry_C07B");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xC087;
nmi_poll("b7_entry_C07B");
{ uint8_t _m = 0x7C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC089;
nmi_poll("b7_entry_C07B");
{ uint8_t _m = RD(0x0747); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC08C;
nmi_poll("b7_entry_C07B");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xC08E;
nmi_poll("b7_entry_C07B");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC091;
nmi_poll("b7_entry_C07B");
A = RD(0x0727); setZN(A);
cycles += 4;
nmi_pc = 0xC094;
nmi_poll("b7_entry_C07B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC096(); return; }
nmi_pc = 0xC096;
nmi_poll("b7_entry_C07B");
b7_LC096();
return;
}
static void __attribute__((used)) b7_LC096(void) {
nmi_pc = 0xC096;
nmi_poll("b7_LC096");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC098;
nmi_poll("b7_LC096");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC09A;
nmi_poll("b7_LC096");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC09C;
nmi_poll("b7_LC096");
Y = RD(0x0726); setZN(Y);
cycles += 4;
nmi_pc = 0xC09F;
nmi_poll("b7_LC096");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC0A8(); return; }
nmi_pc = 0xC0A1;
nmi_poll("b7_LC096");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC0A3;
nmi_poll("b7_LC096");
{ uint8_t _m = 0x18; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC0A5;
nmi_poll("b7_LC096");
{ uint8_t _m = RD(0x0768); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC0A8;
nmi_poll("b7_LC096");
b7_LC0A8();
return;
}
static void __attribute__((used)) b7_LC0A8(void) {
nmi_pc = 0xC0A8;
nmi_poll("b7_LC0A8");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC0AA;
nmi_poll("b7_LC0A8");
{ uint8_t _m = 0xE1; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC0AC;
nmi_poll("b7_LC0A8");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC0AF;
nmi_poll("b7_LC0A8");
X = RD(0x2002); setZN(X);
cycles += 4;
nmi_pc = 0xC0B2;
nmi_poll("b7_LC0A8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC0B4;
nmi_poll("b7_LC0A8");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC0B7;
nmi_poll("b7_LC0A8");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC0BA;
nmi_poll("b7_LC0A8");
WR(0x2003, A);
cycles += 4;
nmi_pc = 0xC0BD;
nmi_poll("b7_LC0A8");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC0BF;
nmi_poll("b7_LC0A8");
WR(0x4014, A);
cycles += 4;
nmi_pc = 0xC0C2;
nmi_poll("b7_LC0A8");
A = RD(0x07AE); setZN(A);
cycles += 4;
nmi_pc = 0xC0C5;
nmi_poll("b7_LC0A8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC0CA(); return; }
nmi_pc = 0xC0C7;
nmi_poll("b7_LC0A8");
nmi_poll("b7_LC0A8");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xC9; S = (uint8_t)(S - 1);
b7_entry_FD82();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0CA;
nmi_poll("b7_LC0A8");
nmi_pc = 0xC0CA;
nmi_poll("b7_LC0A8");
b7_LC0CA();
return;
}
static void __attribute__((used)) b7_LC0CA(void) {
nmi_pc = 0xC0CA;
nmi_poll("b7_LC0CA");
A = RD(0x0725); setZN(A);
cycles += 4;
nmi_pc = 0xC0CD;
nmi_poll("b7_LC0CA");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC0CE;
nmi_poll("b7_LC0CA");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC0CF;
nmi_poll("b7_LC0CA");
A = RD((uint16_t)(0xC03D + X)); setZN(A);
cycles += 4 + ((((0xC03D + X) & 0xFF00) != 0xC000) ? 1 : 0);
nmi_pc = 0xC0D2;
nmi_poll("b7_LC0CA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xC0D4;
nmi_poll("b7_LC0CA");
A = RD((uint16_t)(0xC03E + X)); setZN(A);
cycles += 4 + ((((0xC03E + X) & 0xFF00) != 0xC000) ? 1 : 0);
nmi_pc = 0xC0D7;
nmi_poll("b7_LC0CA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC0D9;
nmi_poll("b7_LC0CA");
nmi_poll("b7_LC0CA");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xDB; S = (uint8_t)(S - 1);
b7_entry_D2EC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0DC;
nmi_poll("b7_LC0CA");
nmi_pc = 0xC0DC;
nmi_poll("b7_LC0CA");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xC0DE;
nmi_poll("b7_LC0CA");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC0E1;
nmi_poll("b7_LC0CA");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC0E3;
nmi_poll("b7_LC0CA");
WR(0x2006, Y);
cycles += 4;
nmi_pc = 0xC0E6;
nmi_poll("b7_LC0CA");
WR(0x2006, Y);
cycles += 4;
nmi_pc = 0xC0E9;
nmi_poll("b7_LC0CA");
WR(0x2006, Y);
cycles += 4;
nmi_pc = 0xC0EC;
nmi_poll("b7_LC0CA");
A = RD(0x0768); setZN(A);
cycles += 4;
nmi_pc = 0xC0EF;
nmi_poll("b7_LC0CA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC103(); return; }
nmi_pc = 0xC0F1;
nmi_poll("b7_LC0CA");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xC0F3;
nmi_poll("b7_LC0CA");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC0F6;
nmi_poll("b7_LC0CA");
X = RD(0x2002); setZN(X);
cycles += 4;
nmi_pc = 0xC0F9;
nmi_poll("b7_LC0CA");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xC0FB;
nmi_poll("b7_LC0CA");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC0FE;
nmi_poll("b7_LC0CA");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xC100;
nmi_poll("b7_LC0CA");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC103;
nmi_poll("b7_LC0CA");
b7_LC103();
return;
}
static void __attribute__((used)) b7_LC103(void) {
nmi_pc = 0xC103;
nmi_poll("b7_LC103");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC105;
nmi_poll("b7_LC103");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC108;
nmi_poll("b7_LC103");
X = RD(0x0725); setZN(X);
cycles += 4;
nmi_pc = 0xC10B;
nmi_poll("b7_LC103");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC11C(); return; }
nmi_pc = 0xC10D;
nmi_poll("b7_LC103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC10E;
nmi_poll("b7_LC103");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC110;
nmi_poll("b7_LC103");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC119(); return; }
nmi_pc = 0xC112;
nmi_poll("b7_LC103");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC113;
nmi_poll("b7_LC103");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC115;
nmi_poll("b7_LC103");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC117;
nmi_poll("b7_LC103");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC12C(); return; }
nmi_pc = 0xC119;
nmi_poll("b7_LC103");
b7_LC119();
return;
}
static void __attribute__((used)) b7_LC119(void) {
nmi_pc = 0xC119;
nmi_poll("b7_LC119");
{ uint8_t _v = (uint8_t)(RD(0x0725) - 1); WR(0x0725, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC11C;
nmi_poll("b7_LC119");
b7_LC11C();
return;
}
static void __attribute__((used)) b7_LC11C(void) {
nmi_pc = 0xC11C;
nmi_poll("b7_LC11C");
X = RD((uint16_t)(0xC05D + Y)); setZN(X);
cycles += 4 + ((((0xC05D + Y) & 0xFF00) != 0xC000) ? 1 : 0);
nmi_pc = 0xC11F;
nmi_poll("b7_LC11C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC121;
nmi_poll("b7_LC11C");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0xC124;
nmi_poll("b7_LC11C");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC126;
nmi_poll("b7_LC11C");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0xC129;
nmi_poll("b7_LC11C");
A = RD(0x0725); setZN(A);
cycles += 4;
nmi_pc = 0xC12C;
nmi_poll("b7_LC11C");
b7_LC12C();
return;
}
static void __attribute__((used)) b7_LC12C(void) {
nmi_pc = 0xC12C;
nmi_poll("b7_LC12C");
WR(0x0725, A);
cycles += 4;
nmi_pc = 0xC12F;
nmi_poll("b7_LC12C");
nmi_poll("b7_LC12C");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x31; S = (uint8_t)(S - 1);
b7_entry_C1C1();
S = (uint8_t)(S + 2);
nmi_pc = 0xC132;
nmi_poll("b7_LC12C");
nmi_pc = 0xC132;
nmi_poll("b7_LC12C");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xC134;
nmi_poll("b7_LC12C");
WR(0x0744, A);
cycles += 4;
nmi_pc = 0xC137;
nmi_poll("b7_LC12C");
nmi_poll("b7_LC12C");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x39; S = (uint8_t)(S - 1);
b7_entry_D346();
S = (uint8_t)(S + 2);
nmi_pc = 0xC13A;
nmi_poll("b7_LC12C");
nmi_pc = 0xC13A;
nmi_poll("b7_LC12C");
A = RD(0xDE); setZN(A);
cycles += 3;
nmi_pc = 0xC13C;
nmi_poll("b7_LC12C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC146(); return; }
nmi_pc = 0xC13E;
nmi_poll("b7_LC12C");
A = RD(0x0763); setZN(A);
cycles += 4;
nmi_pc = 0xC141;
nmi_poll("b7_LC12C");
{ uint8_t _m = RD(0x0764); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC144;
nmi_poll("b7_LC12C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC14E(); return; }
nmi_pc = 0xC146;
nmi_poll("b7_LC12C");
b7_LC146();
return;
}
static void __attribute__((used)) b7_LC146(void) {
nmi_pc = 0xC146;
nmi_poll("b7_LC146");
A = RD(0x0729); setZN(A);
cycles += 4;
nmi_pc = 0xC149;
nmi_poll("b7_LC146");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC14E(); return; }
nmi_pc = 0xC14B;
nmi_poll("b7_LC146");
nmi_poll("b7_LC146");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x4D; S = (uint8_t)(S - 1);
b7_entry_C1CD();
S = (uint8_t)(S + 2);
nmi_pc = 0xC14E;
nmi_poll("b7_LC146");
nmi_pc = 0xC14E;
nmi_poll("b7_LC146");
b7_LC14E();
return;
}
static void __attribute__((used)) b7_LC14E(void) {
nmi_pc = 0xC14E;
nmi_poll("b7_LC14E");
A = RD(0x074C); setZN(A);
cycles += 4;
nmi_pc = 0xC151;
nmi_poll("b7_LC14E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC164(); return; }
nmi_pc = 0xC153;
nmi_poll("b7_LC14E");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC155;
nmi_poll("b7_LC14E");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC1A8(); return; }
nmi_pc = 0xC157;
nmi_poll("b7_LC14E");
A = RD(0x0524); setZN(A);
cycles += 4;
nmi_pc = 0xC15A;
nmi_poll("b7_LC14E");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC15C;
nmi_poll("b7_LC14E");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC169(); return; }
nmi_pc = 0xC15E;
nmi_poll("b7_LC14E");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC160;
nmi_poll("b7_LC14E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC169(); return; }
nmi_pc = 0xC162;
nmi_poll("b7_LC14E");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC1A8(); return; }
nmi_pc = 0xC164;
nmi_poll("b7_LC14E");
b7_LC164();
return;
}
static void __attribute__((used)) b7_LC164(void) {
nmi_pc = 0xC164;
nmi_poll("b7_LC164");
A = RD(0x0524); setZN(A);
cycles += 4;
nmi_pc = 0xC167;
nmi_poll("b7_LC164");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC1A8(); return; }
nmi_pc = 0xC169;
nmi_poll("b7_LC164");
b7_LC169();
return;
}
static void __attribute__((used)) b7_LC169(void) {
nmi_pc = 0xC169;
nmi_poll("b7_LC169");
X = 0x0C; setZN(X);
cycles += 2;
nmi_pc = 0xC16B;
nmi_poll("b7_LC169");
{ uint8_t _v = (uint8_t)(RD(0x0500) - 1); WR(0x0500, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC16E;
nmi_poll("b7_LC169");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LC177(); return; }
nmi_pc = 0xC170;
nmi_poll("b7_LC169");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0xC172;
nmi_poll("b7_LC169");
WR(0x0500, A);
cycles += 4;
nmi_pc = 0xC175;
nmi_poll("b7_LC169");
X = 0x18; setZN(X);
cycles += 2;
nmi_pc = 0xC177;
nmi_poll("b7_LC169");
b7_LC177();
return;
}
static void __attribute__((used)) b7_LC177(void) {
nmi_pc = 0xC177;
nmi_poll("b7_LC177");
A = RD((uint16_t)(0x0501 + X)); setZN(A);
cycles += 4 + ((((0x501 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xC17A;
nmi_poll("b7_LC177");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC17F(); return; }
nmi_pc = 0xC17C;
nmi_poll("b7_LC177");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0501 + X)) - 1); WR((uint16_t)(0x0501 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xC17F;
nmi_poll("b7_LC177");
b7_LC17F();
return;
}
static void __attribute__((used)) b7_LC17F(void) {
nmi_pc = 0xC17F;
nmi_poll("b7_LC17F");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC180;
nmi_poll("b7_LC17F");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LC177(); return; }
nmi_pc = 0xC182;
nmi_poll("b7_LC17F");
nmi_poll("b7_LC17F");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b7_entry_FF4C();
S = (uint8_t)(S + 2);
nmi_pc = 0xC185;
nmi_poll("b7_LC17F");
nmi_pc = 0xC185;
nmi_poll("b7_LC17F");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC187;
nmi_poll("b7_LC17F");
Y = 0x09; setZN(Y);
cycles += 2;
nmi_pc = 0xC189;
nmi_poll("b7_LC17F");
A = RD(0x051A); setZN(A);
cycles += 4;
nmi_pc = 0xC18C;
nmi_poll("b7_LC17F");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC18E;
nmi_poll("b7_LC17F");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xC190;
nmi_poll("b7_LC17F");
A = RD(0x051B); setZN(A);
cycles += 4;
nmi_pc = 0xC193;
nmi_poll("b7_LC17F");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC195;
nmi_poll("b7_LC17F");
{ uint8_t _m = RD(0x00); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 3;
nmi_pc = 0xC197;
nmi_poll("b7_LC17F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC198;
nmi_poll("b7_LC17F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC19B(); return; }
nmi_pc = 0xC19A;
nmi_poll("b7_LC17F");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC19B;
nmi_poll("b7_LC17F");
b7_LC19B();
return;
}
static void __attribute__((used)) b7_LC19B(void) {
b7_LC19B_top:;
nmi_pc = 0xC19B;
nmi_poll("b7_LC19B");
{ uint8_t _v = RD((uint16_t)(0x051A + X)); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR((uint16_t)(0x051A + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xC19E;
nmi_poll("b7_LC19B");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC19F;
nmi_poll("b7_LC19B");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC1A0;
nmi_poll("b7_LC19B");
cycles += 2;
nmi_pc = 0xC19B;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC19B"); goto b7_LC19B_top; }
nmi_pc = 0xC1A2;
nmi_poll("b7_LC19B");
nmi_poll("b7_LC19B");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xA4; S = (uint8_t)(S - 1);
b7_entry_D250();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1A5;
nmi_poll("b7_LC19B");
nmi_pc = 0xC1A5;
nmi_poll("b7_LC19B");
nmi_poll("b7_LC19B");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b7_entry_C2CA();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1A8;
nmi_poll("b7_LC19B");
nmi_pc = 0xC1A8;
nmi_poll("b7_LC19B");
b7_LC1A8();
return;
}
static void __attribute__((used)) b7_LC1A8(void) {
nmi_pc = 0xC1A8;
nmi_poll("b7_LC1A8");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC1AB;
nmi_poll("b7_LC1A8");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xC1AD;
nmi_poll("b7_LC1A8");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC1AF;
nmi_poll("b7_LC1A8");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xC1B1;
nmi_poll("b7_LC1A8");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC1B4;
nmi_poll("b7_LC1A8");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC1B5;
nmi_poll("b7_LC1A8");
cycles += 6;
S = (uint8_t)(S + 3);
return;
nmi_pc = 0xC1B6;
nmi_poll("b7_LC1A8");
}
static void __attribute__((used)) b7_entry_C1B6(void) {
nmi_pc = 0xC1B6;
nmi_poll("b7_entry_C1B6");
A = RD(0x07AB); setZN(A);
cycles += 4;
nmi_pc = 0xC1B9;
nmi_poll("b7_entry_C1B6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC1BA;
nmi_poll("b7_entry_C1B6");
{ uint8_t _m = 0xD8; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC1BC;
nmi_poll("b7_entry_C1B6");
WR(0x07AB, A);
cycles += 4;
nmi_pc = 0xC1BF;
nmi_poll("b7_entry_C1B6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC1CC(); return; }
nmi_pc = 0xC1C1;
nmi_poll("b7_entry_C1B6");
b7_entry_C1C1();
return;
}
static void __attribute__((used)) b7_entry_C1C1(void) {
nmi_pc = 0xC1C1;
nmi_poll("b7_entry_C1C1");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC1C3;
nmi_poll("b7_entry_C1C1");
nmi_poll("b7_entry_C1C1");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xC5; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1C6;
nmi_poll("b7_entry_C1C1");
nmi_pc = 0xC1C6;
nmi_poll("b7_entry_C1C1");
nmi_poll("b7_entry_C1C1");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xC8; S = (uint8_t)(S - 1);
b6_entry_9000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1C9;
nmi_poll("b7_entry_C1C1");
nmi_pc = 0xC1C9;
nmi_poll("b7_entry_C1C1");
nmi_poll("b7_entry_C1C1");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xC1CC;
nmi_poll("b7_entry_C1C1");
}
static void __attribute__((used)) b7_LC1CC(void) {
nmi_pc = 0xC1CC;
nmi_poll("b7_LC1CC");
cycles += 6;
return;
nmi_pc = 0xC1CD;
nmi_poll("b7_LC1CC");
}
static void __attribute__((used)) b7_entry_C1CD(void) {
nmi_pc = 0xC1CD;
nmi_poll("b7_entry_C1CD");
nmi_poll("b7_entry_C1CD");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1D0;
nmi_poll("b7_entry_C1CD");
nmi_pc = 0xC1D0;
nmi_poll("b7_entry_C1CD");
A = RD(0x0736); setZN(A);
cycles += 4;
nmi_pc = 0xC1D3;
nmi_poll("b7_entry_C1CD");
{ uint8_t _m = 0x0B; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1D5;
nmi_poll("b7_entry_C1CD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC220(); return; }
nmi_pc = 0xC1D7;
nmi_poll("b7_entry_C1CD");
nmi_poll("b7_entry_C1CD");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xD9; S = (uint8_t)(S - 1);
b7_entry_C1DD();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1DA;
nmi_poll("b7_entry_C1CD");
nmi_pc = 0xC1DA;
nmi_poll("b7_entry_C1CD");
nmi_poll("b7_entry_C1CD");
cycles += 3;
b7_entry_FFC9(); return;
nmi_pc = 0xC1DD;
nmi_poll("b7_entry_C1CD");
}
static void __attribute__((used)) b7_entry_C1DD(void) {
nmi_pc = 0xC1DD;
nmi_poll("b7_entry_C1DD");
nmi_poll("b7_entry_C1DD");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xDF; S = (uint8_t)(S - 1);
b7_entry_CF30();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1E0;
nmi_poll("b7_entry_C1DD");
nmi_pc = 0xC1E0;
nmi_poll("b7_entry_C1DD");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1E2;
nmi_poll("b7_entry_C1DD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC206(); return; }
nmi_pc = 0xC1E4;
nmi_poll("b7_entry_C1DD");
A = RD(0x056B); setZN(A);
cycles += 4;
nmi_pc = 0xC1E7;
nmi_poll("b7_entry_C1DD");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1E9;
nmi_poll("b7_entry_C1DD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC206(); return; }
nmi_pc = 0xC1EB;
nmi_poll("b7_entry_C1DD");
A = RD(0x0561); setZN(A);
cycles += 4;
nmi_pc = 0xC1EE;
nmi_poll("b7_entry_C1DD");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1F0;
nmi_poll("b7_entry_C1DD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC206(); return; }
nmi_pc = 0xC1F2;
nmi_poll("b7_entry_C1DD");
A = RD(0x3B); setZN(A);
cycles += 3;
nmi_pc = 0xC1F4;
nmi_poll("b7_entry_C1DD");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1F6;
nmi_poll("b7_entry_C1DD");
cycles += 2;
if (((P & 0x80))) { cycles += 2; b7_LC206(); return; }
nmi_pc = 0xC1F8;
nmi_poll("b7_entry_C1DD");
A = RD(0x0796); setZN(A);
cycles += 4;
nmi_pc = 0xC1FB;
nmi_poll("b7_entry_C1DD");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC1FC;
nmi_poll("b7_entry_C1DD");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LC206(); return; }
nmi_pc = 0xC1FE;
nmi_poll("b7_entry_C1DD");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC200;
nmi_poll("b7_entry_C1DD");
WR(0x0524, A);
cycles += 4;
nmi_pc = 0xC203;
nmi_poll("b7_entry_C1DD");
nmi_poll("b7_entry_C1DD");
cycles += 3;
b7_LA7AB(); return;
nmi_pc = 0xC206;
nmi_poll("b7_entry_C1DD");
}
static void __attribute__((used)) b7_LC206(void) {
nmi_pc = 0xC206;
nmi_poll("b7_LC206");
A = RD(0x0524); setZN(A);
cycles += 4;
nmi_pc = 0xC209;
nmi_poll("b7_LC206");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC218(); return; }
nmi_pc = 0xC20B;
nmi_poll("b7_LC206");
A = RD(0x074C); setZN(A);
cycles += 4;
nmi_pc = 0xC20E;
nmi_poll("b7_LC206");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC210;
nmi_poll("b7_LC206");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC218(); return; }
nmi_pc = 0xC212;
nmi_poll("b7_LC206");
nmi_poll("b7_LC206");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x14; S = (uint8_t)(S - 1);
b7_entry_D250();
S = (uint8_t)(S + 2);
nmi_pc = 0xC215;
nmi_poll("b7_LC206");
nmi_pc = 0xC215;
nmi_poll("b7_LC206");
nmi_poll("b7_LC206");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b0_entry_968D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC218;
nmi_poll("b7_LC206");
nmi_pc = 0xC218;
nmi_poll("b7_LC206");
b7_LC218();
return;
}
static void __attribute__((used)) b7_LC218(void) {
nmi_pc = 0xC218;
nmi_poll("b7_LC218");
A = RD(0x074C); setZN(A);
cycles += 4;
nmi_pc = 0xC21B;
nmi_poll("b7_LC218");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC233(); return; }
nmi_pc = 0xC21D;
nmi_poll("b7_LC218");
nmi_poll("b7_LC218");
cycles += 3;
b0_entry_9D91(); return;
nmi_pc = 0xC220;
nmi_poll("b7_LC218");
}
static void __attribute__((used)) b7_LC220(void) {
nmi_pc = 0xC220;
nmi_poll("b7_LC220");
A = RD(0x0524); setZN(A);
cycles += 4;
nmi_pc = 0xC223;
nmi_poll("b7_LC220");
Y = RD(0x0567); setZN(Y);
cycles += 4;
nmi_pc = 0xC226;
nmi_poll("b7_LC220");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC23A(); return; }
nmi_pc = 0xC228;
nmi_poll("b7_LC220");
nmi_poll("b7_LC220");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC22B + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC22C + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xA256: b0_entry_A256(); return;
case 0xA30F: b7_LA30F(); return;
case 0xA19C: b7_LA19C(); return;
case 0xA334: b7_LA334(); return;
default: __builtin_trap();
} }
nmi_poll("b7_LC220");
}
static void __attribute__((used)) b7_LC233(void) {
nmi_pc = 0xC233;
nmi_poll("b7_LC233");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC235;
nmi_poll("b7_LC233");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC245(); return; }
nmi_pc = 0xC237;
nmi_poll("b7_LC233");
nmi_poll("b7_LC233");
cycles += 3;
b7_L9D54(); return;
nmi_pc = 0xC23A;
nmi_poll("b7_LC233");
}
static void __attribute__((used)) b7_LC23A(void) {
nmi_pc = 0xC23A;
nmi_poll("b7_LC23A");
nmi_poll("b7_LC23A");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC23D + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC23E + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xA199: b7_LA199(); return;
case 0xA315: b7_LA315(); return;
case 0xA329: b7_LA329(); return;
case 0xA338: b7_LA338(); return;
case 0xD7B0: b7_LD7B0(); return;
default: __builtin_trap();
} }
nmi_poll("b7_LC23A");
}
static void __attribute__((used)) b7_LC245(void) {
nmi_pc = 0xC245;
nmi_poll("b7_LC245");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC247;
nmi_poll("b7_LC245");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC220(); return; }
nmi_pc = 0xC249;
nmi_poll("b7_LC245");
nmi_poll("b7_LC245");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x4B; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xC24C;
nmi_poll("b7_LC245");
nmi_pc = 0xC24C;
nmi_poll("b7_LC245");
nmi_poll("b7_LC245");
cycles += 3;
b7_LB082(); return;
nmi_pc = 0xC24F;
nmi_poll("b7_LC245");
}
static void __attribute__((used)) b7_entry_C24F(void) {
nmi_pc = 0xC24F;
nmi_poll("b7_entry_C24F");
nmi_poll("b7_entry_C24F");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xC252;
nmi_poll("b7_entry_C24F");
nmi_pc = 0xC252;
nmi_poll("b7_entry_C24F");
nmi_poll("b7_entry_C24F");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x54; S = (uint8_t)(S - 1);
b7_entry_C258();
S = (uint8_t)(S + 2);
nmi_pc = 0xC255;
nmi_poll("b7_entry_C24F");
nmi_pc = 0xC255;
nmi_poll("b7_entry_C24F");
nmi_poll("b7_entry_C24F");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xC258;
nmi_poll("b7_entry_C24F");
}
static void __attribute__((used)) b7_entry_C258(void) {
nmi_pc = 0xC258;
nmi_poll("b7_entry_C258");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC25A;
nmi_poll("b7_entry_C258");
WR((uint16_t)(0x053E + X), A);
cycles += 5;
nmi_pc = 0xC25D;
nmi_poll("b7_entry_C258");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC25E;
nmi_poll("b7_entry_C258");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC260;
nmi_poll("b7_entry_C258");
WR((uint16_t)(0x054C + X), A);
cycles += 5;
nmi_pc = 0xC263;
nmi_poll("b7_entry_C258");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC264;
nmi_poll("b7_entry_C258");
cycles += 6;
return;
nmi_pc = 0xC265;
nmi_poll("b7_entry_C258");
}
static void __attribute__((used)) b7_entry_C295(void) {
nmi_pc = 0xC295;
nmi_poll("b7_entry_C295");
nmi_poll("b7_entry_C295");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x97; S = (uint8_t)(S - 1);
b7_entry_C2B3();
S = (uint8_t)(S + 2);
nmi_pc = 0xC298;
nmi_poll("b7_entry_C295");
nmi_pc = 0xC298;
nmi_poll("b7_entry_C295");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC2A0(); return; }
nmi_pc = 0xC29A;
nmi_poll("b7_entry_C295");
{ uint8_t _m = RD((uint16_t)(0xC285 + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xC285 + X) & 0xFF00) != 0xC200) ? 1 : 0);
nmi_pc = 0xC29D;
nmi_poll("b7_entry_C295");
WR((uint16_t)(RD(0x00) | ((uint16_t)RD((uint16_t)((0x00 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xC29F;
nmi_poll("b7_entry_C295");
cycles += 6;
return;
nmi_pc = 0xC2A0;
nmi_poll("b7_entry_C295");
}
static void __attribute__((used)) b7_LC2A0(void) {
nmi_pc = 0xC2A0;
nmi_poll("b7_LC2A0");
{ uint8_t _m = RD((uint16_t)(0xC289 + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xC289 + X) & 0xFF00) != 0xC200) ? 1 : 0);
nmi_pc = 0xC2A3;
nmi_poll("b7_LC2A0");
WR((uint16_t)(RD(0x00) | ((uint16_t)RD((uint16_t)((0x00 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xC2A5;
nmi_poll("b7_LC2A0");
cycles += 6;
return;
nmi_pc = 0xC2A6;
nmi_poll("b7_LC2A0");
}
static void __attribute__((used)) b7_entry_C2A6(void) {
nmi_pc = 0xC2A6;
nmi_poll("b7_entry_C2A6");
nmi_poll("b7_entry_C2A6");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xA8; S = (uint8_t)(S - 1);
b7_entry_C2B3();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2A9;
nmi_poll("b7_entry_C2A6");
nmi_pc = 0xC2A9;
nmi_poll("b7_entry_C2A6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC2AF(); return; }
nmi_pc = 0xC2AB;
nmi_poll("b7_entry_C2A6");
{ uint8_t _m = RD((uint16_t)(0xC28D + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xC28D + X) & 0xFF00) != 0xC200) ? 1 : 0);
nmi_pc = 0xC2AE;
nmi_poll("b7_entry_C2A6");
cycles += 6;
return;
nmi_pc = 0xC2AF;
nmi_poll("b7_entry_C2A6");
}
static void __attribute__((used)) b7_LC2AF(void) {
nmi_pc = 0xC2AF;
nmi_poll("b7_LC2AF");
{ uint8_t _m = RD((uint16_t)(0xC291 + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xC291 + X) & 0xFF00) != 0xC200) ? 1 : 0);
nmi_pc = 0xC2B2;
nmi_poll("b7_LC2AF");
cycles += 6;
return;
nmi_pc = 0xC2B3;
nmi_poll("b7_LC2AF");
}
static void __attribute__((used)) b7_entry_C2B3(void) {
nmi_pc = 0xC2B3;
nmi_poll("b7_entry_C2B3");
nmi_poll("b7_entry_C2B3");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xB5; S = (uint8_t)(S - 1);
b7_entry_CF30();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2B6;
nmi_poll("b7_entry_C2B3");
nmi_pc = 0xC2B6;
nmi_poll("b7_entry_C2B3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC2B7;
nmi_poll("b7_entry_C2B3");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC2B8;
nmi_poll("b7_entry_C2B3");
A = RD((uint16_t)(0xC265 + Y)); setZN(A);
cycles += 4 + ((((0xC265 + Y) & 0xFF00) != 0xC200) ? 1 : 0);
nmi_pc = 0xC2BB;
nmi_poll("b7_entry_C2B3");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xC2BD;
nmi_poll("b7_entry_C2B3");
A = RD((uint16_t)(0xC266 + Y)); setZN(A);
cycles += 4 + ((((0xC266 + Y) & 0xFF00) != 0xC200) ? 1 : 0);
nmi_pc = 0xC2C0;
nmi_poll("b7_entry_C2B3");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC2C2;
nmi_poll("b7_entry_C2B3");
A = RD(0x0561); setZN(A);
cycles += 4;
nmi_pc = 0xC2C5;
nmi_poll("b7_entry_C2B3");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC2C6;
nmi_poll("b7_entry_C2B3");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC2C7;
nmi_poll("b7_entry_C2B3");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC2C9;
nmi_poll("b7_entry_C2B3");
cycles += 6;
return;
nmi_pc = 0xC2CA;
nmi_poll("b7_entry_C2B3");
}
static void __attribute__((used)) b7_entry_C2CA(void) {
nmi_pc = 0xC2CA;
nmi_poll("b7_entry_C2CA");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC2CC;
nmi_poll("b7_entry_C2CA");
WR(0x0727, Y);
cycles += 4;
nmi_pc = 0xC2CF;
nmi_poll("b7_entry_C2CA");
WR(0x0729, Y);
cycles += 4;
nmi_pc = 0xC2D2;
nmi_poll("b7_entry_C2CA");
nmi_poll("b7_entry_C2CA");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xD4; S = (uint8_t)(S - 1);
b7_entry_D174();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2D5;
nmi_poll("b7_entry_C2CA");
nmi_pc = 0xC2D5;
nmi_poll("b7_entry_C2CA");
nmi_poll("b7_entry_C2CA");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC2D8 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC2D9 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xC34F: b7_entry_C34F(); return;
case 0xC2E6: b7_entry_C2E6(); return;
case 0xC31E: b7_entry_C31E(); return;
case 0xCB27: b7_entry_CB27(); return;
case 0xC364: b7_entry_C364(); return;
case 0xC38D: b7_entry_C38D(); return;
case 0xC410: b7_entry_C410(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C2CA");
}
static void __attribute__((used)) b7_entry_C2E6(void) {
nmi_pc = 0xC2E6;
nmi_poll("b7_entry_C2E6");
nmi_poll("b7_entry_C2E6");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0xE8; S = (uint8_t)(S - 1);
b7_entry_D168();
S = (uint8_t)(S + 2);
nmi_pc = 0xC2E9;
nmi_poll("b7_entry_C2E6");
nmi_pc = 0xC2E9;
nmi_poll("b7_entry_C2E6");
nmi_poll("b7_entry_C2E6");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC2EC + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC2ED + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xCD40: b7_entry_CD40(); return;
case 0xCCB3: b7_entry_CCB3(); return;
case 0x8149: b0_entry_8149(); return;
case 0x87F3: b0_entry_87F3(); return;
case 0xC72D: b7_entry_C72D(); return;
case 0x8558: b0_entry_8558(); return;
case 0xCB35: b7_entry_CB35(); return;
case 0xC4A4: b7_entry_C4A4(); return;
case 0xC6EE: b7_entry_C6EE(); return;
case 0xCF3C: b7_entry_CF3C(); return;
case 0xC62F: b7_entry_C62F(); return;
case 0xD3CC: b7_entry_D3CC(); return;
case 0xC68A: b7_entry_C68A(); return;
case 0xA82A: b7_LA82A(); return;
case 0xC6EF: b7_entry_C6EF(); return;
case 0x8FB7: b7_L8FB7(); return;
case 0xCF4C: b7_entry_CF4C(); return;
case 0xC397: b7_entry_C397(); return;
case 0xC63E: b7_entry_C63E(); return;
case 0xC644: b7_entry_C644(); return;
case 0xC70C: b7_entry_C70C(); return;
case 0xCFFC: b7_entry_CFFC(); return;
case 0x81B1: b7_L81B1(); return;
case 0x8207: b7_L8207(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C2E6");
}
static void __attribute__((used)) b7_entry_C31E(void) {
nmi_pc = 0xC31E;
nmi_poll("b7_entry_C31E");
nmi_poll("b7_entry_C31E");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x20; S = (uint8_t)(S - 1);
b7_entry_D168();
S = (uint8_t)(S + 2);
nmi_pc = 0xC321;
nmi_poll("b7_entry_C31E");
nmi_pc = 0xC321;
nmi_poll("b7_entry_C31E");
nmi_poll("b7_entry_C31E");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC324 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC325 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xC722: b7_entry_C722(); return;
case 0xD042: b7_entry_D042(); return;
case 0xC71A: b7_entry_C71A(); return;
case 0xC9EE: b7_entry_C9EE(); return;
case 0xCA1B: b7_entry_CA1B(); return;
case 0xD04D: b7_entry_D04D(); return;
case 0xC72D: b7_entry_C72D(); return;
case 0xCF05: b7_entry_CF05(); return;
case 0xCA85: b7_entry_CA85(); return;
case 0xFE76: b7_LFE76(); return;
case 0xC33C: b7_entry_C33C(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C31E");
}
static void __attribute__((used)) b7_entry_C33C(void) {
nmi_pc = 0xC33C;
nmi_poll("b7_entry_C33C");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xC33E;
nmi_poll("b7_entry_C33C");
nmi_poll("b7_entry_C33C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x40; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC341;
nmi_poll("b7_entry_C33C");
nmi_pc = 0xC341;
nmi_poll("b7_entry_C33C");
nmi_poll("b7_entry_C33C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x43; S = (uint8_t)(S - 1);
b7_LFFB1();
S = (uint8_t)(S + 2);
nmi_pc = 0xC344;
nmi_poll("b7_entry_C33C");
nmi_pc = 0xC344;
nmi_poll("b7_entry_C33C");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xC346;
nmi_poll("b7_entry_C33C");
WR(0x0100, A);
cycles += 4;
nmi_pc = 0xC349;
nmi_poll("b7_entry_C33C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC34B;
nmi_poll("b7_entry_C33C");
WR(0x076C, A);
cycles += 4;
nmi_pc = 0xC34E;
nmi_poll("b7_entry_C33C");
cycles += 6;
return;
nmi_pc = 0xC34F;
nmi_poll("b7_entry_C33C");
}
static void __attribute__((used)) b7_entry_C34F(void) {
nmi_pc = 0xC34F;
nmi_poll("b7_entry_C34F");
nmi_poll("b7_entry_C34F");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC352;
nmi_poll("b7_entry_C34F");
nmi_pc = 0xC352;
nmi_poll("b7_entry_C34F");
nmi_poll("b7_entry_C34F");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x54; S = (uint8_t)(S - 1);
b7_entry_D293();
S = (uint8_t)(S + 2);
nmi_pc = 0xC355;
nmi_poll("b7_entry_C34F");
nmi_pc = 0xC355;
nmi_poll("b7_entry_C34F");
nmi_poll("b7_entry_C34F");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x57; S = (uint8_t)(S - 1);
b0_entry_AA08();
S = (uint8_t)(S + 2);
nmi_pc = 0xC358;
nmi_poll("b7_entry_C34F");
nmi_pc = 0xC358;
nmi_poll("b7_entry_C34F");
nmi_poll("b7_entry_C34F");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x5A; S = (uint8_t)(S - 1);
b7_entry_D3B0();
S = (uint8_t)(S + 2);
nmi_pc = 0xC35B;
nmi_poll("b7_entry_C34F");
nmi_pc = 0xC35B;
nmi_poll("b7_entry_C34F");
;
cycles += 2;
nmi_pc = 0xC35C;
nmi_poll("b7_entry_C34F");
;
cycles += 2;
nmi_pc = 0xC35D;
nmi_poll("b7_entry_C34F");
{ uint8_t _v = (uint8_t)(RD(0x0760) + 1); WR(0x0760, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC360;
nmi_poll("b7_entry_C34F");
b7_LC360();
return;
}
static void __attribute__((used)) b7_LC360(void) {
nmi_pc = 0xC360;
nmi_poll("b7_LC360");
{ uint8_t _v = (uint8_t)(RD(0x076C) + 1); WR(0x076C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC363;
nmi_poll("b7_LC360");
cycles += 6;
return;
nmi_pc = 0xC364;
nmi_poll("b7_LC360");
}
static void __attribute__((used)) b7_entry_C364(void) {
nmi_pc = 0xC364;
nmi_poll("b7_entry_C364");
nmi_poll("b7_entry_C364");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x66; S = (uint8_t)(S - 1);
b7_entry_D168();
S = (uint8_t)(S + 2);
nmi_pc = 0xC367;
nmi_poll("b7_entry_C364");
nmi_pc = 0xC367;
nmi_poll("b7_entry_C364");
nmi_poll("b7_entry_C364");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC36A + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC36B + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xC376: b7_entry_C376(); return;
case 0xC4CB: b7_entry_C4CB(); return;
case 0xCF3C: b7_entry_CF3C(); return;
case 0xC37C: b7_entry_C37C(); return;
case 0xC62F: b7_entry_C62F(); return;
case 0xC382: b7_entry_C382(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C364");
}
static void __attribute__((used)) b7_entry_C376(void) {
nmi_pc = 0xC376;
nmi_poll("b7_entry_C376");
nmi_poll("b7_entry_C376");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x78; S = (uint8_t)(S - 1);
b7_entry_C388();
S = (uint8_t)(S + 2);
nmi_pc = 0xC379;
nmi_poll("b7_entry_C376");
nmi_pc = 0xC379;
nmi_poll("b7_entry_C376");
nmi_poll("b7_entry_C376");
cycles += 3;
b7_L8B50(); return;
nmi_pc = 0xC37C;
nmi_poll("b7_entry_C376");
}
static void __attribute__((used)) b7_entry_C37C(void) {
nmi_pc = 0xC37C;
nmi_poll("b7_entry_C37C");
nmi_poll("b7_entry_C37C");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b7_entry_C388();
S = (uint8_t)(S + 2);
nmi_pc = 0xC37F;
nmi_poll("b7_entry_C37C");
nmi_pc = 0xC37F;
nmi_poll("b7_entry_C37C");
nmi_poll("b7_entry_C37C");
cycles += 3;
b7_L8B69(); return;
nmi_pc = 0xC382;
nmi_poll("b7_entry_C37C");
}
static void __attribute__((used)) b7_entry_C382(void) {
nmi_pc = 0xC382;
nmi_poll("b7_entry_C382");
nmi_poll("b7_entry_C382");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b7_entry_C388();
S = (uint8_t)(S + 2);
nmi_pc = 0xC385;
nmi_poll("b7_entry_C382");
nmi_pc = 0xC385;
nmi_poll("b7_entry_C382");
nmi_poll("b7_entry_C382");
cycles += 3;
b7_L8BBF(); return;
nmi_pc = 0xC388;
nmi_poll("b7_entry_C382");
}
static void __attribute__((used)) b7_entry_C388(void) {
nmi_pc = 0xC388;
nmi_poll("b7_entry_C388");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xC38A;
nmi_poll("b7_entry_C388");
nmi_poll("b7_entry_C388");
cycles += 3;
b7_LFFCC(); return;
nmi_pc = 0xC38D;
nmi_poll("b7_entry_C388");
}
static void __attribute__((used)) b7_entry_C38D(void) {
nmi_pc = 0xC38D;
nmi_poll("b7_entry_C38D");
nmi_poll("b7_entry_C38D");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_D168();
S = (uint8_t)(S + 2);
nmi_pc = 0xC390;
nmi_poll("b7_entry_C38D");
nmi_pc = 0xC390;
nmi_poll("b7_entry_C38D");
nmi_poll("b7_entry_C38D");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC393 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC394 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xCD19: b7_entry_CD19(); return;
case 0xC33C: b7_entry_C33C(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C38D");
}
static void __attribute__((used)) b7_entry_C397(void) {
nmi_pc = 0xC397;
nmi_poll("b7_entry_C397");
nmi_poll("b7_entry_C397");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x99; S = (uint8_t)(S - 1);
b7_entry_D15C();
S = (uint8_t)(S + 2);
nmi_pc = 0xC39A;
nmi_poll("b7_entry_C397");
nmi_pc = 0xC39A;
nmi_poll("b7_entry_C397");
nmi_poll("b7_entry_C397");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC39D + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC39E + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xC3A5: b7_entry_C3A5(); return;
case 0xC3B5: b7_entry_C3B5(); return;
case 0xC3E6: b7_entry_C3E6(); return;
case 0xC3ED: b7_entry_C3ED(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C397");
}
static void __attribute__((used)) b7_entry_C3A5(void) {
nmi_pc = 0xC3A5;
nmi_poll("b7_entry_C3A5");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xC3A7;
nmi_poll("b7_entry_C3A5");
WR(0x0725, A);
cycles += 4;
nmi_pc = 0xC3AA;
nmi_poll("b7_entry_C3A5");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC3AC;
nmi_poll("b7_entry_C3A5");
WR(0x0760, A);
cycles += 4;
nmi_pc = 0xC3AF;
nmi_poll("b7_entry_C3A5");
{ uint8_t _v = (uint8_t)(RD(0x0726) + 1); WR(0x0726, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC3B2;
nmi_poll("b7_entry_C3A5");
nmi_poll("b7_entry_C3A5");
cycles += 3;
b7_LC3E2(); return;
nmi_pc = 0xC3B5;
nmi_poll("b7_entry_C3A5");
}
static void __attribute__((used)) b7_entry_C3B5(void) {
nmi_pc = 0xC3B5;
nmi_poll("b7_entry_C3B5");
A = RD(0x076E); setZN(A);
cycles += 4;
nmi_pc = 0xC3B8;
nmi_poll("b7_entry_C3B5");
nmi_poll("b7_entry_C3B5");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0xBA; S = (uint8_t)(S - 1);
b7_LFFB1();
S = (uint8_t)(S + 2);
nmi_pc = 0xC3BB;
nmi_poll("b7_entry_C3B5");
nmi_pc = 0xC3BB;
nmi_poll("b7_entry_C3B5");
nmi_poll("b7_entry_C3B5");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0xBD; S = (uint8_t)(S - 1);
b7_entry_D266();
S = (uint8_t)(S + 2);
nmi_pc = 0xC3BE;
nmi_poll("b7_entry_C3B5");
nmi_pc = 0xC3BE;
nmi_poll("b7_entry_C3B5");
Y = 0x13; setZN(Y);
cycles += 2;
nmi_pc = 0xC3C0;
nmi_poll("b7_entry_C3B5");
b7_LC3C0();
return;
}
static void __attribute__((used)) b7_LC3C0(void) {
b7_LC3C0_top:;
nmi_pc = 0xC3C0;
nmi_poll("b7_LC3C0");
A = RD((uint16_t)(0x6958 + Y)); setZN(A);
cycles += 4 + ((((0x6958 + Y) & 0xFF00) != 0x6900) ? 1 : 0);
nmi_pc = 0xC3C3;
nmi_poll("b7_LC3C0");
WR((uint16_t)(0x0302 + Y), A);
cycles += 5;
nmi_pc = 0xC3C6;
nmi_poll("b7_LC3C0");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC3C7;
nmi_poll("b7_LC3C0");
cycles += 2;
nmi_pc = 0xC3C0;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LC3C0"); goto b7_LC3C0_top; }
nmi_pc = 0xC3C9;
nmi_poll("b7_LC3C0");
Y = 0x07; setZN(Y);
cycles += 2;
nmi_pc = 0xC3CB;
nmi_poll("b7_LC3C0");
b7_LC3CB();
return;
}
static void __attribute__((used)) b7_LC3CB(void) {
b7_LC3CB_top:;
nmi_pc = 0xC3CB;
nmi_poll("b7_LC3CB");
A = RD((uint16_t)(0x07A1 + Y)); setZN(A);
cycles += 4 + ((((0x7A1 + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xC3CE;
nmi_poll("b7_LC3CB");
WR((uint16_t)(0x0305 + Y), A);
cycles += 5;
nmi_pc = 0xC3D1;
nmi_poll("b7_LC3CB");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC3D2;
nmi_poll("b7_LC3CB");
cycles += 2;
nmi_pc = 0xC3CB;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LC3CB"); goto b7_LC3CB_top; }
nmi_pc = 0xC3D4;
nmi_poll("b7_LC3CB");
nmi_poll("b7_LC3CB");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0xD6; S = (uint8_t)(S - 1);
b7_entry_FF5E();
S = (uint8_t)(S + 2);
nmi_pc = 0xC3D7;
nmi_poll("b7_LC3CB");
nmi_pc = 0xC3D7;
nmi_poll("b7_LC3CB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC3D8;
nmi_poll("b7_LC3CB");
{ uint8_t _m = 0xD0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC3DA;
nmi_poll("b7_LC3CB");
WR(0x0314, A);
cycles += 4;
nmi_pc = 0xC3DD;
nmi_poll("b7_LC3CB");
A = 0x70; setZN(A);
cycles += 2;
nmi_pc = 0xC3DF;
nmi_poll("b7_LC3CB");
WR(0x0501, A);
cycles += 4;
nmi_pc = 0xC3E2;
nmi_poll("b7_LC3CB");
b7_LC3E2();
return;
}
static void __attribute__((used)) b7_LC3E2(void) {
nmi_pc = 0xC3E2;
nmi_poll("b7_LC3E2");
{ uint8_t _v = (uint8_t)(RD(0x0738) + 1); WR(0x0738, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC3E5;
nmi_poll("b7_LC3E2");
cycles += 6;
return;
nmi_pc = 0xC3E6;
nmi_poll("b7_LC3E2");
}
static void __attribute__((used)) b7_entry_C3E6(void) {
nmi_pc = 0xC3E6;
nmi_poll("b7_entry_C3E6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC3E8;
nmi_poll("b7_entry_C3E6");
WR(0x0726, A);
cycles += 4;
nmi_pc = 0xC3EB;
nmi_poll("b7_entry_C3E6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3E2(); return; }
nmi_pc = 0xC3ED;
nmi_poll("b7_entry_C3E6");
b7_entry_C3ED();
return;
}
static void __attribute__((used)) b7_entry_C3ED(void) {
nmi_pc = 0xC3ED;
nmi_poll("b7_entry_C3ED");
A = RD(0x0501); setZN(A);
cycles += 4;
nmi_pc = 0xC3F0;
nmi_poll("b7_entry_C3ED");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C3F5(); return; }
nmi_pc = 0xC3F2;
nmi_poll("b7_entry_C3ED");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC3F5;
nmi_poll("b7_entry_C3ED");
b7_entry_C3F5();
return;
}
static void __attribute__((used)) b7_entry_C3F5(void) {
nmi_pc = 0xC3F5;
nmi_poll("b7_entry_C3F5");
A = 0x50; setZN(A);
cycles += 2;
nmi_pc = 0xC3F7;
nmi_poll("b7_entry_C3F5");
WR(0x29, A);
cycles += 3;
nmi_pc = 0xC3F9;
nmi_poll("b7_entry_C3F5");
A = 0x78; setZN(A);
cycles += 2;
nmi_pc = 0xC3FB;
nmi_poll("b7_entry_C3F5");
WR(0xCC, A);
cycles += 3;
nmi_pc = 0xC3FD;
nmi_poll("b7_entry_C3F5");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC3FF;
nmi_poll("b7_entry_C3F5");
WR(0x80, A);
cycles += 3;
nmi_pc = 0xC401;
nmi_poll("b7_entry_C3F5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC402;
nmi_poll("b7_entry_C3F5");
WR(0x9F, A);
cycles += 3;
nmi_pc = 0xC404;
nmi_poll("b7_entry_C3F5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC405;
nmi_poll("b7_entry_C3F5");
WR(0xC8, A);
cycles += 3;
nmi_pc = 0xC407;
nmi_poll("b7_entry_C3F5");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xC409;
nmi_poll("b7_entry_C3F5");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xC40B;
nmi_poll("b7_entry_C3F5");
WR(0x90, A);
cycles += 3;
nmi_pc = 0xC40D;
nmi_poll("b7_entry_C3F5");
nmi_poll("b7_entry_C3F5");
cycles += 3;
b7_entry_EC02(); return;
nmi_pc = 0xC410;
nmi_poll("b7_entry_C3F5");
}
static void __attribute__((used)) b7_entry_C410(void) {
nmi_pc = 0xC410;
nmi_poll("b7_entry_C410");
nmi_poll("b7_entry_C410");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_D15C();
S = (uint8_t)(S + 2);
nmi_pc = 0xC413;
nmi_poll("b7_entry_C410");
nmi_pc = 0xC413;
nmi_poll("b7_entry_C410");
nmi_poll("b7_entry_C410");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC416 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC417 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xC3A5: b7_entry_C3A5(); return;
case 0xC3B5: b7_entry_C3B5(); return;
case 0xC3E6: b7_entry_C3E6(); return;
case 0xC41E: b7_entry_C41E(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C410");
}
static void __attribute__((used)) b7_entry_C41E(void) {
nmi_pc = 0xC41E;
nmi_poll("b7_entry_C41E");
A = RD(0x0501); setZN(A);
cycles += 4;
nmi_pc = 0xC421;
nmi_poll("b7_entry_C41E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC446(); return; }
nmi_pc = 0xC423;
nmi_poll("b7_entry_C41E");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC425;
nmi_poll("b7_entry_C41E");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xC428;
nmi_poll("b7_entry_C41E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC435(); return; }
nmi_pc = 0xC42A;
nmi_poll("b7_entry_C41E");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC42C;
nmi_poll("b7_entry_C41E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC436(); return; }
nmi_pc = 0xC42E;
nmi_poll("b7_entry_C41E");
Y = RD(0x056B); setZN(Y);
cycles += 4;
nmi_pc = 0xC431;
nmi_poll("b7_entry_C41E");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC433;
nmi_poll("b7_entry_C41E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC436(); return; }
nmi_pc = 0xC435;
nmi_poll("b7_entry_C41E");
b7_LC435();
return;
}
static void __attribute__((used)) b7_LC435(void) {
nmi_pc = 0xC435;
nmi_poll("b7_LC435");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC436;
nmi_poll("b7_LC435");
b7_LC436();
return;
}
static void __attribute__((used)) b7_LC436(void) {
nmi_pc = 0xC436;
nmi_poll("b7_LC436");
nmi_poll("b7_LC436");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0x38; S = (uint8_t)(S - 1);
b0_entry_A900();
S = (uint8_t)(S + 2);
nmi_pc = 0xC439;
nmi_poll("b7_LC436");
nmi_pc = 0xC439;
nmi_poll("b7_LC436");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC43B;
nmi_poll("b7_LC436");
WR(0x076C, A);
cycles += 4;
nmi_pc = 0xC43E;
nmi_poll("b7_LC436");
WR(0x076D, A);
cycles += 4;
nmi_pc = 0xC441;
nmi_poll("b7_LC436");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xC443;
nmi_poll("b7_LC436");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0xC446;
nmi_poll("b7_LC436");
b7_LC446();
return;
}
static void __attribute__((used)) b7_LC446(void) {
nmi_pc = 0xC446;
nmi_poll("b7_LC446");
nmi_poll("b7_LC446");
cycles += 3;
b7_entry_C3F5(); return;
nmi_pc = 0xC449;
nmi_poll("b7_LC446");
}
static void __attribute__((used)) b7_entry_C4A4(void) {
nmi_pc = 0xC4A4;
nmi_poll("b7_entry_C4A4");
nmi_poll("b7_entry_C4A4");
cycles += 3;
b7_entry_C722(); return;
nmi_pc = 0xC4A7;
nmi_poll("b7_entry_C4A4");
}
static void __attribute__((used)) b7_entry_C4CB(void) {
nmi_pc = 0xC4CB;
nmi_poll("b7_entry_C4CB");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0xC4CD;
nmi_poll("b7_entry_C4CB");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC4D0;
nmi_poll("b7_entry_C4CB");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0xC4D2;
nmi_poll("b7_entry_C4CB");
nmi_poll("b7_entry_C4CB");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xD4; S = (uint8_t)(S - 1);
b7_LFF9D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4D5;
nmi_poll("b7_entry_C4CB");
nmi_pc = 0xC4D5;
nmi_poll("b7_entry_C4CB");
nmi_poll("b7_entry_C4CB");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xD7; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4D8;
nmi_poll("b7_entry_C4CB");
nmi_pc = 0xC4D8;
nmi_poll("b7_entry_C4CB");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xC4DA;
nmi_poll("b7_entry_C4CB");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC4DD;
nmi_poll("b7_entry_C4CB");
nmi_poll("b7_entry_C4CB");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xDF; S = (uint8_t)(S - 1);
b7_entry_D29C();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4E0;
nmi_poll("b7_entry_C4CB");
nmi_pc = 0xC4E0;
nmi_poll("b7_entry_C4CB");
WR(0xFD, A);
cycles += 4;
nmi_pc = 0xC4E3;
nmi_poll("b7_entry_C4CB");
WR(0x0747, A);
cycles += 4;
nmi_pc = 0xC4E6;
nmi_poll("b7_entry_C4CB");
WR(0x072A, A);
cycles += 4;
nmi_pc = 0xC4E9;
nmi_poll("b7_entry_C4CB");
WR(0x072B, A);
cycles += 4;
nmi_pc = 0xC4EC;
nmi_poll("b7_entry_C4CB");
WR(0x0732, A);
cycles += 4;
nmi_pc = 0xC4EF;
nmi_poll("b7_entry_C4CB");
WR(0x0734, A);
cycles += 4;
nmi_pc = 0xC4F2;
nmi_poll("b7_entry_C4CB");
WR(0x0733, A);
cycles += 4;
nmi_pc = 0xC4F5;
nmi_poll("b7_entry_C4CB");
WR(0x0735, A);
cycles += 4;
nmi_pc = 0xC4F8;
nmi_poll("b7_entry_C4CB");
WR(0x0763, A);
cycles += 4;
nmi_pc = 0xC4FB;
nmi_poll("b7_entry_C4CB");
WR(0x0764, A);
cycles += 4;
nmi_pc = 0xC4FE;
nmi_poll("b7_entry_C4CB");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xC501;
nmi_poll("b7_entry_C4CB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC50C(); return; }
nmi_pc = 0xC503;
nmi_poll("b7_entry_C4CB");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xC506;
nmi_poll("b7_entry_C4CB");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC508;
nmi_poll("b7_entry_C4CB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC50C(); return; }
nmi_pc = 0xC50A;
nmi_poll("b7_entry_C4CB");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xC50C;
nmi_poll("b7_entry_C4CB");
b7_LC50C();
return;
}
static void __attribute__((used)) b7_LC50C(void) {
nmi_pc = 0xC50C;
nmi_poll("b7_LC50C");
A = RD((uint16_t)(0xC4BD + Y)); setZN(A);
cycles += 4 + ((((0xC4BD + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC50F;
nmi_poll("b7_LC50C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC510;
nmi_poll("b7_LC50C");
A = RD((uint16_t)(0xC4C3 + Y)); setZN(A);
cycles += 4 + ((((0xC4C3 + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC513;
nmi_poll("b7_LC50C");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xC515;
nmi_poll("b7_LC50C");
A = RD((uint16_t)(0xC4C4 + Y)); setZN(A);
cycles += 4 + ((((0xC4C4 + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC518;
nmi_poll("b7_LC50C");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC51A;
nmi_poll("b7_LC50C");
A = RD((uint16_t)(0xC4C7 + Y)); setZN(A);
cycles += 4 + ((((0xC4C7 + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC51D;
nmi_poll("b7_LC50C");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC51F;
nmi_poll("b7_LC50C");
A = RD((uint16_t)(0xC4C8 + Y)); setZN(A);
cycles += 4 + ((((0xC4C8 + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC522;
nmi_poll("b7_LC50C");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xC524;
nmi_poll("b7_LC50C");
A = RD(0x0561); setZN(A);
cycles += 4;
nmi_pc = 0xC527;
nmi_poll("b7_LC50C");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC528;
nmi_poll("b7_LC50C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC529;
nmi_poll("b7_LC50C");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC52B;
nmi_poll("b7_LC50C");
WR(0xD4, A);
cycles += 3;
nmi_pc = 0xC52D;
nmi_poll("b7_LC50C");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC52F;
nmi_poll("b7_LC50C");
WR(0xD6, A);
cycles += 3;
nmi_pc = 0xC531;
nmi_poll("b7_LC50C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC532;
nmi_poll("b7_LC50C");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC534;
nmi_poll("b7_LC50C");
WR(0xD5, A);
cycles += 3;
nmi_pc = 0xC536;
nmi_poll("b7_LC50C");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC538;
nmi_poll("b7_LC50C");
WR(0xD7, A);
cycles += 3;
nmi_pc = 0xC53A;
nmi_poll("b7_LC50C");
A = RD(0x075A); setZN(A);
cycles += 4;
nmi_pc = 0xC53D;
nmi_poll("b7_LC50C");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC53E;
nmi_poll("b7_LC50C");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC540;
nmi_poll("b7_LC50C");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC551(); return; }
nmi_pc = 0xC542;
nmi_poll("b7_LC50C");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC544;
nmi_poll("b7_LC50C");
A = RD(0xD6); setZN(A);
cycles += 3;
nmi_pc = 0xC546;
nmi_poll("b7_LC50C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC547;
nmi_poll("b7_LC50C");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC549;
nmi_poll("b7_LC50C");
WR(0xD6, A);
cycles += 3;
nmi_pc = 0xC54B;
nmi_poll("b7_LC50C");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xC54D;
nmi_poll("b7_LC50C");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC54F;
nmi_poll("b7_LC50C");
WR(0xD7, A);
cycles += 3;
nmi_pc = 0xC551;
nmi_poll("b7_LC50C");
b7_LC551();
return;
}
static void __attribute__((used)) b7_LC551(void) {
nmi_pc = 0xC551;
nmi_poll("b7_LC551");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC552;
nmi_poll("b7_LC551");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC568(); return; }
nmi_pc = 0xC554;
nmi_poll("b7_LC551");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xC556;
nmi_poll("b7_LC551");
b7_LC556();
return;
}
static void __attribute__((used)) b7_LC556(void) {
b7_LC556_top:;
nmi_pc = 0xC556;
nmi_poll("b7_LC556");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC557;
nmi_poll("b7_LC556");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC559;
nmi_poll("b7_LC556");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC55B;
nmi_poll("b7_LC556");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC568(); return; }
nmi_pc = 0xC55D;
nmi_poll("b7_LC556");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC55E;
nmi_poll("b7_LC556");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC560;
nmi_poll("b7_LC556");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC562;
nmi_poll("b7_LC556");
WR((uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)((0xD6 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xC564;
nmi_poll("b7_LC556");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC565;
nmi_poll("b7_LC556");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC566;
nmi_poll("b7_LC556");
cycles += 2;
nmi_pc = 0xC556;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC556"); goto b7_LC556_top; }
nmi_pc = 0xC568;
nmi_poll("b7_LC556");
b7_LC568();
return;
}
static void __attribute__((used)) b7_LC568(void) {
nmi_pc = 0xC568;
nmi_poll("b7_LC568");
X = 0x40; setZN(X);
cycles += 2;
nmi_pc = 0xC56A;
nmi_poll("b7_LC568");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xC56C;
nmi_poll("b7_LC568");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC56E;
nmi_poll("b7_LC568");
{ uint8_t _m = 0x70; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC570;
nmi_poll("b7_LC568");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC574(); return; }
nmi_pc = 0xC572;
nmi_poll("b7_LC568");
X = 0x42; setZN(X);
cycles += 2;
nmi_pc = 0xC574;
nmi_poll("b7_LC568");
b7_LC574();
return;
}
static void __attribute__((used)) b7_LC574(void) {
nmi_pc = 0xC574;
nmi_poll("b7_LC574");
Y = 0xD0; setZN(Y);
cycles += 2;
nmi_pc = 0xC576;
nmi_poll("b7_LC574");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0xC578;
nmi_poll("b7_LC574");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC579;
nmi_poll("b7_LC574");
b7_LC579();
return;
}
static void __attribute__((used)) b7_LC579(void) {
b7_LC579_top:;
nmi_pc = 0xC579;
nmi_poll("b7_LC579");
Y = RD(0x00); setZN(Y);
cycles += 3;
nmi_pc = 0xC57B;
nmi_poll("b7_LC579");
WR((uint16_t)(0x5FFF + Y), A);
cycles += 5;
nmi_pc = 0xC57E;
nmi_poll("b7_LC579");
WR((uint16_t)(0x60CF + Y), A);
cycles += 5;
nmi_pc = 0xC581;
nmi_poll("b7_LC579");
WR((uint16_t)(0x619F + Y), A);
cycles += 5;
nmi_pc = 0xC584;
nmi_poll("b7_LC579");
WR((uint16_t)(0x626F + Y), A);
cycles += 5;
nmi_pc = 0xC587;
nmi_poll("b7_LC579");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC589;
nmi_poll("b7_LC579");
cycles += 2;
nmi_pc = 0xC579;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC579"); goto b7_LC579_top; }
nmi_pc = 0xC58B;
nmi_poll("b7_LC579");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xC58D;
nmi_poll("b7_LC579");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC58F;
nmi_poll("b7_LC579");
WR(0x07AF, A);
cycles += 4;
nmi_pc = 0xC592;
nmi_poll("b7_LC579");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC594;
nmi_poll("b7_LC579");
WR(0x072F, A);
cycles += 4;
nmi_pc = 0xC597;
nmi_poll("b7_LC579");
WR(0x010A, A);
cycles += 4;
nmi_pc = 0xC59A;
nmi_poll("b7_LC579");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xC59C;
nmi_poll("b7_LC579");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC59E;
nmi_poll("b7_LC579");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC5A0;
nmi_poll("b7_LC579");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC5C2(); return; }
nmi_pc = 0xC5A2;
nmi_poll("b7_LC579");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC5A3;
nmi_poll("b7_LC579");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC5A4;
nmi_poll("b7_LC579");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC5A5;
nmi_poll("b7_LC579");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC5A6;
nmi_poll("b7_LC579");
A = RD(0xD4); setZN(A);
cycles += 3;
nmi_pc = 0xC5A8;
nmi_poll("b7_LC579");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC5A9;
nmi_poll("b7_LC579");
A = RD(0xD5); setZN(A);
cycles += 3;
nmi_pc = 0xC5AB;
nmi_poll("b7_LC579");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC5AC;
nmi_poll("b7_LC579");
A = RD((uint16_t)(0x8000 + X)); setZN(A);
cycles += 4 + ((((0x8000 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xC5AF;
nmi_poll("b7_LC579");
WR(0xD4, A);
cycles += 3;
nmi_pc = 0xC5B1;
nmi_poll("b7_LC579");
A = RD((uint16_t)(0x8001 + X)); setZN(A);
cycles += 4 + ((((0x8001 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xC5B4;
nmi_poll("b7_LC579");
WR(0xD5, A);
cycles += 3;
nmi_pc = 0xC5B6;
nmi_poll("b7_LC579");
nmi_poll("b7_LC579");
cycles += 6;
stk[S] = 0xC5; S = (uint8_t)(S - 1);
stk[S] = 0xB8; S = (uint8_t)(S - 1);
b7_entry_C755();
S = (uint8_t)(S + 2);
nmi_pc = 0xC5B9;
nmi_poll("b7_LC579");
nmi_pc = 0xC5B9;
nmi_poll("b7_LC579");
nmi_poll("b7_LC579");
cycles += 6;
stk[S] = 0xC5; S = (uint8_t)(S - 1);
stk[S] = 0xBB; S = (uint8_t)(S - 1);
b7_entry_C89D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC5BC;
nmi_poll("b7_LC579");
nmi_pc = 0xC5BC;
nmi_poll("b7_LC579");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC5BD;
nmi_poll("b7_LC579");
WR(0xD5, A);
cycles += 3;
nmi_pc = 0xC5BF;
nmi_poll("b7_LC579");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC5C0;
nmi_poll("b7_LC579");
WR(0xD4, A);
cycles += 3;
nmi_pc = 0xC5C2;
nmi_poll("b7_LC579");
b7_LC5C2();
return;
}
static void __attribute__((used)) b7_LC5C2(void) {
nmi_pc = 0xC5C2;
nmi_poll("b7_LC5C2");
nmi_poll("b7_LC5C2");
cycles += 6;
stk[S] = 0xC5; S = (uint8_t)(S - 1);
stk[S] = 0xC4; S = (uint8_t)(S - 1);
b7_entry_C755();
S = (uint8_t)(S + 2);
nmi_pc = 0xC5C5;
nmi_poll("b7_LC5C2");
nmi_pc = 0xC5C5;
nmi_poll("b7_LC5C2");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xC5C7;
nmi_poll("b7_LC5C2");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC5C9;
nmi_poll("b7_LC5C2");
{ uint8_t _m = 0x1C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC5CB;
nmi_poll("b7_LC5C2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC5CC;
nmi_poll("b7_LC5C2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC5CD;
nmi_poll("b7_LC5C2");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC5CE;
nmi_poll("b7_LC5C2");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC5CF;
nmi_poll("b7_LC5C2");
WR(0x0717, Y);
cycles += 4;
nmi_pc = 0xC5D2;
nmi_poll("b7_LC5C2");
A = RD((uint16_t)(0xC4AF + X)); setZN(A);
cycles += 4 + ((((0xC4AF + X) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC5D5;
nmi_poll("b7_LC5C2");
WR(0x010A, A);
cycles += 4;
nmi_pc = 0xC5D8;
nmi_poll("b7_LC5C2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC5F9(); return; }
nmi_pc = 0xC5DA;
nmi_poll("b7_LC5C2");
b7_LC5DA();
return;
}
static void __attribute__((used)) b7_LC5DA(void) {
nmi_pc = 0xC5DA;
nmi_poll("b7_LC5DA");
nmi_poll("b7_LC5DA");
cycles += 6;
stk[S] = 0xC5; S = (uint8_t)(S - 1);
stk[S] = 0xDC; S = (uint8_t)(S - 1);
b7_entry_C947();
S = (uint8_t)(S + 2);
nmi_pc = 0xC5DD;
nmi_poll("b7_LC5DA");
nmi_pc = 0xC5DD;
nmi_poll("b7_LC5DA");
Y = RD(0x010A); setZN(Y);
cycles += 4;
nmi_pc = 0xC5E0;
nmi_poll("b7_LC5DA");
b7_LC5E0();
return;
}
static void __attribute__((used)) b7_LC5E0(void) {
b7_LC5E0_top:;
nmi_pc = 0xC5E0;
nmi_poll("b7_LC5E0");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xC5E2;
nmi_poll("b7_LC5E0");
A = RD((uint16_t)(0xC4A7 + X)); setZN(A);
cycles += 4 + ((((0xC4A7 + X) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC5E5;
nmi_poll("b7_LC5E0");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xC5E7;
nmi_poll("b7_LC5E0");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xC5E9;
nmi_poll("b7_LC5E0");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC5EA;
nmi_poll("b7_LC5E0");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC5EB;
nmi_poll("b7_LC5E0");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC5ED;
nmi_poll("b7_LC5E0");
cycles += 2;
nmi_pc = 0xC5E0;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC5E0"); goto b7_LC5E0_top; }
nmi_pc = 0xC5EF;
nmi_poll("b7_LC5E0");
{ uint8_t _v = (uint8_t)(RD(0x0717) + 1); WR(0x0717, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC5F2;
nmi_poll("b7_LC5E0");
A = RD(0x0717); setZN(A);
cycles += 4;
nmi_pc = 0xC5F5;
nmi_poll("b7_LC5E0");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC5F7;
nmi_poll("b7_LC5E0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC5DA(); return; }
nmi_pc = 0xC5F9;
nmi_poll("b7_LC5E0");
b7_LC5F9();
return;
}
static void __attribute__((used)) b7_LC5F9(void) {
nmi_pc = 0xC5F9;
nmi_poll("b7_LC5F9");
nmi_poll("b7_LC5F9");
cycles += 6;
stk[S] = 0xC5; S = (uint8_t)(S - 1);
stk[S] = 0xFB; S = (uint8_t)(S - 1);
b7_entry_C89D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC5FC;
nmi_poll("b7_LC5F9");
nmi_pc = 0xC5FC;
nmi_poll("b7_LC5F9");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC5FE;
nmi_poll("b7_LC5F9");
WR(0x071B, A);
cycles += 4;
nmi_pc = 0xC601;
nmi_poll("b7_LC5F9");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC602;
nmi_poll("b7_LC5F9");
WR(0x071F, A);
cycles += 4;
nmi_pc = 0xC605;
nmi_poll("b7_LC5F9");
WR(0x0720, A);
cycles += 4;
nmi_pc = 0xC608;
nmi_poll("b7_LC5F9");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC609;
nmi_poll("b7_LC5F9");
WR(0x071C, A);
cycles += 4;
nmi_pc = 0xC60C;
nmi_poll("b7_LC5F9");
WR(0x0721, A);
cycles += 4;
nmi_pc = 0xC60F;
nmi_poll("b7_LC5F9");
WR(0x0740, A);
cycles += 4;
nmi_pc = 0xC612;
nmi_poll("b7_LC5F9");
Y = RD(0x075C); setZN(Y);
cycles += 4;
nmi_pc = 0xC615;
nmi_poll("b7_LC5F9");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xC617;
nmi_poll("b7_LC5F9");
WR(0x0722, A);
cycles += 4;
nmi_pc = 0xC61A;
nmi_poll("b7_LC5F9");
A = RD((uint16_t)(0x697B + Y)); setZN(A);
cycles += 4 + ((((0x697B + Y) & 0xFF00) != 0x6900) ? 1 : 0);
nmi_pc = 0xC61D;
nmi_poll("b7_LC5F9");
WR(0x0732, A);
cycles += 4;
nmi_pc = 0xC620;
nmi_poll("b7_LC5F9");
WR(0x0733, A);
cycles += 4;
nmi_pc = 0xC623;
nmi_poll("b7_LC5F9");
A = RD((uint16_t)(0x6982 + Y)); setZN(A);
cycles += 4 + ((((0x6982 + Y) & 0xFF00) != 0x6900) ? 1 : 0);
nmi_pc = 0xC626;
nmi_poll("b7_LC5F9");
WR(0x0734, A);
cycles += 4;
nmi_pc = 0xC629;
nmi_poll("b7_LC5F9");
WR(0x0735, A);
cycles += 4;
nmi_pc = 0xC62C;
nmi_poll("b7_LC5F9");
nmi_poll("b7_LC5F9");
cycles += 3;
b7_entry_C722(); return;
nmi_pc = 0xC62F;
nmi_poll("b7_LC5F9");
}
static void __attribute__((used)) b7_entry_C62F(void) {
nmi_pc = 0xC62F;
nmi_poll("b7_entry_C62F");
A = RD(0x076E); setZN(A);
cycles += 4;
nmi_pc = 0xC632;
nmi_poll("b7_entry_C62F");
nmi_poll("b7_entry_C62F");
cycles += 6;
stk[S] = 0xC6; S = (uint8_t)(S - 1);
stk[S] = 0x34; S = (uint8_t)(S - 1);
b7_LFFB1();
S = (uint8_t)(S + 2);
nmi_pc = 0xC635;
nmi_poll("b7_entry_C62F");
nmi_pc = 0xC635;
nmi_poll("b7_entry_C62F");
nmi_poll("b7_entry_C62F");
cycles += 6;
stk[S] = 0xC6; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC638;
nmi_poll("b7_entry_C62F");
nmi_pc = 0xC638;
nmi_poll("b7_entry_C62F");
nmi_poll("b7_entry_C62F");
cycles += 3;
b0_entry_8CE1(); return;
nmi_pc = 0xC63B;
nmi_poll("b7_entry_C62F");
}
static void __attribute__((used)) b7_entry_C63E(void) {
nmi_pc = 0xC63E;
nmi_poll("b7_entry_C63E");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC641;
nmi_poll("b7_entry_C63E");
nmi_poll("b7_entry_C63E");
cycles += 3;
b7_entry_C68A(); return;
nmi_pc = 0xC644;
nmi_poll("b7_entry_C63E");
}
static void __attribute__((used)) b7_entry_C644(void) {
nmi_pc = 0xC644;
nmi_poll("b7_entry_C644");
nmi_poll("b7_entry_C644");
cycles += 6;
stk[S] = 0xC6; S = (uint8_t)(S - 1);
stk[S] = 0x46; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xC647;
nmi_poll("b7_entry_C644");
nmi_pc = 0xC647;
nmi_poll("b7_entry_C644");
A = RD(0x0561); setZN(A);
cycles += 4;
nmi_pc = 0xC64A;
nmi_poll("b7_entry_C644");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC64B;
nmi_poll("b7_entry_C644");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC64C;
nmi_poll("b7_entry_C644");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC64E;
nmi_poll("b7_entry_C644");
Y = RD(0x0743); setZN(Y);
cycles += 4;
nmi_pc = 0xC651;
nmi_poll("b7_entry_C644");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC653;
nmi_poll("b7_entry_C644");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC657(); return; }
nmi_pc = 0xC655;
nmi_poll("b7_entry_C644");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC657;
nmi_poll("b7_entry_C644");
b7_LC657();
return;
}
static void __attribute__((used)) b7_LC657(void) {
nmi_pc = 0xC657;
nmi_poll("b7_LC657");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC658;
nmi_poll("b7_LC657");
A = RD((uint16_t)(0x6AFC + Y)); setZN(A);
cycles += 4 + ((((0x6AFC + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xC65B;
nmi_poll("b7_LC657");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC65C;
nmi_poll("b7_LC657");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC65D;
nmi_poll("b7_LC657");
WR(0x0561, A);
cycles += 4;
nmi_pc = 0xC660;
nmi_poll("b7_LC657");
A = RD((uint16_t)(0x6AFC + Y)); setZN(A);
cycles += 4 + ((((0x6AFC + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xC663;
nmi_poll("b7_LC657");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC665;
nmi_poll("b7_LC657");
WR(0x3B, A);
cycles += 3;
nmi_pc = 0xC667;
nmi_poll("b7_LC657");
WR(0x072A, A);
cycles += 4;
nmi_pc = 0xC66A;
nmi_poll("b7_LC657");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC66B;
nmi_poll("b7_LC657");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC66D;
nmi_poll("b7_LC657");
WR(0x0733, A);
cycles += 4;
nmi_pc = 0xC670;
nmi_poll("b7_LC657");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC671;
nmi_poll("b7_LC657");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC673;
nmi_poll("b7_LC657");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC675;
nmi_poll("b7_LC657");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC679(); return; }
nmi_pc = 0xC677;
nmi_poll("b7_LC657");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC679;
nmi_poll("b7_LC657");
b7_LC679();
return;
}
static void __attribute__((used)) b7_LC679(void) {
nmi_pc = 0xC679;
nmi_poll("b7_LC679");
WR(0x0732, A);
cycles += 4;
nmi_pc = 0xC67C;
nmi_poll("b7_LC679");
b7_entry_C67C();
return;
}
static void __attribute__((used)) b7_entry_C67C(void) {
nmi_pc = 0xC67C;
nmi_poll("b7_entry_C67C");
X = 0x04; setZN(X);
cycles += 2;
nmi_pc = 0xC67E;
nmi_poll("b7_entry_C67C");
WR(0x075C, X);
cycles += 4;
nmi_pc = 0xC681;
nmi_poll("b7_entry_C67C");
nmi_poll("b7_entry_C67C");
cycles += 6;
stk[S] = 0xC6; S = (uint8_t)(S - 1);
stk[S] = 0x83; S = (uint8_t)(S - 1);
b7_entry_C690();
S = (uint8_t)(S + 2);
nmi_pc = 0xC684;
nmi_poll("b7_entry_C67C");
nmi_pc = 0xC684;
nmi_poll("b7_entry_C67C");
{ uint8_t _v = (uint8_t)(RD(0x0705) + 1); WR(0x0705, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC687;
nmi_poll("b7_entry_C67C");
nmi_poll("b7_entry_C67C");
cycles += 3;
b7_entry_C722(); return;
nmi_pc = 0xC68A;
nmi_poll("b7_entry_C67C");
}
static void __attribute__((used)) b7_entry_C68A(void) {
nmi_pc = 0xC68A;
nmi_poll("b7_entry_C68A");
nmi_poll("b7_entry_C68A");
cycles += 6;
stk[S] = 0xC6; S = (uint8_t)(S - 1);
stk[S] = 0x8C; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC68D;
nmi_poll("b7_entry_C68A");
nmi_pc = 0xC68D;
nmi_poll("b7_entry_C68A");
nmi_poll("b7_entry_C68A");
cycles += 3;
b7_entry_C67C(); return;
nmi_pc = 0xC690;
nmi_poll("b7_entry_C68A");
}
static void __attribute__((used)) b7_entry_C690(void) {
nmi_pc = 0xC690;
nmi_poll("b7_entry_C690");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xC692;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC694;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x69B3 + X), A);
cycles += 5;
nmi_pc = 0xC697;
nmi_poll("b7_entry_C690");
A = RD(0x071F); setZN(A);
cycles += 4;
nmi_pc = 0xC69A;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x69BA + X), A);
cycles += 5;
nmi_pc = 0xC69D;
nmi_poll("b7_entry_C690");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xC6A0;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC6A2;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x69AC + X), A);
cycles += 5;
nmi_pc = 0xC6A5;
nmi_poll("b7_entry_C690");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC6A6;
nmi_poll("b7_entry_C690");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC6A7;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x60; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC6A9;
nmi_poll("b7_entry_C690");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC6AA;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC6AC;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6AD;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6AE;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6AF;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6B0;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x6997 + X), A);
cycles += 5;
nmi_pc = 0xC6B3;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x0E; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC6B5;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x6982 + X), A);
cycles += 5;
nmi_pc = 0xC6B8;
nmi_poll("b7_entry_C690");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xC6BB;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x69A5 + X), A);
cycles += 5;
nmi_pc = 0xC6BE;
nmi_poll("b7_entry_C690");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xC6BF;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC6C1;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC6C3;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x6989 + X), A);
cycles += 5;
nmi_pc = 0xC6C6;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x697B + X), A);
cycles += 5;
nmi_pc = 0xC6C9;
nmi_poll("b7_entry_C690");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC6CA;
nmi_poll("b7_entry_C690");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC6CB;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x60; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC6CD;
nmi_poll("b7_entry_C690");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC6CE;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC6D0;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6D1;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6D2;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6D3;
nmi_poll("b7_entry_C690");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6D4;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x699E + X), A);
cycles += 5;
nmi_pc = 0xC6D7;
nmi_poll("b7_entry_C690");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xC6DA;
nmi_poll("b7_entry_C690");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xC6DB;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC6DD;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC6DF;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x6990 + X), A);
cycles += 5;
nmi_pc = 0xC6E2;
nmi_poll("b7_entry_C690");
A = RD(0x3B); setZN(A);
cycles += 3;
nmi_pc = 0xC6E4;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x05CC + X), A);
cycles += 5;
nmi_pc = 0xC6E7;
nmi_poll("b7_entry_C690");
A = RD(0x4D); setZN(A);
cycles += 3;
nmi_pc = 0xC6E9;
nmi_poll("b7_entry_C690");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC6EB;
nmi_poll("b7_entry_C690");
WR((uint16_t)(0x05D3 + X), A);
cycles += 5;
nmi_pc = 0xC6EE;
nmi_poll("b7_entry_C690");
b7_entry_C6EE();
return;
}
static void __attribute__((used)) b7_entry_C6EE(void) {
nmi_pc = 0xC6EE;
nmi_poll("b7_entry_C6EE");
cycles += 6;
return;
nmi_pc = 0xC6EF;
nmi_poll("b7_entry_C6EE");
}
static void __attribute__((used)) b7_entry_C6EF(void) {
nmi_pc = 0xC6EF;
nmi_poll("b7_entry_C6EF");
{ uint8_t _v = (uint8_t)(RD(0x0704) + 1); WR(0x0704, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC6F2;
nmi_poll("b7_entry_C6EF");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC6F4;
nmi_poll("b7_entry_C6EF");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xC6F6;
nmi_poll("b7_entry_C6EF");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xC6F8;
nmi_poll("b7_entry_C6EF");
WR(0x29, A);
cycles += 3;
nmi_pc = 0xC6FA;
nmi_poll("b7_entry_C6EF");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC6FC;
nmi_poll("b7_entry_C6EF");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xC6FF;
nmi_poll("b7_entry_C6EF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC702(); return; }
nmi_pc = 0xC701;
nmi_poll("b7_entry_C6EF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC702;
nmi_poll("b7_entry_C6EF");
b7_LC702();
return;
}
static void __attribute__((used)) b7_LC702(void) {
nmi_pc = 0xC702;
nmi_poll("b7_LC702");
WR(0x075F, A);
cycles += 4;
nmi_pc = 0xC705;
nmi_poll("b7_LC702");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC707;
nmi_poll("b7_LC702");
WR(0xEE, A);
cycles += 3;
nmi_pc = 0xC709;
nmi_poll("b7_LC702");
nmi_poll("b7_LC702");
cycles += 3;
b7_entry_C72D(); return;
nmi_pc = 0xC70C;
nmi_poll("b7_LC702");
}
static void __attribute__((used)) b7_entry_C70C(void) {
nmi_pc = 0xC70C;
nmi_poll("b7_entry_C70C");
A = RD(0x071F); setZN(A);
cycles += 4;
nmi_pc = 0xC70F;
nmi_poll("b7_entry_C70C");
WR(0x0720, A);
cycles += 4;
nmi_pc = 0xC712;
nmi_poll("b7_entry_C70C");
A = 0x09; setZN(A);
cycles += 2;
nmi_pc = 0xC714;
nmi_poll("b7_entry_C70C");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0xC717;
nmi_poll("b7_entry_C70C");
nmi_poll("b7_entry_C70C");
cycles += 3;
b7_entry_E030(); return;
nmi_pc = 0xC71A;
nmi_poll("b7_entry_C70C");
}
static void __attribute__((used)) b7_entry_C71A(void) {
nmi_pc = 0xC71A;
nmi_poll("b7_entry_C71A");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xC71C;
nmi_poll("b7_entry_C71A");
WR(0x050E, A);
cycles += 4;
nmi_pc = 0xC71F;
nmi_poll("b7_entry_C71A");
nmi_poll("b7_entry_C71A");
cycles += 3;
b7_entry_C72D(); return;
nmi_pc = 0xC722;
nmi_poll("b7_entry_C71A");
}
static void __attribute__((used)) b7_entry_C722(void) {
nmi_pc = 0xC722;
nmi_poll("b7_entry_C722");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC724;
nmi_poll("b7_entry_C722");
WR(0x073D, A);
cycles += 4;
nmi_pc = 0xC727;
nmi_poll("b7_entry_C722");
{ uint8_t _v = (uint8_t)(RD(0x0726) + 1); WR(0x0726, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC72A;
nmi_poll("b7_entry_C722");
nmi_poll("b7_entry_C722");
cycles += 3;
b7_entry_CF05(); return;
nmi_pc = 0xC72D;
nmi_poll("b7_entry_C722");
}
static void __attribute__((used)) b7_entry_C72D(void) {
nmi_pc = 0xC72D;
nmi_poll("b7_entry_C72D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC72F;
nmi_poll("b7_entry_C72D");
WR(0x0726, A);
cycles += 4;
nmi_pc = 0xC732;
nmi_poll("b7_entry_C72D");
nmi_poll("b7_entry_C72D");
cycles += 3;
b7_entry_CF05(); return;
nmi_pc = 0xC735;
nmi_poll("b7_entry_C72D");
}
static void __attribute__((used)) b7_entry_C755(void) {
nmi_pc = 0xC755;
nmi_poll("b7_entry_C755");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC757;
nmi_poll("b7_entry_C755");
WR(0x010A, A);
cycles += 4;
nmi_pc = 0xC75A;
nmi_poll("b7_entry_C755");
WR(0x010B, A);
cycles += 4;
nmi_pc = 0xC75D;
nmi_poll("b7_entry_C755");
WR(0x0717, A);
cycles += 4;
nmi_pc = 0xC760;
nmi_poll("b7_entry_C755");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xC762;
nmi_poll("b7_entry_C755");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC764;
nmi_poll("b7_entry_C755");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC766;
nmi_poll("b7_entry_C755");
WR(0x0731, A);
cycles += 4;
nmi_pc = 0xC769;
nmi_poll("b7_entry_C755");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC76B;
nmi_poll("b7_entry_C755");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC76D;
nmi_poll("b7_entry_C755");
WR(0x0486, A);
cycles += 4;
nmi_pc = 0xC770;
nmi_poll("b7_entry_C755");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC772;
nmi_poll("b7_entry_C755");
{ uint8_t _m = 0x70; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC774;
nmi_poll("b7_entry_C755");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC775;
nmi_poll("b7_entry_C755");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC776;
nmi_poll("b7_entry_C755");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC777;
nmi_poll("b7_entry_C755");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC778;
nmi_poll("b7_entry_C755");
WR(0x010C, A);
cycles += 4;
nmi_pc = 0xC77B;
nmi_poll("b7_entry_C755");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC77D;
nmi_poll("b7_entry_C755");
WR(0x072F, A);
cycles += 4;
nmi_pc = 0xC780;
nmi_poll("b7_entry_C755");
nmi_poll("b7_entry_C755");
cycles += 6;
stk[S] = 0xC7; S = (uint8_t)(S - 1);
stk[S] = 0x82; S = (uint8_t)(S - 1);
b7_entry_C819();
S = (uint8_t)(S + 2);
nmi_pc = 0xC783;
nmi_poll("b7_entry_C755");
nmi_pc = 0xC783;
nmi_poll("b7_entry_C755");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xC785;
nmi_poll("b7_entry_C755");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC787;
nmi_poll("b7_entry_C755");
WR(0x072E, A);
cycles += 4;
nmi_pc = 0xC78A;
nmi_poll("b7_entry_C755");
b7_entry_C78A();
return;
}
static void __attribute__((used)) b7_entry_C78A(void) {
nmi_pc = 0xC78A;
nmi_poll("b7_entry_C78A");
Y = RD(0x072F); setZN(Y);
cycles += 4;
nmi_pc = 0xC78D;
nmi_poll("b7_entry_C78A");
b7_LC78D();
return;
}
static void __attribute__((used)) b7_LC78D(void) {
nmi_pc = 0xC78D;
nmi_poll("b7_LC78D");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC78F;
nmi_poll("b7_LC78D");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0xC792;
nmi_poll("b7_LC78D");
nmi_poll("b7_LC78D");
cycles += 6;
stk[S] = 0xC7; S = (uint8_t)(S - 1);
stk[S] = 0x94; S = (uint8_t)(S - 1);
b7_entry_C95C();
S = (uint8_t)(S + 2);
nmi_pc = 0xC795;
nmi_poll("b7_LC78D");
nmi_pc = 0xC795;
nmi_poll("b7_LC78D");
b7_entry_C795();
return;
}
static void __attribute__((used)) b7_entry_C795(void) {
nmi_pc = 0xC795;
nmi_poll("b7_entry_C795");
A = RD(0x010B); setZN(A);
cycles += 4;
nmi_pc = 0xC798;
nmi_poll("b7_entry_C795");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC799;
nmi_poll("b7_entry_C795");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC79A;
nmi_poll("b7_entry_C795");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC79B;
nmi_poll("b7_entry_C795");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC79C;
nmi_poll("b7_entry_C795");
WR(0x0717, A);
cycles += 4;
nmi_pc = 0xC79F;
nmi_poll("b7_entry_C795");
nmi_poll("b7_entry_C795");
cycles += 6;
stk[S] = 0xC7; S = (uint8_t)(S - 1);
stk[S] = 0xA1; S = (uint8_t)(S - 1);
b7_entry_C947();
S = (uint8_t)(S + 2);
nmi_pc = 0xC7A2;
nmi_poll("b7_entry_C795");
nmi_pc = 0xC7A2;
nmi_poll("b7_entry_C795");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0xC7A5;
nmi_poll("b7_entry_C795");
{ uint8_t _m = RD(0x010B); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC7A8;
nmi_poll("b7_entry_C795");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC7C6(); return; }
nmi_pc = 0xC7AA;
nmi_poll("b7_entry_C795");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LC7F0(); return; }
nmi_pc = 0xC7AC;
nmi_poll("b7_entry_C795");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7AD;
nmi_poll("b7_entry_C795");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC7AF;
nmi_poll("b7_entry_C795");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC7B1;
nmi_poll("b7_entry_C795");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC7B4(); return; }
nmi_pc = 0xC7B3;
nmi_poll("b7_entry_C795");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7B4;
nmi_poll("b7_entry_C795");
b7_LC7B4();
return;
}
static void __attribute__((used)) b7_LC7B4(void) {
nmi_pc = 0xC7B4;
nmi_poll("b7_LC7B4");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7B5;
nmi_poll("b7_LC7B4");
{ uint8_t _m = RD(0x072E); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC7B8;
nmi_poll("b7_LC7B4");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC78D(); return; }
nmi_pc = 0xC7BA;
nmi_poll("b7_LC7B4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7BB;
nmi_poll("b7_LC7B4");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC7BD;
nmi_poll("b7_LC7B4");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC7BF;
nmi_poll("b7_LC7B4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC7C2(); return; }
nmi_pc = 0xC7C1;
nmi_poll("b7_LC7B4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7C2;
nmi_poll("b7_LC7B4");
b7_LC7C2();
return;
}
static void __attribute__((used)) b7_LC7C2(void) {
nmi_pc = 0xC7C2;
nmi_poll("b7_LC7C2");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7C3;
nmi_poll("b7_LC7C2");
nmi_poll("b7_LC7C2");
cycles += 3;
b7_LC7F0(); return;
nmi_pc = 0xC7C6;
nmi_poll("b7_LC7C2");
}
static void __attribute__((used)) b7_LC7C6(void) {
nmi_pc = 0xC7C6;
nmi_poll("b7_LC7C6");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xC7C9;
nmi_poll("b7_LC7C6");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC7CB;
nmi_poll("b7_LC7C6");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC7CD;
nmi_poll("b7_LC7C6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC7E2(); return; }
nmi_pc = 0xC7CF;
nmi_poll("b7_LC7C6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7D0;
nmi_poll("b7_LC7C6");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC7D2;
nmi_poll("b7_LC7C6");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC7D3;
nmi_poll("b7_LC7C6");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC7D5;
nmi_poll("b7_LC7C6");
WR(0x0731, A);
cycles += 4;
nmi_pc = 0xC7D8;
nmi_poll("b7_LC7C6");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC7D9;
nmi_poll("b7_LC7C6");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC7DB;
nmi_poll("b7_LC7C6");
WR(0x0486, A);
cycles += 4;
nmi_pc = 0xC7DE;
nmi_poll("b7_LC7C6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7DF;
nmi_poll("b7_LC7C6");
nmi_poll("b7_LC7C6");
cycles += 3;
b7_LC7F0(); return;
nmi_pc = 0xC7E2;
nmi_poll("b7_LC7C6");
}
static void __attribute__((used)) b7_LC7E2(void) {
nmi_pc = 0xC7E2;
nmi_poll("b7_LC7E2");
{ uint8_t _m = RD(0x072E); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC7E5;
nmi_poll("b7_LC7E2");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC7F0(); return; }
nmi_pc = 0xC7E7;
nmi_poll("b7_LC7E2");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7E8;
nmi_poll("b7_LC7E2");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC7EA;
nmi_poll("b7_LC7E2");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC7EC;
nmi_poll("b7_LC7E2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC7EF(); return; }
nmi_pc = 0xC7EE;
nmi_poll("b7_LC7E2");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7EF;
nmi_poll("b7_LC7E2");
b7_LC7EF();
return;
}
static void __attribute__((used)) b7_LC7EF(void) {
nmi_pc = 0xC7EF;
nmi_poll("b7_LC7EF");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7F0;
nmi_poll("b7_LC7EF");
b7_LC7F0();
return;
}
static void __attribute__((used)) b7_LC7F0(void) {
nmi_pc = 0xC7F0;
nmi_poll("b7_LC7F0");
WR(0x072F, Y);
cycles += 4;
nmi_pc = 0xC7F3;
nmi_poll("b7_LC7F0");
A = RD(0x010B); setZN(A);
cycles += 4;
nmi_pc = 0xC7F6;
nmi_poll("b7_LC7F0");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC7F8;
nmi_poll("b7_LC7F0");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xC7FA;
nmi_poll("b7_LC7F0");
nmi_poll("b7_LC7F0");
cycles += 6;
stk[S] = 0xC7; S = (uint8_t)(S - 1);
stk[S] = 0xFC; S = (uint8_t)(S - 1);
b7_entry_C82B();
S = (uint8_t)(S + 2);
nmi_pc = 0xC7FD;
nmi_poll("b7_LC7F0");
nmi_pc = 0xC7FD;
nmi_poll("b7_LC7F0");
{ uint8_t _v = (uint8_t)(RD(0x010B) + 1); WR(0x010B, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC800;
nmi_poll("b7_LC7F0");
A = RD(0x010B); setZN(A);
cycles += 4;
nmi_pc = 0xC803;
nmi_poll("b7_LC7F0");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC805;
nmi_poll("b7_LC7F0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC818(); return; }
nmi_pc = 0xC807;
nmi_poll("b7_LC7F0");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0xC80A;
nmi_poll("b7_LC7F0");
{ uint8_t _m = RD(0x010B); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC80D;
nmi_poll("b7_LC7F0");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LC812(); return; }
nmi_pc = 0xC80F;
nmi_poll("b7_LC7F0");
nmi_poll("b7_LC7F0");
cycles += 3;
b7_entry_C78A(); return;
nmi_pc = 0xC812;
nmi_poll("b7_LC7F0");
}
static void __attribute__((used)) b7_LC812(void) {
nmi_pc = 0xC812;
nmi_poll("b7_LC812");
Y = RD(0x072F); setZN(Y);
cycles += 4;
nmi_pc = 0xC815;
nmi_poll("b7_LC812");
nmi_poll("b7_LC812");
cycles += 3;
b7_entry_C795(); return;
nmi_pc = 0xC818;
nmi_poll("b7_LC812");
}
static void __attribute__((used)) b7_LC818(void) {
nmi_pc = 0xC818;
nmi_poll("b7_LC818");
cycles += 6;
return;
nmi_pc = 0xC819;
nmi_poll("b7_LC818");
}
static void __attribute__((used)) b7_entry_C819(void) {
nmi_pc = 0xC819;
nmi_poll("b7_entry_C819");
A = RD(0x0707); setZN(A);
cycles += 4;
nmi_pc = 0xC81C;
nmi_poll("b7_entry_C819");
nmi_poll("b7_entry_C819");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC81F + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC820 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0x81A3: b1_entry_81A3(); return;
case 0x8647: b7_L8647(); return;
case 0x8167: b7_L8167(); return;
case 0x817B: b7_L817B(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C819");
}
static void __attribute__((used)) b7_entry_C82B(void) {
nmi_pc = 0xC82B;
nmi_poll("b7_entry_C82B");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0xC82E;
nmi_poll("b7_entry_C82B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC82F;
nmi_poll("b7_entry_C82B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC830;
nmi_poll("b7_entry_C82B");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xC832;
nmi_poll("b7_entry_C82B");
A = RD(0x0486); setZN(A);
cycles += 4;
nmi_pc = 0xC835;
nmi_poll("b7_entry_C82B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC844(); return; }
nmi_pc = 0xC837;
nmi_poll("b7_entry_C82B");
A = RD(0x0A); setZN(A);
cycles += 3;
nmi_pc = 0xC839;
nmi_poll("b7_entry_C82B");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC83B;
nmi_poll("b7_entry_C82B");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xC83D;
nmi_poll("b7_entry_C82B");
A = 0x38; setZN(A);
cycles += 2;
nmi_pc = 0xC83F;
nmi_poll("b7_entry_C82B");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0xC841;
nmi_poll("b7_entry_C82B");
nmi_poll("b7_entry_C82B");
cycles += 3;
b7_LC846(); return;
nmi_pc = 0xC844;
nmi_poll("b7_entry_C82B");
}
static void __attribute__((used)) b7_LC844(void) {
nmi_pc = 0xC844;
nmi_poll("b7_LC844");
A = 0xE0; setZN(A);
cycles += 2;
nmi_pc = 0xC846;
nmi_poll("b7_LC844");
b7_LC846();
return;
}
static void __attribute__((used)) b7_LC846(void) {
nmi_pc = 0xC846;
nmi_poll("b7_LC846");
WR(0x010E, A);
cycles += 4;
nmi_pc = 0xC849;
nmi_poll("b7_LC846");
WR(0x010F, X);
cycles += 4;
nmi_pc = 0xC84C;
nmi_poll("b7_LC846");
b7_LC84C();
return;
}
static void __attribute__((used)) b7_LC84C(void) {
nmi_pc = 0xC84C;
nmi_poll("b7_LC84C");
WR(0x08, Y);
cycles += 3;
nmi_pc = 0xC84E;
nmi_poll("b7_LC84C");
X = RD(0x010F); setZN(X);
cycles += 4;
nmi_pc = 0xC851;
nmi_poll("b7_LC84C");
A = RD((uint16_t)(0xC735 + Y)); setZN(A);
cycles += 4 + ((((0xC735 + Y) & 0xFF00) != 0xC700) ? 1 : 0);
nmi_pc = 0xC854;
nmi_poll("b7_LC84C");
{ uint8_t _m = RD(0x010E); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC857;
nmi_poll("b7_LC84C");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC859;
nmi_poll("b7_LC84C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC85F(); return; }
nmi_pc = 0xC85B;
nmi_poll("b7_LC84C");
b7_LC85B();
return;
}
static void __attribute__((used)) b7_LC85B(void) {
b7_LC85B_top:;
nmi_pc = 0xC85B;
nmi_poll("b7_LC85B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC85C;
nmi_poll("b7_LC85B");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC85D;
nmi_poll("b7_LC85B");
cycles += 2;
nmi_pc = 0xC85B;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC85B"); goto b7_LC85B_top; }
nmi_pc = 0xC85F;
nmi_poll("b7_LC85B");
b7_LC85F();
return;
}
static void __attribute__((used)) b7_LC85F(void) {
nmi_pc = 0xC85F;
nmi_poll("b7_LC85F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC860;
nmi_poll("b7_LC85F");
{ _cycpp = (uint16_t)(RD(0xC) | ((uint16_t)RD((uint16_t)(((0xC) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC862;
nmi_poll("b7_LC85F");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xC864;
nmi_poll("b7_LC85F");
Y = RD(0x0A); setZN(Y);
cycles += 3;
nmi_pc = 0xC866;
nmi_poll("b7_LC85F");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC868;
nmi_poll("b7_LC85F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC878(); return; }
nmi_pc = 0xC86A;
nmi_poll("b7_LC85F");
{ uint8_t _m = 0x42; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC86C;
nmi_poll("b7_LC85F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC874(); return; }
nmi_pc = 0xC86E;
nmi_poll("b7_LC85F");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC870;
nmi_poll("b7_LC85F");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC872;
nmi_poll("b7_LC85F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC878(); return; }
nmi_pc = 0xC874;
nmi_poll("b7_LC85F");
b7_LC874();
return;
}
static void __attribute__((used)) b7_LC874(void) {
nmi_pc = 0xC874;
nmi_poll("b7_LC874");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xC876;
nmi_poll("b7_LC874");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xC878;
nmi_poll("b7_LC874");
b7_LC878();
return;
}
static void __attribute__((used)) b7_LC878(void) {
nmi_pc = 0xC878;
nmi_poll("b7_LC878");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC879;
nmi_poll("b7_LC878");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC87A;
nmi_poll("b7_LC878");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC87C;
nmi_poll("b7_LC878");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xC87E;
nmi_poll("b7_LC878");
Y = RD(0x08); setZN(Y);
cycles += 3;
nmi_pc = 0xC880;
nmi_poll("b7_LC878");
{ uint8_t _v = RD(0x010E); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x010E, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC883;
nmi_poll("b7_LC878");
{ uint8_t _v = (uint8_t)(RD(0x010F) - 1); WR(0x010F, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC886;
nmi_poll("b7_LC878");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LC84C(); return; }
nmi_pc = 0xC888;
nmi_poll("b7_LC878");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xC88A;
nmi_poll("b7_LC878");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC88B;
nmi_poll("b7_LC878");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC88C;
nmi_poll("b7_LC878");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC88E;
nmi_poll("b7_LC878");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC844(); return; }
nmi_pc = 0xC890;
nmi_poll("b7_LC878");
Y = RD(0x0A); setZN(Y);
cycles += 3;
nmi_pc = 0xC892;
nmi_poll("b7_LC878");
A = RD(0x010D); setZN(A);
cycles += 4;
nmi_pc = 0xC895;
nmi_poll("b7_LC878");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xC897;
nmi_poll("b7_LC878");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC898;
nmi_poll("b7_LC878");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC89A;
nmi_poll("b7_LC878");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xC89C;
nmi_poll("b7_LC878");
cycles += 6;
return;
nmi_pc = 0xC89D;
nmi_poll("b7_LC878");
}
static void __attribute__((used)) b7_entry_C89D(void) {
nmi_pc = 0xC89D;
nmi_poll("b7_entry_C89D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC89F;
nmi_poll("b7_entry_C89D");
WR(0x0717, A);
cycles += 4;
nmi_pc = 0xC8A2;
nmi_poll("b7_entry_C89D");
WR(0x010A, A);
cycles += 4;
nmi_pc = 0xC8A5;
nmi_poll("b7_entry_C89D");
WR(0x0757, A);
cycles += 4;
nmi_pc = 0xC8A8;
nmi_poll("b7_entry_C89D");
WR(0x0758, A);
cycles += 4;
nmi_pc = 0xC8AB;
nmi_poll("b7_entry_C89D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC8AC;
nmi_poll("b7_entry_C89D");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC8AE;
nmi_poll("b7_entry_C89D");
WR(0x072E, A);
cycles += 4;
nmi_pc = 0xC8B1;
nmi_poll("b7_entry_C89D");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC8B2;
nmi_poll("b7_entry_C89D");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC8B4;
nmi_poll("b7_entry_C89D");
{ uint8_t _m = 0x60; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC8B6;
nmi_poll("b7_entry_C89D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC8B7;
nmi_poll("b7_entry_C89D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC8B8;
nmi_poll("b7_entry_C89D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC8B9;
nmi_poll("b7_entry_C89D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC8BA;
nmi_poll("b7_entry_C89D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC8BB;
nmi_poll("b7_entry_C89D");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xC8BD;
nmi_poll("b7_entry_C89D");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC8BF;
nmi_poll("b7_entry_C89D");
WR(0x072F, A);
cycles += 4;
nmi_pc = 0xC8C2;
nmi_poll("b7_entry_C89D");
Y = RD(0x072F); setZN(Y);
cycles += 4;
nmi_pc = 0xC8C5;
nmi_poll("b7_entry_C89D");
b7_LC8C5();
return;
}
static void __attribute__((used)) b7_LC8C5(void) {
b7_LC8C5_top:;
nmi_pc = 0xC8C5;
nmi_poll("b7_LC8C5");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC8C7;
nmi_poll("b7_LC8C5");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0xC8CA;
nmi_poll("b7_LC8C5");
nmi_poll("b7_LC8C5");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0xCC; S = (uint8_t)(S - 1);
b7_entry_C988();
S = (uint8_t)(S + 2);
nmi_pc = 0xC8CD;
nmi_poll("b7_LC8C5");
nmi_pc = 0xC8CD;
nmi_poll("b7_LC8C5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC8CE;
nmi_poll("b7_LC8C5");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC8D0;
nmi_poll("b7_LC8C5");
WR(0x0731, A);
cycles += 4;
nmi_pc = 0xC8D3;
nmi_poll("b7_LC8C5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC8D4;
nmi_poll("b7_LC8C5");
WR(0x072F, Y);
cycles += 4;
nmi_pc = 0xC8D7;
nmi_poll("b7_LC8C5");
nmi_poll("b7_LC8C5");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0xD9; S = (uint8_t)(S - 1);
b7_entry_C95F();
S = (uint8_t)(S + 2);
nmi_pc = 0xC8DA;
nmi_poll("b7_LC8C5");
nmi_pc = 0xC8DA;
nmi_poll("b7_LC8C5");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xC8DD;
nmi_poll("b7_LC8C5");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC8DF;
nmi_poll("b7_LC8C5");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC8E1;
nmi_poll("b7_LC8C5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC8E9(); return; }
nmi_pc = 0xC8E3;
nmi_poll("b7_LC8C5");
{ uint8_t _m = RD(0x072E); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC8E6;
nmi_poll("b7_LC8C5");
cycles += 2;
nmi_pc = 0xC8C5;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC8C5"); goto b7_LC8C5_top; }
nmi_pc = 0xC8E8;
nmi_poll("b7_LC8C5");
cycles += 6;
return;
nmi_pc = 0xC8E9;
nmi_poll("b7_LC8C5");
}
static void __attribute__((used)) b7_LC8E9(void) {
nmi_pc = 0xC8E9;
nmi_poll("b7_LC8E9");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0xC8EC;
nmi_poll("b7_LC8E9");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC8EE;
nmi_poll("b7_LC8E9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC8F6(); return; }
nmi_pc = 0xC8F0;
nmi_poll("b7_LC8E9");
nmi_poll("b7_LC8E9");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0xF2; S = (uint8_t)(S - 1);
b7_entry_C912();
S = (uint8_t)(S + 2);
nmi_pc = 0xC8F3;
nmi_poll("b7_LC8E9");
nmi_pc = 0xC8F3;
nmi_poll("b7_LC8E9");
nmi_poll("b7_LC8E9");
cycles += 3;
b7_entry_C909(); return;
nmi_pc = 0xC8F6;
nmi_poll("b7_LC8E9");
}
static void __attribute__((used)) b7_LC8F6(void) {
nmi_pc = 0xC8F6;
nmi_poll("b7_LC8F6");
A = RD(0x0731); setZN(A);
cycles += 4;
nmi_pc = 0xC8F9;
nmi_poll("b7_LC8F6");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC8FB;
nmi_poll("b7_LC8F6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC906(); return; }
nmi_pc = 0xC8FD;
nmi_poll("b7_LC8F6");
nmi_poll("b7_LC8F6");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0xFF; S = (uint8_t)(S - 1);
b7_entry_C9A5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC900;
nmi_poll("b7_LC8F6");
nmi_pc = 0xC900;
nmi_poll("b7_LC8F6");
{ uint8_t _v = (uint8_t)(RD(0x072F) + 1); WR(0x072F, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC903;
nmi_poll("b7_LC8F6");
nmi_poll("b7_LC8F6");
cycles += 3;
b7_entry_C909(); return;
nmi_pc = 0xC906;
nmi_poll("b7_LC8F6");
}
static void __attribute__((used)) b7_LC906(void) {
nmi_pc = 0xC906;
nmi_poll("b7_LC906");
nmi_poll("b7_LC906");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0x08; S = (uint8_t)(S - 1);
b7_entry_C927();
S = (uint8_t)(S + 2);
nmi_pc = 0xC909;
nmi_poll("b7_LC906");
nmi_pc = 0xC909;
nmi_poll("b7_LC906");
b7_entry_C909();
return;
}
static void __attribute__((used)) b7_entry_C909(void) {
nmi_pc = 0xC909;
nmi_poll("b7_entry_C909");
Y = RD(0x072F); setZN(Y);
cycles += 4;
nmi_pc = 0xC90C;
nmi_poll("b7_entry_C909");
{ uint8_t _m = RD(0x072E); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC90F;
nmi_poll("b7_entry_C909");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC8C5(); return; }
nmi_pc = 0xC911;
nmi_poll("b7_entry_C909");
cycles += 6;
return;
nmi_pc = 0xC912;
nmi_poll("b7_entry_C909");
}
static void __attribute__((used)) b7_entry_C912(void) {
nmi_pc = 0xC912;
nmi_poll("b7_entry_C912");
X = RD(0x0731); setZN(X);
cycles += 4;
nmi_pc = 0xC915;
nmi_poll("b7_entry_C912");
A = RD(0x0707); setZN(A);
cycles += 4;
nmi_pc = 0xC918;
nmi_poll("b7_entry_C912");
nmi_poll("b7_entry_C912");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC91B + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC91C + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0x80EE: b1_entry_80EE(); return;
case 0x9B86: b7_L9B86(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C912");
}
static void __attribute__((used)) b7_entry_C927(void) {
nmi_pc = 0xC927;
nmi_poll("b7_entry_C927");
X = RD(0x0731); setZN(X);
cycles += 4;
nmi_pc = 0xC92A;
nmi_poll("b7_entry_C927");
A = RD(0x0707); setZN(A);
cycles += 4;
nmi_pc = 0xC92D;
nmi_poll("b7_entry_C927");
nmi_poll("b7_entry_C927");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xC930 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xC931 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0x812F: b1_entry_812F(); return;
case 0x9BCB: b7_L9BCB(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_C927");
}
static void __attribute__((used)) b7_entry_C944(void) {
nmi_pc = 0xC944;
nmi_poll("b7_entry_C944");
Y = RD(0x0730); setZN(Y);
cycles += 4;
nmi_pc = 0xC947;
nmi_poll("b7_entry_C944");
b7_entry_C947();
return;
}
static void __attribute__((used)) b7_entry_C947(void) {
nmi_pc = 0xC947;
nmi_poll("b7_entry_C947");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC948;
nmi_poll("b7_entry_C947");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC949;
nmi_poll("b7_entry_C947");
A = RD(0x0717); setZN(A);
cycles += 4;
nmi_pc = 0xC94C;
nmi_poll("b7_entry_C947");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC94E;
nmi_poll("b7_entry_C947");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC94F;
nmi_poll("b7_entry_C947");
A = RD((uint16_t)(0xC93C + Y)); setZN(A);
cycles += 4 + ((((0xC93C + Y) & 0xFF00) != 0xC900) ? 1 : 0);
nmi_pc = 0xC952;
nmi_poll("b7_entry_C947");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xC954;
nmi_poll("b7_entry_C947");
A = RD((uint16_t)(0xC940 + Y)); setZN(A);
cycles += 4 + ((((0xC940 + Y) & 0xFF00) != 0xC900) ? 1 : 0);
nmi_pc = 0xC957;
nmi_poll("b7_entry_C947");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xC959;
nmi_poll("b7_entry_C947");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC95A;
nmi_poll("b7_entry_C947");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC95B;
nmi_poll("b7_entry_C947");
cycles += 6;
return;
nmi_pc = 0xC95C;
nmi_poll("b7_entry_C947");
}
static void __attribute__((used)) b7_entry_C95C(void) {
nmi_pc = 0xC95C;
nmi_poll("b7_entry_C95C");
nmi_poll("b7_entry_C95C");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0x5E; S = (uint8_t)(S - 1);
b7_entry_C988();
S = (uint8_t)(S + 2);
nmi_pc = 0xC95F;
nmi_poll("b7_entry_C95C");
nmi_pc = 0xC95F;
nmi_poll("b7_entry_C95C");
b7_entry_C95F();
return;
}
static void __attribute__((used)) b7_entry_C95F(void) {
nmi_pc = 0xC95F;
nmi_poll("b7_entry_C95F");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xC962;
nmi_poll("b7_entry_C95F");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC964;
nmi_poll("b7_entry_C95F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC965;
nmi_poll("b7_entry_C95F");
{ uint8_t _m = RD(0x010A); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xC968;
nmi_poll("b7_entry_C95F");
WR(0x010A, A);
cycles += 4;
nmi_pc = 0xC96B;
nmi_poll("b7_entry_C95F");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC96D;
nmi_poll("b7_entry_C95F");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC96E;
nmi_poll("b7_entry_C95F");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xC971;
nmi_poll("b7_entry_C95F");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC973;
nmi_poll("b7_entry_C95F");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0xC976;
nmi_poll("b7_entry_C95F");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC977;
nmi_poll("b7_entry_C95F");
{ uint8_t _m = RD(0x0730); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC97A;
nmi_poll("b7_entry_C95F");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0xC97D;
nmi_poll("b7_entry_C95F");
A = RD(0x010A); setZN(A);
cycles += 4;
nmi_pc = 0xC980;
nmi_poll("b7_entry_C95F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC981;
nmi_poll("b7_entry_C95F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC982;
nmi_poll("b7_entry_C95F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC983;
nmi_poll("b7_entry_C95F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC984;
nmi_poll("b7_entry_C95F");
WR(0x0717, A);
cycles += 4;
nmi_pc = 0xC987;
nmi_poll("b7_entry_C95F");
cycles += 6;
return;
nmi_pc = 0xC988;
nmi_poll("b7_entry_C95F");
}
static void __attribute__((used)) b7_entry_C988(void) {
nmi_pc = 0xC988;
nmi_poll("b7_entry_C988");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xC98B;
nmi_poll("b7_entry_C988");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC98D;
nmi_poll("b7_entry_C988");
{ uint8_t _m = 0xE0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC98F;
nmi_poll("b7_entry_C988");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC9A4(); return; }
nmi_pc = 0xC991;
nmi_poll("b7_entry_C988");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xC994;
nmi_poll("b7_entry_C988");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC996;
nmi_poll("b7_entry_C988");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC997;
nmi_poll("b7_entry_C988");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC998;
nmi_poll("b7_entry_C988");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC999;
nmi_poll("b7_entry_C988");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC99A;
nmi_poll("b7_entry_C988");
WR(0x010A, A);
cycles += 4;
nmi_pc = 0xC99D;
nmi_poll("b7_entry_C988");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC99E;
nmi_poll("b7_entry_C988");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC99F;
nmi_poll("b7_entry_C988");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC9A1;
nmi_poll("b7_entry_C988");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0xC9A4;
nmi_poll("b7_entry_C988");
b7_LC9A4();
return;
}
static void __attribute__((used)) b7_LC9A4(void) {
nmi_pc = 0xC9A4;
nmi_poll("b7_LC9A4");
cycles += 6;
return;
nmi_pc = 0xC9A5;
nmi_poll("b7_LC9A4");
}
static void __attribute__((used)) b7_entry_C9A5(void) {
nmi_pc = 0xC9A5;
nmi_poll("b7_entry_C9A5");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xC9A7;
nmi_poll("b7_entry_C9A5");
b7_LC9A7();
return;
}
static void __attribute__((used)) b7_LC9A7(void) {
b7_LC9A7_top:;
nmi_pc = 0xC9A7;
nmi_poll("b7_LC9A7");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xC9A9;
nmi_poll("b7_LC9A7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC9AF(); return; }
nmi_pc = 0xC9AB;
nmi_poll("b7_LC9A7");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC9AC;
nmi_poll("b7_LC9A7");
cycles += 2;
nmi_pc = 0xC9A7;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LC9A7"); goto b7_LC9A7_top; }
nmi_pc = 0xC9AE;
nmi_poll("b7_LC9A7");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC9AF;
nmi_poll("b7_LC9A7");
b7_LC9AF();
return;
}
static void __attribute__((used)) b7_LC9AF(void) {
nmi_pc = 0xC9AF;
nmi_poll("b7_LC9AF");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xC9B1;
nmi_poll("b7_LC9AF");
A = RD(0x0717); setZN(A);
cycles += 4;
nmi_pc = 0xC9B4;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0x3C + X), A);
cycles += 4;
nmi_pc = 0xC9B6;
nmi_poll("b7_LC9AF");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC9B7;
nmi_poll("b7_LC9AF");
nmi_poll("b7_LC9AF");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0xB9; S = (uint8_t)(S - 1);
b7_entry_C2A6();
S = (uint8_t)(S + 2);
nmi_pc = 0xC9BA;
nmi_poll("b7_LC9AF");
nmi_pc = 0xC9BA;
nmi_poll("b7_LC9AF");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xC9BC;
nmi_poll("b7_LC9AF");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC9BE;
nmi_poll("b7_LC9AF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC9E9(); return; }
nmi_pc = 0xC9C0;
nmi_poll("b7_LC9AF");
{ uint8_t _v = RD((uint16_t)(0xBC + X)); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR((uint16_t)(0xBC + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC9C2;
nmi_poll("b7_LC9AF");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xC9C5;
nmi_poll("b7_LC9AF");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC9C6;
nmi_poll("b7_LC9AF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9C7;
nmi_poll("b7_LC9AF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9C8;
nmi_poll("b7_LC9AF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9C9;
nmi_poll("b7_LC9AF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC9CA;
nmi_poll("b7_LC9AF");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC9CB;
nmi_poll("b7_LC9AF");
{ uint8_t _m = 0x03; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC9CD;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0x4E + X), A);
cycles += 4;
nmi_pc = 0xC9CF;
nmi_poll("b7_LC9AF");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC9D0;
nmi_poll("b7_LC9AF");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC9D2;
nmi_poll("b7_LC9AF");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC9D3;
nmi_poll("b7_LC9AF");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC9D5;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0x2A + X), A);
cycles += 4;
nmi_pc = 0xC9D7;
nmi_poll("b7_LC9AF");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC9D9;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0x1A + X), A);
cycles += 4;
nmi_pc = 0xC9DB;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0xB6 + X), A);
cycles += 4;
nmi_pc = 0xC9DD;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0xA1 + X), A);
cycles += 4;
nmi_pc = 0xC9DF;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xC9E2;
nmi_poll("b7_LC9AF");
Y = RD(0x072F); setZN(Y);
cycles += 4;
nmi_pc = 0xC9E5;
nmi_poll("b7_LC9AF");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC9E7;
nmi_poll("b7_LC9AF");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0xC9E9;
nmi_poll("b7_LC9AF");
b7_LC9E9();
return;
}
static void __attribute__((used)) b7_LC9E9(void) {
nmi_pc = 0xC9E9;
nmi_poll("b7_LC9E9");
cycles += 6;
return;
nmi_pc = 0xC9EA;
nmi_poll("b7_LC9E9");
}
static void __attribute__((used)) b7_entry_C9EE(void) {
nmi_pc = 0xC9EE;
nmi_poll("b7_entry_C9EE");
nmi_poll("b7_entry_C9EE");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0xF0; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC9F1;
nmi_poll("b7_entry_C9EE");
nmi_pc = 0xC9F1;
nmi_poll("b7_entry_C9EE");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0xC9F3;
nmi_poll("b7_entry_C9EE");
WR(0x80, A);
cycles += 3;
nmi_pc = 0xC9F5;
nmi_poll("b7_entry_C9EE");
nmi_poll("b7_entry_C9EE");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b7_entry_EBF0();
S = (uint8_t)(S + 2);
nmi_pc = 0xC9F8;
nmi_poll("b7_entry_C9EE");
nmi_pc = 0xC9F8;
nmi_poll("b7_entry_C9EE");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xC9FA;
nmi_poll("b7_entry_C9EE");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC9FC;
nmi_poll("b7_entry_C9EE");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC9FD;
nmi_poll("b7_entry_C9EE");
A = RD((uint16_t)(0xC9EA + X)); setZN(A);
cycles += 4 + ((((0xC9EA + X) & 0xFF00) != 0xC900) ? 1 : 0);
nmi_pc = 0xCA00;
nmi_poll("b7_entry_C9EE");
WR(0x696F, A);
cycles += 4;
nmi_pc = 0xCA03;
nmi_poll("b7_entry_C9EE");
A = RD(0x050E); setZN(A);
cycles += 4;
nmi_pc = 0xCA06;
nmi_poll("b7_entry_C9EE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA15(); return; }
nmi_pc = 0xCA08;
nmi_poll("b7_entry_C9EE");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xCA0A;
nmi_poll("b7_entry_C9EE");
WR(0x696F, A);
cycles += 4;
nmi_pc = 0xCA0D;
nmi_poll("b7_entry_C9EE");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xCA0F;
nmi_poll("b7_entry_C9EE");
nmi_poll("b7_entry_C9EE");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0x11; S = (uint8_t)(S - 1);
b7_LFFB1();
S = (uint8_t)(S + 2);
nmi_pc = 0xCA12;
nmi_poll("b7_entry_C9EE");
nmi_pc = 0xCA12;
nmi_poll("b7_entry_C9EE");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCA15;
nmi_poll("b7_entry_C9EE");
b7_LCA15();
return;
}
static void __attribute__((used)) b7_LCA15(void) {
nmi_pc = 0xCA15;
nmi_poll("b7_LCA15");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCA17;
nmi_poll("b7_LCA15");
b7_LCA17();
return;
}
static void __attribute__((used)) b7_LCA17(void) {
nmi_pc = 0xCA17;
nmi_poll("b7_LCA17");
WR(0x0725, A);
cycles += 4;
nmi_pc = 0xCA1A;
nmi_poll("b7_LCA17");
cycles += 6;
return;
nmi_pc = 0xCA1B;
nmi_poll("b7_LCA17");
}
static void __attribute__((used)) b7_entry_CA1B(void) {
nmi_pc = 0xCA1B;
nmi_poll("b7_entry_CA1B");
nmi_poll("b7_entry_CA1B");
cycles += 6;
{ uint8_t _i = RD(0x073D);
uint16_t _t = (uint16_t)(RD((uint16_t)(0xCA1E + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xCA1F + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0x8140: b7_L8140(); return;
case 0xCA24: b7_entry_CA24(); return;
case 0xCA72: b7_entry_CA72(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_CA1B");
}
static void __attribute__((used)) b7_entry_CA24(void) {
nmi_pc = 0xCA24;
nmi_poll("b7_entry_CA24");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xCA26;
nmi_poll("b7_entry_CA24");
b7_LCA26();
return;
}
static void __attribute__((used)) b7_LCA26(void) {
b7_LCA26_top:;
nmi_pc = 0xCA26;
nmi_poll("b7_LCA26");
nmi_poll("b7_LCA26");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0x28; S = (uint8_t)(S - 1);
b7_entry_CB18();
S = (uint8_t)(S + 2);
nmi_pc = 0xCA29;
nmi_poll("b7_LCA26");
nmi_pc = 0xCA29;
nmi_poll("b7_LCA26");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA2A;
nmi_poll("b7_LCA26");
cycles += 2;
nmi_pc = 0xCA26;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCA26"); goto b7_LCA26_top; }
nmi_pc = 0xCA2C;
nmi_poll("b7_LCA26");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCA2E;
nmi_poll("b7_LCA26");
WR(0x074C, A);
cycles += 4;
nmi_pc = 0xCA31;
nmi_poll("b7_LCA26");
WR(0x0524, A);
cycles += 4;
nmi_pc = 0xCA34;
nmi_poll("b7_LCA26");
WR(0x0525, A);
cycles += 4;
nmi_pc = 0xCA37;
nmi_poll("b7_LCA26");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xCA39;
nmi_poll("b7_LCA26");
WR(0x048D, A);
cycles += 4;
nmi_pc = 0xCA3C;
nmi_poll("b7_LCA26");
Y = 0x05; setZN(Y);
cycles += 2;
nmi_pc = 0xCA3E;
nmi_poll("b7_LCA26");
b7_LCA3E();
return;
}
static void __attribute__((used)) b7_LCA3E(void) {
b7_LCA3E_top:;
nmi_pc = 0xCA3E;
nmi_poll("b7_LCA3E");
WR((uint16_t)(0x05C3 + Y), A);
cycles += 5;
nmi_pc = 0xCA41;
nmi_poll("b7_LCA3E");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA42;
nmi_poll("b7_LCA3E");
cycles += 2;
nmi_pc = 0xCA3E;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCA3E"); goto b7_LCA3E_top; }
nmi_pc = 0xCA44;
nmi_poll("b7_LCA3E");
{ uint8_t _v = (uint8_t)(RD(0x0700) - 1); WR(0x0700, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCA47;
nmi_poll("b7_LCA3E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA6C(); return; }
nmi_pc = 0xCA49;
nmi_poll("b7_LCA3E");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCA4B;
nmi_poll("b7_LCA3E");
WR(0xE9, A);
cycles += 3;
nmi_pc = 0xCA4D;
nmi_poll("b7_LCA3E");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xCA4F;
nmi_poll("b7_LCA3E");
WR(0x0501, A);
cycles += 4;
nmi_pc = 0xCA52;
nmi_poll("b7_LCA3E");
{ uint8_t _v = (uint8_t)(RD(0x0726) + 1); WR(0x0726, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCA55;
nmi_poll("b7_LCA3E");
{ uint8_t _v = (uint8_t)(RD(0x073D) + 1); WR(0x073D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCA58;
nmi_poll("b7_LCA3E");
A = 0x09; setZN(A);
cycles += 2;
nmi_pc = 0xCA5A;
nmi_poll("b7_LCA3E");
nmi_poll("b7_LCA3E");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b7_LCA17();
S = (uint8_t)(S + 2);
nmi_pc = 0xCA5D;
nmi_poll("b7_LCA3E");
nmi_pc = 0xCA5D;
nmi_poll("b7_LCA3E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCA5F;
nmi_poll("b7_LCA3E");
WR(0x0775, A);
cycles += 4;
nmi_pc = 0xCA62;
nmi_poll("b7_LCA3E");
WR(0x0776, A);
cycles += 4;
nmi_pc = 0xCA65;
nmi_poll("b7_LCA3E");
WR(0x0756, A);
cycles += 4;
nmi_pc = 0xCA68;
nmi_poll("b7_LCA3E");
WR(0x0755, A);
cycles += 4;
nmi_pc = 0xCA6B;
nmi_poll("b7_LCA3E");
cycles += 6;
return;
nmi_pc = 0xCA6C;
nmi_poll("b7_LCA3E");
}
static void __attribute__((used)) b7_LCA6C(void) {
nmi_pc = 0xCA6C;
nmi_poll("b7_LCA6C");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xCA6E;
nmi_poll("b7_LCA6C");
WR(0x076C, A);
cycles += 4;
nmi_pc = 0xCA71;
nmi_poll("b7_LCA6C");
b7_LCA71();
return;
}
static void __attribute__((used)) b7_LCA71(void) {
nmi_pc = 0xCA71;
nmi_poll("b7_LCA71");
cycles += 6;
return;
nmi_pc = 0xCA72;
nmi_poll("b7_LCA71");
}
static void __attribute__((used)) b7_entry_CA72(void) {
nmi_pc = 0xCA72;
nmi_poll("b7_entry_CA72");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCA74;
nmi_poll("b7_entry_CA72");
WR(0x0726, A);
cycles += 4;
nmi_pc = 0xCA77;
nmi_poll("b7_entry_CA72");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCA79;
nmi_poll("b7_entry_CA72");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCA7B;
nmi_poll("b7_entry_CA72");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA82(); return; }
nmi_pc = 0xCA7D;
nmi_poll("b7_entry_CA72");
A = RD(0x0501); setZN(A);
cycles += 4;
nmi_pc = 0xCA80;
nmi_poll("b7_entry_CA72");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA71(); return; }
nmi_pc = 0xCA82;
nmi_poll("b7_entry_CA72");
b7_LCA82();
return;
}
static void __attribute__((used)) b7_LCA82(void) {
nmi_pc = 0xCA82;
nmi_poll("b7_LCA82");
nmi_poll("b7_LCA82");
cycles += 3;
b7_entry_CF05(); return;
nmi_pc = 0xCA85;
nmi_poll("b7_LCA82");
}
static void __attribute__((used)) b7_entry_CA85(void) {
nmi_pc = 0xCA85;
nmi_poll("b7_entry_CA85");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCA87;
nmi_poll("b7_entry_CA85");
{ uint8_t _m = RD(0x0744); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xCA8A;
nmi_poll("b7_entry_CA85");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCAF6(); return; }
nmi_pc = 0xCA8C;
nmi_poll("b7_entry_CA85");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCA8E;
nmi_poll("b7_entry_CA85");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCA9C(); return; }
nmi_pc = 0xCA90;
nmi_poll("b7_entry_CA85");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xCA92;
nmi_poll("b7_entry_CA85");
{ uint8_t _m = 0x2C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCA94;
nmi_poll("b7_entry_CA85");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCAF6(); return; }
nmi_pc = 0xCA96;
nmi_poll("b7_entry_CA85");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCAF9(); return; }
nmi_pc = 0xCA98;
nmi_poll("b7_entry_CA85");
;
cycles += 2;
nmi_pc = 0xCA99;
nmi_poll("b7_entry_CA85");
;
cycles += 2;
nmi_pc = 0xCA9A;
nmi_poll("b7_entry_CA85");
;
cycles += 2;
nmi_pc = 0xCA9B;
nmi_poll("b7_entry_CA85");
;
cycles += 2;
nmi_pc = 0xCA9C;
nmi_poll("b7_entry_CA85");
b7_LCA9C();
return;
}
static void __attribute__((used)) b7_LCA9C(void) {
nmi_pc = 0xCA9C;
nmi_poll("b7_LCA9C");
nmi_poll("b7_LCA9C");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0x9E; S = (uint8_t)(S - 1);
b7_entry_D39A();
S = (uint8_t)(S + 2);
nmi_pc = 0xCA9F;
nmi_poll("b7_LCA9C");
nmi_pc = 0xCA9F;
nmi_poll("b7_LCA9C");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCAA1;
nmi_poll("b7_LCA9C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCAA6(); return; }
nmi_pc = 0xCAA3;
nmi_poll("b7_LCA9C");
{ uint8_t _v = (uint8_t)(RD(0x079F) + 1); WR(0x079F, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCAA6;
nmi_poll("b7_LCA9C");
b7_LCAA6();
return;
}
static void __attribute__((used)) b7_LCAA6(void) {
nmi_pc = 0xCAA6;
nmi_poll("b7_LCAA6");
X = 0x0F; setZN(X);
cycles += 2;
nmi_pc = 0xCAA8;
nmi_poll("b7_LCAA6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCAAA;
nmi_poll("b7_LCAA6");
b7_LCAAA();
return;
}
static void __attribute__((used)) b7_LCAAA(void) {
b7_LCAAA_top:;
nmi_pc = 0xCAAA;
nmi_poll("b7_LCAAA");
WR((uint16_t)(0xE0 + X), A);
cycles += 4;
nmi_pc = 0xCAAC;
nmi_poll("b7_LCAAA");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCAAD;
nmi_poll("b7_LCAAA");
cycles += 2;
nmi_pc = 0xCAAA;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCAAA"); goto b7_LCAAA_top; }
nmi_pc = 0xCAAF;
nmi_poll("b7_LCAAA");
Y = 0xC0; setZN(Y);
cycles += 2;
nmi_pc = 0xCAB1;
nmi_poll("b7_LCAAA");
b7_LCAB1();
return;
}
static void __attribute__((used)) b7_LCAB1(void) {
b7_LCAB1_top:;
nmi_pc = 0xCAB1;
nmi_poll("b7_LCAB1");
WR((uint16_t)(0x0700 + Y), A);
cycles += 5;
nmi_pc = 0xCAB4;
nmi_poll("b7_LCAB1");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCAB5;
nmi_poll("b7_LCAB1");
cycles += 2;
nmi_pc = 0xCAB1;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCAB1"); goto b7_LCAB1_top; }
nmi_pc = 0xCAB7;
nmi_poll("b7_LCAB1");
A = RD(0x0488); setZN(A);
cycles += 4;
nmi_pc = 0xCABA;
nmi_poll("b7_LCAB1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCAC4(); return; }
nmi_pc = 0xCABC;
nmi_poll("b7_LCAB1");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xCABE;
nmi_poll("b7_LCAB1");
WR(0x07B0, A);
cycles += 4;
nmi_pc = 0xCAC1;
nmi_poll("b7_LCAB1");
nmi_poll("b7_LCAB1");
cycles += 3;
b7_entry_CF05(); return;
nmi_pc = 0xCAC4;
nmi_poll("b7_LCAB1");
}
static void __attribute__((used)) b7_LCAC4(void) {
nmi_pc = 0xCAC4;
nmi_poll("b7_LCAC4");
WR(0x0775, A);
cycles += 4;
nmi_pc = 0xCAC7;
nmi_poll("b7_LCAC4");
WR(0x0776, A);
cycles += 4;
nmi_pc = 0xCACA;
nmi_poll("b7_LCAC4");
WR(0x0756, A);
cycles += 4;
nmi_pc = 0xCACD;
nmi_poll("b7_LCAC4");
WR(0x0755, A);
cycles += 4;
nmi_pc = 0xCAD0;
nmi_poll("b7_LCAC4");
nmi_poll("b7_LCAC4");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0xD2; S = (uint8_t)(S - 1);
b7_LAB10();
S = (uint8_t)(S + 2);
nmi_pc = 0xCAD3;
nmi_poll("b7_LCAC4");
nmi_pc = 0xCAD3;
nmi_poll("b7_LCAC4");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCAD5;
nmi_poll("b7_LCAC4");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCADE(); return; }
nmi_pc = 0xCAD7;
nmi_poll("b7_LCAC4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCAD9;
nmi_poll("b7_LCAC4");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xCADB;
nmi_poll("b7_LCAC4");
nmi_poll("b7_LCAC4");
cycles += 3;
b7_LCAF0(); return;
nmi_pc = 0xCADE;
nmi_poll("b7_LCAC4");
}
static void __attribute__((used)) b7_LCADE(void) {
nmi_pc = 0xCADE;
nmi_poll("b7_LCADE");
nmi_poll("b7_LCADE");
cycles += 6;
stk[S] = 0xCA; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b7_LAB14();
S = (uint8_t)(S + 2);
nmi_pc = 0xCAE1;
nmi_poll("b7_LCADE");
nmi_pc = 0xCAE1;
nmi_poll("b7_LCADE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCAE3;
nmi_poll("b7_LCADE");
;
cycles += 2;
nmi_pc = 0xCAE4;
nmi_poll("b7_LCADE");
;
cycles += 2;
nmi_pc = 0xCAE5;
nmi_poll("b7_LCADE");
;
cycles += 2;
nmi_pc = 0xCAE6;
nmi_poll("b7_LCADE");
WR(0x0701, A);
cycles += 4;
nmi_pc = 0xCAE9;
nmi_poll("b7_LCADE");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xCAEC;
nmi_poll("b7_LCADE");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCAEE;
nmi_poll("b7_LCADE");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xCAF0;
nmi_poll("b7_LCADE");
b7_LCAF0();
return;
}
static void __attribute__((used)) b7_LCAF0(void) {
nmi_pc = 0xCAF0;
nmi_poll("b7_LCAF0");
WR(0x076C, A);
cycles += 4;
nmi_pc = 0xCAF3;
nmi_poll("b7_LCAF0");
WR(0x075F, Y);
cycles += 4;
nmi_pc = 0xCAF6;
nmi_poll("b7_LCAF0");
b7_LCAF6();
return;
}
static void __attribute__((used)) b7_LCAF6(void) {
nmi_pc = 0xCAF6;
nmi_poll("b7_LCAF6");
cycles += 6;
return;
nmi_pc = 0xCAF7;
nmi_poll("b7_LCAF6");
}
static void __attribute__((used)) b7_LCAF9(void) {
nmi_pc = 0xCAF9;
nmi_poll("b7_LCAF9");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xCAFB;
nmi_poll("b7_LCAF9");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xCAFD;
nmi_poll("b7_LCAF9");
Y = 0x06; setZN(Y);
cycles += 2;
nmi_pc = 0xCAFF;
nmi_poll("b7_LCAF9");
b7_LCAFF();
return;
}
static void __attribute__((used)) b7_LCAFF(void) {
b7_LCAFF_top:;
nmi_pc = 0xCAFF;
nmi_poll("b7_LCAFF");
A = RD((uint16_t)(0x6974 + Y)); setZN(A);
cycles += 4 + ((((0x6974 + Y) & 0xFF00) != 0x6900) ? 1 : 0);
nmi_pc = 0xCB02;
nmi_poll("b7_LCAFF");
WR((uint16_t)(0x0302 + Y), A);
cycles += 5;
nmi_pc = 0xCB05;
nmi_poll("b7_LCAFF");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCB06;
nmi_poll("b7_LCAFF");
cycles += 2;
nmi_pc = 0xCAFF;
if ((!(P & 0x80))) { cycles += 2; nmi_poll("b7_LCAFF"); goto b7_LCAFF_top; }
nmi_pc = 0xCB08;
nmi_poll("b7_LCAFF");
A = RD(0x0488); setZN(A);
cycles += 4;
nmi_pc = 0xCB0B;
nmi_poll("b7_LCAFF");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB0D;
nmi_poll("b7_LCAFF");
WR(0x0488, A);
cycles += 4;
nmi_pc = 0xCB10;
nmi_poll("b7_LCAFF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB11;
nmi_poll("b7_LCAFF");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCB12;
nmi_poll("b7_LCAFF");
A = 0x9C; setZN(A);
cycles += 2;
nmi_pc = 0xCB14;
nmi_poll("b7_LCAFF");
WR((uint16_t)(0x0305 + Y), A);
cycles += 5;
nmi_pc = 0xCB17;
nmi_poll("b7_LCAFF");
cycles += 6;
return;
nmi_pc = 0xCB18;
nmi_poll("b7_LCAFF");
}
static void __attribute__((used)) b7_entry_CB18(void) {
nmi_pc = 0xCB18;
nmi_poll("b7_entry_CB18");
A = RD((uint16_t)(0x0783 + X)); setZN(A);
cycles += 4 + ((((0x783 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xCB1B;
nmi_poll("b7_entry_CB18");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB1C;
nmi_poll("b7_entry_CB18");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB1D;
nmi_poll("b7_entry_CB18");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB1E;
nmi_poll("b7_entry_CB18");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB1F;
nmi_poll("b7_entry_CB18");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB20;
nmi_poll("b7_entry_CB18");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCB21;
nmi_poll("b7_entry_CB18");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCB23;
nmi_poll("b7_entry_CB18");
WR((uint16_t)(0x0773 + X), A);
cycles += 5;
nmi_pc = 0xCB26;
nmi_poll("b7_entry_CB18");
cycles += 6;
return;
nmi_pc = 0xCB27;
nmi_poll("b7_entry_CB18");
}
static void __attribute__((used)) b7_entry_CB27(void) {
nmi_pc = 0xCB27;
nmi_poll("b7_entry_CB27");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0xCB29;
nmi_poll("b7_entry_CB27");
WR(0x076E, A);
cycles += 4;
nmi_pc = 0xCB2C;
nmi_poll("b7_entry_CB27");
nmi_poll("b7_entry_CB27");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x2E; S = (uint8_t)(S - 1);
b7_entry_C388();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB2F;
nmi_poll("b7_entry_CB27");
nmi_pc = 0xCB2F;
nmi_poll("b7_entry_CB27");
nmi_poll("b7_entry_CB27");
cycles += 3;
b7_LC360(); return;
nmi_pc = 0xCB32;
nmi_poll("b7_entry_CB27");
}
static void __attribute__((used)) b7_entry_CB35(void) {
nmi_pc = 0xCB35;
nmi_poll("b7_entry_CB35");
nmi_poll("b7_entry_CB35");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB38;
nmi_poll("b7_entry_CB35");
nmi_pc = 0xCB38;
nmi_poll("b7_entry_CB35");
Y = RD(0x0748); setZN(Y);
cycles += 4;
nmi_pc = 0xCB3B;
nmi_poll("b7_entry_CB35");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB3D;
nmi_poll("b7_entry_CB35");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCB42(); return; }
nmi_pc = 0xCB3F;
nmi_poll("b7_entry_CB35");
nmi_poll("b7_entry_CB35");
cycles += 3;
b7_entry_CC0F(); return;
nmi_pc = 0xCB42;
nmi_poll("b7_entry_CB35");
}
static void __attribute__((used)) b7_LCB42(void) {
nmi_pc = 0xCB42;
nmi_poll("b7_LCB42");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xCB45;
nmi_poll("b7_LCB42");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCB4B(); return; }
nmi_pc = 0xCB47;
nmi_poll("b7_LCB42");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB49;
nmi_poll("b7_LCB42");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCB59(); return; }
nmi_pc = 0xCB4B;
nmi_poll("b7_LCB42");
b7_LCB4B();
return;
}
static void __attribute__((used)) b7_LCB4B(void) {
nmi_pc = 0xCB4B;
nmi_poll("b7_LCB4B");
A = RD(0x07AC); setZN(A);
cycles += 4;
nmi_pc = 0xCB4E;
nmi_poll("b7_LCB4B");
{ uint8_t _m = RD(0x07AA); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xCB51;
nmi_poll("b7_LCB4B");
{ uint8_t _m = RD(0x07AD); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xCB54;
nmi_poll("b7_LCB4B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCB59(); return; }
nmi_pc = 0xCB56;
nmi_poll("b7_LCB4B");
nmi_poll("b7_LCB4B");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x58; S = (uint8_t)(S - 1);
b7_entry_D03D();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB59;
nmi_poll("b7_LCB4B");
nmi_pc = 0xCB59;
nmi_poll("b7_LCB4B");
b7_LCB59();
return;
}
static void __attribute__((used)) b7_LCB59(void) {
nmi_pc = 0xCB59;
nmi_poll("b7_LCB59");
A = RD((uint16_t)(0x6A3F + Y)); setZN(A);
cycles += 4 + ((((0x6A3F + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCB5C;
nmi_poll("b7_LCB59");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB5E;
nmi_poll("b7_LCB59");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB5F;
nmi_poll("b7_LCB59");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xCB60;
nmi_poll("b7_LCB59");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xCB61;
nmi_poll("b7_LCB59");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xCB63;
nmi_poll("b7_LCB59");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCB64;
nmi_poll("b7_LCB59");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCB65;
nmi_poll("b7_LCB59");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCB67;
nmi_poll("b7_LCB59");
WR(0x0748, A);
cycles += 4;
nmi_pc = 0xCB6A;
nmi_poll("b7_LCB59");
A = RD((uint16_t)(0x6A00 + Y)); setZN(A);
cycles += 4 + ((((0x6A00 + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCB6D;
nmi_poll("b7_LCB59");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB6E;
nmi_poll("b7_LCB59");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCBB8(); return; }
nmi_pc = 0xCB70;
nmi_poll("b7_LCB59");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCB72;
nmi_poll("b7_LCB59");
WR(0x07DB, A);
cycles += 4;
nmi_pc = 0xCB75;
nmi_poll("b7_LCB59");
nmi_poll("b7_LCB59");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0x77; S = (uint8_t)(S - 1);
b7_LCC97();
S = (uint8_t)(S + 2);
nmi_pc = 0xCB78;
nmi_poll("b7_LCB59");
nmi_pc = 0xCB78;
nmi_poll("b7_LCB59");
A = RD(0x0748); setZN(A);
cycles += 4;
nmi_pc = 0xCB7B;
nmi_poll("b7_LCB59");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCB7C;
nmi_poll("b7_LCB59");
{ uint8_t _m = 0x2C; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCB7E;
nmi_poll("b7_LCB59");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCB7F;
nmi_poll("b7_LCB59");
WR(0x056B, A);
cycles += 4;
nmi_pc = 0xCB82;
nmi_poll("b7_LCB59");
A = RD(0x0748); setZN(A);
cycles += 4;
nmi_pc = 0xCB85;
nmi_poll("b7_LCB59");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCB86;
nmi_poll("b7_LCB59");
{ uint8_t _m = 0x34; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCB88;
nmi_poll("b7_LCB59");
WR(0x056C, A);
cycles += 4;
nmi_pc = 0xCB8B;
nmi_poll("b7_LCB59");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xCB8E;
nmi_poll("b7_LCB59");
WR(0x070A, A);
cycles += 4;
nmi_pc = 0xCB91;
nmi_poll("b7_LCB59");
A = RD((uint16_t)(0x6ABD + Y)); setZN(A);
cycles += 4 + ((((0x6ABD + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCB94;
nmi_poll("b7_LCB59");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCB95;
nmi_poll("b7_LCB59");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB97;
nmi_poll("b7_LCB59");
WR(0x0706, A);
cycles += 4;
nmi_pc = 0xCB9A;
nmi_poll("b7_LCB59");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCBA5(); return; }
nmi_pc = 0xCB9C;
nmi_poll("b7_LCB59");
A = RD(0x056B); setZN(A);
cycles += 4;
nmi_pc = 0xCB9F;
nmi_poll("b7_LCB59");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCBA0;
nmi_poll("b7_LCB59");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCBA2;
nmi_poll("b7_LCB59");
WR(0x056B, A);
cycles += 4;
nmi_pc = 0xCBA5;
nmi_poll("b7_LCB59");
b7_LCBA5();
return;
}
static void __attribute__((used)) b7_LCBA5(void) {
nmi_pc = 0xCBA5;
nmi_poll("b7_LCBA5");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCBA6;
nmi_poll("b7_LCBA5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCBA7;
nmi_poll("b7_LCBA5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCBA8;
nmi_poll("b7_LCBA5");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCBAA;
nmi_poll("b7_LCBA5");
nmi_poll("b7_LCBA5");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0xAC; S = (uint8_t)(S - 1);
b7_LFEAA();
S = (uint8_t)(S + 2);
nmi_pc = 0xCBAD;
nmi_poll("b7_LCBA5");
nmi_pc = 0xCBAD;
nmi_poll("b7_LCBA5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBB2(); return; }
nmi_pc = 0xCBAF;
nmi_poll("b7_LCBA5");
{ uint8_t _v = (uint8_t)(RD(0x0709) + 1); WR(0x0709, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCBB2;
nmi_poll("b7_LCBA5");
b7_LCBB2();
return;
}
static void __attribute__((used)) b7_LCBB2(void) {
nmi_pc = 0xCBB2;
nmi_poll("b7_LCBB2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCBB4;
nmi_poll("b7_LCBB2");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0xCBB7;
nmi_poll("b7_LCBB2");
cycles += 6;
return;
nmi_pc = 0xCBB8;
nmi_poll("b7_LCBB2");
}
static void __attribute__((used)) b7_LCBB8(void) {
nmi_pc = 0xCBB8;
nmi_poll("b7_LCBB8");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xCBBB;
nmi_poll("b7_LCBB8");
{ uint8_t _m = RD(0x0707); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xCBBE;
nmi_poll("b7_LCBB8");
{ uint8_t _m = RD(0x0748); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xCBC1;
nmi_poll("b7_LCBB8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCBCD(); return; }
nmi_pc = 0xCBC3;
nmi_poll("b7_LCBB8");
A = RD(0x07AC); setZN(A);
cycles += 4;
nmi_pc = 0xCBC6;
nmi_poll("b7_LCBB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBCD(); return; }
nmi_pc = 0xCBC8;
nmi_poll("b7_LCBB8");
nmi_poll("b7_LCBB8");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0xCA; S = (uint8_t)(S - 1);
b7_entry_FEB4();
S = (uint8_t)(S + 2);
nmi_pc = 0xCBCB;
nmi_poll("b7_LCBB8");
nmi_pc = 0xCBCB;
nmi_poll("b7_LCBB8");
;
cycles += 2;
nmi_pc = 0xCBCC;
nmi_poll("b7_LCBB8");
;
cycles += 2;
nmi_pc = 0xCBCD;
nmi_poll("b7_LCBB8");
b7_LCBCD();
return;
}
static void __attribute__((used)) b7_LCBCD(void) {
nmi_pc = 0xCBCD;
nmi_poll("b7_LCBCD");
nmi_poll("b7_LCBCD");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b7_LCC97();
S = (uint8_t)(S + 2);
nmi_pc = 0xCBD0;
nmi_poll("b7_LCBCD");
nmi_pc = 0xCBD0;
nmi_poll("b7_LCBCD");
A = RD((uint16_t)(0x6ABD + Y)); setZN(A);
cycles += 4 + ((((0x6ABD + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCBD3;
nmi_poll("b7_LCBCD");
{ uint8_t _m = 0x60; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCBD5;
nmi_poll("b7_LCBCD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCBF2(); return; }
nmi_pc = 0xCBD7;
nmi_poll("b7_LCBCD");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCBD9;
nmi_poll("b7_LCBCD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCBF8(); return; }
nmi_pc = 0xCBDB;
nmi_poll("b7_LCBCD");
A = RD(0x0562); setZN(A);
cycles += 4;
nmi_pc = 0xCBDE;
nmi_poll("b7_LCBCD");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCBE0;
nmi_poll("b7_LCBCD");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCBE4(); return; }
nmi_pc = 0xCBE2;
nmi_poll("b7_LCBCD");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCBE3;
nmi_poll("b7_LCBCD");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCBE4;
nmi_poll("b7_LCBCD");
b7_LCBE4();
return;
}
static void __attribute__((used)) b7_LCBE4(void) {
nmi_pc = 0xCBE4;
nmi_poll("b7_LCBE4");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCBE6;
nmi_poll("b7_LCBE4");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCBE8;
nmi_poll("b7_LCBE4");
WR(0x0701, A);
cycles += 4;
nmi_pc = 0xCBEB;
nmi_poll("b7_LCBE4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCBEF(); return; }
nmi_pc = 0xCBED;
nmi_poll("b7_LCBE4");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xCBEF;
nmi_poll("b7_LCBE4");
b7_LCBEF();
return;
}
static void __attribute__((used)) b7_LCBEF(void) {
nmi_pc = 0xCBEF;
nmi_poll("b7_LCBEF");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xCBF2;
nmi_poll("b7_LCBEF");
b7_LCBF2();
return;
}
static void __attribute__((used)) b7_LCBF2(void) {
nmi_pc = 0xCBF2;
nmi_poll("b7_LCBF2");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCBF5;
nmi_poll("b7_LCBF2");
nmi_poll("b7_LCBF2");
cycles += 3;
b7_LCC40(); return;
nmi_pc = 0xCBF8;
nmi_poll("b7_LCBF2");
}
static void __attribute__((used)) b7_LCBF8(void) {
nmi_pc = 0xCBF8;
nmi_poll("b7_LCBF8");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCBFA;
nmi_poll("b7_LCBF8");
WR(0x0701, A);
cycles += 4;
nmi_pc = 0xCBFD;
nmi_poll("b7_LCBF8");
A = RD(0x075F); setZN(A);
cycles += 4;
nmi_pc = 0xCC00;
nmi_poll("b7_LCBF8");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCC02;
nmi_poll("b7_LCBF8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LCBF2(); return; }
nmi_pc = 0xCC04;
nmi_poll("b7_LCBF8");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xCC07;
nmi_poll("b7_LCBF8");
nmi_poll("b7_LCBF8");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x09; S = (uint8_t)(S - 1);
b7_entry_CC50();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC0A;
nmi_poll("b7_LCBF8");
nmi_pc = 0xCC0A;
nmi_poll("b7_LCBF8");
A = 0x11; setZN(A);
cycles += 2;
nmi_pc = 0xCC0C;
nmi_poll("b7_LCBF8");
nmi_poll("b7_LCBF8");
cycles += 3;
b7_LCC85(); return;
nmi_pc = 0xCC0F;
nmi_poll("b7_LCBF8");
}
static void __attribute__((used)) b7_entry_CC0F(void) {
nmi_pc = 0xCC0F;
nmi_poll("b7_entry_CC0F");
Y = RD(0x0706); setZN(Y);
cycles += 4;
nmi_pc = 0xCC12;
nmi_poll("b7_entry_CC0F");
A = RD(0x73); setZN(A);
cycles += 3;
nmi_pc = 0xCC14;
nmi_poll("b7_entry_CC0F");
{ uint8_t _m = RD((uint16_t)(0xCB32 + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xCB32 + Y) & 0xFF00) != 0xCB00) ? 1 : 0);
nmi_pc = 0xCC17;
nmi_poll("b7_entry_CC0F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCC19;
nmi_poll("b7_entry_CC0F");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xCC1A;
nmi_poll("b7_entry_CC0F");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xCC1C;
nmi_poll("b7_entry_CC0F");
A = RD(0x0563); setZN(A);
cycles += 4;
nmi_pc = 0xCC1F;
nmi_poll("b7_entry_CC0F");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCC20;
nmi_poll("b7_entry_CC0F");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCC22;
nmi_poll("b7_entry_CC0F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCC23;
nmi_poll("b7_entry_CC0F");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCC25;
nmi_poll("b7_entry_CC0F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCC26;
nmi_poll("b7_entry_CC0F");
A = RD((uint16_t)(0x8409 + Y)); setZN(A);
cycles += 4 + ((((0x8409 + Y) & 0xFF00) != 0x8400) ? 1 : 0);
nmi_pc = 0xCC29;
nmi_poll("b7_entry_CC0F");
Y = 0x3E; setZN(Y);
cycles += 2;
nmi_pc = 0xCC2B;
nmi_poll("b7_entry_CC0F");
WR((uint16_t)(0x6A7E + Y), A);
cycles += 5;
nmi_pc = 0xCC2E;
nmi_poll("b7_entry_CC0F");
A = RD(0x73); setZN(A);
cycles += 3;
nmi_pc = 0xCC30;
nmi_poll("b7_entry_CC0F");
WR((uint16_t)(0x6A00 + Y), A);
cycles += 5;
nmi_pc = 0xCC33;
nmi_poll("b7_entry_CC0F");
A = RD(0x74); setZN(A);
cycles += 3;
nmi_pc = 0xCC35;
nmi_poll("b7_entry_CC0F");
WR((uint16_t)(0x6A3F + Y), A);
cycles += 5;
nmi_pc = 0xCC38;
nmi_poll("b7_entry_CC0F");
nmi_poll("b7_entry_CC0F");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_LCB59();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC3B;
nmi_poll("b7_entry_CC0F");
nmi_pc = 0xCC3B;
nmi_poll("b7_entry_CC0F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCC3D;
nmi_poll("b7_entry_CC0F");
WR(0x075F, A);
cycles += 4;
nmi_pc = 0xCC40;
nmi_poll("b7_entry_CC0F");
b7_LCC40();
return;
}
static void __attribute__((used)) b7_LCC40(void) {
nmi_pc = 0xCC40;
nmi_poll("b7_LCC40");
A = RD((uint16_t)(0x6ABD + Y)); setZN(A);
cycles += 4 + ((((0x6ABD + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCC43;
nmi_poll("b7_LCC40");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC45;
nmi_poll("b7_LCC40");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCC89(); return; }
nmi_pc = 0xCC47;
nmi_poll("b7_LCC40");
A = RD(0x075C); setZN(A);
cycles += 4;
nmi_pc = 0xCC4A;
nmi_poll("b7_LCC40");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCC89(); return; }
nmi_pc = 0xCC4C;
nmi_poll("b7_LCC40");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCC4E;
nmi_poll("b7_LCC40");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCC89(); return; }
nmi_pc = 0xCC50;
nmi_poll("b7_LCC40");
b7_entry_CC50();
return;
}
static void __attribute__((used)) b7_entry_CC50(void) {
nmi_pc = 0xCC50;
nmi_poll("b7_entry_CC50");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC52;
nmi_poll("b7_entry_CC50");
WR(0x0701, A);
cycles += 4;
nmi_pc = 0xCC55;
nmi_poll("b7_entry_CC50");
A = 0x70; setZN(A);
cycles += 2;
nmi_pc = 0xCC57;
nmi_poll("b7_entry_CC50");
WR(0x4D, A);
cycles += 3;
nmi_pc = 0xCC59;
nmi_poll("b7_entry_CC50");
X = 0x0B; setZN(X);
cycles += 2;
nmi_pc = 0xCC5B;
nmi_poll("b7_entry_CC50");
WR(0x0734, X);
cycles += 4;
nmi_pc = 0xCC5E;
nmi_poll("b7_entry_CC50");
X = 0x06; setZN(X);
cycles += 2;
nmi_pc = 0xCC60;
nmi_poll("b7_entry_CC50");
WR(0x0735, X);
cycles += 4;
nmi_pc = 0xCC63;
nmi_poll("b7_entry_CC50");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCC65;
nmi_poll("b7_entry_CC50");
WR(0xFD, X);
cycles += 3;
nmi_pc = 0xCC67;
nmi_poll("b7_entry_CC50");
WR(0x072C, X);
cycles += 4;
nmi_pc = 0xCC6A;
nmi_poll("b7_entry_CC50");
X = RD(0x075C); setZN(X);
cycles += 4;
nmi_pc = 0xCC6D;
nmi_poll("b7_entry_CC50");
WR(0x3B, X);
cycles += 3;
nmi_pc = 0xCC6F;
nmi_poll("b7_entry_CC50");
WR(0x072A, X);
cycles += 4;
nmi_pc = 0xCC72;
nmi_poll("b7_entry_CC50");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCC73;
nmi_poll("b7_entry_CC50");
WR(0x0732, X);
cycles += 4;
nmi_pc = 0xCC76;
nmi_poll("b7_entry_CC50");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCC77;
nmi_poll("b7_entry_CC50");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCC78;
nmi_poll("b7_entry_CC50");
WR(0x0733, X);
cycles += 4;
nmi_pc = 0xCC7B;
nmi_poll("b7_entry_CC50");
A = RD((uint16_t)(0x6ABD + Y)); setZN(A);
cycles += 4 + ((((0x6ABD + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCC7E;
nmi_poll("b7_entry_CC50");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCC7F;
nmi_poll("b7_entry_CC50");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0xCC81;
nmi_poll("b7_entry_CC50");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCC85(); return; }
nmi_pc = 0xCC83;
nmi_poll("b7_entry_CC50");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xCC85;
nmi_poll("b7_entry_CC50");
b7_LCC85();
return;
}
static void __attribute__((used)) b7_LCC85(void) {
nmi_pc = 0xCC85;
nmi_poll("b7_LCC85");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0xCC88;
nmi_poll("b7_LCC85");
b7_LCC88();
return;
}
static void __attribute__((used)) b7_LCC88(void) {
nmi_pc = 0xCC88;
nmi_poll("b7_LCC88");
cycles += 6;
return;
nmi_pc = 0xCC89;
nmi_poll("b7_LCC88");
}
static void __attribute__((used)) b7_LCC89(void) {
nmi_pc = 0xCC89;
nmi_poll("b7_LCC89");
A = RD((uint16_t)(0x6ABD + Y)); setZN(A);
cycles += 4 + ((((0x6ABD + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCC8C;
nmi_poll("b7_LCC89");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCC8D;
nmi_poll("b7_LCC89");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCC88(); return; }
nmi_pc = 0xCC8F;
nmi_poll("b7_LCC89");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCC91;
nmi_poll("b7_LCC89");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xCC94;
nmi_poll("b7_LCC89");
nmi_poll("b7_LCC89");
cycles += 3;
b7_entry_CC50(); return;
nmi_pc = 0xCC97;
nmi_poll("b7_LCC89");
}
static void __attribute__((used)) b7_LCC97(void) {
nmi_pc = 0xCC97;
nmi_poll("b7_LCC97");
A = RD((uint16_t)(0x6A7E + Y)); setZN(A);
cycles += 4 + ((((0x6A7E + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCC9A;
nmi_poll("b7_LCC97");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCC9B;
nmi_poll("b7_LCC97");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC9D;
nmi_poll("b7_LCC97");
WR(0x0561, A);
cycles += 4;
nmi_pc = 0xCCA0;
nmi_poll("b7_LCC97");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCCA1;
nmi_poll("b7_LCC97");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCCA2;
nmi_poll("b7_LCC97");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xCCA3;
nmi_poll("b7_LCC97");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xCCA4;
nmi_poll("b7_LCC97");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCCA6;
nmi_poll("b7_LCC97");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xCCA9;
nmi_poll("b7_LCC97");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCCAB;
nmi_poll("b7_LCC97");
WR(0x0701, A);
cycles += 4;
nmi_pc = 0xCCAE;
nmi_poll("b7_LCC97");
cycles += 6;
return;
nmi_pc = 0xCCAF;
nmi_poll("b7_LCC97");
}
static void __attribute__((used)) b7_LCCAF(void) {
nmi_pc = 0xCCAF;
nmi_poll("b7_LCCAF");
A = 0x66; setZN(A);
cycles += 2;
nmi_pc = 0xCCB1;
nmi_poll("b7_LCCAF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCCCC(); return; }
nmi_pc = 0xCCB3;
nmi_poll("b7_LCCAF");
b7_entry_CCB3();
return;
}
static void __attribute__((used)) b7_entry_CCB3(void) {
nmi_pc = 0xCCB3;
nmi_poll("b7_entry_CCB3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCCB5;
nmi_poll("b7_entry_CCB3");
WR(0x0709, A);
cycles += 4;
nmi_pc = 0xCCB8;
nmi_poll("b7_entry_CCB3");
WR(0x075B, A);
cycles += 4;
nmi_pc = 0xCCBB;
nmi_poll("b7_entry_CCB3");
Y = RD(0x0748); setZN(Y);
cycles += 4;
nmi_pc = 0xCCBE;
nmi_poll("b7_entry_CCB3");
A = RD((uint16_t)(0x6A00 + Y)); setZN(A);
cycles += 4 + ((((0x6A00 + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCCC1;
nmi_poll("b7_entry_CCB3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCCCC(); return; }
nmi_pc = 0xCCC3;
nmi_poll("b7_entry_CCB3");
A = 0x3D; setZN(A);
cycles += 2;
nmi_pc = 0xCCC5;
nmi_poll("b7_entry_CCB3");
{ uint8_t _m = RD((uint16_t)(0x6A3F + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x6A3F + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCCC8;
nmi_poll("b7_entry_CCB3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCCAF(); return; }
nmi_pc = 0xCCCA;
nmi_poll("b7_entry_CCB3");
A = 0x51; setZN(A);
cycles += 2;
nmi_pc = 0xCCCC;
nmi_poll("b7_entry_CCB3");
b7_LCCCC();
return;
}
static void __attribute__((used)) b7_LCCCC(void) {
nmi_pc = 0xCCCC;
nmi_poll("b7_LCCCC");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCCCE;
nmi_poll("b7_LCCCC");
WR(0x73, A);
cycles += 3;
nmi_pc = 0xCCD0;
nmi_poll("b7_LCCCC");
A = RD((uint16_t)(0x6A3F + Y)); setZN(A);
cycles += 4 + ((((0x6A3F + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCCD3;
nmi_poll("b7_LCCCC");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCCD5;
nmi_poll("b7_LCCCC");
WR(0x74, A);
cycles += 3;
nmi_pc = 0xCCD7;
nmi_poll("b7_LCCCC");
A = RD((uint16_t)(0x6ABD + Y)); setZN(A);
cycles += 4 + ((((0x6ABD + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCCDA;
nmi_poll("b7_LCCCC");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCCDC;
nmi_poll("b7_LCCCC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CCF9(); return; }
nmi_pc = 0xCCDE;
nmi_poll("b7_LCCCC");
X = RD(0x0562); setZN(X);
cycles += 4;
nmi_pc = 0xCCE1;
nmi_poll("b7_LCCCC");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCCE3;
nmi_poll("b7_LCCCC");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCCFF(); return; }
nmi_pc = 0xCCE5;
nmi_poll("b7_LCCCC");
{ uint8_t _v = (uint8_t)(RD(0x74) + 1); WR(0x74, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCCE7;
nmi_poll("b7_LCCCC");
X = RD(0x5F); setZN(X);
cycles += 3;
nmi_pc = 0xCCE9;
nmi_poll("b7_LCCCC");
A = RD((uint16_t)(0x6A00 + Y)); setZN(A);
cycles += 4 + ((((0x6A00 + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCCEC;
nmi_poll("b7_LCCCC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCCED;
nmi_poll("b7_LCCCC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCCF2(); return; }
nmi_pc = 0xCCEF;
nmi_poll("b7_LCCCC");
X = RD(0x0562); setZN(X);
cycles += 4;
nmi_pc = 0xCCF2;
nmi_poll("b7_LCCCC");
b7_LCCF2();
return;
}
static void __attribute__((used)) b7_LCCF2(void) {
nmi_pc = 0xCCF2;
nmi_poll("b7_LCCF2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCCF3;
nmi_poll("b7_LCCF2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CCF9(); return; }
nmi_pc = 0xCCF5;
nmi_poll("b7_LCCF2");
{ uint8_t _v = (uint8_t)(RD(0x74) - 1); WR(0x74, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCCF7;
nmi_poll("b7_LCCF2");
{ uint8_t _v = (uint8_t)(RD(0x74) - 1); WR(0x74, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCCF9;
nmi_poll("b7_LCCF2");
b7_entry_CCF9();
return;
}
static void __attribute__((used)) b7_entry_CCF9(void) {
nmi_pc = 0xCCF9;
nmi_poll("b7_entry_CCF9");
nmi_poll("b7_entry_CCF9");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0xFB; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xCCFC;
nmi_poll("b7_entry_CCF9");
nmi_pc = 0xCCFC;
nmi_poll("b7_entry_CCF9");
nmi_poll("b7_entry_CCF9");
cycles += 3;
b7_entry_CF05(); return;
nmi_pc = 0xCCFF;
nmi_poll("b7_entry_CCF9");
}
static void __attribute__((used)) b7_LCCFF(void) {
nmi_pc = 0xCCFF;
nmi_poll("b7_LCCFF");
{ uint8_t _v = (uint8_t)(RD(0x73) + 1); WR(0x73, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCD01;
nmi_poll("b7_LCCFF");
X = RD(0x5F); setZN(X);
cycles += 3;
nmi_pc = 0xCD03;
nmi_poll("b7_LCCFF");
A = RD((uint16_t)(0x6A00 + Y)); setZN(A);
cycles += 4 + ((((0x6A00 + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCD06;
nmi_poll("b7_LCCFF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD07;
nmi_poll("b7_LCCFF");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCD0F(); return; }
nmi_pc = 0xCD09;
nmi_poll("b7_LCCFF");
A = RD(0x0562); setZN(A);
cycles += 4;
nmi_pc = 0xCD0C;
nmi_poll("b7_LCCFF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD0D;
nmi_poll("b7_LCCFF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD0E;
nmi_poll("b7_LCCFF");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCD0F;
nmi_poll("b7_LCCFF");
b7_LCD0F();
return;
}
static void __attribute__((used)) b7_LCD0F(void) {
nmi_pc = 0xCD0F;
nmi_poll("b7_LCD0F");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCD10;
nmi_poll("b7_LCD0F");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_entry_CCF9(); return; }
nmi_pc = 0xCD12;
nmi_poll("b7_LCD0F");
{ uint8_t _v = (uint8_t)(RD(0x73) - 1); WR(0x73, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCD14;
nmi_poll("b7_LCD0F");
{ uint8_t _v = (uint8_t)(RD(0x73) - 1); WR(0x73, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCD16;
nmi_poll("b7_LCD0F");
nmi_poll("b7_LCD0F");
cycles += 3;
b7_entry_CCF9(); return;
nmi_pc = 0xCD19;
nmi_poll("b7_LCD0F");
}
static void __attribute__((used)) b7_entry_CD19(void) {
nmi_pc = 0xCD19;
nmi_poll("b7_entry_CD19");
nmi_poll("b7_entry_CD19");
cycles += 6;
stk[S] = 0xCD; S = (uint8_t)(S - 1);
stk[S] = 0x1B; S = (uint8_t)(S - 1);
b7_entry_D15C();
S = (uint8_t)(S + 2);
nmi_pc = 0xCD1C;
nmi_poll("b7_entry_CD19");
nmi_pc = 0xCD1C;
nmi_poll("b7_entry_CD19");
nmi_poll("b7_entry_CD19");
cycles += 6;
{ uint8_t _i = A;
uint16_t _t = (uint16_t)(RD((uint16_t)(0xCD1F + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xCD20 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xCF21: b7_entry_CF21(); return;
case 0xCF05: b7_entry_CF05(); return;
case 0x861F: b7_L861F(); return;
case 0xA0FC: b7_LA0FC(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_CD19");
}
static void __attribute__((used)) b7_entry_CD40(void) {
nmi_pc = 0xCD40;
nmi_poll("b7_entry_CD40");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xCD43;
nmi_poll("b7_entry_CD40");
A = RD((uint16_t)(0xC4B7 + Y)); setZN(A);
cycles += 4 + ((((0xC4B7 + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xCD46;
nmi_poll("b7_entry_CD40");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCD48;
nmi_poll("b7_entry_CD40");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCD59(); return; }
nmi_pc = 0xCD4A;
nmi_poll("b7_entry_CD40");
Y = RD(0x0706); setZN(Y);
cycles += 4;
nmi_pc = 0xCD4D;
nmi_poll("b7_entry_CD40");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCD59(); return; }
nmi_pc = 0xCD4F;
nmi_poll("b7_entry_CD40");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCD50;
nmi_poll("b7_entry_CD40");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCD57(); return; }
nmi_pc = 0xCD52;
nmi_poll("b7_entry_CD40");
Y = RD(0x070A); setZN(Y);
cycles += 4;
nmi_pc = 0xCD55;
nmi_poll("b7_entry_CD40");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCD59(); return; }
nmi_pc = 0xCD57;
nmi_poll("b7_entry_CD40");
b7_LCD57();
return;
}
static void __attribute__((used)) b7_LCD57(void) {
nmi_pc = 0xCD57;
nmi_poll("b7_LCD57");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCD59;
nmi_poll("b7_LCD57");
b7_LCD59();
return;
}
static void __attribute__((used)) b7_LCD59(void) {
nmi_pc = 0xCD59;
nmi_poll("b7_LCD59");
WR(0x0769, A);
cycles += 4;
nmi_pc = 0xCD5C;
nmi_poll("b7_LCD59");
nmi_poll("b7_LCD59");
cycles += 6;
stk[S] = 0xCD; S = (uint8_t)(S - 1);
stk[S] = 0x5E; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xCD5F;
nmi_poll("b7_LCD59");
nmi_pc = 0xCD5F;
nmi_poll("b7_LCD59");
A = RD(0x0769); setZN(A);
cycles += 4;
nmi_pc = 0xCD62;
nmi_poll("b7_LCD59");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xCD65;
nmi_poll("b7_LCD59");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCD67;
nmi_poll("b7_LCD59");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCD78(); return; }
nmi_pc = 0xCD69;
nmi_poll("b7_LCD59");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xCD6C;
nmi_poll("b7_LCD59");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD6D;
nmi_poll("b7_LCD59");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD6E;
nmi_poll("b7_LCD59");
{ uint8_t _m = RD(0x056C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCD71;
nmi_poll("b7_LCD59");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCD72;
nmi_poll("b7_LCD59");
A = RD((uint16_t)(0xCD2A + Y)); setZN(A);
cycles += 4 + ((((0xCD2A + Y) & 0xFF00) != 0xCD00) ? 1 : 0);
nmi_pc = 0xCD75;
nmi_poll("b7_LCD59");
WR(0x070B, A);
cycles += 4;
nmi_pc = 0xCD78;
nmi_poll("b7_LCD59");
b7_LCD78();
return;
}
static void __attribute__((used)) b7_LCD78(void) {
nmi_pc = 0xCD78;
nmi_poll("b7_LCD78");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD79;
nmi_poll("b7_LCD78");
WR(0x076E, A);
cycles += 4;
nmi_pc = 0xCD7C;
nmi_poll("b7_LCD78");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xCD7F;
nmi_poll("b7_LCD78");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCD8A(); return; }
nmi_pc = 0xCD81;
nmi_poll("b7_LCD78");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xCD84;
nmi_poll("b7_LCD78");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCD86;
nmi_poll("b7_LCD78");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCD8A(); return; }
nmi_pc = 0xCD88;
nmi_poll("b7_LCD78");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xCD8A;
nmi_poll("b7_LCD78");
b7_LCD8A();
return;
}
static void __attribute__((used)) b7_LCD8A(void) {
nmi_pc = 0xCD8A;
nmi_poll("b7_LCD8A");
A = RD((uint16_t)(0xC4BD + Y)); setZN(A);
cycles += 4 + ((((0xC4BD + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xCD8D;
nmi_poll("b7_LCD8A");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCD8E;
nmi_poll("b7_LCD8A");
A = RD((uint16_t)(0xCD23 + Y)); setZN(A);
cycles += 4 + ((((0xCD23 + Y) & 0xFF00) != 0xCD00) ? 1 : 0);
nmi_pc = 0xCD91;
nmi_poll("b7_LCD8A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xCD93;
nmi_poll("b7_LCD8A");
A = RD((uint16_t)(0xCD24 + Y)); setZN(A);
cycles += 4 + ((((0xCD24 + Y) & 0xFF00) != 0xCD00) ? 1 : 0);
nmi_pc = 0xCD96;
nmi_poll("b7_LCD8A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCD98;
nmi_poll("b7_LCD8A");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCD9A;
nmi_poll("b7_LCD8A");
b7_LCD9A();
return;
}
static void __attribute__((used)) b7_LCD9A(void) {
b7_LCD9A_top:;
nmi_pc = 0xCD9A;
nmi_poll("b7_LCD9A");
A = RD((uint16_t)(0x88A0 + Y)); setZN(A);
cycles += 4 + ((((0x88A0 + Y) & 0xFF00) != 0x8800) ? 1 : 0);
nmi_pc = 0xCD9D;
nmi_poll("b7_LCD9A");
WR((uint16_t)(0x7000 + Y), A);
cycles += 5;
nmi_pc = 0xCDA0;
nmi_poll("b7_LCD9A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDA1;
nmi_poll("b7_LCD9A");
cycles += 2;
nmi_pc = 0xCD9A;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCD9A"); goto b7_LCD9A_top; }
nmi_pc = 0xCDA3;
nmi_poll("b7_LCD9A");
b7_LCDA3();
return;
}
static void __attribute__((used)) b7_LCDA3(void) {
b7_LCDA3_top:;
nmi_pc = 0xCDA3;
nmi_poll("b7_LCDA3");
A = RD((uint16_t)(0x89A0 + Y)); setZN(A);
cycles += 4 + ((((0x89A0 + Y) & 0xFF00) != 0x8900) ? 1 : 0);
nmi_pc = 0xCDA6;
nmi_poll("b7_LCDA3");
WR((uint16_t)(0x7100 + Y), A);
cycles += 5;
nmi_pc = 0xCDA9;
nmi_poll("b7_LCDA3");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDAA;
nmi_poll("b7_LCDA3");
cycles += 2;
nmi_pc = 0xCDA3;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCDA3"); goto b7_LCDA3_top; }
nmi_pc = 0xCDAC;
nmi_poll("b7_LCDA3");
b7_LCDAC();
return;
}
static void __attribute__((used)) b7_LCDAC(void) {
b7_LCDAC_top:;
nmi_pc = 0xCDAC;
nmi_poll("b7_LCDAC");
A = RD((uint16_t)(0x8AA0 + Y)); setZN(A);
cycles += 4 + ((((0x8AA0 + Y) & 0xFF00) != 0x8A00) ? 1 : 0);
nmi_pc = 0xCDAF;
nmi_poll("b7_LCDAC");
WR((uint16_t)(0x7200 + Y), A);
cycles += 5;
nmi_pc = 0xCDB2;
nmi_poll("b7_LCDAC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDB3;
nmi_poll("b7_LCDAC");
cycles += 2;
nmi_pc = 0xCDAC;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCDAC"); goto b7_LCDAC_top; }
nmi_pc = 0xCDB5;
nmi_poll("b7_LCDAC");
b7_LCDB5();
return;
}
static void __attribute__((used)) b7_LCDB5(void) {
b7_LCDB5_top:;
nmi_pc = 0xCDB5;
nmi_poll("b7_LCDB5");
A = RD((uint16_t)(0x8BA0 + Y)); setZN(A);
cycles += 4 + ((((0x8BA0 + Y) & 0xFF00) != 0x8B00) ? 1 : 0);
nmi_pc = 0xCDB8;
nmi_poll("b7_LCDB5");
WR((uint16_t)(0x7300 + Y), A);
cycles += 5;
nmi_pc = 0xCDBB;
nmi_poll("b7_LCDB5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDBC;
nmi_poll("b7_LCDB5");
cycles += 2;
nmi_pc = 0xCDB5;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCDB5"); goto b7_LCDB5_top; }
nmi_pc = 0xCDBE;
nmi_poll("b7_LCDB5");
X = RD(0x0706); setZN(X);
cycles += 4;
nmi_pc = 0xCDC1;
nmi_poll("b7_LCDB5");
A = RD((uint16_t)(0xCD27 + X)); setZN(A);
cycles += 4 + ((((0xCD27 + X) & 0xFF00) != 0xCD00) ? 1 : 0);
nmi_pc = 0xCDC4;
nmi_poll("b7_LCDB5");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCDC5;
nmi_poll("b7_LCDB5");
A = RD((uint16_t)(0x8508 + X)); setZN(A);
cycles += 4 + ((((0x8508 + X) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0xCDC8;
nmi_poll("b7_LCDB5");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xCDCA;
nmi_poll("b7_LCDB5");
A = RD((uint16_t)(0x8509 + X)); setZN(A);
cycles += 4 + ((((0x8509 + X) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0xCDCD;
nmi_poll("b7_LCDB5");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xCDCF;
nmi_poll("b7_LCDB5");
b7_LCDCF();
return;
}
static void __attribute__((used)) b7_LCDCF(void) {
b7_LCDCF_top:;
nmi_pc = 0xCDCF;
nmi_poll("b7_LCDCF");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCDD1;
nmi_poll("b7_LCDCF");
WR((uint16_t)(0x7C00 + Y), A);
cycles += 5;
nmi_pc = 0xCDD4;
nmi_poll("b7_LCDCF");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDD5;
nmi_poll("b7_LCDCF");
cycles += 2;
nmi_pc = 0xCDCF;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCDCF"); goto b7_LCDCF_top; }
nmi_pc = 0xCDD7;
nmi_poll("b7_LCDCF");
{ uint8_t _v = (uint8_t)(RD(0x03) + 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDD9;
nmi_poll("b7_LCDCF");
b7_LCDD9();
return;
}
static void __attribute__((used)) b7_LCDD9(void) {
b7_LCDD9_top:;
nmi_pc = 0xCDD9;
nmi_poll("b7_LCDD9");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCDDB;
nmi_poll("b7_LCDD9");
WR((uint16_t)(0x7D00 + Y), A);
cycles += 5;
nmi_pc = 0xCDDE;
nmi_poll("b7_LCDD9");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDDF;
nmi_poll("b7_LCDD9");
cycles += 2;
nmi_pc = 0xCDD9;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCDD9"); goto b7_LCDD9_top; }
nmi_pc = 0xCDE1;
nmi_poll("b7_LCDD9");
{ uint8_t _v = (uint8_t)(RD(0x03) + 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDE3;
nmi_poll("b7_LCDD9");
b7_LCDE3();
return;
}
static void __attribute__((used)) b7_LCDE3(void) {
b7_LCDE3_top:;
nmi_pc = 0xCDE3;
nmi_poll("b7_LCDE3");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCDE5;
nmi_poll("b7_LCDE3");
WR((uint16_t)(0x7E00 + Y), A);
cycles += 5;
nmi_pc = 0xCDE8;
nmi_poll("b7_LCDE3");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDE9;
nmi_poll("b7_LCDE3");
cycles += 2;
nmi_pc = 0xCDE3;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCDE3"); goto b7_LCDE3_top; }
nmi_pc = 0xCDEB;
nmi_poll("b7_LCDE3");
{ uint8_t _v = (uint8_t)(RD(0x03) + 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDED;
nmi_poll("b7_LCDE3");
b7_LCDED();
return;
}
static void __attribute__((used)) b7_LCDED(void) {
b7_LCDED_top:;
nmi_pc = 0xCDED;
nmi_poll("b7_LCDED");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCDEF;
nmi_poll("b7_LCDED");
WR((uint16_t)(0x7F00 + Y), A);
cycles += 5;
nmi_pc = 0xCDF2;
nmi_poll("b7_LCDED");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDF3;
nmi_poll("b7_LCDED");
cycles += 2;
nmi_pc = 0xCDED;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCDED"); goto b7_LCDED_top; }
nmi_pc = 0xCDF5;
nmi_poll("b7_LCDED");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCDF7;
nmi_poll("b7_LCDED");
b7_LCDF7();
return;
}
static void __attribute__((used)) b7_LCDF7(void) {
b7_LCDF7_top:;
nmi_pc = 0xCDF7;
nmi_poll("b7_LCDF7");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCDF9;
nmi_poll("b7_LCDF7");
WR((uint16_t)(0x6A00 + Y), A);
cycles += 5;
nmi_pc = 0xCDFC;
nmi_poll("b7_LCDF7");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCDFD;
nmi_poll("b7_LCDF7");
cycles += 2;
nmi_pc = 0xCDF7;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCDF7"); goto b7_LCDF7_top; }
nmi_pc = 0xCDFF;
nmi_poll("b7_LCDF7");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCE01;
nmi_poll("b7_LCDF7");
b7_LCE01();
return;
}
static void __attribute__((used)) b7_LCE01(void) {
b7_LCE01_top:;
nmi_pc = 0xCE01;
nmi_poll("b7_LCE01");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCE03;
nmi_poll("b7_LCE01");
WR((uint16_t)(0x6B00 + Y), A);
cycles += 5;
nmi_pc = 0xCE06;
nmi_poll("b7_LCE01");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCE07;
nmi_poll("b7_LCE01");
cycles += 2;
nmi_pc = 0xCE01;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCE01"); goto b7_LCE01_top; }
nmi_pc = 0xCE09;
nmi_poll("b7_LCE01");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCE0B;
nmi_poll("b7_LCE01");
b7_LCE0B();
return;
}
static void __attribute__((used)) b7_LCE0B(void) {
b7_LCE0B_top:;
nmi_pc = 0xCE0B;
nmi_poll("b7_LCE0B");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCE0D;
nmi_poll("b7_LCE0B");
WR((uint16_t)(0x6C00 + Y), A);
cycles += 5;
nmi_pc = 0xCE10;
nmi_poll("b7_LCE0B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCE11;
nmi_poll("b7_LCE0B");
{ uint8_t _m = 0x58; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE13;
nmi_poll("b7_LCE0B");
cycles += 2;
nmi_pc = 0xCE0B;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCE0B"); goto b7_LCE0B_top; }
nmi_pc = 0xCE15;
nmi_poll("b7_LCE0B");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCE17;
nmi_poll("b7_LCE0B");
b7_LCE17();
return;
}
static void __attribute__((used)) b7_LCE17(void) {
b7_LCE17_top:;
nmi_pc = 0xCE17;
nmi_poll("b7_LCE17");
A = RD((uint16_t)(0x800E + Y)); setZN(A);
cycles += 4 + ((((0x800E + Y) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xCE1A;
nmi_poll("b7_LCE17");
WR((uint16_t)(0x7919 + Y), A);
cycles += 5;
nmi_pc = 0xCE1D;
nmi_poll("b7_LCE17");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCE1E;
nmi_poll("b7_LCE17");
{ uint8_t _m = 0xE0; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE20;
nmi_poll("b7_LCE17");
cycles += 2;
nmi_pc = 0xCE17;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b7_LCE17"); goto b7_LCE17_top; }
nmi_pc = 0xCE22;
nmi_poll("b7_LCE17");
A = RD(0x0707); setZN(A);
cycles += 4;
nmi_pc = 0xCE25;
nmi_poll("b7_LCE17");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE27;
nmi_poll("b7_LCE17");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCE77(); return; }
nmi_pc = 0xCE29;
nmi_poll("b7_LCE17");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xCE2C;
nmi_poll("b7_LCE17");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCE2D;
nmi_poll("b7_LCE17");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCE2E;
nmi_poll("b7_LCE17");
{ uint8_t _m = RD(0x056C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCE31;
nmi_poll("b7_LCE17");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCE32;
nmi_poll("b7_LCE17");
A = RD((uint16_t)(0xCD35 + Y)); setZN(A);
cycles += 4 + ((((0xCD35 + Y) & 0xFF00) != 0xCD00) ? 1 : 0);
nmi_pc = 0xCE35;
nmi_poll("b7_LCE17");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCE36;
nmi_poll("b7_LCE17");
{ uint8_t _m = 0x60; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE38;
nmi_poll("b7_LCE17");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCE63(); return; }
nmi_pc = 0xCE3A;
nmi_poll("b7_LCE17");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCE3B;
nmi_poll("b7_LCE17");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCE3C;
nmi_poll("b7_LCE17");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCE3E;
nmi_poll("b7_LCE17");
b7_LCE3E();
return;
}
static void __attribute__((used)) b7_LCE3E(void) {
b7_LCE3E_top:;
nmi_pc = 0xCE3E;
nmi_poll("b7_LCE3E");
A = RD((uint16_t)(0x8470 + Y)); setZN(A);
cycles += 4 + ((((0x8470 + Y) & 0xFF00) != 0x8400) ? 1 : 0);
nmi_pc = 0xCE41;
nmi_poll("b7_LCE3E");
WR((uint16_t)(0x7919 + X), A);
cycles += 5;
nmi_pc = 0xCE44;
nmi_poll("b7_LCE3E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCE45;
nmi_poll("b7_LCE3E");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCE46;
nmi_poll("b7_LCE3E");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE48;
nmi_poll("b7_LCE3E");
cycles += 2;
nmi_pc = 0xCE3E;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b7_LCE3E"); goto b7_LCE3E_top; }
nmi_pc = 0xCE4A;
nmi_poll("b7_LCE3E");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCE4B;
nmi_poll("b7_LCE3E");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCE4C;
nmi_poll("b7_LCE3E");
b7_LCE4C();
return;
}
static void __attribute__((used)) b7_LCE4C(void) {
b7_LCE4C_top:;
nmi_pc = 0xCE4C;
nmi_poll("b7_LCE4C");
A = RD((uint16_t)(0xBF00 + Y)); setZN(A);
cycles += 4 + ((((0xBF00 + Y) & 0xFF00) != 0xBF00) ? 1 : 0);
nmi_pc = 0xCE4F;
nmi_poll("b7_LCE4C");
WR((uint16_t)(0x7919 + X), A);
cycles += 5;
nmi_pc = 0xCE52;
nmi_poll("b7_LCE4C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCE53;
nmi_poll("b7_LCE4C");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCE54;
nmi_poll("b7_LCE4C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCE55;
nmi_poll("b7_LCE4C");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCE57;
nmi_poll("b7_LCE4C");
cycles += 2;
nmi_pc = 0xCE4C;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCE4C"); goto b7_LCE4C_top; }
nmi_pc = 0xCE59;
nmi_poll("b7_LCE4C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCE5A;
nmi_poll("b7_LCE4C");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCE5B;
nmi_poll("b7_LCE4C");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCE5D;
nmi_poll("b7_LCE4C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCE5E;
nmi_poll("b7_LCE4C");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE60;
nmi_poll("b7_LCE4C");
cycles += 2;
nmi_pc = 0xCE4C;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b7_LCE4C"); goto b7_LCE4C_top; }
nmi_pc = 0xCE62;
nmi_poll("b7_LCE4C");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCE63;
nmi_poll("b7_LCE4C");
b7_LCE63();
return;
}
static void __attribute__((used)) b7_LCE63(void) {
nmi_pc = 0xCE63;
nmi_poll("b7_LCE63");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCE64;
nmi_poll("b7_LCE63");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCE65;
nmi_poll("b7_LCE63");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCE66;
nmi_poll("b7_LCE63");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCE68;
nmi_poll("b7_LCE63");
b7_LCE68();
return;
}
static void __attribute__((used)) b7_LCE68(void) {
b7_LCE68_top:;
nmi_pc = 0xCE68;
nmi_poll("b7_LCE68");
A = RD((uint16_t)(0x84D8 + Y)); setZN(A);
cycles += 4 + ((((0x84D8 + Y) & 0xFF00) != 0x8400) ? 1 : 0);
nmi_pc = 0xCE6B;
nmi_poll("b7_LCE68");
WR((uint16_t)(0x79C5 + X), A);
cycles += 5;
nmi_pc = 0xCE6E;
nmi_poll("b7_LCE68");
WR((uint16_t)(0x79D5 + X), A);
cycles += 5;
nmi_pc = 0xCE71;
nmi_poll("b7_LCE68");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCE72;
nmi_poll("b7_LCE68");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCE73;
nmi_poll("b7_LCE68");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE75;
nmi_poll("b7_LCE68");
cycles += 2;
nmi_pc = 0xCE68;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b7_LCE68"); goto b7_LCE68_top; }
nmi_pc = 0xCE77;
nmi_poll("b7_LCE68");
b7_LCE77();
return;
}
static void __attribute__((used)) b7_LCE77(void) {
nmi_pc = 0xCE77;
nmi_poll("b7_LCE77");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE79;
nmi_poll("b7_LCE77");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xCE7B;
nmi_poll("b7_LCE77");
A = 0x94; setZN(A);
cycles += 2;
nmi_pc = 0xCE7D;
nmi_poll("b7_LCE77");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCE7F;
nmi_poll("b7_LCE77");
A = RD(0x0707); setZN(A);
cycles += 4;
nmi_pc = 0xCE82;
nmi_poll("b7_LCE77");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCE84;
nmi_poll("b7_LCE77");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE8E(); return; }
nmi_pc = 0xCE86;
nmi_poll("b7_LCE77");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE88;
nmi_poll("b7_LCE77");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xCE8A;
nmi_poll("b7_LCE77");
A = 0xA9; setZN(A);
cycles += 2;
nmi_pc = 0xCE8C;
nmi_poll("b7_LCE77");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCE8E;
nmi_poll("b7_LCE77");
b7_LCE8E();
return;
}
static void __attribute__((used)) b7_LCE8E(void) {
nmi_pc = 0xCE8E;
nmi_poll("b7_LCE8E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE90;
nmi_poll("b7_LCE8E");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xCE92;
nmi_poll("b7_LCE8E");
A = 0x6D; setZN(A);
cycles += 2;
nmi_pc = 0xCE94;
nmi_poll("b7_LCE8E");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xCE96;
nmi_poll("b7_LCE8E");
A = 0xA1; setZN(A);
cycles += 2;
nmi_pc = 0xCE98;
nmi_poll("b7_LCE8E");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xCE9A;
nmi_poll("b7_LCE8E");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCE9C;
nmi_poll("b7_LCE8E");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xCE9E;
nmi_poll("b7_LCE8E");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCEA0;
nmi_poll("b7_LCE8E");
b7_LCEA0();
return;
}
static void __attribute__((used)) b7_LCEA0(void) {
b7_LCEA0_top:;
nmi_pc = 0xCEA0;
nmi_poll("b7_LCEA0");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCEA2;
nmi_poll("b7_LCEA0");
WR((uint16_t)(RD(0x02) | ((uint16_t)RD((uint16_t)((0x02 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xCEA4;
nmi_poll("b7_LCEA0");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xCEA6;
nmi_poll("b7_LCEA0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCEA7;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCEA9;
nmi_poll("b7_LCEA0");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xCEAB;
nmi_poll("b7_LCEA0");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xCEAD;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCEAF;
nmi_poll("b7_LCEA0");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCEB1;
nmi_poll("b7_LCEA0");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xCEB3;
nmi_poll("b7_LCEA0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCEB4;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCEB6;
nmi_poll("b7_LCEA0");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xCEB8;
nmi_poll("b7_LCEA0");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xCEBA;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCEBC;
nmi_poll("b7_LCEA0");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xCEBE;
nmi_poll("b7_LCEA0");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xCEC0;
nmi_poll("b7_LCEA0");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCEC1;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCEC3;
nmi_poll("b7_LCEA0");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xCEC5;
nmi_poll("b7_LCEA0");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xCEC7;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCEC9;
nmi_poll("b7_LCEA0");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xCECB;
nmi_poll("b7_LCEA0");
{ uint8_t _m = RD(0x04); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xCECD;
nmi_poll("b7_LCEA0");
cycles += 2;
nmi_pc = 0xCEA0;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCEA0"); goto b7_LCEA0_top; }
nmi_pc = 0xCECF;
nmi_poll("b7_LCEA0");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xCED2;
nmi_poll("b7_LCEA0");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCED3;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCED5;
nmi_poll("b7_LCEA0");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCEF6(); return; }
nmi_pc = 0xCED7;
nmi_poll("b7_LCEA0");
Y = RD(0x056B); setZN(Y);
cycles += 4;
nmi_pc = 0xCEDA;
nmi_poll("b7_LCEA0");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCEDB;
nmi_poll("b7_LCEA0");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCEDD;
nmi_poll("b7_LCEA0");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCEF6(); return; }
nmi_pc = 0xCEDF;
nmi_poll("b7_LCEA0");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCEE0;
nmi_poll("b7_LCEA0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCEE1;
nmi_poll("b7_LCEA0");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCEE2;
nmi_poll("b7_LCEA0");
A = RD((uint16_t)(0x9624 + Y)); setZN(A);
cycles += 4 + ((((0x9624 + Y) & 0xFF00) != 0x9600) ? 1 : 0);
nmi_pc = 0xCEE5;
nmi_poll("b7_LCEA0");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xCEE7;
nmi_poll("b7_LCEA0");
A = RD((uint16_t)(0x9625 + Y)); setZN(A);
cycles += 4 + ((((0x9625 + Y) & 0xFF00) != 0x9600) ? 1 : 0);
nmi_pc = 0xCEEA;
nmi_poll("b7_LCEA0");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCEEC;
nmi_poll("b7_LCEA0");
Y = 0x13; setZN(Y);
cycles += 2;
nmi_pc = 0xCEEE;
nmi_poll("b7_LCEA0");
b7_LCEEE();
return;
}
static void __attribute__((used)) b7_LCEEE(void) {
b7_LCEEE_top:;
nmi_pc = 0xCEEE;
nmi_poll("b7_LCEEE");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCEF0;
nmi_poll("b7_LCEEE");
WR((uint16_t)(0x6DE2 + Y), A);
cycles += 5;
nmi_pc = 0xCEF3;
nmi_poll("b7_LCEEE");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCEF4;
nmi_poll("b7_LCEEE");
cycles += 2;
nmi_pc = 0xCEEE;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCEEE"); goto b7_LCEEE_top; }
nmi_pc = 0xCEF6;
nmi_poll("b7_LCEEE");
b7_LCEF6();
return;
}
static void __attribute__((used)) b7_LCEF6(void) {
nmi_pc = 0xCEF6;
nmi_poll("b7_LCEF6");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xCEF9;
nmi_poll("b7_LCEF6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LCF09(); return; }
nmi_pc = 0xCEFB;
nmi_poll("b7_LCEF6");
A = RD(0x0709); setZN(A);
cycles += 4;
nmi_pc = 0xCEFE;
nmi_poll("b7_LCEF6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_CF05(); return; }
nmi_pc = 0xCF00;
nmi_poll("b7_LCEF6");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xCF02;
nmi_poll("b7_LCEF6");
nmi_poll("b7_LCEF6");
cycles += 3;
b7_LCF0B(); return;
nmi_pc = 0xCF05;
nmi_poll("b7_LCEF6");
}
static void __attribute__((used)) b7_entry_CF05(void) {
nmi_pc = 0xCF05;
nmi_poll("b7_entry_CF05");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCF08;
nmi_poll("b7_entry_CF05");
cycles += 6;
return;
nmi_pc = 0xCF09;
nmi_poll("b7_entry_CF05");
}
static void __attribute__((used)) b7_LCF09(void) {
nmi_pc = 0xCF09;
nmi_poll("b7_LCF09");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xCF0B;
nmi_poll("b7_LCF09");
b7_LCF0B();
return;
}
static void __attribute__((used)) b7_LCF0B(void) {
nmi_pc = 0xCF0B;
nmi_poll("b7_LCF0B");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0xCF0E;
nmi_poll("b7_LCF0B");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCF10;
nmi_poll("b7_LCF0B");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF12;
nmi_poll("b7_LCF0B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF1D(); return; }
nmi_pc = 0xCF14;
nmi_poll("b7_LCF0B");
Y = RD(0x056B); setZN(Y);
cycles += 4;
nmi_pc = 0xCF17;
nmi_poll("b7_LCF0B");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF19;
nmi_poll("b7_LCF0B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF1D(); return; }
nmi_pc = 0xCF1B;
nmi_poll("b7_LCF0B");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xCF1D;
nmi_poll("b7_LCF0B");
b7_LCF1D();
return;
}
static void __attribute__((used)) b7_LCF1D(void) {
nmi_pc = 0xCF1D;
nmi_poll("b7_LCF1D");
WR(0x075F, A);
cycles += 4;
nmi_pc = 0xCF20;
nmi_poll("b7_LCF1D");
cycles += 6;
return;
nmi_pc = 0xCF21;
nmi_poll("b7_LCF1D");
}
static void __attribute__((used)) b7_entry_CF21(void) {
nmi_pc = 0xCF21;
nmi_poll("b7_entry_CF21");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xCF23;
nmi_poll("b7_entry_CF21");
nmi_poll("b7_entry_CF21");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x25; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF26;
nmi_poll("b7_entry_CF21");
nmi_pc = 0xCF26;
nmi_poll("b7_entry_CF21");
nmi_poll("b7_entry_CF21");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x28; S = (uint8_t)(S - 1);
b7_LB9CA();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF29;
nmi_poll("b7_entry_CF21");
nmi_pc = 0xCF29;
nmi_poll("b7_entry_CF21");
nmi_poll("b7_entry_CF21");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x2B; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF2C;
nmi_poll("b7_entry_CF21");
nmi_pc = 0xCF2C;
nmi_poll("b7_entry_CF21");
{ uint8_t _v = (uint8_t)(RD(0x0738) + 1); WR(0x0738, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCF2F;
nmi_poll("b7_entry_CF21");
cycles += 6;
return;
nmi_pc = 0xCF30;
nmi_poll("b7_entry_CF21");
}
static void __attribute__((used)) b7_entry_CF30(void) {
nmi_pc = 0xCF30;
nmi_poll("b7_entry_CF30");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xCF33;
nmi_poll("b7_entry_CF30");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCF34;
nmi_poll("b7_entry_CF30");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCF35;
nmi_poll("b7_entry_CF30");
{ uint8_t _m = RD(0x0706); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCF38;
nmi_poll("b7_entry_CF30");
{ uint8_t _m = RD(0x0707); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCF3B;
nmi_poll("b7_entry_CF30");
cycles += 6;
return;
nmi_pc = 0xCF3C;
nmi_poll("b7_entry_CF30");
}
static void __attribute__((used)) b7_entry_CF3C(void) {
nmi_pc = 0xCF3C;
nmi_poll("b7_entry_CF3C");
nmi_poll("b7_entry_CF3C");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x3E; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF3F;
nmi_poll("b7_entry_CF3C");
nmi_pc = 0xCF3F;
nmi_poll("b7_entry_CF3C");
nmi_poll("b7_entry_CF3C");
cycles += 6;
{ uint8_t _i = RD(0x073D);
uint16_t _t = (uint16_t)(RD((uint16_t)(0xCF42 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xCF43 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xD25E: b7_entry_D25E(); return;
case 0xD269: b7_entry_D269(); return;
case 0xD05B: b7_entry_D05B(); return;
case 0xD0FC: b7_entry_D0FC(); return;
case 0xD120: b7_entry_D120(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_CF3C");
}
static void __attribute__((used)) b7_entry_CF4C(void) {
nmi_pc = 0xCF4C;
nmi_poll("b7_entry_CF4C");
nmi_poll("b7_entry_CF4C");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x4E; S = (uint8_t)(S - 1);
b7_entry_D24C();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF4F;
nmi_poll("b7_entry_CF4C");
nmi_pc = 0xCF4F;
nmi_poll("b7_entry_CF4C");
nmi_poll("b7_entry_CF4C");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF52;
nmi_poll("b7_entry_CF4C");
nmi_pc = 0xCF52;
nmi_poll("b7_entry_CF4C");
A = RD(0x0561); setZN(A);
cycles += 4;
nmi_pc = 0xCF55;
nmi_poll("b7_entry_CF4C");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xCF58;
nmi_poll("b7_entry_CF4C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF60(); return; }
nmi_pc = 0xCF5A;
nmi_poll("b7_entry_CF4C");
{ uint8_t _m = 0x1D; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF5C;
nmi_poll("b7_entry_CF4C");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LCF60(); return; }
nmi_pc = 0xCF5E;
nmi_poll("b7_entry_CF4C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCF60;
nmi_poll("b7_entry_CF4C");
b7_LCF60();
return;
}
static void __attribute__((used)) b7_LCF60(void) {
nmi_pc = 0xCF60;
nmi_poll("b7_LCF60");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCF61;
nmi_poll("b7_LCF60");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCF62;
nmi_poll("b7_LCF60");
{ uint8_t _m = RD(0x3B); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCF64;
nmi_poll("b7_LCF60");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCF65;
nmi_poll("b7_LCF60");
A = RD((uint16_t)(0x6AFC + Y)); setZN(A);
cycles += 4 + ((((0x6AFC + Y) & 0xFF00) != 0x6A00) ? 1 : 0);
nmi_pc = 0xCF68;
nmi_poll("b7_LCF60");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCF69;
nmi_poll("b7_LCF60");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCF6B;
nmi_poll("b7_LCF60");
{ uint8_t _m = 0xFC; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF6D;
nmi_poll("b7_LCF60");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFB2(); return; }
nmi_pc = 0xCF6F;
nmi_poll("b7_LCF60");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCF70;
nmi_poll("b7_LCF60");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCF72;
nmi_poll("b7_LCF60");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCF73;
nmi_poll("b7_LCF60");
{ uint8_t _m = RD(0x0748); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xCF76;
nmi_poll("b7_LCF60");
WR(0x0748, A);
cycles += 4;
nmi_pc = 0xCF79;
nmi_poll("b7_LCF60");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCF7B;
nmi_poll("b7_LCF60");
WR(0x07FF, Y);
cycles += 4;
nmi_pc = 0xCF7E;
nmi_poll("b7_LCF60");
WR(0x05E9, Y);
cycles += 4;
nmi_pc = 0xCF81;
nmi_poll("b7_LCF60");
Y = 0x90; setZN(Y);
cycles += 2;
nmi_pc = 0xCF83;
nmi_poll("b7_LCF60");
WR(0x4000, Y);
cycles += 4;
nmi_pc = 0xCF86;
nmi_poll("b7_LCF60");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCF88;
nmi_poll("b7_LCF60");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xCF8B;
nmi_poll("b7_LCF60");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCF9D(); return; }
nmi_pc = 0xCF8D;
nmi_poll("b7_LCF60");
nmi_poll("b7_LCF60");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_D03D();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF90;
nmi_poll("b7_LCF60");
nmi_pc = 0xCF90;
nmi_poll("b7_LCF60");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCF92;
nmi_poll("b7_LCF60");
WR(0x0707, Y);
cycles += 4;
nmi_pc = 0xCF95;
nmi_poll("b7_LCF60");
{ uint8_t _v = (uint8_t)(RD(0x0709) + 1); WR(0x0709, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCF98;
nmi_poll("b7_LCF60");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCF9A;
nmi_poll("b7_LCF60");
b7_LCF9A();
return;
}
static void __attribute__((used)) b7_LCF9A(void) {
nmi_pc = 0xCF9A;
nmi_poll("b7_LCF9A");
nmi_poll("b7_LCF9A");
cycles += 3;
b7_LCFF8(); return;
nmi_pc = 0xCF9D;
nmi_poll("b7_LCF9A");
}
static void __attribute__((used)) b7_LCF9D(void) {
nmi_pc = 0xCF9D;
nmi_poll("b7_LCF9D");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xCF9F;
nmi_poll("b7_LCF9D");
WR(0x05E9, Y);
cycles += 4;
nmi_pc = 0xCFA2;
nmi_poll("b7_LCF9D");
Y = RD(0x0706); setZN(Y);
cycles += 4;
nmi_pc = 0xCFA5;
nmi_poll("b7_LCF9D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF9A(); return; }
nmi_pc = 0xCFA7;
nmi_poll("b7_LCF9D");
Y = RD(0x0561); setZN(Y);
cycles += 4;
nmi_pc = 0xCFAA;
nmi_poll("b7_LCF9D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF9A(); return; }
nmi_pc = 0xCFAC;
nmi_poll("b7_LCF9D");
WR(0x05E9, Y);
cycles += 4;
nmi_pc = 0xCFAF;
nmi_poll("b7_LCF9D");
nmi_poll("b7_LCF9D");
cycles += 3;
b7_LCFF8(); return;
nmi_pc = 0xCFB2;
nmi_poll("b7_LCF9D");
}
static void __attribute__((used)) b7_LCFB2(void) {
nmi_pc = 0xCFB2;
nmi_poll("b7_LCFB2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCFB3;
nmi_poll("b7_LCFB2");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCFB4;
nmi_poll("b7_LCFB2");
WR(0x0561, A);
cycles += 4;
nmi_pc = 0xCFB7;
nmi_poll("b7_LCFB2");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCFB8;
nmi_poll("b7_LCFB2");
X = RD(0x0704); setZN(X);
cycles += 4;
nmi_pc = 0xCFBB;
nmi_poll("b7_LCFB2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFC2(); return; }
nmi_pc = 0xCFBD;
nmi_poll("b7_LCFB2");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCFBF;
nmi_poll("b7_LCFB2");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xCFC2;
nmi_poll("b7_LCFB2");
b7_LCFC2();
return;
}
static void __attribute__((used)) b7_LCFC2(void) {
nmi_pc = 0xCFC2;
nmi_poll("b7_LCFC2");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCFC4;
nmi_poll("b7_LCFC2");
WR(0x0701, A);
cycles += 4;
nmi_pc = 0xCFC7;
nmi_poll("b7_LCFC2");
A = RD(0x0561); setZN(A);
cycles += 4;
nmi_pc = 0xCFCA;
nmi_poll("b7_LCFC2");
{ uint8_t _m = 0x24; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFCC;
nmi_poll("b7_LCFC2");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_entry_CFEC(); return; }
nmi_pc = 0xCFCE;
nmi_poll("b7_LCFC2");
A = RD(0x075B); setZN(A);
cycles += 4;
nmi_pc = 0xCFD1;
nmi_poll("b7_LCFC2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CFEC(); return; }
nmi_pc = 0xCFD3;
nmi_poll("b7_LCFC2");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCFD4;
nmi_poll("b7_LCFC2");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCFD6;
nmi_poll("b7_LCFC2");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xCFD9;
nmi_poll("b7_LCFC2");
{ uint8_t _v = (uint8_t)(RD(0x075B) - 1); WR(0x075B, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xCFDC;
nmi_poll("b7_LCFC2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_CFEC(); return; }
nmi_pc = 0xCFDE;
nmi_poll("b7_LCFC2");
A = RD(0x056B); setZN(A);
cycles += 4;
nmi_pc = 0xCFE1;
nmi_poll("b7_LCFC2");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFE3;
nmi_poll("b7_LCFC2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_CFEC(); return; }
nmi_pc = 0xCFE5;
nmi_poll("b7_LCFC2");
nmi_poll("b7_LCFC2");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0xE7; S = (uint8_t)(S - 1);
b7_entry_D03D();
S = (uint8_t)(S + 2);
nmi_pc = 0xCFE8;
nmi_poll("b7_LCFC2");
nmi_pc = 0xCFE8;
nmi_poll("b7_LCFC2");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCFEA;
nmi_poll("b7_LCFC2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFF3(); return; }
nmi_pc = 0xCFEC;
nmi_poll("b7_LCFC2");
b7_entry_CFEC();
return;
}
static void __attribute__((used)) b7_entry_CFEC(void) {
nmi_pc = 0xCFEC;
nmi_poll("b7_entry_CFEC");
X = RD(0x0704); setZN(X);
cycles += 4;
nmi_pc = 0xCFEF;
nmi_poll("b7_entry_CFEC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFF6(); return; }
nmi_pc = 0xCFF1;
nmi_poll("b7_entry_CFEC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCFF3;
nmi_poll("b7_entry_CFEC");
b7_LCFF3();
return;
}
static void __attribute__((used)) b7_LCFF3(void) {
nmi_pc = 0xCFF3;
nmi_poll("b7_LCFF3");
WR(0x075F, A);
cycles += 4;
nmi_pc = 0xCFF6;
nmi_poll("b7_LCFF3");
b7_LCFF6();
return;
}
static void __attribute__((used)) b7_LCFF6(void) {
nmi_pc = 0xCFF6;
nmi_poll("b7_LCFF6");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xCFF8;
nmi_poll("b7_LCFF6");
b7_LCFF8();
return;
}
static void __attribute__((used)) b7_LCFF8(void) {
nmi_pc = 0xCFF8;
nmi_poll("b7_LCFF8");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0xCFFB;
nmi_poll("b7_LCFF8");
cycles += 6;
return;
nmi_pc = 0xCFFC;
nmi_poll("b7_LCFF8");
}
static void __attribute__((used)) b7_entry_CFFC(void) {
nmi_pc = 0xCFFC;
nmi_poll("b7_entry_CFFC");
nmi_poll("b7_entry_CFFC");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0xFE; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xCFFF;
nmi_poll("b7_entry_CFFC");
nmi_pc = 0xCFFF;
nmi_poll("b7_entry_CFFC");
A = RD(0x0561); setZN(A);
cycles += 4;
nmi_pc = 0xD002;
nmi_poll("b7_entry_CFFC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD003;
nmi_poll("b7_entry_CFFC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD004;
nmi_poll("b7_entry_CFFC");
{ uint8_t _m = RD(0x3B); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD006;
nmi_poll("b7_entry_CFFC");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD007;
nmi_poll("b7_entry_CFFC");
A = RD((uint16_t)(0x8817 + Y)); setZN(A);
cycles += 4 + ((((0x8817 + Y) & 0xFF00) != 0x8800) ? 1 : 0);
nmi_pc = 0xD00A;
nmi_poll("b7_entry_CFFC");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD00C;
nmi_poll("b7_entry_CFFC");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD00D;
nmi_poll("b7_entry_CFFC");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD00E;
nmi_poll("b7_entry_CFFC");
WR(0x0561, A);
cycles += 4;
nmi_pc = 0xD011;
nmi_poll("b7_entry_CFFC");
A = RD((uint16_t)(0x8817 + Y)); setZN(A);
cycles += 4 + ((((0x8817 + Y) & 0xFF00) != 0x8800) ? 1 : 0);
nmi_pc = 0xD014;
nmi_poll("b7_entry_CFFC");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD016;
nmi_poll("b7_entry_CFFC");
WR(0x075C, A);
cycles += 4;
nmi_pc = 0xD019;
nmi_poll("b7_entry_CFFC");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD01B;
nmi_poll("b7_entry_CFFC");
WR(0x0701, A);
cycles += 4;
nmi_pc = 0xD01E;
nmi_poll("b7_entry_CFFC");
A = RD(0x075B); setZN(A);
cycles += 4;
nmi_pc = 0xD021;
nmi_poll("b7_entry_CFFC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD022;
nmi_poll("b7_entry_CFFC");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD024;
nmi_poll("b7_entry_CFFC");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD025;
nmi_poll("b7_entry_CFFC");
nmi_poll("b7_entry_CFFC");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x27; S = (uint8_t)(S - 1);
b7_entry_C690();
S = (uint8_t)(S + 2);
nmi_pc = 0xD028;
nmi_poll("b7_entry_CFFC");
nmi_pc = 0xD028;
nmi_poll("b7_entry_CFFC");
nmi_poll("b7_entry_CFFC");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x2A; S = (uint8_t)(S - 1);
b7_entry_CFEC();
S = (uint8_t)(S + 2);
nmi_pc = 0xD02B;
nmi_poll("b7_entry_CFFC");
nmi_pc = 0xD02B;
nmi_poll("b7_entry_CFFC");
X = RD(0x075B); setZN(X);
cycles += 4;
nmi_pc = 0xD02E;
nmi_poll("b7_entry_CFFC");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD02F;
nmi_poll("b7_entry_CFFC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD041(); return; }
nmi_pc = 0xD031;
nmi_poll("b7_entry_CFFC");
A = RD(0x056B); setZN(A);
cycles += 4;
nmi_pc = 0xD034;
nmi_poll("b7_entry_CFFC");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD036;
nmi_poll("b7_entry_CFFC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD041(); return; }
nmi_pc = 0xD038;
nmi_poll("b7_entry_CFFC");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xD03A;
nmi_poll("b7_entry_CFFC");
WR(0x075F, A);
cycles += 4;
nmi_pc = 0xD03D;
nmi_poll("b7_entry_CFFC");
b7_entry_D03D();
return;
}
static void __attribute__((used)) b7_entry_D03D(void) {
nmi_pc = 0xD03D;
nmi_poll("b7_entry_D03D");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xD03F;
nmi_poll("b7_entry_D03D");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xD041;
nmi_poll("b7_entry_D03D");
b7_LD041();
return;
}
static void __attribute__((used)) b7_LD041(void) {
nmi_pc = 0xD041;
nmi_poll("b7_LD041");
cycles += 6;
return;
nmi_pc = 0xD042;
nmi_poll("b7_LD041");
}
static void __attribute__((used)) b7_entry_D042(void) {
nmi_pc = 0xD042;
nmi_poll("b7_entry_D042");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD044;
nmi_poll("b7_entry_D042");
nmi_poll("b7_entry_D042");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x46; S = (uint8_t)(S - 1);
b7_LFFB1();
S = (uint8_t)(S + 2);
nmi_pc = 0xD047;
nmi_poll("b7_entry_D042");
nmi_pc = 0xD047;
nmi_poll("b7_entry_D042");
nmi_poll("b7_entry_D042");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x49; S = (uint8_t)(S - 1);
b7_entry_D266();
S = (uint8_t)(S + 2);
nmi_pc = 0xD04A;
nmi_poll("b7_entry_D042");
nmi_pc = 0xD04A;
nmi_poll("b7_entry_D042");
nmi_poll("b7_entry_D042");
cycles += 3;
b7_entry_CF05(); return;
nmi_pc = 0xD04D;
nmi_poll("b7_entry_D042");
}
static void __attribute__((used)) b7_entry_D04D(void) {
nmi_pc = 0xD04D;
nmi_poll("b7_entry_D04D");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xD04F;
nmi_poll("b7_entry_D04D");
nmi_poll("b7_entry_D04D");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_LFFB1();
S = (uint8_t)(S + 2);
nmi_pc = 0xD052;
nmi_poll("b7_entry_D04D");
nmi_pc = 0xD052;
nmi_poll("b7_entry_D04D");
nmi_poll("b7_entry_D04D");
cycles += 6;
{ uint8_t _i = RD(0x073D);
uint16_t _t = (uint16_t)(RD((uint16_t)(0xD055 + (uint16_t)_i * 2)) | ((uint16_t)RD((uint16_t)(0xD056 + (uint16_t)_i * 2)) << 8));
nmi_pc = _t;
switch (_t) {
case 0xD266: b7_entry_D266(); return;
case 0xD0B8: b7_entry_D0B8(); return;
case 0xD150: b7_entry_D150(); return;
default: __builtin_trap();
} }
nmi_poll("b7_entry_D04D");
}
static void __attribute__((used)) b7_entry_D05B(void) {
nmi_pc = 0xD05B;
nmi_poll("b7_entry_D05B");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xD05D;
nmi_poll("b7_entry_D05B");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD05F;
nmi_poll("b7_entry_D05B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD060;
nmi_poll("b7_entry_D05B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD061;
nmi_poll("b7_entry_D05B");
{ uint8_t _m = 0x30; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD063;
nmi_poll("b7_entry_D05B");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD065;
nmi_poll("b7_entry_D05B");
{ _cycpp = (uint16_t)(RD(0xD4) | ((uint16_t)RD((uint16_t)(((0xD4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD067;
nmi_poll("b7_entry_D05B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD068;
nmi_poll("b7_entry_D05B");
{ uint8_t _m = 0x70; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD06A;
nmi_poll("b7_entry_D05B");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD06C;
nmi_poll("b7_entry_D05B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD07D(); return; }
nmi_pc = 0xD06E;
nmi_poll("b7_entry_D05B");
X = RD(0x0707); setZN(X);
cycles += 4;
nmi_pc = 0xD071;
nmi_poll("b7_entry_D05B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD07D(); return; }
nmi_pc = 0xD073;
nmi_poll("b7_entry_D05B");
X = RD(0x0785); setZN(X);
cycles += 4;
nmi_pc = 0xD076;
nmi_poll("b7_entry_D05B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD07D(); return; }
nmi_pc = 0xD078;
nmi_poll("b7_entry_D05B");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xD07A;
nmi_poll("b7_entry_D05B");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD07C;
nmi_poll("b7_entry_D05B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD07D;
nmi_poll("b7_entry_D05B");
b7_LD07D();
return;
}
static void __attribute__((used)) b7_LD07D(void) {
nmi_pc = 0xD07D;
nmi_poll("b7_LD07D");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD07E;
nmi_poll("b7_LD07D");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD080;
nmi_poll("b7_LD07D");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xD082;
nmi_poll("b7_LD07D");
WR(0x0302, A);
cycles += 4;
nmi_pc = 0xD085;
nmi_poll("b7_LD07D");
WR(0x0303, Y);
cycles += 4;
nmi_pc = 0xD088;
nmi_poll("b7_LD07D");
b7_LD088();
return;
}
static void __attribute__((used)) b7_LD088(void) {
b7_LD088_top:;
nmi_pc = 0xD088;
nmi_poll("b7_LD088");
A = RD((uint16_t)(0x7919 + X)); setZN(A);
cycles += 4 + ((((0x7919 + X) & 0xFF00) != 0x7900) ? 1 : 0);
nmi_pc = 0xD08B;
nmi_poll("b7_LD088");
WR((uint16_t)(0x0305 + Y), A);
cycles += 5;
nmi_pc = 0xD08E;
nmi_poll("b7_LD088");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD08F;
nmi_poll("b7_LD088");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD090;
nmi_poll("b7_LD088");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD092;
nmi_poll("b7_LD088");
cycles += 2;
nmi_pc = 0xD088;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b7_LD088"); goto b7_LD088_top; }
nmi_pc = 0xD094;
nmi_poll("b7_LD088");
X = RD(0x00); setZN(X);
cycles += 3;
nmi_pc = 0xD096;
nmi_poll("b7_LD088");
b7_LD096();
return;
}
static void __attribute__((used)) b7_LD096(void) {
nmi_pc = 0xD096;
nmi_poll("b7_LD096");
A = RD((uint16_t)(0x79A9 + X)); setZN(A);
cycles += 4 + ((((0x79A9 + X) & 0xFF00) != 0x7900) ? 1 : 0);
nmi_pc = 0xD099;
nmi_poll("b7_LD096");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD09B;
nmi_poll("b7_LD096");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD0A3(); return; }
nmi_pc = 0xD09D;
nmi_poll("b7_LD096");
A = RD(0x0305); setZN(A);
cycles += 4;
nmi_pc = 0xD0A0;
nmi_poll("b7_LD096");
WR(0x0751, A);
cycles += 4;
nmi_pc = 0xD0A3;
nmi_poll("b7_LD096");
b7_LD0A3();
return;
}
static void __attribute__((used)) b7_LD0A3(void) {
nmi_pc = 0xD0A3;
nmi_poll("b7_LD0A3");
WR((uint16_t)(0x0305 + Y), A);
cycles += 5;
nmi_pc = 0xD0A6;
nmi_poll("b7_LD0A3");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD0A7;
nmi_poll("b7_LD0A3");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD0A8;
nmi_poll("b7_LD0A3");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD0AA;
nmi_poll("b7_LD0A3");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD096(); return; }
nmi_pc = 0xD0AC;
nmi_poll("b7_LD0A3");
WR(0x0304, Y);
cycles += 4;
nmi_pc = 0xD0AF;
nmi_poll("b7_LD0A3");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD0B1;
nmi_poll("b7_LD0A3");
WR((uint16_t)(0x0305 + Y), A);
cycles += 5;
nmi_pc = 0xD0B4;
nmi_poll("b7_LD0A3");
{ uint8_t _v = (uint8_t)(RD(0x073D) + 1); WR(0x073D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD0B7;
nmi_poll("b7_LD0A3");
cycles += 6;
return;
nmi_pc = 0xD0B8;
nmi_poll("b7_LD0A3");
}
static void __attribute__((used)) b7_entry_D0B8(void) {
nmi_pc = 0xD0B8;
nmi_poll("b7_entry_D0B8");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xD0BA;
nmi_poll("b7_entry_D0B8");
nmi_poll("b7_entry_D0B8");
cycles += 3;
b7_LD11A(); return;
nmi_pc = 0xD0BD;
nmi_poll("b7_entry_D0B8");
}
static void __attribute__((used)) b7_entry_D0FC(void) {
nmi_pc = 0xD0FC;
nmi_poll("b7_entry_D0FC");
nmi_poll("b7_entry_D0FC");
cycles += 6;
stk[S] = 0xD0; S = (uint8_t)(S - 1);
stk[S] = 0xFE; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD0FF;
nmi_poll("b7_entry_D0FC");
nmi_pc = 0xD0FF;
nmi_poll("b7_entry_D0FC");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xD101;
nmi_poll("b7_entry_D0FC");
WR(0x074F, A);
cycles += 4;
nmi_pc = 0xD104;
nmi_poll("b7_entry_D0FC");
WR(0x0750, A);
cycles += 4;
nmi_pc = 0xD107;
nmi_poll("b7_entry_D0FC");
Y = RD(0x0301); setZN(Y);
cycles += 4;
nmi_pc = 0xD10A;
nmi_poll("b7_entry_D0FC");
nmi_poll("b7_entry_D0FC");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b0_entry_96A8();
S = (uint8_t)(S + 2);
nmi_pc = 0xD10D;
nmi_poll("b7_entry_D0FC");
nmi_pc = 0xD10D;
nmi_poll("b7_entry_D0FC");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xD10F;
nmi_poll("b7_entry_D0FC");
WR(0x074F, A);
cycles += 4;
nmi_pc = 0xD112;
nmi_poll("b7_entry_D0FC");
Y = RD(0x0301); setZN(Y);
cycles += 4;
nmi_pc = 0xD115;
nmi_poll("b7_entry_D0FC");
nmi_poll("b7_entry_D0FC");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b0_entry_96A8();
S = (uint8_t)(S + 2);
nmi_pc = 0xD118;
nmi_poll("b7_entry_D0FC");
nmi_pc = 0xD118;
nmi_poll("b7_entry_D0FC");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xD11A;
nmi_poll("b7_entry_D0FC");
b7_LD11A();
return;
}
static void __attribute__((used)) b7_LD11A(void) {
nmi_pc = 0xD11A;
nmi_poll("b7_LD11A");
{ uint8_t _v = (uint8_t)(RD(0x073D) + 1); WR(0x073D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD11D;
nmi_poll("b7_LD11A");
nmi_poll("b7_LD11A");
cycles += 3;
b7_LD158(); return;
nmi_pc = 0xD120;
nmi_poll("b7_LD11A");
}
static void __attribute__((used)) b7_entry_D120(void) {
nmi_pc = 0xD120;
nmi_poll("b7_entry_D120");
nmi_poll("b7_entry_D120");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x22; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD123;
nmi_poll("b7_entry_D120");
nmi_pc = 0xD123;
nmi_poll("b7_entry_D120");
nmi_poll("b7_entry_D120");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x25; S = (uint8_t)(S - 1);
b0_entry_9A04();
S = (uint8_t)(S + 2);
nmi_pc = 0xD126;
nmi_poll("b7_entry_D120");
nmi_pc = 0xD126;
nmi_poll("b7_entry_D120");
nmi_poll("b7_entry_D120");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x28; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xD129;
nmi_poll("b7_entry_D120");
nmi_pc = 0xD129;
nmi_poll("b7_entry_D120");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xD12B;
nmi_poll("b7_entry_D120");
b7_LD12B();
return;
}
static void __attribute__((used)) b7_LD12B(void) {
nmi_pc = 0xD12B;
nmi_poll("b7_LD12B");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xD12D;
nmi_poll("b7_LD12B");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD12F;
nmi_poll("b7_LD12B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD135(); return; }
nmi_pc = 0xD131;
nmi_poll("b7_LD12B");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD132;
nmi_poll("b7_LD12B");
nmi_poll("b7_LD12B");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x34; S = (uint8_t)(S - 1);
b7_entry_D625();
S = (uint8_t)(S + 2);
nmi_pc = 0xD135;
nmi_poll("b7_LD12B");
nmi_pc = 0xD135;
nmi_poll("b7_LD12B");
b7_LD135();
return;
}
static void __attribute__((used)) b7_LD135(void) {
nmi_pc = 0xD135;
nmi_poll("b7_LD135");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD136;
nmi_poll("b7_LD135");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD12B(); return; }
nmi_pc = 0xD138;
nmi_poll("b7_LD135");
A = RD(0x0740); setZN(A);
cycles += 4;
nmi_pc = 0xD13B;
nmi_poll("b7_LD135");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD143(); return; }
nmi_pc = 0xD13D;
nmi_poll("b7_LD135");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD13F;
nmi_poll("b7_LD135");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD14B(); return; }
nmi_pc = 0xD141;
nmi_poll("b7_LD135");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_D120(); return; }
nmi_pc = 0xD143;
nmi_poll("b7_LD135");
b7_LD143();
return;
}
static void __attribute__((used)) b7_LD143(void) {
nmi_pc = 0xD143;
nmi_poll("b7_LD143");
{ uint8_t _v = (uint8_t)(RD(0x0722) - 1); WR(0x0722, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD146;
nmi_poll("b7_LD143");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD14B(); return; }
nmi_pc = 0xD148;
nmi_poll("b7_LD143");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD14B;
nmi_poll("b7_LD143");
b7_LD14B();
return;
}
static void __attribute__((used)) b7_LD14B(void) {
nmi_pc = 0xD14B;
nmi_poll("b7_LD14B");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD14D;
nmi_poll("b7_LD14B");
nmi_poll("b7_LD14B");
cycles += 3;
b7_LD158(); return;
nmi_pc = 0xD150;
nmi_poll("b7_LD14B");
}
static void __attribute__((used)) b7_entry_D150(void) {
nmi_pc = 0xD150;
nmi_poll("b7_entry_D150");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD153;
nmi_poll("b7_entry_D150");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xD155;
nmi_poll("b7_entry_D150");
nmi_poll("b7_entry_D150");
cycles += 3;
b7_LD158(); return;
nmi_pc = 0xD158;
nmi_poll("b7_entry_D150");
}
static void __attribute__((used)) b7_LD158(void) {
nmi_pc = 0xD158;
nmi_poll("b7_LD158");
WR(0x0725, A);
cycles += 4;
nmi_pc = 0xD15B;
nmi_poll("b7_LD158");
cycles += 6;
return;
nmi_pc = 0xD15C;
nmi_poll("b7_LD158");
}
static void __attribute__((used)) b7_entry_D15C(void) {
nmi_pc = 0xD15C;
nmi_poll("b7_entry_D15C");
A = RD(0x0738); setZN(A);
cycles += 4;
nmi_pc = 0xD15F;
nmi_poll("b7_entry_D15C");
{ uint8_t _m = RD(0x0739); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xD162;
nmi_poll("b7_entry_D15C");
WR(0x0739, A);
cycles += 4;
nmi_pc = 0xD165;
nmi_poll("b7_entry_D15C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD195(); return; }
nmi_pc = 0xD167;
nmi_poll("b7_entry_D15C");
cycles += 6;
return;
nmi_pc = 0xD168;
nmi_poll("b7_entry_D15C");
}
static void __attribute__((used)) b7_entry_D168(void) {
nmi_pc = 0xD168;
nmi_poll("b7_entry_D168");
A = RD(0x0736); setZN(A);
cycles += 4;
nmi_pc = 0xD16B;
nmi_poll("b7_entry_D168");
{ uint8_t _m = RD(0x0737); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xD16E;
nmi_poll("b7_entry_D168");
WR(0x0737, A);
cycles += 4;
nmi_pc = 0xD171;
nmi_poll("b7_entry_D168");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD18D(); return; }
nmi_pc = 0xD173;
nmi_poll("b7_entry_D168");
cycles += 6;
return;
nmi_pc = 0xD174;
nmi_poll("b7_entry_D168");
}
static void __attribute__((used)) b7_entry_D174(void) {
nmi_pc = 0xD174;
nmi_poll("b7_entry_D174");
A = RD(0x076C); setZN(A);
cycles += 4;
nmi_pc = 0xD177;
nmi_poll("b7_entry_D174");
{ uint8_t _m = RD(0x076D); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xD17A;
nmi_poll("b7_entry_D174");
WR(0x076D, A);
cycles += 4;
nmi_pc = 0xD17D;
nmi_poll("b7_entry_D174");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD19A(); return; }
nmi_pc = 0xD17F;
nmi_poll("b7_entry_D174");
nmi_poll("b7_entry_D174");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b7_entry_D24C();
S = (uint8_t)(S + 2);
nmi_pc = 0xD182;
nmi_poll("b7_entry_D174");
nmi_pc = 0xD182;
nmi_poll("b7_entry_D174");
A = RD(0x076C); setZN(A);
cycles += 4;
nmi_pc = 0xD185;
nmi_poll("b7_entry_D174");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD187;
nmi_poll("b7_entry_D174");
WR(0x073C, Y);
cycles += 4;
nmi_pc = 0xD18A;
nmi_poll("b7_entry_D174");
WR(0x0736, Y);
cycles += 4;
nmi_pc = 0xD18D;
nmi_poll("b7_entry_D174");
b7_LD18D();
return;
}
static void __attribute__((used)) b7_LD18D(void) {
nmi_pc = 0xD18D;
nmi_poll("b7_LD18D");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD18F;
nmi_poll("b7_LD18D");
WR(0x073B, Y);
cycles += 4;
nmi_pc = 0xD192;
nmi_poll("b7_LD18D");
WR(0x0738, Y);
cycles += 4;
nmi_pc = 0xD195;
nmi_poll("b7_LD18D");
b7_LD195();
return;
}
static void __attribute__((used)) b7_LD195(void) {
nmi_pc = 0xD195;
nmi_poll("b7_LD195");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD197;
nmi_poll("b7_LD195");
WR(0x073D, Y);
cycles += 4;
nmi_pc = 0xD19A;
nmi_poll("b7_LD195");
b7_LD19A();
return;
}
static void __attribute__((used)) b7_LD19A(void) {
nmi_pc = 0xD19A;
nmi_poll("b7_LD19A");
cycles += 6;
return;
nmi_pc = 0xD19B;
nmi_poll("b7_LD19A");
}
static void __attribute__((used)) b7_entry_D19B(void) {
nmi_pc = 0xD19B;
nmi_poll("b7_entry_D19B");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD19D;
nmi_poll("b7_entry_D19B");
A = RD((uint16_t)(0x057D + X)); setZN(A);
cycles += 4 + ((((0x57D + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD1A0;
nmi_poll("b7_entry_D19B");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD1A3(); return; }
nmi_pc = 0xD1A2;
nmi_poll("b7_entry_D19B");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD1A3;
nmi_poll("b7_entry_D19B");
b7_LD1A3();
return;
}
static void __attribute__((used)) b7_LD1A3(void) {
nmi_pc = 0xD1A3;
nmi_poll("b7_LD1A3");
WR(0x07, Y);
cycles += 3;
nmi_pc = 0xD1A5;
nmi_poll("b7_LD1A3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1A6;
nmi_poll("b7_LD1A3");
{ uint8_t _m = RD((uint16_t)(0x29 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xD1A8;
nmi_poll("b7_LD1A3");
WR((uint16_t)(0x29 + X), A);
cycles += 4;
nmi_pc = 0xD1AA;
nmi_poll("b7_LD1A3");
A = RD((uint16_t)(0x19 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD1AC;
nmi_poll("b7_LD1A3");
{ uint8_t _m = RD(0x07); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD1AE;
nmi_poll("b7_LD1A3");
WR((uint16_t)(0x19 + X), A);
cycles += 4;
nmi_pc = 0xD1B0;
nmi_poll("b7_LD1A3");
A = RD((uint16_t)(0x03E6 + X)); setZN(A);
cycles += 4 + ((((0x3E6 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xD1B3;
nmi_poll("b7_LD1A3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1B4;
nmi_poll("b7_LD1A3");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD1B6;
nmi_poll("b7_LD1A3");
WR((uint16_t)(0x03E6 + X), A);
cycles += 5;
nmi_pc = 0xD1B9;
nmi_poll("b7_LD1A3");
A = RD((uint16_t)(0x057D + X)); setZN(A);
cycles += 4 + ((((0x57D + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD1BC;
nmi_poll("b7_LD1A3");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD1BE;
nmi_poll("b7_LD1A3");
WR((uint16_t)(0x057D + X), A);
cycles += 5;
nmi_pc = 0xD1C1;
nmi_poll("b7_LD1A3");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xD1C3;
nmi_poll("b7_LD1A3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD1CD(); return; }
nmi_pc = 0xD1C5;
nmi_poll("b7_LD1A3");
WR((uint16_t)(0x057D + X), A);
cycles += 5;
nmi_pc = 0xD1C8;
nmi_poll("b7_LD1A3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD1CA;
nmi_poll("b7_LD1A3");
WR((uint16_t)(0x03E6 + X), A);
cycles += 5;
nmi_pc = 0xD1CD;
nmi_poll("b7_LD1A3");
b7_LD1CD();
return;
}
static void __attribute__((used)) b7_LD1CD(void) {
nmi_pc = 0xD1CD;
nmi_poll("b7_LD1CD");
cycles += 6;
return;
nmi_pc = 0xD1CE;
nmi_poll("b7_LD1CD");
}
static void __attribute__((used)) b7_entry_D1CE(void) {
nmi_pc = 0xD1CE;
nmi_poll("b7_entry_D1CE");
A = RD((uint16_t)(0x70 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD1D0;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1D1;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1D2;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1D3;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1D4;
nmi_poll("b7_entry_D1CE");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD1D6;
nmi_poll("b7_entry_D1CE");
A = RD((uint16_t)(0x70 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD1D8;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1D9;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1DA;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1DB;
nmi_poll("b7_entry_D1CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD1DC;
nmi_poll("b7_entry_D1CE");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD1DE;
nmi_poll("b7_entry_D1CE");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD1E2(); return; }
nmi_pc = 0xD1E0;
nmi_poll("b7_entry_D1CE");
{ uint8_t _m = 0xF0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD1E2;
nmi_poll("b7_entry_D1CE");
b7_LD1E2();
return;
}
static void __attribute__((used)) b7_LD1E2(void) {
nmi_pc = 0xD1E2;
nmi_poll("b7_LD1E2");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD1E4;
nmi_poll("b7_LD1E2");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD1E6;
nmi_poll("b7_LD1E2");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD1E8;
nmi_poll("b7_LD1E2");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD1EB(); return; }
nmi_pc = 0xD1EA;
nmi_poll("b7_LD1E2");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD1EB;
nmi_poll("b7_LD1E2");
b7_LD1EB();
return;
}
static void __attribute__((used)) b7_LD1EB(void) {
nmi_pc = 0xD1EB;
nmi_poll("b7_LD1EB");
WR(0x02, Y);
cycles += 3;
nmi_pc = 0xD1ED;
nmi_poll("b7_LD1EB");
A = RD((uint16_t)(0x03D6 + X)); setZN(A);
cycles += 4 + ((((0x3D6 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xD1F0;
nmi_poll("b7_LD1EB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1F1;
nmi_poll("b7_LD1EB");
{ uint8_t _m = RD(0x01); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD1F3;
nmi_poll("b7_LD1EB");
WR((uint16_t)(0x03D6 + X), A);
cycles += 5;
nmi_pc = 0xD1F6;
nmi_poll("b7_LD1EB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD1F8;
nmi_poll("b7_LD1EB");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD1F9;
nmi_poll("b7_LD1EB");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD1FA;
nmi_poll("b7_LD1EB");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD1FB;
nmi_poll("b7_LD1EB");
A = RD((uint16_t)(0x4D + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD1FD;
nmi_poll("b7_LD1EB");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD1FF;
nmi_poll("b7_LD1EB");
WR((uint16_t)(0x4D + X), A);
cycles += 4;
nmi_pc = 0xD201;
nmi_poll("b7_LD1EB");
A = RD((uint16_t)(0x3B + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD203;
nmi_poll("b7_LD1EB");
{ uint8_t _m = RD(0x02); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD205;
nmi_poll("b7_LD1EB");
WR((uint16_t)(0x3B + X), A);
cycles += 4;
nmi_pc = 0xD207;
nmi_poll("b7_LD1EB");
nmi_poll("b7_LD1EB");
cycles += 3;
b7_LD247(); return;
nmi_pc = 0xD20A;
nmi_poll("b7_LD1EB");
}
static void __attribute__((used)) b7_entry_D20A(void) {
nmi_pc = 0xD20A;
nmi_poll("b7_entry_D20A");
A = RD((uint16_t)(0x057D + X)); setZN(A);
cycles += 4 + ((((0x57D + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD20D;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD20E;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD20F;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD210;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD211;
nmi_poll("b7_entry_D20A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD213;
nmi_poll("b7_entry_D20A");
A = RD((uint16_t)(0x057D + X)); setZN(A);
cycles += 4 + ((((0x57D + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD216;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD217;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD218;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD219;
nmi_poll("b7_entry_D20A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD21A;
nmi_poll("b7_entry_D20A");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD21C;
nmi_poll("b7_entry_D20A");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD220(); return; }
nmi_pc = 0xD21E;
nmi_poll("b7_entry_D20A");
{ uint8_t _m = 0xF0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD220;
nmi_poll("b7_entry_D20A");
b7_LD220();
return;
}
static void __attribute__((used)) b7_LD220(void) {
nmi_pc = 0xD220;
nmi_poll("b7_LD220");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD222;
nmi_poll("b7_LD220");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD224;
nmi_poll("b7_LD220");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD226;
nmi_poll("b7_LD220");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD229(); return; }
nmi_pc = 0xD228;
nmi_poll("b7_LD220");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD229;
nmi_poll("b7_LD220");
b7_LD229();
return;
}
static void __attribute__((used)) b7_LD229(void) {
nmi_pc = 0xD229;
nmi_poll("b7_LD229");
WR(0x02, Y);
cycles += 3;
nmi_pc = 0xD22B;
nmi_poll("b7_LD229");
A = RD((uint16_t)(0x03E6 + X)); setZN(A);
cycles += 4 + ((((0x3E6 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xD22E;
nmi_poll("b7_LD229");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD22F;
nmi_poll("b7_LD229");
{ uint8_t _m = RD(0x01); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD231;
nmi_poll("b7_LD229");
WR((uint16_t)(0x03E6 + X), A);
cycles += 5;
nmi_pc = 0xD234;
nmi_poll("b7_LD229");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD236;
nmi_poll("b7_LD229");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD237;
nmi_poll("b7_LD229");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD238;
nmi_poll("b7_LD229");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD239;
nmi_poll("b7_LD229");
A = RD((uint16_t)(0x29 + X)); setZN(A);
cycles += 4 + ((((0x29 + X) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xD23C;
nmi_poll("b7_LD229");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD23E;
nmi_poll("b7_LD229");
WR((uint16_t)(0x29 + X), A);
cycles += 5;
nmi_pc = 0xD241;
nmi_poll("b7_LD229");
A = RD((uint16_t)(0x19 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD243;
nmi_poll("b7_LD229");
{ uint8_t _m = RD(0x02); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD245;
nmi_poll("b7_LD229");
WR((uint16_t)(0x19 + X), A);
cycles += 4;
nmi_pc = 0xD247;
nmi_poll("b7_LD229");
b7_LD247();
return;
}
static void __attribute__((used)) b7_LD247(void) {
nmi_pc = 0xD247;
nmi_poll("b7_LD247");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD248;
nmi_poll("b7_LD247");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD249;
nmi_poll("b7_LD247");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD24B;
nmi_poll("b7_LD247");
cycles += 6;
return;
nmi_pc = 0xD24C;
nmi_poll("b7_LD247");
}
static void __attribute__((used)) b7_entry_D24C(void) {
nmi_pc = 0xD24C;
nmi_poll("b7_entry_D24C");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD24E;
nmi_poll("b7_entry_D24C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD252(); return; }
nmi_pc = 0xD250;
nmi_poll("b7_entry_D24C");
b7_entry_D250();
return;
}
static void __attribute__((used)) b7_entry_D250(void) {
nmi_pc = 0xD250;
nmi_poll("b7_entry_D250");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xD252;
nmi_poll("b7_entry_D250");
b7_LD252();
return;
}
static void __attribute__((used)) b7_LD252(void) {
nmi_pc = 0xD252;
nmi_poll("b7_LD252");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xD254;
nmi_poll("b7_LD252");
b7_LD254();
return;
}
static void __attribute__((used)) b7_LD254(void) {
b7_LD254_top:;
nmi_pc = 0xD254;
nmi_poll("b7_LD254");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xD257;
nmi_poll("b7_LD254");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD258;
nmi_poll("b7_LD254");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD259;
nmi_poll("b7_LD254");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD25A;
nmi_poll("b7_LD254");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD25B;
nmi_poll("b7_LD254");
cycles += 2;
nmi_pc = 0xD254;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD254"); goto b7_LD254_top; }
nmi_pc = 0xD25D;
nmi_poll("b7_LD254");
cycles += 6;
return;
nmi_pc = 0xD25E;
nmi_poll("b7_LD254");
}
static void __attribute__((used)) b7_entry_D25E(void) {
nmi_pc = 0xD25E;
nmi_poll("b7_entry_D25E");
nmi_poll("b7_entry_D25E");
cycles += 6;
stk[S] = 0xD2; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b7_LD27D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD261;
nmi_poll("b7_entry_D25E");
nmi_pc = 0xD261;
nmi_poll("b7_entry_D25E");
b7_entry_D261();
return;
}
static void __attribute__((used)) b7_entry_D261(void) {
nmi_pc = 0xD261;
nmi_poll("b7_entry_D261");
A = 0x24; setZN(A);
cycles += 2;
nmi_pc = 0xD263;
nmi_poll("b7_entry_D261");
b7_entry_D263();
return;
}
static void __attribute__((used)) b7_entry_D263(void) {
nmi_pc = 0xD263;
nmi_poll("b7_entry_D263");
nmi_poll("b7_entry_D263");
cycles += 3;
b7_entry_D2BE(); return;
nmi_pc = 0xD266;
nmi_poll("b7_entry_D263");
}
static void __attribute__((used)) b7_entry_D266(void) {
nmi_pc = 0xD266;
nmi_poll("b7_entry_D266");
nmi_poll("b7_entry_D266");
cycles += 6;
stk[S] = 0xD2; S = (uint8_t)(S - 1);
stk[S] = 0x68; S = (uint8_t)(S - 1);
b7_entry_D261();
S = (uint8_t)(S + 2);
nmi_pc = 0xD269;
nmi_poll("b7_entry_D266");
nmi_pc = 0xD269;
nmi_poll("b7_entry_D266");
b7_entry_D269();
return;
}
static void __attribute__((used)) b7_entry_D269(void) {
nmi_pc = 0xD269;
nmi_poll("b7_entry_D269");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xD26B;
nmi_poll("b7_entry_D269");
nmi_poll("b7_entry_D269");
cycles += 6;
stk[S] = 0xD2; S = (uint8_t)(S - 1);
stk[S] = 0x6D; S = (uint8_t)(S - 1);
b7_entry_D263();
S = (uint8_t)(S + 2);
nmi_pc = 0xD26E;
nmi_poll("b7_entry_D269");
nmi_pc = 0xD26E;
nmi_poll("b7_entry_D269");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD270;
nmi_poll("b7_entry_D269");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xD272;
nmi_poll("b7_entry_D269");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xD274;
nmi_poll("b7_entry_D269");
WR(0x0746, A);
cycles += 4;
nmi_pc = 0xD277;
nmi_poll("b7_entry_D269");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xD27A;
nmi_poll("b7_entry_D269");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xD27D;
nmi_poll("b7_entry_D269");
b7_LD27D();
return;
}
static void __attribute__((used)) b7_LD27D(void) {
nmi_pc = 0xD27D;
nmi_poll("b7_LD27D");
{ uint8_t _v = (uint8_t)(RD(0x073D) + 1); WR(0x073D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD280;
nmi_poll("b7_LD27D");
cycles += 6;
return;
nmi_pc = 0xD281;
nmi_poll("b7_LD27D");
}
static void __attribute__((used)) b7_entry_D281(void) {
nmi_pc = 0xD281;
nmi_poll("b7_entry_D281");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD283;
nmi_poll("b7_entry_D281");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD284;
nmi_poll("b7_entry_D281");
b7_LD284();
return;
}
static void __attribute__((used)) b7_LD284(void) {
b7_LD284_top:;
nmi_pc = 0xD284;
nmi_poll("b7_LD284");
WR((uint16_t)(0x0700 + X), A);
cycles += 5;
nmi_pc = 0xD287;
nmi_poll("b7_LD284");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD288;
nmi_poll("b7_LD284");
cycles += 2;
nmi_pc = 0xD284;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD284"); goto b7_LD284_top; }
nmi_pc = 0xD28A;
nmi_poll("b7_LD284");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD28C;
nmi_poll("b7_LD284");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD28D;
nmi_poll("b7_LD284");
b7_LD28D();
return;
}
static void __attribute__((used)) b7_LD28D(void) {
b7_LD28D_top:;
nmi_pc = 0xD28D;
nmi_poll("b7_LD28D");
WR((uint16_t)(0x0600 + X), A);
cycles += 5;
nmi_pc = 0xD290;
nmi_poll("b7_LD28D");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD291;
nmi_poll("b7_LD28D");
cycles += 2;
nmi_pc = 0xD28D;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD28D"); goto b7_LD28D_top; }
nmi_pc = 0xD293;
nmi_poll("b7_LD28D");
b7_entry_D293();
return;
}
static void __attribute__((used)) b7_entry_D293(void) {
nmi_pc = 0xD293;
nmi_poll("b7_entry_D293");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD295;
nmi_poll("b7_entry_D293");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD296;
nmi_poll("b7_entry_D293");
b7_LD296();
return;
}
static void __attribute__((used)) b7_LD296(void) {
b7_LD296_top:;
nmi_pc = 0xD296;
nmi_poll("b7_LD296");
WR((uint16_t)(0x0500 + X), A);
cycles += 5;
nmi_pc = 0xD299;
nmi_poll("b7_LD296");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD29A;
nmi_poll("b7_LD296");
cycles += 2;
nmi_pc = 0xD296;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD296"); goto b7_LD296_top; }
nmi_pc = 0xD29C;
nmi_poll("b7_LD296");
b7_entry_D29C();
return;
}
static void __attribute__((used)) b7_entry_D29C(void) {
nmi_pc = 0xD29C;
nmi_poll("b7_entry_D29C");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD29E;
nmi_poll("b7_entry_D29C");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD29F;
nmi_poll("b7_entry_D29C");
b7_LD29F();
return;
}
static void __attribute__((used)) b7_LD29F(void) {
b7_LD29F_top:;
nmi_pc = 0xD29F;
nmi_poll("b7_LD29F");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0xD2A2;
nmi_poll("b7_LD29F");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD2A3;
nmi_poll("b7_LD29F");
cycles += 2;
nmi_pc = 0xD29F;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD29F"); goto b7_LD29F_top; }
nmi_pc = 0xD2A5;
nmi_poll("b7_LD29F");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD2A7;
nmi_poll("b7_LD29F");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD2A8;
nmi_poll("b7_LD29F");
b7_LD2A8();
return;
}
static void __attribute__((used)) b7_LD2A8(void) {
b7_LD2A8_top:;
nmi_pc = 0xD2A8;
nmi_poll("b7_LD2A8");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xD2AB;
nmi_poll("b7_LD2A8");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD2AC;
nmi_poll("b7_LD2A8");
cycles += 2;
nmi_pc = 0xD2A8;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD2A8"); goto b7_LD2A8_top; }
nmi_pc = 0xD2AE;
nmi_poll("b7_LD2A8");
X = 0xDF; setZN(X);
cycles += 2;
nmi_pc = 0xD2B0;
nmi_poll("b7_LD2A8");
b7_LD2B0();
return;
}
static void __attribute__((used)) b7_LD2B0(void) {
b7_LD2B0_top:;
nmi_pc = 0xD2B0;
nmi_poll("b7_LD2B0");
WR((uint16_t)(0x00 + X), A);
cycles += 4;
nmi_pc = 0xD2B2;
nmi_poll("b7_LD2B0");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD2B3;
nmi_poll("b7_LD2B0");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD2B5;
nmi_poll("b7_LD2B0");
cycles += 2;
nmi_pc = 0xD2B0;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD2B0"); goto b7_LD2B0_top; }
nmi_pc = 0xD2B7;
nmi_poll("b7_LD2B0");
WR(0x0302, X);
cycles += 4;
nmi_pc = 0xD2BA;
nmi_poll("b7_LD2B0");
WR(0x0363, X);
cycles += 4;
nmi_pc = 0xD2BD;
nmi_poll("b7_LD2B0");
cycles += 6;
return;
nmi_pc = 0xD2BE;
nmi_poll("b7_LD2B0");
}
static void __attribute__((used)) b7_entry_D2BE(void) {
nmi_pc = 0xD2BE;
nmi_poll("b7_entry_D2BE");
Y = RD(0x2002); setZN(Y);
cycles += 4;
nmi_pc = 0xD2C1;
nmi_poll("b7_entry_D2BE");
Y = 0x30; setZN(Y);
cycles += 2;
nmi_pc = 0xD2C3;
nmi_poll("b7_entry_D2BE");
WR(0x2000, Y);
cycles += 4;
nmi_pc = 0xD2C6;
nmi_poll("b7_entry_D2BE");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD2C8;
nmi_poll("b7_entry_D2BE");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xD2CB;
nmi_poll("b7_entry_D2BE");
WR(0x2006, Y);
cycles += 4;
nmi_pc = 0xD2CE;
nmi_poll("b7_entry_D2BE");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0xD2D0;
nmi_poll("b7_entry_D2BE");
A = 0xF4; setZN(A);
cycles += 2;
nmi_pc = 0xD2D2;
nmi_poll("b7_entry_D2BE");
b7_LD2D2();
return;
}
static void __attribute__((used)) b7_LD2D2(void) {
b7_LD2D2_top:;
nmi_pc = 0xD2D2;
nmi_poll("b7_LD2D2");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xD2D5;
nmi_poll("b7_LD2D2");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD2D6;
nmi_poll("b7_LD2D2");
cycles += 2;
nmi_pc = 0xD2D2;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD2D2"); goto b7_LD2D2_top; }
nmi_pc = 0xD2D8;
nmi_poll("b7_LD2D2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD2D9;
nmi_poll("b7_LD2D2");
cycles += 2;
nmi_pc = 0xD2D2;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD2D2"); goto b7_LD2D2_top; }
nmi_pc = 0xD2DB;
nmi_poll("b7_LD2D2");
b7_LD2DB();
return;
}
static void __attribute__((used)) b7_LD2DB(void) {
b7_LD2DB_top:;
nmi_pc = 0xD2DB;
nmi_poll("b7_LD2DB");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xD2DE;
nmi_poll("b7_LD2DB");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD2DF;
nmi_poll("b7_LD2DB");
{ uint8_t _m = 0xC0; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD2E1;
nmi_poll("b7_LD2DB");
cycles += 2;
nmi_pc = 0xD2DB;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD2DB"); goto b7_LD2DB_top; }
nmi_pc = 0xD2E3;
nmi_poll("b7_LD2DB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD2E5;
nmi_poll("b7_LD2DB");
b7_LD2E5();
return;
}
static void __attribute__((used)) b7_LD2E5(void) {
b7_LD2E5_top:;
nmi_pc = 0xD2E5;
nmi_poll("b7_LD2E5");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xD2E8;
nmi_poll("b7_LD2E5");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD2E9;
nmi_poll("b7_LD2E5");
cycles += 2;
nmi_pc = 0xD2E5;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD2E5"); goto b7_LD2E5_top; }
nmi_pc = 0xD2EB;
nmi_poll("b7_LD2E5");
b7_LD2EB();
return;
}
static void __attribute__((used)) b7_LD2EB(void) {
nmi_pc = 0xD2EB;
nmi_poll("b7_LD2EB");
cycles += 6;
return;
nmi_pc = 0xD2EC;
nmi_poll("b7_LD2EB");
}
static void __attribute__((used)) b7_entry_D2EC(void) {
nmi_pc = 0xD2EC;
nmi_poll("b7_entry_D2EC");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD2EE;
nmi_poll("b7_entry_D2EC");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD2F0;
nmi_poll("b7_entry_D2EC");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD2F2;
nmi_poll("b7_entry_D2EC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD2EB(); return; }
nmi_pc = 0xD2F4;
nmi_poll("b7_entry_D2EC");
{ uint8_t _m = 0x4C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD2F6;
nmi_poll("b7_entry_D2EC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LD307(); return; }
nmi_pc = 0xD2F8;
nmi_poll("b7_entry_D2EC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD2F9;
nmi_poll("b7_entry_D2EC");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD2FB;
nmi_poll("b7_entry_D2EC");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD2FC;
nmi_poll("b7_entry_D2EC");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD2FD;
nmi_poll("b7_entry_D2EC");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD2FF;
nmi_poll("b7_entry_D2EC");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD301;
nmi_poll("b7_entry_D2EC");
WR(0x00, X);
cycles += 3;
nmi_pc = 0xD303;
nmi_poll("b7_entry_D2EC");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD305;
nmi_poll("b7_entry_D2EC");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD307;
nmi_poll("b7_entry_D2EC");
b7_LD307();
return;
}
static void __attribute__((used)) b7_LD307(void) {
nmi_pc = 0xD307;
nmi_poll("b7_LD307");
X = RD(0x2002); setZN(X);
cycles += 4;
nmi_pc = 0xD30A;
nmi_poll("b7_LD307");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xD30D;
nmi_poll("b7_LD307");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD30E;
nmi_poll("b7_LD307");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD310;
nmi_poll("b7_LD307");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xD313;
nmi_poll("b7_LD307");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD314;
nmi_poll("b7_LD307");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD316;
nmi_poll("b7_LD307");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD317;
nmi_poll("b7_LD307");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD318;
nmi_poll("b7_LD307");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xD31A;
nmi_poll("b7_LD307");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD31C;
nmi_poll("b7_LD307");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD320(); return; }
nmi_pc = 0xD31E;
nmi_poll("b7_LD307");
{ uint8_t _m = 0xFB; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD320;
nmi_poll("b7_LD307");
b7_LD320();
return;
}
static void __attribute__((used)) b7_LD320(void) {
nmi_pc = 0xD320;
nmi_poll("b7_LD320");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xD323;
nmi_poll("b7_LD320");
b7_entry_D323();
return;
}
static void __attribute__((used)) b7_entry_D323(void) {
nmi_pc = 0xD323;
nmi_poll("b7_entry_D323");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD324;
nmi_poll("b7_entry_D323");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD325;
nmi_poll("b7_entry_D323");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD32A(); return; }
nmi_pc = 0xD327;
nmi_poll("b7_entry_D323");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD329;
nmi_poll("b7_entry_D323");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD32A;
nmi_poll("b7_entry_D323");
b7_LD32A();
return;
}
static void __attribute__((used)) b7_LD32A(void) {
nmi_pc = 0xD32A;
nmi_poll("b7_LD32A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD32B;
nmi_poll("b7_LD32A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD32C;
nmi_poll("b7_LD32A");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD32D;
nmi_poll("b7_LD32A");
b7_LD32D();
return;
}
static void __attribute__((used)) b7_LD32D(void) {
nmi_pc = 0xD32D;
nmi_poll("b7_LD32D");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD330(); return; }
nmi_pc = 0xD32F;
nmi_poll("b7_LD32D");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD330;
nmi_poll("b7_LD32D");
b7_LD330();
return;
}
static void __attribute__((used)) b7_LD330(void) {
nmi_pc = 0xD330;
nmi_poll("b7_LD330");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD332;
nmi_poll("b7_LD330");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xD335;
nmi_poll("b7_LD330");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD336;
nmi_poll("b7_LD330");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD32D(); return; }
nmi_pc = 0xD338;
nmi_poll("b7_LD330");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD339;
nmi_poll("b7_LD330");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD33A;
nmi_poll("b7_LD330");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD33B;
nmi_poll("b7_LD330");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD33D;
nmi_poll("b7_LD330");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD33F;
nmi_poll("b7_LD330");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_entry_D2EC(); return; }
nmi_pc = 0xD341;
nmi_poll("b7_LD330");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD343;
nmi_poll("b7_LD330");
nmi_poll("b7_LD330");
cycles += 3;
b7_entry_D2EC(); return;
nmi_pc = 0xD346;
nmi_poll("b7_LD330");
}
static void __attribute__((used)) b7_entry_D346(void) {
b7_entry_D346_top:;
nmi_pc = 0xD346;
nmi_poll("b7_entry_D346");
nmi_poll("b7_entry_D346");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x48; S = (uint8_t)(S - 1);
b7_entry_D367();
S = (uint8_t)(S + 2);
nmi_pc = 0xD349;
nmi_poll("b7_entry_D346");
nmi_pc = 0xD349;
nmi_poll("b7_entry_D346");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xD34B;
nmi_poll("b7_entry_D346");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD34D;
nmi_poll("b7_entry_D346");
nmi_poll("b7_entry_D346");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x4F; S = (uint8_t)(S - 1);
b7_entry_D367();
S = (uint8_t)(S + 2);
nmi_pc = 0xD350;
nmi_poll("b7_entry_D346");
nmi_pc = 0xD350;
nmi_poll("b7_entry_D346");
A = RD(0xF5); setZN(A);
cycles += 3;
nmi_pc = 0xD352;
nmi_poll("b7_entry_D346");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xD354;
nmi_poll("b7_entry_D346");
cycles += 2;
nmi_pc = 0xD346;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_entry_D346"); goto b7_entry_D346_top; }
nmi_pc = 0xD356;
nmi_poll("b7_entry_D346");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xD358;
nmi_poll("b7_entry_D346");
b7_LD358();
return;
}
static void __attribute__((used)) b7_LD358(void) {
b7_LD358_top:;
nmi_pc = 0xD358;
nmi_poll("b7_LD358");
A = RD((uint16_t)(0xF5 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD35A;
nmi_poll("b7_LD358");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD35B;
nmi_poll("b7_LD358");
{ uint8_t _m = RD((uint16_t)(0xF7 + X)); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 4;
nmi_pc = 0xD35D;
nmi_poll("b7_LD358");
{ uint8_t _m = RD((uint16_t)(0xF5 + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4;
nmi_pc = 0xD35F;
nmi_poll("b7_LD358");
WR((uint16_t)(0xF5 + X), A);
cycles += 4;
nmi_pc = 0xD361;
nmi_poll("b7_LD358");
WR((uint16_t)(0xF7 + X), Y);
cycles += 4;
nmi_pc = 0xD363;
nmi_poll("b7_LD358");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD364;
nmi_poll("b7_LD358");
cycles += 2;
nmi_pc = 0xD358;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LD358"); goto b7_LD358_top; }
nmi_pc = 0xD366;
nmi_poll("b7_LD358");
cycles += 6;
return;
nmi_pc = 0xD367;
nmi_poll("b7_LD358");
}
static void __attribute__((used)) b7_entry_D367(void) {
nmi_pc = 0xD367;
nmi_poll("b7_entry_D367");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xD369;
nmi_poll("b7_entry_D367");
WR(0x4016, X);
cycles += 4;
nmi_pc = 0xD36C;
nmi_poll("b7_entry_D367");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD36D;
nmi_poll("b7_entry_D367");
WR(0x4016, X);
cycles += 4;
nmi_pc = 0xD370;
nmi_poll("b7_entry_D367");
X = 0x08; setZN(X);
cycles += 2;
nmi_pc = 0xD372;
nmi_poll("b7_entry_D367");
b7_LD372();
return;
}
static void __attribute__((used)) b7_LD372(void) {
b7_LD372_top:;
nmi_pc = 0xD372;
nmi_poll("b7_LD372");
A = RD(0x4016); setZN(A);
cycles += 4;
nmi_pc = 0xD375;
nmi_poll("b7_LD372");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD376;
nmi_poll("b7_LD372");
{ uint8_t _v = RD(0xF5); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0xF5, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD378;
nmi_poll("b7_LD372");
A = RD(0x4017); setZN(A);
cycles += 4;
nmi_pc = 0xD37B;
nmi_poll("b7_LD372");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD37C;
nmi_poll("b7_LD372");
{ uint8_t _v = RD(0xF6); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0xF6, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD37E;
nmi_poll("b7_LD372");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD37F;
nmi_poll("b7_LD372");
cycles += 2;
nmi_pc = 0xD372;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD372"); goto b7_LD372_top; }
nmi_pc = 0xD381;
nmi_poll("b7_LD372");
cycles += 6;
return;
nmi_pc = 0xD382;
nmi_poll("b7_LD372");
}
static void __attribute__((used)) b7_entry_D39A(void) {
nmi_pc = 0xD39A;
nmi_poll("b7_entry_D39A");
A = RD(0x0700); setZN(A);
cycles += 4;
nmi_pc = 0xD39D;
nmi_poll("b7_entry_D39A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD3A2(); return; }
nmi_pc = 0xD39F;
nmi_poll("b7_entry_D39A");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD3A1;
nmi_poll("b7_entry_D39A");
cycles += 6;
return;
nmi_pc = 0xD3A2;
nmi_poll("b7_entry_D39A");
}
static void __attribute__((used)) b7_LD3A2(void) {
nmi_pc = 0xD3A2;
nmi_poll("b7_LD3A2");
A = RD(0x079F); setZN(A);
cycles += 4;
nmi_pc = 0xD3A5;
nmi_poll("b7_LD3A2");
cycles += 6;
return;
nmi_pc = 0xD3A6;
nmi_poll("b7_LD3A2");
}
static void __attribute__((used)) b7_entry_D3B0(void) {
nmi_pc = 0xD3B0;
nmi_poll("b7_entry_D3B0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD3B2;
nmi_poll("b7_entry_D3B0");
{ uint8_t _m = RD(0x0795); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xD3B5;
nmi_poll("b7_entry_D3B0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD3BE(); return; }
nmi_pc = 0xD3B7;
nmi_poll("b7_entry_D3B0");
A = RD(0x0795); setZN(A);
cycles += 4;
nmi_pc = 0xD3BA;
nmi_poll("b7_entry_D3B0");
WR(0x0700, A);
cycles += 4;
nmi_pc = 0xD3BD;
nmi_poll("b7_entry_D3B0");
cycles += 6;
return;
nmi_pc = 0xD3BE;
nmi_poll("b7_entry_D3B0");
}
static void __attribute__((used)) b7_LD3BE(void) {
nmi_pc = 0xD3BE;
nmi_poll("b7_LD3BE");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xD3C0;
nmi_poll("b7_LD3BE");
WR(0x0795, A);
cycles += 4;
nmi_pc = 0xD3C3;
nmi_poll("b7_LD3BE");
WR(0x0700, A);
cycles += 4;
nmi_pc = 0xD3C6;
nmi_poll("b7_LD3BE");
cycles += 6;
return;
nmi_pc = 0xD3C7;
nmi_poll("b7_LD3BE");
}
static void __attribute__((used)) b7_entry_D3CC(void) {
nmi_pc = 0xD3CC;
nmi_poll("b7_entry_D3CC");
A = RD(0x0494); setZN(A);
cycles += 4;
nmi_pc = 0xD3CF;
nmi_poll("b7_entry_D3CC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD3E9(); return; }
nmi_pc = 0xD3D1;
nmi_poll("b7_entry_D3CC");
X = RD(0x050C); setZN(X);
cycles += 4;
nmi_pc = 0xD3D4;
nmi_poll("b7_entry_D3CC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD3E9(); return; }
nmi_pc = 0xD3D6;
nmi_poll("b7_entry_D3CC");
WR(0x0494, X);
cycles += 4;
nmi_pc = 0xD3D9;
nmi_poll("b7_entry_D3CC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD3DA;
nmi_poll("b7_entry_D3CC");
WR(0xEC, X);
cycles += 3;
nmi_pc = 0xD3DC;
nmi_poll("b7_entry_D3CC");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD3DE;
nmi_poll("b7_entry_D3CC");
WR(0x076C, A);
cycles += 4;
nmi_pc = 0xD3E1;
nmi_poll("b7_entry_D3CC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD3E3;
nmi_poll("b7_entry_D3CC");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xD3E6;
nmi_poll("b7_entry_D3CC");
nmi_poll("b7_entry_D3CC");
cycles += 3;
b7_LE18A(); return;
nmi_pc = 0xD3E9;
nmi_poll("b7_entry_D3CC");
}
static void __attribute__((used)) b7_LD3E9(void) {
nmi_pc = 0xD3E9;
nmi_poll("b7_LD3E9");
nmi_poll("b7_LD3E9");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0xEB; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD3EC;
nmi_poll("b7_LD3E9");
nmi_pc = 0xD3EC;
nmi_poll("b7_LD3E9");
nmi_poll("b7_LD3E9");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0xEE; S = (uint8_t)(S - 1);
b0_entry_8DC3();
S = (uint8_t)(S + 2);
nmi_pc = 0xD3EF;
nmi_poll("b7_LD3E9");
nmi_pc = 0xD3EF;
nmi_poll("b7_LD3E9");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xD3F1;
nmi_poll("b7_LD3E9");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3F3;
nmi_poll("b7_LD3E9");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD3F4;
nmi_poll("b7_LD3E9");
A = RD((uint16_t)(0x070C + X)); setZN(A);
cycles += 4 + ((((0x70C + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xD3F7;
nmi_poll("b7_LD3E9");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD433(); return; }
nmi_pc = 0xD3F9;
nmi_poll("b7_LD3E9");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x070C + X)) - 1); WR((uint16_t)(0x070C + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xD3FC;
nmi_poll("b7_LD3E9");
A = RD((uint16_t)(0x0783 + X)); setZN(A);
cycles += 4 + ((((0x783 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xD3FF;
nmi_poll("b7_LD3E9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD400;
nmi_poll("b7_LD3E9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD401;
nmi_poll("b7_LD3E9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD402;
nmi_poll("b7_LD3E9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD403;
nmi_poll("b7_LD3E9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD404;
nmi_poll("b7_LD3E9");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD405;
nmi_poll("b7_LD3E9");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD407;
nmi_poll("b7_LD3E9");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD409;
nmi_poll("b7_LD3E9");
A = RD((uint16_t)(0x0773 + X)); setZN(A);
cycles += 4 + ((((0x773 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xD40C;
nmi_poll("b7_LD3E9");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD40D;
nmi_poll("b7_LD3E9");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD40F;
nmi_poll("b7_LD3E9");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD415(); return; }
nmi_pc = 0xD411;
nmi_poll("b7_LD3E9");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xD413;
nmi_poll("b7_LD3E9");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD41C(); return; }
nmi_pc = 0xD415;
nmi_poll("b7_LD3E9");
b7_LD415();
return;
}
static void __attribute__((used)) b7_LD415(void) {
nmi_pc = 0xD415;
nmi_poll("b7_LD415");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD417;
nmi_poll("b7_LD415");
WR((uint16_t)(0x070C + X), A);
cycles += 5;
nmi_pc = 0xD41A;
nmi_poll("b7_LD415");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xD41C;
nmi_poll("b7_LD415");
b7_LD41C();
return;
}
static void __attribute__((used)) b7_LD41C(void) {
nmi_pc = 0xD41C;
nmi_poll("b7_LD41C");
WR((uint16_t)(0x0773 + X), A);
cycles += 5;
nmi_pc = 0xD41F;
nmi_poll("b7_LD41C");
A = RD(0x074F); setZN(A);
cycles += 4;
nmi_pc = 0xD422;
nmi_poll("b7_LD41C");
{ uint8_t _m = RD((uint16_t)(0xD3CA + X)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xD3CA + X) & 0xFF00) != 0xD300) ? 1 : 0);
nmi_pc = 0xD425;
nmi_poll("b7_LD41C");
WR(0x074F, A);
cycles += 4;
nmi_pc = 0xD428;
nmi_poll("b7_LD41C");
A = RD(0x07FB); setZN(A);
cycles += 4;
nmi_pc = 0xD42B;
nmi_poll("b7_LD41C");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD42D;
nmi_poll("b7_LD41C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD433(); return; }
nmi_pc = 0xD42F;
nmi_poll("b7_LD41C");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xD431;
nmi_poll("b7_LD41C");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xD433;
nmi_poll("b7_LD41C");
b7_LD433();
return;
}
static void __attribute__((used)) b7_LD433(void) {
nmi_pc = 0xD433;
nmi_poll("b7_LD433");
A = RD(0x0756); setZN(A);
cycles += 4;
nmi_pc = 0xD436;
nmi_poll("b7_LD433");
{ uint8_t _m = RD(0x0755); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xD439;
nmi_poll("b7_LD433");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD477(); return; }
nmi_pc = 0xD43B;
nmi_poll("b7_LD433");
Y = 0x0A; setZN(Y);
cycles += 2;
nmi_pc = 0xD43D;
nmi_poll("b7_LD433");
A = RD(0x0756); setZN(A);
cycles += 4;
nmi_pc = 0xD440;
nmi_poll("b7_LD433");
X = RD(0x0755); setZN(X);
cycles += 4;
nmi_pc = 0xD443;
nmi_poll("b7_LD433");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD44B(); return; }
nmi_pc = 0xD445;
nmi_poll("b7_LD433");
{ uint8_t _m = 0x0A; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD447;
nmi_poll("b7_LD433");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD44B(); return; }
nmi_pc = 0xD449;
nmi_poll("b7_LD433");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xD44B;
nmi_poll("b7_LD433");
b7_LD44B();
return;
}
static void __attribute__((used)) b7_LD44B(void) {
nmi_pc = 0xD44B;
nmi_poll("b7_LD44B");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0xD44D;
nmi_poll("b7_LD44B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD44E;
nmi_poll("b7_LD44B");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD450;
nmi_poll("b7_LD44B");
WR(0x0756, A);
cycles += 4;
nmi_pc = 0xD453;
nmi_poll("b7_LD44B");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD458(); return; }
nmi_pc = 0xD455;
nmi_poll("b7_LD44B");
{ uint8_t _v = (uint8_t)(RD(0x0755) - 1); WR(0x0755, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD458;
nmi_poll("b7_LD44B");
b7_LD458();
return;
}
static void __attribute__((used)) b7_LD458(void) {
nmi_pc = 0xD458;
nmi_poll("b7_LD458");
A = RD(0x0776); setZN(A);
cycles += 4;
nmi_pc = 0xD45B;
nmi_poll("b7_LD458");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD45C;
nmi_poll("b7_LD458");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD45E;
nmi_poll("b7_LD458");
WR(0x0776, A);
cycles += 4;
nmi_pc = 0xD461;
nmi_poll("b7_LD458");
A = RD(0x0775); setZN(A);
cycles += 4;
nmi_pc = 0xD464;
nmi_poll("b7_LD458");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD466;
nmi_poll("b7_LD458");
WR(0x0775, A);
cycles += 4;
nmi_pc = 0xD469;
nmi_poll("b7_LD458");
A = RD(0x07FB); setZN(A);
cycles += 4;
nmi_pc = 0xD46C;
nmi_poll("b7_LD458");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD46E;
nmi_poll("b7_LD458");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD474(); return; }
nmi_pc = 0xD470;
nmi_poll("b7_LD458");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xD472;
nmi_poll("b7_LD458");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xD474;
nmi_poll("b7_LD458");
b7_LD474();
return;
}
static void __attribute__((used)) b7_LD474(void) {
nmi_pc = 0xD474;
nmi_poll("b7_LD474");
nmi_poll("b7_LD474");
cycles += 3;
b7_entry_D4A3(); return;
nmi_pc = 0xD477;
nmi_poll("b7_LD474");
}
static void __attribute__((used)) b7_LD477(void) {
nmi_pc = 0xD477;
nmi_poll("b7_LD477");
A = RD(0x05E8); setZN(A);
cycles += 4;
nmi_pc = 0xD47A;
nmi_poll("b7_LD477");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD4AB(); return; }
nmi_pc = 0xD47C;
nmi_poll("b7_LD477");
{ uint8_t _v = (uint8_t)(RD(0x05E8) - 1); WR(0x05E8, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD47F;
nmi_poll("b7_LD477");
A = RD(0x0776); setZN(A);
cycles += 4;
nmi_pc = 0xD482;
nmi_poll("b7_LD477");
{ uint8_t _m = RD(0x0775); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xD485;
nmi_poll("b7_LD477");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD4AB(); return; }
nmi_pc = 0xD487;
nmi_poll("b7_LD477");
A = RD(0x0776); setZN(A);
cycles += 4;
nmi_pc = 0xD48A;
nmi_poll("b7_LD477");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD48B;
nmi_poll("b7_LD477");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD48D;
nmi_poll("b7_LD477");
WR(0x0776, A);
cycles += 4;
nmi_pc = 0xD490;
nmi_poll("b7_LD477");
A = RD(0x0775); setZN(A);
cycles += 4;
nmi_pc = 0xD493;
nmi_poll("b7_LD477");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD495;
nmi_poll("b7_LD477");
WR(0x0775, A);
cycles += 4;
nmi_pc = 0xD498;
nmi_poll("b7_LD477");
A = RD(0x07FB); setZN(A);
cycles += 4;
nmi_pc = 0xD49B;
nmi_poll("b7_LD477");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD49D;
nmi_poll("b7_LD477");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_D4A3(); return; }
nmi_pc = 0xD49F;
nmi_poll("b7_LD477");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xD4A1;
nmi_poll("b7_LD477");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xD4A3;
nmi_poll("b7_LD477");
b7_entry_D4A3();
return;
}
static void __attribute__((used)) b7_entry_D4A3(void) {
nmi_pc = 0xD4A3;
nmi_poll("b7_entry_D4A3");
A = RD(0x074F); setZN(A);
cycles += 4;
nmi_pc = 0xD4A6;
nmi_poll("b7_entry_D4A3");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD4A8;
nmi_poll("b7_entry_D4A3");
WR(0x074F, A);
cycles += 4;
nmi_pc = 0xD4AB;
nmi_poll("b7_entry_D4A3");
b7_LD4AB();
return;
}
static void __attribute__((used)) b7_LD4AB(void) {
nmi_pc = 0xD4AB;
nmi_poll("b7_LD4AB");
A = RD(0x074C); setZN(A);
cycles += 4;
nmi_pc = 0xD4AE;
nmi_poll("b7_LD4AB");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD4B0;
nmi_poll("b7_LD4AB");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD4CE(); return; }
nmi_pc = 0xD4B2;
nmi_poll("b7_LD4AB");
b7_LD4B2();
return;
}
static void __attribute__((used)) b7_LD4B2(void) {
b7_LD4B2_top:;
nmi_pc = 0xD4B2;
nmi_poll("b7_LD4B2");
{ uint8_t _m = RD(0x2002); P = (uint8_t)((P & 0x3D) | (_m & 0xC0) | (((A & _m) == 0) ? 0x02 : 0)); }
cycles += 4;
nmi_pc = 0xD4B5;
nmi_poll("b7_LD4B2");
cycles += 2;
nmi_pc = 0xD4B2;
if ((!(P & 0x40))) { cycles += 1; nmi_poll("b7_LD4B2"); goto b7_LD4B2_top; }
nmi_pc = 0xD4B7;
nmi_poll("b7_LD4B2");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xD4B9;
nmi_poll("b7_LD4B2");
{ uint8_t _m = RD(0x0746); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xD4BC;
nmi_poll("b7_LD4B2");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xD4BE;
nmi_poll("b7_LD4B2");
X = RD(0xFD); setZN(X);
cycles += 3;
nmi_pc = 0xD4C0;
nmi_poll("b7_LD4B2");
Y = 0x10; setZN(Y);
cycles += 2;
nmi_pc = 0xD4C2;
nmi_poll("b7_LD4B2");
b7_LD4C2();
return;
}
static void __attribute__((used)) b7_LD4C2(void) {
b7_LD4C2_top:;
nmi_pc = 0xD4C2;
nmi_poll("b7_LD4C2");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD4C3;
nmi_poll("b7_LD4C2");
cycles += 2;
nmi_pc = 0xD4C2;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD4C2"); goto b7_LD4C2_top; }
nmi_pc = 0xD4C5;
nmi_poll("b7_LD4C2");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xD4C8;
nmi_poll("b7_LD4C2");
WR(0x2005, X);
cycles += 4;
nmi_pc = 0xD4CB;
nmi_poll("b7_LD4C2");
WR(0x2005, Y);
cycles += 4;
nmi_pc = 0xD4CE;
nmi_poll("b7_LD4C2");
b7_LD4CE();
return;
}
static void __attribute__((used)) b7_LD4CE(void) {
nmi_pc = 0xD4CE;
nmi_poll("b7_LD4CE");
nmi_poll("b7_LD4CE");
cycles += 6;
stk[S] = 0xD4; S = (uint8_t)(S - 1);
stk[S] = 0xD0; S = (uint8_t)(S - 1);
b0_entry_968D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD4D1;
nmi_poll("b7_LD4CE");
nmi_pc = 0xD4D1;
nmi_poll("b7_LD4CE");
A = RD(0x0774); setZN(A);
cycles += 4;
nmi_pc = 0xD4D4;
nmi_poll("b7_LD4CE");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD4D6;
nmi_poll("b7_LD4CE");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD4F3(); return; }
nmi_pc = 0xD4D8;
nmi_poll("b7_LD4CE");
A = RD(0x07FB); setZN(A);
cycles += 4;
nmi_pc = 0xD4DB;
nmi_poll("b7_LD4CE");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD4DD;
nmi_poll("b7_LD4CE");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD4F3(); return; }
nmi_pc = 0xD4DF;
nmi_poll("b7_LD4CE");
A = RD(0x07FC); setZN(A);
cycles += 4;
nmi_pc = 0xD4E2;
nmi_poll("b7_LD4CE");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD4E4;
nmi_poll("b7_LD4CE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD4F3(); return; }
nmi_pc = 0xD4E6;
nmi_poll("b7_LD4CE");
A = RD(0x07FE); setZN(A);
cycles += 4;
nmi_pc = 0xD4E9;
nmi_poll("b7_LD4CE");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD4EB;
nmi_poll("b7_LD4CE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD4F3(); return; }
nmi_pc = 0xD4ED;
nmi_poll("b7_LD4CE");
A = RD(0xEF); setZN(A);
cycles += 3;
nmi_pc = 0xD4EF;
nmi_poll("b7_LD4CE");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD4F1;
nmi_poll("b7_LD4CE");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xD4F3;
nmi_poll("b7_LD4CE");
b7_LD4F3();
return;
}
static void __attribute__((used)) b7_LD4F3(void) {
nmi_pc = 0xD4F3;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD4; S = (uint8_t)(S - 1);
stk[S] = 0xF5; S = (uint8_t)(S - 1);
b0_entry_903A();
S = (uint8_t)(S + 2);
nmi_pc = 0xD4F6;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD4F6;
nmi_poll("b7_LD4F3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD4F8;
nmi_poll("b7_LD4F3");
WR(0x0754, A);
cycles += 4;
nmi_pc = 0xD4FB;
nmi_poll("b7_LD4F3");
WR(0x05E7, A);
cycles += 4;
nmi_pc = 0xD4FE;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x00; S = (uint8_t)(S - 1);
b0_entry_9925();
S = (uint8_t)(S + 2);
nmi_pc = 0xD501;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD501;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x03; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xD504;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD504;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x06; S = (uint8_t)(S - 1);
b7_entry_D5A7();
S = (uint8_t)(S + 2);
nmi_pc = 0xD507;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD507;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x09; S = (uint8_t)(S - 1);
b7_entry_FFC5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD50A;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD50A;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b0_entry_80E5();
S = (uint8_t)(S + 2);
nmi_pc = 0xD50D;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD50D;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b0_entry_9847();
S = (uint8_t)(S + 2);
nmi_pc = 0xD510;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD510;
nmi_poll("b7_LD4F3");
nmi_poll("b7_LD4F3");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b0_entry_A6D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD513;
nmi_poll("b7_LD4F3");
nmi_pc = 0xD513;
nmi_poll("b7_LD4F3");
A = RD(0x0497); setZN(A);
cycles += 4;
nmi_pc = 0xD516;
nmi_poll("b7_LD4F3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD51F(); return; }
nmi_pc = 0xD518;
nmi_poll("b7_LD4F3");
{ uint8_t _v = (uint8_t)(RD(0x0497) - 1); WR(0x0497, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD51B;
nmi_poll("b7_LD4F3");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xD51D;
nmi_poll("b7_LD4F3");
WR(0x80, A);
cycles += 3;
nmi_pc = 0xD51F;
nmi_poll("b7_LD4F3");
b7_LD51F();
return;
}
static void __attribute__((used)) b7_LD51F(void) {
nmi_pc = 0xD51F;
nmi_poll("b7_LD51F");
A = RD(0x0518); setZN(A);
cycles += 4;
nmi_pc = 0xD522;
nmi_poll("b7_LD51F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD52D(); return; }
nmi_pc = 0xD524;
nmi_poll("b7_LD51F");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD526;
nmi_poll("b7_LD51F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD52D(); return; }
nmi_pc = 0xD528;
nmi_poll("b7_LD51F");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xD52A;
nmi_poll("b7_LD51F");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD52B;
nmi_poll("b7_LD51F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD538(); return; }
nmi_pc = 0xD52D;
nmi_poll("b7_LD51F");
b7_LD52D();
return;
}
static void __attribute__((used)) b7_LD52D(void) {
nmi_pc = 0xD52D;
nmi_poll("b7_LD52D");
nmi_poll("b7_LD52D");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x2F; S = (uint8_t)(S - 1);
b7_entry_EBF0();
S = (uint8_t)(S + 2);
nmi_pc = 0xD530;
nmi_poll("b7_LD52D");
nmi_pc = 0xD530;
nmi_poll("b7_LD52D");
A = RD(0x0503); setZN(A);
cycles += 4;
nmi_pc = 0xD533;
nmi_poll("b7_LD52D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD538(); return; }
nmi_pc = 0xD535;
nmi_poll("b7_LD52D");
nmi_poll("b7_LD52D");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b7_entry_E1DD();
S = (uint8_t)(S + 2);
nmi_pc = 0xD538;
nmi_poll("b7_LD52D");
nmi_pc = 0xD538;
nmi_poll("b7_LD52D");
b7_LD538();
return;
}
static void __attribute__((used)) b7_LD538(void) {
nmi_pc = 0xD538;
nmi_poll("b7_LD538");
A = RD(0x0736); setZN(A);
cycles += 4;
nmi_pc = 0xD53B;
nmi_poll("b7_LD538");
{ uint8_t _m = 0x0B; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD53D;
nmi_poll("b7_LD538");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD545(); return; }
nmi_pc = 0xD53F;
nmi_poll("b7_LD538");
{ uint8_t _v = (uint8_t)(RD(0x0727) + 1); WR(0x0727, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD542;
nmi_poll("b7_LD538");
{ uint8_t _v = (uint8_t)(RD(0x0729) + 1); WR(0x0729, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD545;
nmi_poll("b7_LD538");
b7_LD545();
return;
}
static void __attribute__((used)) b7_LD545(void) {
nmi_pc = 0xD545;
nmi_poll("b7_LD545");
nmi_poll("b7_LD545");
cycles += 3;
b0_entry_99E6(); return;
nmi_pc = 0xD548;
nmi_poll("b7_LD545");
}
static void __attribute__((used)) b7_LD548(void) {
nmi_pc = 0xD548;
nmi_poll("b7_LD548");
Y = RD((uint16_t)(0x97 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xD54A;
nmi_poll("b7_LD548");
A = RD(0xCA); setZN(A);
cycles += 3;
nmi_pc = 0xD54C;
nmi_poll("b7_LD548");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD54E;
nmi_poll("b7_LD548");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD55A(); return; }
nmi_pc = 0xD550;
nmi_poll("b7_LD548");
A = RD((uint16_t)(0x30 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD552;
nmi_poll("b7_LD548");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xD555;
nmi_poll("b7_LD548");
A = RD(0xCE); setZN(A);
cycles += 3;
nmi_pc = 0xD557;
nmi_poll("b7_LD548");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0xD55A;
nmi_poll("b7_LD548");
b7_LD55A();
return;
}
static void __attribute__((used)) b7_LD55A(void) {
nmi_pc = 0xD55A;
nmi_poll("b7_LD55A");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x87 + X)) + 1); WR((uint16_t)(0x87 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD55C;
nmi_poll("b7_LD55A");
A = RD((uint16_t)(0x87 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD55E;
nmi_poll("b7_LD55A");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD560;
nmi_poll("b7_LD55A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD561;
nmi_poll("b7_LD55A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD562;
nmi_poll("b7_LD55A");
{ uint8_t _m = 0x78; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD564;
nmi_poll("b7_LD55A");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xD567;
nmi_poll("b7_LD55A");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xD569;
nmi_poll("b7_LD55A");
WR((uint16_t)(0x0202 + Y), A);
cycles += 5;
nmi_pc = 0xD56C;
nmi_poll("b7_LD55A");
b7_LD56C();
return;
}
static void __attribute__((used)) b7_LD56C(void) {
nmi_pc = 0xD56C;
nmi_poll("b7_LD56C");
cycles += 6;
return;
nmi_pc = 0xD56D;
nmi_poll("b7_LD56C");
}
static void __attribute__((used)) b7_entry_D56D(void) {
nmi_pc = 0xD56D;
nmi_poll("b7_entry_D56D");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD56E;
nmi_poll("b7_entry_D56D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD56F;
nmi_poll("b7_entry_D56D");
{ uint8_t _m = 0x07; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD571;
nmi_poll("b7_entry_D56D");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD572;
nmi_poll("b7_entry_D56D");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xD574;
nmi_poll("b7_entry_D56D");
nmi_poll("b7_entry_D56D");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0x76; S = (uint8_t)(S - 1);
b7_entry_F27D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD577;
nmi_poll("b7_entry_D56D");
nmi_pc = 0xD577;
nmi_poll("b7_entry_D56D");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xD579;
nmi_poll("b7_entry_D56D");
A = RD((uint16_t)(0x87 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD57B;
nmi_poll("b7_entry_D56D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD56C(); return; }
nmi_pc = 0xD57D;
nmi_poll("b7_entry_D56D");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LD548(); return; }
nmi_pc = 0xD57F;
nmi_poll("b7_entry_D56D");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD580;
nmi_poll("b7_entry_D56D");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD582;
nmi_poll("b7_entry_D56D");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD583;
nmi_poll("b7_entry_D56D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD584;
nmi_poll("b7_entry_D56D");
A = RD((uint16_t)(0x6D00 + Y)); setZN(A);
cycles += 4 + ((((0x6D00 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xD587;
nmi_poll("b7_entry_D56D");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xD589;
nmi_poll("b7_entry_D56D");
A = RD((uint16_t)(0x6D01 + Y)); setZN(A);
cycles += 4 + ((((0x6D01 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xD58C;
nmi_poll("b7_entry_D56D");
nmi_poll("b7_entry_D56D");
cycles += 3;
b7_LD6D6(); return;
nmi_pc = 0xD58F;
nmi_poll("b7_entry_D56D");
}
static void __attribute__((used)) b7_entry_D5A7(void) {
nmi_pc = 0xD5A7;
nmi_poll("b7_entry_D5A7");
A = RD(0xB5); setZN(A);
cycles += 3;
nmi_pc = 0xD5A9;
nmi_poll("b7_entry_D5A7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD5D9(); return; }
nmi_pc = 0xD5AB;
nmi_poll("b7_entry_D5A7");
{ uint8_t _v = (uint8_t)(RD(0x0485) + 1); WR(0x0485, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD5AE;
nmi_poll("b7_entry_D5A7");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xD5B0;
nmi_poll("b7_entry_D5A7");
b7_LD5B0();
return;
}
static void __attribute__((used)) b7_LD5B0(void) {
nmi_pc = 0xD5B0;
nmi_poll("b7_LD5B0");
WR(0x10, X);
cycles += 3;
nmi_pc = 0xD5B2;
nmi_poll("b7_LD5B0");
A = RD(0x0485); setZN(A);
cycles += 4;
nmi_pc = 0xD5B5;
nmi_poll("b7_LD5B0");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD5B7;
nmi_poll("b7_LD5B0");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD5BE(); return; }
nmi_pc = 0xD5B9;
nmi_poll("b7_LD5B0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD5BB;
nmi_poll("b7_LD5B0");
WR(0x0485, A);
cycles += 4;
nmi_pc = 0xD5BE;
nmi_poll("b7_LD5B0");
b7_LD5BE();
return;
}
static void __attribute__((used)) b7_LD5BE(void) {
nmi_pc = 0xD5BE;
nmi_poll("b7_LD5BE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD5BF;
nmi_poll("b7_LD5BE");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD5C1;
nmi_poll("b7_LD5BE");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD5C2;
nmi_poll("b7_LD5BE");
A = RD((uint16_t)(0xD58F + Y)); setZN(A);
cycles += 4 + ((((0xD58F + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD5C5;
nmi_poll("b7_LD5BE");
WR((uint16_t)(0x91 + X), A);
cycles += 4;
nmi_pc = 0xD5C7;
nmi_poll("b7_LD5BE");
A = RD((uint16_t)(0xD59B + Y)); setZN(A);
cycles += 4 + ((((0xD59B + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD5CA;
nmi_poll("b7_LD5BE");
WR((uint16_t)(0x97 + X), A);
cycles += 4;
nmi_pc = 0xD5CC;
nmi_poll("b7_LD5BE");
nmi_poll("b7_LD5BE");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0xCE; S = (uint8_t)(S - 1);
b7_entry_D5DA();
S = (uint8_t)(S + 2);
nmi_pc = 0xD5CF;
nmi_poll("b7_LD5BE");
nmi_pc = 0xD5CF;
nmi_poll("b7_LD5BE");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xD5D1;
nmi_poll("b7_LD5BE");
b7_entry_D5D1();
return;
}
static void __attribute__((used)) b7_entry_D5D1(void) {
nmi_pc = 0xD5D1;
nmi_poll("b7_entry_D5D1");
nmi_poll("b7_entry_D5D1");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0xD3; S = (uint8_t)(S - 1);
b7_entry_D56D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD5D4;
nmi_poll("b7_entry_D5D1");
nmi_pc = 0xD5D4;
nmi_poll("b7_entry_D5D1");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xD5D6;
nmi_poll("b7_entry_D5D1");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD5D7;
nmi_poll("b7_entry_D5D1");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD5B0(); return; }
nmi_pc = 0xD5D9;
nmi_poll("b7_entry_D5D1");
b7_LD5D9();
return;
}
static void __attribute__((used)) b7_LD5D9(void) {
nmi_pc = 0xD5D9;
nmi_poll("b7_LD5D9");
cycles += 6;
return;
nmi_pc = 0xD5DA;
nmi_poll("b7_LD5D9");
}
static void __attribute__((used)) b7_entry_D5DA(void) {
nmi_pc = 0xD5DA;
nmi_poll("b7_entry_D5DA");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xD5DC;
nmi_poll("b7_entry_D5DA");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD5DD;
nmi_poll("b7_entry_D5DA");
nmi_poll("b7_entry_D5DA");
cycles += 6;
stk[S] = 0xD5; S = (uint8_t)(S - 1);
stk[S] = 0xDF; S = (uint8_t)(S - 1);
b7_entry_F27D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD5E0;
nmi_poll("b7_entry_D5DA");
nmi_pc = 0xD5E0;
nmi_poll("b7_entry_D5DA");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xD5E2;
nmi_poll("b7_entry_D5DA");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD5E4;
nmi_poll("b7_entry_D5DA");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD5E5;
nmi_poll("b7_entry_D5DA");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD5E6;
nmi_poll("b7_entry_D5DA");
A = RD((uint16_t)(0xD5F1 + Y)); setZN(A);
cycles += 4 + ((((0xD5F1 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD5E9;
nmi_poll("b7_entry_D5DA");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xD5EB;
nmi_poll("b7_entry_D5DA");
A = RD((uint16_t)(0xD5F2 + Y)); setZN(A);
cycles += 4 + ((((0xD5F2 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD5EE;
nmi_poll("b7_entry_D5DA");
nmi_poll("b7_entry_D5DA");
cycles += 3;
b7_LD6D6(); return;
nmi_pc = 0xD5F1;
nmi_poll("b7_entry_D5DA");
}
static void __attribute__((used)) b7_entry_D603(void) {
nmi_pc = 0xD603;
nmi_poll("b7_entry_D603");
A = RD(0x0759); setZN(A);
cycles += 4;
nmi_pc = 0xD606;
nmi_poll("b7_entry_D603");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD624(); return; }
nmi_pc = 0xD608;
nmi_poll("b7_entry_D603");
A = RD(0x071F); setZN(A);
cycles += 4;
nmi_pc = 0xD60B;
nmi_poll("b7_entry_D603");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD60C;
nmi_poll("b7_entry_D603");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD60E;
nmi_poll("b7_entry_D603");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD60F;
nmi_poll("b7_entry_D603");
A = RD(0x0732); setZN(A);
cycles += 4;
nmi_pc = 0xD612;
nmi_poll("b7_entry_D603");
{ uint8_t _m = RD(0x0733); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xD615;
nmi_poll("b7_entry_D603");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_entry_D625(); return; }
nmi_pc = 0xD617;
nmi_poll("b7_entry_D603");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD619;
nmi_poll("b7_entry_D603");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD620(); return; }
nmi_pc = 0xD61B;
nmi_poll("b7_entry_D603");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD61D;
nmi_poll("b7_entry_D603");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_D625(); return; }
nmi_pc = 0xD61F;
nmi_poll("b7_entry_D603");
cycles += 6;
return;
nmi_pc = 0xD620;
nmi_poll("b7_entry_D603");
}
static void __attribute__((used)) b7_LD620(void) {
nmi_pc = 0xD620;
nmi_poll("b7_LD620");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD622;
nmi_poll("b7_LD620");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_D625(); return; }
nmi_pc = 0xD624;
nmi_poll("b7_LD620");
b7_LD624();
return;
}
static void __attribute__((used)) b7_LD624(void) {
nmi_pc = 0xD624;
nmi_poll("b7_LD624");
cycles += 6;
return;
nmi_pc = 0xD625;
nmi_poll("b7_LD624");
}
static void __attribute__((used)) b7_entry_D625(void) {
nmi_pc = 0xD625;
nmi_poll("b7_entry_D625");
A = RD((uint16_t)(0x0732 + X)); setZN(A);
cycles += 4 + ((((0x732 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xD628;
nmi_poll("b7_entry_D625");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xD62A;
nmi_poll("b7_entry_D625");
A = RD((uint16_t)(0x0734 + X)); setZN(A);
cycles += 4 + ((((0x734 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xD62D;
nmi_poll("b7_entry_D625");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD62F;
nmi_poll("b7_entry_D625");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xD631;
nmi_poll("b7_entry_D625");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xD633;
nmi_poll("b7_entry_D625");
b7_entry_D633();
return;
}
static void __attribute__((used)) b7_entry_D633(void) {
nmi_pc = 0xD633;
nmi_poll("b7_entry_D633");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD634;
nmi_poll("b7_entry_D633");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD636;
nmi_poll("b7_entry_D633");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD638;
nmi_poll("b7_entry_D633");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD624(); return; }
nmi_pc = 0xD63A;
nmi_poll("b7_entry_D633");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD63B;
nmi_poll("b7_entry_D633");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD63C;
nmi_poll("b7_entry_D633");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD63E;
nmi_poll("b7_entry_D633");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD63F;
nmi_poll("b7_entry_D633");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD640;
nmi_poll("b7_entry_D633");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD641;
nmi_poll("b7_entry_D633");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD643;
nmi_poll("b7_entry_D633");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xD645;
nmi_poll("b7_entry_D633");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD64B(); return; }
nmi_pc = 0xD647;
nmi_poll("b7_entry_D633");
b7_LD647();
return;
}
static void __attribute__((used)) b7_LD647(void) {
nmi_pc = 0xD647;
nmi_poll("b7_LD647");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD648;
nmi_poll("b7_LD647");
nmi_poll("b7_LD647");
cycles += 3;
b7_entry_D633(); return;
nmi_pc = 0xD64B;
nmi_poll("b7_LD647");
}
static void __attribute__((used)) b7_LD64B(void) {
nmi_pc = 0xD64B;
nmi_poll("b7_LD64B");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD64C;
nmi_poll("b7_LD64B");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD64E;
nmi_poll("b7_LD64B");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD650;
nmi_poll("b7_LD64B");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xD652;
nmi_poll("b7_LD64B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD658(); return; }
nmi_pc = 0xD654;
nmi_poll("b7_LD64B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD655;
nmi_poll("b7_LD64B");
nmi_poll("b7_LD64B");
cycles += 3;
b7_LD647(); return;
nmi_pc = 0xD658;
nmi_poll("b7_LD64B");
}
static void __attribute__((used)) b7_LD658(void) {
nmi_pc = 0xD658;
nmi_poll("b7_LD658");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD65A;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD65B;
nmi_poll("b7_LD658");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD6C0(); return; }
nmi_pc = 0xD65D;
nmi_poll("b7_LD658");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xB6 + X)) + 1); WR((uint16_t)(0xB6 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD65F;
nmi_poll("b7_LD658");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD660;
nmi_poll("b7_LD658");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD661;
nmi_poll("b7_LD658");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD662;
nmi_poll("b7_LD658");
WR((uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)((0xD6 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xD664;
nmi_poll("b7_LD658");
WR(0x02, Y);
cycles += 3;
nmi_pc = 0xD666;
nmi_poll("b7_LD658");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD667;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD668;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD669;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD66A;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD66B;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD66C;
nmi_poll("b7_LD658");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD66E;
nmi_poll("b7_LD658");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD66F;
nmi_poll("b7_LD658");
A = RD((uint16_t)(0xD5FB + Y)); setZN(A);
cycles += 4 + ((((0xD5FB + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD672;
nmi_poll("b7_LD658");
WR((uint16_t)(0x2A + X), A);
cycles += 4;
nmi_pc = 0xD674;
nmi_poll("b7_LD658");
Y = RD(0x02); setZN(Y);
cycles += 3;
nmi_pc = 0xD676;
nmi_poll("b7_LD658");
WR((uint16_t)(0xBC + X), Y);
cycles += 4;
nmi_pc = 0xD678;
nmi_poll("b7_LD658");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xD67A;
nmi_poll("b7_LD658");
WR((uint16_t)(0x3C + X), A);
cycles += 4;
nmi_pc = 0xD67C;
nmi_poll("b7_LD658");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xD67E;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD67F;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD680;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD681;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD682;
nmi_poll("b7_LD658");
WR((uint16_t)(0x4E + X), A);
cycles += 4;
nmi_pc = 0xD684;
nmi_poll("b7_LD658");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD685;
nmi_poll("b7_LD658");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD687;
nmi_poll("b7_LD658");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD689;
nmi_poll("b7_LD658");
WR((uint16_t)(0xA1 + X), A);
cycles += 4;
nmi_pc = 0xD68B;
nmi_poll("b7_LD658");
nmi_poll("b7_LD658");
cycles += 6;
stk[S] = 0xD6; S = (uint8_t)(S - 1);
stk[S] = 0x8D; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xD68E;
nmi_poll("b7_LD658");
nmi_pc = 0xD68E;
nmi_poll("b7_LD658");
A = RD((uint16_t)(0xD5F9 + Y)); setZN(A);
cycles += 4 + ((((0xD5F9 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD691;
nmi_poll("b7_LD658");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xD693;
nmi_poll("b7_LD658");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xD695;
nmi_poll("b7_LD658");
WR((uint16_t)(0x1A + X), A);
cycles += 4;
nmi_pc = 0xD697;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD698;
nmi_poll("b7_LD658");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0xD69B;
nmi_poll("b7_LD658");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0xD69D;
nmi_poll("b7_LD658");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0xD69F;
nmi_poll("b7_LD658");
WR((uint16_t)(0x043E + X), A);
cycles += 5;
nmi_pc = 0xD6A2;
nmi_poll("b7_LD658");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xD6A5;
nmi_poll("b7_LD658");
WR((uint16_t)(0x0444 + X), A);
cycles += 5;
nmi_pc = 0xD6A8;
nmi_poll("b7_LD658");
WR((uint16_t)(0x04A0 + X), A);
cycles += 5;
nmi_pc = 0xD6AB;
nmi_poll("b7_LD658");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xD6AD;
nmi_poll("b7_LD658");
A = RD((uint16_t)(0x6D21 + Y)); setZN(A);
cycles += 4 + ((((0x6D21 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xD6B0;
nmi_poll("b7_LD658");
WR((uint16_t)(0xC2 + X), A);
cycles += 4;
nmi_pc = 0xD6B2;
nmi_poll("b7_LD658");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD6B3;
nmi_poll("b7_LD658");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD6B4;
nmi_poll("b7_LD658");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD6B5;
nmi_poll("b7_LD658");
A = RD((uint16_t)(0x6D45 + Y)); setZN(A);
cycles += 4 + ((((0x6D45 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xD6B8;
nmi_poll("b7_LD658");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xD6BA;
nmi_poll("b7_LD658");
A = RD((uint16_t)(0x6D46 + Y)); setZN(A);
cycles += 4 + ((((0x6D46 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xD6BD;
nmi_poll("b7_LD658");
nmi_poll("b7_LD658");
cycles += 3;
b7_LD6D6(); return;
nmi_pc = 0xD6C0;
nmi_poll("b7_LD658");
}
static void __attribute__((used)) b7_LD6C0(void) {
nmi_pc = 0xD6C0;
nmi_poll("b7_LD6C0");
cycles += 6;
return;
nmi_pc = 0xD6C1;
nmi_poll("b7_LD6C0");
}
static void __attribute__((used)) b7_entry_D6C1(void) {
nmi_pc = 0xD6C1;
nmi_poll("b7_entry_D6C1");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD6C3;
nmi_poll("b7_entry_D6C1");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6C5;
nmi_poll("b7_entry_D6C1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD6C0(); return; }
nmi_pc = 0xD6C7;
nmi_poll("b7_entry_D6C1");
nmi_poll("b7_entry_D6C1");
cycles += 3;
b7_entry_E2EF(); return;
nmi_pc = 0xD6CA;
nmi_poll("b7_entry_D6C1");
}
static void __attribute__((used)) b7_entry_D6CA(void) {
nmi_pc = 0xD6CA;
nmi_poll("b7_entry_D6CA");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD6CC;
nmi_poll("b7_entry_D6CA");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD6CD;
nmi_poll("b7_entry_D6CA");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD6CE;
nmi_poll("b7_entry_D6CA");
A = RD((uint16_t)(0x6D8D + Y)); setZN(A);
cycles += 4 + ((((0x6D8D + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xD6D1;
nmi_poll("b7_entry_D6CA");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xD6D3;
nmi_poll("b7_entry_D6CA");
A = RD((uint16_t)(0x6D8E + Y)); setZN(A);
cycles += 4 + ((((0x6D8E + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xD6D6;
nmi_poll("b7_entry_D6CA");
b7_LD6D6();
return;
}
static void __attribute__((used)) b7_LD6D6(void) {
nmi_pc = 0xD6D6;
nmi_poll("b7_LD6D6");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xD6D8;
nmi_poll("b7_LD6D6");
b7_entry_D6D8();
return;
}
static void __attribute__((used)) b7_entry_D6D8(void) {
nmi_pc = 0xD6D8;
nmi_poll("b7_entry_D6D8");
nmi_poll("b7_entry_D6D8");
cycles += 5;
b7_vec_000E(); return;
nmi_pc = 0xD6DB;
nmi_poll("b7_entry_D6D8");
}
static void __attribute__((used)) b7_entry_D6DF(void) {
nmi_pc = 0xD6DF;
nmi_poll("b7_entry_D6DF");
nmi_poll("b7_entry_D6DF");
cycles += 6;
stk[S] = 0xD6; S = (uint8_t)(S - 1);
stk[S] = 0xE1; S = (uint8_t)(S - 1);
b7_entry_DA02();
S = (uint8_t)(S + 2);
nmi_pc = 0xD6E2;
nmi_poll("b7_entry_D6DF");
nmi_pc = 0xD6E2;
nmi_poll("b7_entry_D6DF");
nmi_poll("b7_entry_D6DF");
cycles += 6;
stk[S] = 0xD6; S = (uint8_t)(S - 1);
stk[S] = 0xE4; S = (uint8_t)(S - 1);
b7_entry_D6C1();
S = (uint8_t)(S + 2);
nmi_pc = 0xD6E5;
nmi_poll("b7_entry_D6DF");
nmi_pc = 0xD6E5;
nmi_poll("b7_entry_D6DF");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD6E7;
nmi_poll("b7_entry_D6DF");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD6EC(); return; }
nmi_pc = 0xD6E9;
nmi_poll("b7_entry_D6DF");
nmi_poll("b7_entry_D6DF");
cycles += 3;
b7_entry_D750(); return;
nmi_pc = 0xD6EC;
nmi_poll("b7_entry_D6DF");
}
static void __attribute__((used)) b7_LD6EC(void) {
nmi_pc = 0xD6EC;
nmi_poll("b7_LD6EC");
nmi_poll("b7_LD6EC");
cycles += 6;
stk[S] = 0xD6; S = (uint8_t)(S - 1);
stk[S] = 0xEE; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xD6EF;
nmi_poll("b7_LD6EC");
nmi_pc = 0xD6EF;
nmi_poll("b7_LD6EC");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD6F1;
nmi_poll("b7_LD6EC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LD711(); return; }
nmi_pc = 0xD6F3;
nmi_poll("b7_LD6EC");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xD6F5;
nmi_poll("b7_LD6EC");
{ uint8_t _m = 0x40; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD6F7;
nmi_poll("b7_LD6EC");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD6F9;
nmi_poll("b7_LD6EC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LD706(); return; }
nmi_pc = 0xD6FB;
nmi_poll("b7_LD6EC");
b7_LD6FB();
return;
}
static void __attribute__((used)) b7_LD6FB(void) {
nmi_pc = 0xD6FB;
nmi_poll("b7_LD6FB");
A = RD((uint16_t)(0xD6DD + Y)); setZN(A);
cycles += 4 + ((((0xD6DD + Y) & 0xFF00) != 0xD600) ? 1 : 0);
nmi_pc = 0xD6FE;
nmi_poll("b7_LD6FB");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xD700;
nmi_poll("b7_LD6FB");
nmi_poll("b7_LD6FB");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x02; S = (uint8_t)(S - 1);
b7_entry_DEB8();
S = (uint8_t)(S + 2);
nmi_pc = 0xD703;
nmi_poll("b7_LD6FB");
nmi_pc = 0xD703;
nmi_poll("b7_LD6FB");
nmi_poll("b7_LD6FB");
cycles += 3;
b7_entry_D74D(); return;
nmi_pc = 0xD706;
nmi_poll("b7_LD6FB");
}
static void __attribute__((used)) b7_LD706(void) {
nmi_pc = 0xD706;
nmi_poll("b7_LD706");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD709;
nmi_poll("b7_LD706");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD70B;
nmi_poll("b7_LD706");
{ uint8_t _m = RD(0xC9); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD70D;
nmi_poll("b7_LD706");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LD6FB(); return; }
nmi_pc = 0xD70F;
nmi_poll("b7_LD706");
b7_LD70F();
return;
}
static void __attribute__((used)) b7_LD70F(void) {
nmi_pc = 0xD70F;
nmi_poll("b7_LD70F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD711;
nmi_poll("b7_LD70F");
b7_LD711();
return;
}
static void __attribute__((used)) b7_LD711(void) {
nmi_pc = 0xD711;
nmi_poll("b7_LD711");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD713;
nmi_poll("b7_LD711");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD714;
nmi_poll("b7_LD711");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD715;
nmi_poll("b7_LD711");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD717;
nmi_poll("b7_LD711");
{ uint8_t _m = RD((uint16_t)(0x05DC + Y)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x5DC + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD71A;
nmi_poll("b7_LD711");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD728(); return; }
nmi_pc = 0xD71C;
nmi_poll("b7_LD711");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD71E;
nmi_poll("b7_LD711");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD720;
nmi_poll("b7_LD711");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD70F(); return; }
nmi_pc = 0xD722;
nmi_poll("b7_LD711");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD724;
nmi_poll("b7_LD711");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0xD726;
nmi_poll("b7_LD711");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_D74D(); return; }
nmi_pc = 0xD728;
nmi_poll("b7_LD711");
b7_LD728();
return;
}
static void __attribute__((used)) b7_LD728(void) {
nmi_pc = 0xD728;
nmi_poll("b7_LD728");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD72A;
nmi_poll("b7_LD728");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD72C;
nmi_poll("b7_LD728");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD744(); return; }
nmi_pc = 0xD72E;
nmi_poll("b7_LD728");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD730;
nmi_poll("b7_LD728");
{ uint8_t _m = 0x8E; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD732;
nmi_poll("b7_LD728");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LD744(); return; }
nmi_pc = 0xD734;
nmi_poll("b7_LD728");
{ uint8_t _v = RD((uint16_t)(0xAF + X)); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xD736;
nmi_poll("b7_LD728");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD738;
nmi_poll("b7_LD728");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xD73A;
nmi_poll("b7_LD728");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xD73C;
nmi_poll("b7_LD728");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xD73F;
nmi_poll("b7_LD728");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0xD742;
nmi_poll("b7_LD728");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD773(); return; }
nmi_pc = 0xD744;
nmi_poll("b7_LD728");
b7_LD744();
return;
}
static void __attribute__((used)) b7_LD744(void) {
nmi_pc = 0xD744;
nmi_poll("b7_LD744");
A = RD((uint16_t)(0xD6DB + Y)); setZN(A);
cycles += 4 + ((((0xD6DB + Y) & 0xFF00) != 0xD600) ? 1 : 0);
nmi_pc = 0xD747;
nmi_poll("b7_LD744");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xD74A;
nmi_poll("b7_LD744");
nmi_poll("b7_LD744");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x4C; S = (uint8_t)(S - 1);
b7_entry_DEC8();
S = (uint8_t)(S + 2);
nmi_pc = 0xD74D;
nmi_poll("b7_LD744");
nmi_pc = 0xD74D;
nmi_poll("b7_LD744");
b7_entry_D74D();
return;
}
static void __attribute__((used)) b7_entry_D74D(void) {
nmi_pc = 0xD74D;
nmi_poll("b7_entry_D74D");
nmi_poll("b7_entry_D74D");
cycles += 3;
b7_entry_DE40(); return;
nmi_pc = 0xD750;
nmi_poll("b7_entry_D74D");
}
static void __attribute__((used)) b7_entry_D750(void) {
nmi_pc = 0xD750;
nmi_poll("b7_entry_D750");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD753;
nmi_poll("b7_entry_D750");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD773(); return; }
nmi_pc = 0xD755;
nmi_poll("b7_entry_D750");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD758;
nmi_poll("b7_entry_D750");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD75A;
nmi_poll("b7_entry_D750");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD75C;
nmi_poll("b7_entry_D750");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0xD75F;
nmi_poll("b7_entry_D750");
nmi_poll("b7_entry_D750");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x61; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xD762;
nmi_poll("b7_entry_D750");
nmi_pc = 0xD762;
nmi_poll("b7_entry_D750");
A = RD((uint16_t)(0xD6DD + Y)); setZN(A);
cycles += 4 + ((((0xD6DD + Y) & 0xFF00) != 0xD600) ? 1 : 0);
nmi_pc = 0xD765;
nmi_poll("b7_entry_D750");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD766;
nmi_poll("b7_entry_D750");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD767;
nmi_poll("b7_entry_D750");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xD769;
nmi_poll("b7_entry_D750");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD76C;
nmi_poll("b7_entry_D750");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD76E;
nmi_poll("b7_entry_D750");
{ uint8_t _m = 0xE8; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD770;
nmi_poll("b7_entry_D750");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xD773;
nmi_poll("b7_entry_D750");
b7_LD773();
return;
}
static void __attribute__((used)) b7_LD773(void) {
nmi_pc = 0xD773;
nmi_poll("b7_LD773");
nmi_poll("b7_LD773");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x75; S = (uint8_t)(S - 1);
b7_entry_DEB8();
S = (uint8_t)(S + 2);
nmi_pc = 0xD776;
nmi_poll("b7_LD773");
nmi_pc = 0xD776;
nmi_poll("b7_LD773");
nmi_poll("b7_LD773");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x78; S = (uint8_t)(S - 1);
b7_entry_DEC8();
S = (uint8_t)(S + 2);
nmi_pc = 0xD779;
nmi_poll("b7_LD773");
nmi_pc = 0xD779;
nmi_poll("b7_LD773");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x057E + X)) + 1); WR((uint16_t)(0x057E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xD77C;
nmi_poll("b7_LD773");
nmi_poll("b7_LD773");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b7_entry_DE3D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD77F;
nmi_poll("b7_LD773");
nmi_pc = 0xD77F;
nmi_poll("b7_LD773");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD781;
nmi_poll("b7_LD773");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD783;
nmi_poll("b7_LD773");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD78A(); return; }
nmi_pc = 0xD785;
nmi_poll("b7_LD773");
nmi_poll("b7_LD773");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x87; S = (uint8_t)(S - 1);
b7_entry_DAC1();
S = (uint8_t)(S + 2);
nmi_pc = 0xD788;
nmi_poll("b7_LD773");
nmi_pc = 0xD788;
nmi_poll("b7_LD773");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xD78A;
nmi_poll("b7_LD773");
b7_LD78A();
return;
}
static void __attribute__((used)) b7_LD78A(void) {
nmi_pc = 0xD78A;
nmi_poll("b7_LD78A");
cycles += 6;
return;
nmi_pc = 0xD78B;
nmi_poll("b7_LD78A");
}
static void __attribute__((used)) b7_entry_D86C(void) {
nmi_pc = 0xD86C;
nmi_poll("b7_entry_D86C");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xD86E;
nmi_poll("b7_entry_D86C");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD86F;
nmi_poll("b7_entry_D86C");
nmi_poll("b7_entry_D86C");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x71; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xD872;
nmi_poll("b7_entry_D86C");
nmi_pc = 0xD872;
nmi_poll("b7_entry_D86C");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD873;
nmi_poll("b7_entry_D86C");
WR((uint16_t)(0x60 + X), A);
cycles += 4;
nmi_pc = 0xD875;
nmi_poll("b7_entry_D86C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD876;
nmi_poll("b7_entry_D86C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD877;
nmi_poll("b7_entry_D86C");
{ uint8_t _m = RD((uint16_t)(0x60 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xD879;
nmi_poll("b7_entry_D86C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD885(); return; }
nmi_pc = 0xD87B;
nmi_poll("b7_entry_D86C");
nmi_poll("b7_entry_D86C");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x7D; S = (uint8_t)(S - 1);
b7_entry_DBCE();
S = (uint8_t)(S + 2);
nmi_pc = 0xD87E;
nmi_poll("b7_entry_D86C");
nmi_pc = 0xD87E;
nmi_poll("b7_entry_D86C");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LD885(); return; }
nmi_pc = 0xD880;
nmi_poll("b7_entry_D86C");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xD882;
nmi_poll("b7_entry_D86C");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0xD885;
nmi_poll("b7_entry_D86C");
b7_LD885();
return;
}
static void __attribute__((used)) b7_LD885(void) {
nmi_pc = 0xD885;
nmi_poll("b7_LD885");
cycles += 6;
return;
nmi_pc = 0xD886;
nmi_poll("b7_LD885");
}
static void __attribute__((used)) b7_LD9FD(void) {
nmi_pc = 0xD9FD;
nmi_poll("b7_LD9FD");
cycles += 6;
return;
nmi_pc = 0xD9FE;
nmi_poll("b7_LD9FD");
}
static void __attribute__((used)) b7_entry_DA02(void) {
nmi_pc = 0xDA02;
nmi_poll("b7_entry_DA02");
A = RD((uint16_t)(0x040E + X)); setZN(A);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xDA05;
nmi_poll("b7_entry_DA02");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD9FD(); return; }
nmi_pc = 0xDA07;
nmi_poll("b7_entry_DA02");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDA08;
nmi_poll("b7_entry_DA02");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDA09;
nmi_poll("b7_entry_DA02");
nmi_poll("b7_entry_DA02");
cycles += 3;
b7_entry_DE40(); return;
nmi_pc = 0xDA0C;
nmi_poll("b7_entry_DA02");
}
static void __attribute__((used)) b7_entry_DA47(void) {
nmi_pc = 0xDA47;
nmi_poll("b7_entry_DA47");
nmi_poll("b7_entry_DA47");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x49; S = (uint8_t)(S - 1);
b7_entry_DA02();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA4A;
nmi_poll("b7_entry_DA47");
nmi_pc = 0xDA4A;
nmi_poll("b7_entry_DA47");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xDA4C;
nmi_poll("b7_entry_DA47");
WR(0x05DA, A);
cycles += 4;
nmi_pc = 0xDA4F;
nmi_poll("b7_entry_DA47");
A = 0xE0; setZN(A);
cycles += 2;
nmi_pc = 0xDA51;
nmi_poll("b7_entry_DA47");
WR(0x05DB, A);
cycles += 4;
nmi_pc = 0xDA54;
nmi_poll("b7_entry_DA47");
b7_entry_DA54();
return;
}
static void __attribute__((used)) b7_entry_DA54(void) {
nmi_pc = 0xDA54;
nmi_poll("b7_entry_DA54");
nmi_poll("b7_entry_DA54");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x56; S = (uint8_t)(S - 1);
b7_entry_DEBE();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA57;
nmi_poll("b7_entry_DA54");
nmi_pc = 0xDA57;
nmi_poll("b7_entry_DA54");
nmi_poll("b7_entry_DA54");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x59; S = (uint8_t)(S - 1);
b7_entry_DE3D();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA5A;
nmi_poll("b7_entry_DA54");
nmi_pc = 0xDA5A;
nmi_poll("b7_entry_DA54");
nmi_poll("b7_entry_DA54");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b7_entry_D6C1();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA5D;
nmi_poll("b7_entry_DA54");
nmi_pc = 0xDA5D;
nmi_poll("b7_entry_DA54");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDA5F;
nmi_poll("b7_entry_DA54");
{ uint8_t _m = 0x60; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDA61;
nmi_poll("b7_entry_DA54");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDA69(); return; }
nmi_pc = 0xDA63;
nmi_poll("b7_entry_DA54");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDA65;
nmi_poll("b7_entry_DA54");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDA67;
nmi_poll("b7_entry_DA54");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDA72(); return; }
nmi_pc = 0xDA69;
nmi_poll("b7_entry_DA54");
b7_LDA69();
return;
}
static void __attribute__((used)) b7_LDA69(void) {
nmi_pc = 0xDA69;
nmi_poll("b7_LDA69");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDA6B;
nmi_poll("b7_LDA69");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDA6D;
nmi_poll("b7_LDA69");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDAC0(); return; }
nmi_pc = 0xDA6F;
nmi_poll("b7_LDA69");
nmi_poll("b7_LDA69");
cycles += 3;
b7_entry_DEB8(); return;
nmi_pc = 0xDA72;
nmi_poll("b7_LDA69");
}
static void __attribute__((used)) b7_LDA72(void) {
nmi_pc = 0xDA72;
nmi_poll("b7_LDA72");
nmi_poll("b7_LDA72");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x74; S = (uint8_t)(S - 1);
b7_entry_DAC1();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA75;
nmi_poll("b7_LDA72");
nmi_pc = 0xDA75;
nmi_poll("b7_LDA72");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDA77;
nmi_poll("b7_LDA72");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDA7D(); return; }
nmi_pc = 0xDA79;
nmi_poll("b7_LDA72");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0xDA7B;
nmi_poll("b7_LDA72");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDAA4(); return; }
nmi_pc = 0xDA7D;
nmi_poll("b7_LDA72");
b7_LDA7D();
return;
}
static void __attribute__((used)) b7_LDA7D(void) {
nmi_pc = 0xDA7D;
nmi_poll("b7_LDA7D");
A = RD((uint16_t)(0x0444 + X)); setZN(A);
cycles += 4 + ((((0x444 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xDA80;
nmi_poll("b7_LDA7D");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xDA81;
nmi_poll("b7_LDA7D");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDA83;
nmi_poll("b7_LDA7D");
WR((uint16_t)(0x81 + X), A);
cycles += 4;
nmi_pc = 0xDA85;
nmi_poll("b7_LDA7D");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0444 + X)) + 1); WR((uint16_t)(0x0444 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xDA88;
nmi_poll("b7_LDA7D");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDA89;
nmi_poll("b7_LDA7D");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDA8B;
nmi_poll("b7_LDA7D");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDA8D;
nmi_poll("b7_LDA7D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDA93(); return; }
nmi_pc = 0xDA8F;
nmi_poll("b7_LDA7D");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDA91;
nmi_poll("b7_LDA7D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDAA4(); return; }
nmi_pc = 0xDA93;
nmi_poll("b7_LDA7D");
b7_LDA93();
return;
}
static void __attribute__((used)) b7_LDA93(void) {
nmi_pc = 0xDA93;
nmi_poll("b7_LDA93");
Y = RD((uint16_t)(0x0401 + X)); setZN(Y);
cycles += 4 + ((((0x401 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xDA96;
nmi_poll("b7_LDA93");
A = RD((uint16_t)(0x05DA + Y)); setZN(A);
cycles += 4 + ((((0x5DA + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xDA99;
nmi_poll("b7_LDA93");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xDA9B;
nmi_poll("b7_LDA93");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDA9D;
nmi_poll("b7_LDA93");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDA9F;
nmi_poll("b7_LDA93");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDAA4(); return; }
nmi_pc = 0xDAA1;
nmi_poll("b7_LDA93");
nmi_poll("b7_LDA93");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xA3; S = (uint8_t)(S - 1);
b7_entry_DEB8();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAA4;
nmi_poll("b7_LDA93");
nmi_pc = 0xDAA4;
nmi_poll("b7_LDA93");
b7_LDAA4();
return;
}
static void __attribute__((used)) b7_LDAA4(void) {
nmi_pc = 0xDAA4;
nmi_poll("b7_LDAA4");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xDAA7;
nmi_poll("b7_LDAA4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDAC0(); return; }
nmi_pc = 0xDAA9;
nmi_poll("b7_LDAA4");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDAAB;
nmi_poll("b7_LDAA4");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDAAD;
nmi_poll("b7_LDAA4");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0xDAAF;
nmi_poll("b7_LDAA4");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDAB0;
nmi_poll("b7_LDAA4");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xDAB3;
nmi_poll("b7_LDAA4");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDAB5;
nmi_poll("b7_LDAA4");
{ uint8_t _m = RD((uint16_t)(0xDA00 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xDA00 + Y) & 0xFF00) != 0xDA00) ? 1 : 0);
nmi_pc = 0xDAB8;
nmi_poll("b7_LDAA4");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0xDABB;
nmi_poll("b7_LDAA4");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDABD;
nmi_poll("b7_LDAA4");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0xDAC0;
nmi_poll("b7_LDAA4");
b7_LDAC0();
return;
}
static void __attribute__((used)) b7_LDAC0(void) {
nmi_pc = 0xDAC0;
nmi_poll("b7_LDAC0");
cycles += 6;
return;
nmi_pc = 0xDAC1;
nmi_poll("b7_LDAC0");
}
static void __attribute__((used)) b7_entry_DAC1(void) {
nmi_pc = 0xDAC1;
nmi_poll("b7_entry_DAC1");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDAC3;
nmi_poll("b7_entry_DAC1");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDAC5;
nmi_poll("b7_entry_DAC1");
WR((uint16_t)(0x2A + X), A);
cycles += 4;
nmi_pc = 0xDAC7;
nmi_poll("b7_entry_DAC1");
b7_entry_DAC7();
return;
}
static void __attribute__((used)) b7_entry_DAC7(void) {
nmi_pc = 0xDAC7;
nmi_poll("b7_entry_DAC7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDAC9;
nmi_poll("b7_entry_DAC7");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xDACC;
nmi_poll("b7_entry_DAC7");
cycles += 6;
return;
nmi_pc = 0xDACD;
nmi_poll("b7_entry_DAC7");
}
static void __attribute__((used)) b7_entry_DACF(void) {
nmi_pc = 0xDACF;
nmi_poll("b7_entry_DACF");
nmi_poll("b7_entry_DACF");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xD1; S = (uint8_t)(S - 1);
b7_entry_DA02();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAD2;
nmi_poll("b7_entry_DACF");
nmi_pc = 0xDAD2;
nmi_poll("b7_entry_DACF");
nmi_poll("b7_entry_DACF");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xD4; S = (uint8_t)(S - 1);
b7_entry_DE54();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAD5;
nmi_poll("b7_entry_DACF");
nmi_pc = 0xDAD5;
nmi_poll("b7_entry_DACF");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xDAD8;
nmi_poll("b7_entry_DACF");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDADA;
nmi_poll("b7_entry_DACF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDAE1(); return; }
nmi_pc = 0xDADC;
nmi_poll("b7_entry_DACF");
A = RD(0x078A); setZN(A);
cycles += 4;
nmi_pc = 0xDADF;
nmi_poll("b7_entry_DACF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDAE4(); return; }
nmi_pc = 0xDAE1;
nmi_poll("b7_entry_DACF");
b7_LDAE1();
return;
}
static void __attribute__((used)) b7_LDAE1(void) {
nmi_pc = 0xDAE1;
nmi_poll("b7_LDAE1");
nmi_poll("b7_LDAE1");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xE3; S = (uint8_t)(S - 1);
b7_entry_EF11();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAE4;
nmi_poll("b7_LDAE1");
nmi_pc = 0xDAE4;
nmi_poll("b7_LDAE1");
b7_LDAE4();
return;
}
static void __attribute__((used)) b7_LDAE4(void) {
nmi_pc = 0xDAE4;
nmi_poll("b7_LDAE4");
nmi_poll("b7_LDAE4");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xE6; S = (uint8_t)(S - 1);
b7_entry_D6C1();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAE7;
nmi_poll("b7_LDAE4");
nmi_pc = 0xDAE7;
nmi_poll("b7_LDAE4");
nmi_poll("b7_LDAE4");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xE9; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAEA;
nmi_poll("b7_LDAE4");
nmi_pc = 0xDAEA;
nmi_poll("b7_LDAE4");
A = RD((uint16_t)(0x71 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDAEC;
nmi_poll("b7_LDAE4");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xDAED;
nmi_poll("b7_LDAE4");
{ uint8_t _m = RD(0x70); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDAEF;
nmi_poll("b7_LDAE4");
{ uint8_t _m = RD((uint16_t)(0xDACD + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xDACD + Y) & 0xFF00) != 0xDA00) ? 1 : 0);
nmi_pc = 0xDAF2;
nmi_poll("b7_LDAE4");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xDAF4;
nmi_poll("b7_LDAE4");
nmi_poll("b7_LDAE4");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xF6; S = (uint8_t)(S - 1);
b7_entry_DEB8();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAF7;
nmi_poll("b7_LDAE4");
nmi_pc = 0xDAF7;
nmi_poll("b7_LDAE4");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDAF8;
nmi_poll("b7_LDAE4");
WR((uint16_t)(0x71 + X), A);
cycles += 4;
nmi_pc = 0xDAFA;
nmi_poll("b7_LDAE4");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xDAFC;
nmi_poll("b7_LDAE4");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDAFD;
nmi_poll("b7_LDAE4");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LDB00(); return; }
nmi_pc = 0xDAFF;
nmi_poll("b7_LDAE4");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDB00;
nmi_poll("b7_LDAE4");
b7_LDB00();
return;
}
static void __attribute__((used)) b7_LDB00(void) {
nmi_pc = 0xDB00;
nmi_poll("b7_LDB00");
WR((uint16_t)(0x60 + X), Y);
cycles += 4;
nmi_pc = 0xDB02;
nmi_poll("b7_LDB00");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDB04;
nmi_poll("b7_LDB00");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDB2D(); return; }
nmi_pc = 0xDB06;
nmi_poll("b7_LDB00");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xDB09;
nmi_poll("b7_LDB00");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDB2C(); return; }
nmi_pc = 0xDB0B;
nmi_poll("b7_LDB00");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) + 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xDB0D;
nmi_poll("b7_LDB00");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xDB10;
nmi_poll("b7_LDB00");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDB12;
nmi_poll("b7_LDB00");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDB13;
nmi_poll("b7_LDB00");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDB15;
nmi_poll("b7_LDB00");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDB17;
nmi_poll("b7_LDB00");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LDB1B(); return; }
nmi_pc = 0xDB19;
nmi_poll("b7_LDB00");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xDB1B;
nmi_poll("b7_LDB00");
b7_LDB1B();
return;
}
static void __attribute__((used)) b7_LDB1B(void) {
nmi_pc = 0xDB1B;
nmi_poll("b7_LDB1B");
{ uint8_t _m = 0xC0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDB1D;
nmi_poll("b7_LDB1B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDB21(); return; }
nmi_pc = 0xDB1F;
nmi_poll("b7_LDB1B");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xDB21;
nmi_poll("b7_LDB1B");
b7_LDB21();
return;
}
static void __attribute__((used)) b7_LDB21(void) {
nmi_pc = 0xDB21;
nmi_poll("b7_LDB21");
A = RD((uint16_t)(0xDACD + Y)); setZN(A);
cycles += 4 + ((((0xDACD + Y) & 0xFF00) != 0xDA00) ? 1 : 0);
nmi_pc = 0xDB24;
nmi_poll("b7_LDB21");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xDB27;
nmi_poll("b7_LDB21");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDB29;
nmi_poll("b7_LDB21");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0xDB2C;
nmi_poll("b7_LDB21");
b7_LDB2C();
return;
}
static void __attribute__((used)) b7_LDB2C(void) {
nmi_pc = 0xDB2C;
nmi_poll("b7_LDB2C");
cycles += 6;
return;
nmi_pc = 0xDB2D;
nmi_poll("b7_LDB2C");
}
static void __attribute__((used)) b7_LDB2D(void) {
nmi_pc = 0xDB2D;
nmi_poll("b7_LDB2D");
nmi_poll("b7_LDB2D");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x2F; S = (uint8_t)(S - 1);
b7_entry_DEC8();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB30;
nmi_poll("b7_LDB2D");
nmi_pc = 0xDB30;
nmi_poll("b7_LDB2D");
Y = RD((uint16_t)(0x0401 + X)); setZN(Y);
cycles += 4 + ((((0x401 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xDB33;
nmi_poll("b7_LDB2D");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDB34;
nmi_poll("b7_LDB2D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDB3F(); return; }
nmi_pc = 0xDB36;
nmi_poll("b7_LDB2D");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x71 + X)) + 1); WR((uint16_t)(0x71 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xDB38;
nmi_poll("b7_LDB2D");
A = RD((uint16_t)(0x71 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDB3A;
nmi_poll("b7_LDB2D");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDB3C;
nmi_poll("b7_LDB2D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDB47(); return; }
nmi_pc = 0xDB3E;
nmi_poll("b7_LDB2D");
cycles += 6;
return;
nmi_pc = 0xDB3F;
nmi_poll("b7_LDB2D");
}
static void __attribute__((used)) b7_LDB3F(void) {
nmi_pc = 0xDB3F;
nmi_poll("b7_LDB3F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x71 + X)) - 1); WR((uint16_t)(0x71 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xDB41;
nmi_poll("b7_LDB3F");
A = RD((uint16_t)(0x71 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDB43;
nmi_poll("b7_LDB3F");
{ uint8_t _m = 0xE0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDB45;
nmi_poll("b7_LDB3F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDB4E(); return; }
nmi_pc = 0xDB47;
nmi_poll("b7_LDB3F");
b7_LDB47();
return;
}
static void __attribute__((used)) b7_LDB47(void) {
nmi_pc = 0xDB47;
nmi_poll("b7_LDB47");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xAF + X)) - 1); WR((uint16_t)(0xAF + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xDB49;
nmi_poll("b7_LDB47");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xDB4B;
nmi_poll("b7_LDB47");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0xDB4E;
nmi_poll("b7_LDB47");
b7_LDB4E();
return;
}
static void __attribute__((used)) b7_LDB4E(void) {
nmi_pc = 0xDB4E;
nmi_poll("b7_LDB4E");
cycles += 6;
return;
nmi_pc = 0xDB4F;
nmi_poll("b7_LDB4E");
}
static void __attribute__((used)) b7_entry_DBC8(void) {
nmi_pc = 0xDBC8;
nmi_poll("b7_entry_DBC8");
nmi_poll("b7_entry_DBC8");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0xCA; S = (uint8_t)(S - 1);
b7_entry_DE40();
S = (uint8_t)(S + 2);
nmi_pc = 0xDBCB;
nmi_poll("b7_entry_DBC8");
nmi_pc = 0xDBCB;
nmi_poll("b7_entry_DBC8");
nmi_poll("b7_entry_DBC8");
cycles += 3;
b7_entry_D6C1(); return;
nmi_pc = 0xDBCE;
nmi_poll("b7_entry_DBC8");
}
static void __attribute__((used)) b7_entry_DBCE(void) {
nmi_pc = 0xDBCE;
nmi_poll("b7_entry_DBCE");
Y = 0x05; setZN(Y);
cycles += 2;
nmi_pc = 0xDBD0;
nmi_poll("b7_entry_DBCE");
nmi_poll("b7_entry_DBCE");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0xD2; S = (uint8_t)(S - 1);
b7_LDBFD();
S = (uint8_t)(S + 2);
nmi_pc = 0xDBD3;
nmi_poll("b7_entry_DBCE");
nmi_pc = 0xDBD3;
nmi_poll("b7_entry_DBCE");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LDBF8(); return; }
nmi_pc = 0xDBD5;
nmi_poll("b7_entry_DBCE");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xDBD7;
nmi_poll("b7_entry_DBCE");
WR((uint16_t)(0x87 + Y), A);
cycles += 5;
nmi_pc = 0xDBDA;
nmi_poll("b7_entry_DBCE");
A = RD((uint16_t)(0x4E + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDBDC;
nmi_poll("b7_entry_DBCE");
WR((uint16_t)(0x54 + Y), A);
cycles += 5;
nmi_pc = 0xDBDF;
nmi_poll("b7_entry_DBCE");
A = RD((uint16_t)(0x3C + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDBE1;
nmi_poll("b7_entry_DBCE");
WR((uint16_t)(0x42 + Y), A);
cycles += 5;
nmi_pc = 0xDBE4;
nmi_poll("b7_entry_DBCE");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDBE6;
nmi_poll("b7_entry_DBCE");
WR((uint16_t)(0x30 + Y), A);
cycles += 5;
nmi_pc = 0xDBE9;
nmi_poll("b7_entry_DBCE");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDBEB;
nmi_poll("b7_entry_DBCE");
WR((uint16_t)(0x66 + Y), A);
cycles += 5;
nmi_pc = 0xDBEE;
nmi_poll("b7_entry_DBCE");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xDBEF;
nmi_poll("b7_entry_DBCE");
A = RD((uint16_t)(0xDB50 + X)); setZN(A);
cycles += 4 + ((((0xDB50 + X) & 0xFF00) != 0xDB00) ? 1 : 0);
nmi_pc = 0xDBF2;
nmi_poll("b7_entry_DBCE");
WR((uint16_t)(0x77 + Y), A);
cycles += 5;
nmi_pc = 0xDBF5;
nmi_poll("b7_entry_DBCE");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xDBF7;
nmi_poll("b7_entry_DBCE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDBF8;
nmi_poll("b7_entry_DBCE");
b7_LDBF8();
return;
}
static void __attribute__((used)) b7_LDBF8(void) {
nmi_pc = 0xDBF8;
nmi_poll("b7_LDBF8");
cycles += 6;
return;
nmi_pc = 0xDBF9;
nmi_poll("b7_LDBF8");
}
static void __attribute__((used)) b7_entry_DBFB(void) {
nmi_pc = 0xDBFB;
nmi_poll("b7_entry_DBFB");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xDBFD;
nmi_poll("b7_entry_DBFB");
b7_LDBFD();
return;
}
static void __attribute__((used)) b7_LDBFD(void) {
b7_LDBFD_top:;
nmi_pc = 0xDBFD;
nmi_poll("b7_LDBFD");
A = RD((uint16_t)(0x87 + Y)); setZN(A);
cycles += 4 + ((((0x87 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xDC00;
nmi_poll("b7_LDBFD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDC07(); return; }
nmi_pc = 0xDC02;
nmi_poll("b7_LDBFD");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDC03;
nmi_poll("b7_LDBFD");
cycles += 2;
nmi_pc = 0xDBFD;
if ((!(P & 0x80))) { cycles += 2; nmi_poll("b7_LDBFD"); goto b7_LDBFD_top; }
nmi_pc = 0xDC05;
nmi_poll("b7_LDBFD");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xDC06;
nmi_poll("b7_LDBFD");
cycles += 6;
return;
nmi_pc = 0xDC07;
nmi_poll("b7_LDBFD");
}
static void __attribute__((used)) b7_LDC07(void) {
nmi_pc = 0xDC07;
nmi_poll("b7_LDC07");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDC09;
nmi_poll("b7_LDC07");
WR((uint16_t)(0x20 + Y), A);
cycles += 5;
nmi_pc = 0xDC0C;
nmi_poll("b7_LDC07");
WR((uint16_t)(0x66 + Y), A);
cycles += 5;
nmi_pc = 0xDC0F;
nmi_poll("b7_LDC07");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDC10;
nmi_poll("b7_LDC07");
WR((uint16_t)(0x0584 + Y), A);
cycles += 5;
nmi_pc = 0xDC13;
nmi_poll("b7_LDC07");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDC14;
nmi_poll("b7_LDC07");
cycles += 6;
return;
nmi_pc = 0xDC15;
nmi_poll("b7_LDC07");
}
static void __attribute__((used)) b7_entry_DC91(void) {
nmi_pc = 0xDC91;
nmi_poll("b7_entry_DC91");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xDC93;
nmi_poll("b7_entry_DC91");
A = RD(0x4D); setZN(A);
cycles += 3;
nmi_pc = 0xDC95;
nmi_poll("b7_entry_DC91");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDC97;
nmi_poll("b7_entry_DC91");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xDC98;
nmi_poll("b7_entry_DC91");
A = RD(0x3B); setZN(A);
cycles += 3;
nmi_pc = 0xDC9A;
nmi_poll("b7_entry_DC91");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDC9C;
nmi_poll("b7_entry_DC91");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xDC9E;
nmi_poll("b7_entry_DC91");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDC9F;
nmi_poll("b7_entry_DC91");
{ uint8_t _m = RD((uint16_t)(0x4E + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xDCA1;
nmi_poll("b7_entry_DC91");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xDCA3;
nmi_poll("b7_entry_DC91");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xDCA5;
nmi_poll("b7_entry_DC91");
{ uint8_t _m = RD((uint16_t)(0x3C + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xDCA7;
nmi_poll("b7_entry_DC91");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LDCAA(); return; }
nmi_pc = 0xDCA9;
nmi_poll("b7_entry_DC91");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDCAA;
nmi_poll("b7_entry_DC91");
b7_LDCAA();
return;
}
static void __attribute__((used)) b7_LDCAA(void) {
nmi_pc = 0xDCAA;
nmi_poll("b7_LDCAA");
WR((uint16_t)(0x60 + X), Y);
cycles += 4;
nmi_pc = 0xDCAC;
nmi_poll("b7_LDCAA");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDCAD;
nmi_poll("b7_LDCAA");
cycles += 6;
return;
nmi_pc = 0xDCAE;
nmi_poll("b7_LDCAA");
}
static void __attribute__((used)) b7_entry_DD27(void) {
nmi_pc = 0xDD27;
nmi_poll("b7_entry_DD27");
nmi_poll("b7_entry_DD27");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0x29; S = (uint8_t)(S - 1);
b7_entry_CF30();
S = (uint8_t)(S + 2);
nmi_pc = 0xDD2A;
nmi_poll("b7_entry_DD27");
nmi_pc = 0xDD2A;
nmi_poll("b7_entry_DD27");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDD2C;
nmi_poll("b7_entry_DD27");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDD31(); return; }
nmi_pc = 0xDD2E;
nmi_poll("b7_entry_DD27");
nmi_poll("b7_entry_DD27");
cycles += 3;
b7_L9764(); return;
nmi_pc = 0xDD31;
nmi_poll("b7_entry_DD27");
}
static void __attribute__((used)) b7_LDD31(void) {
nmi_pc = 0xDD31;
nmi_poll("b7_LDD31");
nmi_poll("b7_LDD31");
cycles += 3;
b7_L9A46(); return;
nmi_pc = 0xDD34;
nmi_poll("b7_LDD31");
}
static void __attribute__((used)) b7_LDD34(void) {
nmi_pc = 0xDD34;
nmi_poll("b7_LDD34");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xDD36;
nmi_poll("b7_LDD34");
A = RD((uint16_t)(0x6E41 + Y)); setZN(A);
cycles += 4 + ((((0x6E41 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xDD39;
nmi_poll("b7_LDD34");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDD3B;
nmi_poll("b7_LDD34");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_DD47(); return; }
nmi_pc = 0xDD3D;
nmi_poll("b7_LDD34");
b7_entry_DD3D();
return;
}
static void __attribute__((used)) b7_entry_DD3D(void) {
nmi_pc = 0xDD3D;
nmi_poll("b7_entry_DD3D");
Y = RD((uint16_t)(0xBC + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xDD3F;
nmi_poll("b7_entry_DD3D");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_entry_DD47(); return; }
nmi_pc = 0xDD41;
nmi_poll("b7_entry_DD3D");
{ _cycpp = (uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)(((0xD6) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDD43;
nmi_poll("b7_entry_DD3D");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDD45;
nmi_poll("b7_entry_DD3D");
WR((uint16_t)(RD(0xD6) | ((uint16_t)RD((uint16_t)((0xD6 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xDD47;
nmi_poll("b7_entry_DD3D");
b7_entry_DD47();
return;
}
static void __attribute__((used)) b7_entry_DD47(void) {
nmi_pc = 0xDD47;
nmi_poll("b7_entry_DD47");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDD49;
nmi_poll("b7_entry_DD47");
WR((uint16_t)(0xB6 + X), A);
cycles += 4;
nmi_pc = 0xDD4B;
nmi_poll("b7_entry_DD47");
cycles += 6;
return;
nmi_pc = 0xDD4C;
nmi_poll("b7_entry_DD47");
}
static void __attribute__((used)) b7_entry_DE20(void) {
nmi_pc = 0xDE20;
nmi_poll("b7_entry_DE20");
nmi_poll("b7_entry_DE20");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x22; S = (uint8_t)(S - 1);
b7_LDD34();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE23;
nmi_poll("b7_entry_DE20");
nmi_pc = 0xDE23;
nmi_poll("b7_entry_DE20");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xDE25;
nmi_poll("b7_entry_DE20");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xDE27;
nmi_poll("b7_entry_DE20");
A = RD((uint16_t)(0x048E + X)); setZN(A);
cycles += 4 + ((((0x48E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xDE2A;
nmi_poll("b7_entry_DE20");
WR((uint16_t)(0xAF + X), A);
cycles += 4;
nmi_pc = 0xDE2C;
nmi_poll("b7_entry_DE20");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDE2E;
nmi_poll("b7_entry_DE20");
WR((uint16_t)(0xBC + X), A);
cycles += 4;
nmi_pc = 0xDE30;
nmi_poll("b7_entry_DE20");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDE32;
nmi_poll("b7_entry_DE20");
WR((uint16_t)(0xB6 + X), A);
cycles += 4;
nmi_pc = 0xDE34;
nmi_poll("b7_entry_DE20");
WR((uint16_t)(0xA1 + X), A);
cycles += 4;
nmi_pc = 0xDE36;
nmi_poll("b7_entry_DE20");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDE37;
nmi_poll("b7_entry_DE20");
WR((uint16_t)(0x057E + X), A);
cycles += 5;
nmi_pc = 0xDE3A;
nmi_poll("b7_entry_DE20");
WR((uint16_t)(0xC2 + X), A);
cycles += 4;
nmi_pc = 0xDE3C;
nmi_poll("b7_entry_DE20");
cycles += 6;
return;
nmi_pc = 0xDE3D;
nmi_poll("b7_entry_DE20");
}
static void __attribute__((used)) b7_entry_DE3D(void) {
nmi_pc = 0xDE3D;
nmi_poll("b7_entry_DE3D");
nmi_poll("b7_entry_DE3D");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x3F; S = (uint8_t)(S - 1);
b7_entry_EA32();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE40;
nmi_poll("b7_entry_DE3D");
nmi_pc = 0xDE40;
nmi_poll("b7_entry_DE3D");
b7_entry_DE40();
return;
}
static void __attribute__((used)) b7_entry_DE40(void) {
nmi_pc = 0xDE40;
nmi_poll("b7_entry_DE40");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xDE42;
nmi_poll("b7_entry_DE40");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDE43;
nmi_poll("b7_entry_DE40");
nmi_poll("b7_entry_DE40");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x45; S = (uint8_t)(S - 1);
b7_entry_F27D();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE46;
nmi_poll("b7_entry_DE40");
nmi_pc = 0xDE46;
nmi_poll("b7_entry_DE40");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xDE48;
nmi_poll("b7_entry_DE40");
A = RD((uint16_t)(0x1A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDE4A;
nmi_poll("b7_entry_DE40");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE4C;
nmi_poll("b7_entry_DE40");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDE51(); return; }
nmi_pc = 0xDE4E;
nmi_poll("b7_entry_DE40");
nmi_poll("b7_entry_DE40");
cycles += 3;
b7_entry_DD3D(); return;
nmi_pc = 0xDE51;
nmi_poll("b7_entry_DE40");
}
static void __attribute__((used)) b7_LDE51(void) {
nmi_pc = 0xDE51;
nmi_poll("b7_LDE51");
nmi_poll("b7_LDE51");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x53; S = (uint8_t)(S - 1);
b7_entry_EF11();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE54;
nmi_poll("b7_LDE51");
nmi_pc = 0xDE54;
nmi_poll("b7_LDE51");
b7_entry_DE54();
return;
}
static void __attribute__((used)) b7_entry_DE54(void) {
nmi_pc = 0xDE54;
nmi_poll("b7_entry_DE54");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xDE56;
nmi_poll("b7_entry_DE54");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE58;
nmi_poll("b7_entry_DE54");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDE63(); return; }
nmi_pc = 0xDE5A;
nmi_poll("b7_entry_DE54");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDE5C;
nmi_poll("b7_entry_DE54");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE5E;
nmi_poll("b7_entry_DE54");
WR((uint16_t)(0xA8 + X), A);
cycles += 4;
nmi_pc = 0xDE60;
nmi_poll("b7_entry_DE54");
nmi_poll("b7_entry_DE54");
cycles += 3;
b7_entry_DE6C(); return;
nmi_pc = 0xDE63;
nmi_poll("b7_entry_DE54");
}
static void __attribute__((used)) b7_LDE63(void) {
nmi_pc = 0xDE63;
nmi_poll("b7_LDE63");
nmi_poll("b7_LDE63");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x65; S = (uint8_t)(S - 1);
b7_entry_E48B();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE66;
nmi_poll("b7_LDE63");
nmi_pc = 0xDE66;
nmi_poll("b7_LDE63");
nmi_poll("b7_LDE63");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x68; S = (uint8_t)(S - 1);
b7_entry_E677();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE69;
nmi_poll("b7_LDE63");
nmi_pc = 0xDE69;
nmi_poll("b7_LDE63");
nmi_poll("b7_LDE63");
cycles += 3;
b7_entry_E4D9(); return;
nmi_pc = 0xDE6C;
nmi_poll("b7_LDE63");
}
static void __attribute__((used)) b7_entry_DE6C(void) {
nmi_pc = 0xDE6C;
nmi_poll("b7_entry_DE6C");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDE6E;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = 0x13; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE70;
nmi_poll("b7_entry_DE6C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDEB7(); return; }
nmi_pc = 0xDE72;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE74;
nmi_poll("b7_entry_DE6C");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDEB7(); return; }
nmi_pc = 0xDE76;
nmi_poll("b7_entry_DE6C");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xDE78;
nmi_poll("b7_entry_DE6C");
WR(0x0F, Y);
cycles += 3;
nmi_pc = 0xDE7A;
nmi_poll("b7_entry_DE6C");
A = RD(0x072C); setZN(A);
cycles += 4;
nmi_pc = 0xDE7D;
nmi_poll("b7_entry_DE6C");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xDE7E;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = 0x60; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDE80;
nmi_poll("b7_entry_DE6C");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xDE82;
nmi_poll("b7_entry_DE6C");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xDE85;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = RD(0x0F); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDE87;
nmi_poll("b7_entry_DE6C");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xDE89;
nmi_poll("b7_entry_DE6C");
{ uint8_t _v = (uint8_t)(RD(0x00) + 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE8B;
nmi_poll("b7_entry_DE6C");
A = RD(0x072D); setZN(A);
cycles += 4;
nmi_pc = 0xDE8E;
nmi_poll("b7_entry_DE6C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDE8F;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = 0x60; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDE91;
nmi_poll("b7_entry_DE6C");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xDE93;
nmi_poll("b7_entry_DE6C");
A = RD(0x072B); setZN(A);
cycles += 4;
nmi_pc = 0xDE96;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = RD(0x0F); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDE98;
nmi_poll("b7_entry_DE6C");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xDE9A;
nmi_poll("b7_entry_DE6C");
{ uint8_t _v = (uint8_t)(RD(0x02) + 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDE9C;
nmi_poll("b7_entry_DE6C");
A = RD((uint16_t)(0x4E + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDE9E;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xDEA0;
nmi_poll("b7_entry_DE6C");
Y = RD((uint16_t)(0x3C + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xDEA2;
nmi_poll("b7_entry_DE6C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDEA3;
nmi_poll("b7_entry_DE6C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDEA4;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDEA6;
nmi_poll("b7_entry_DE6C");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LDEB4(); return; }
nmi_pc = 0xDEA8;
nmi_poll("b7_entry_DE6C");
A = RD((uint16_t)(0x4E + X)); setZN(A);
cycles += 4;
nmi_pc = 0xDEAA;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = RD(0x03); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xDEAC;
nmi_poll("b7_entry_DE6C");
Y = RD((uint16_t)(0x3C + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xDEAE;
nmi_poll("b7_entry_DE6C");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDEAF;
nmi_poll("b7_entry_DE6C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDEB0;
nmi_poll("b7_entry_DE6C");
{ uint8_t _m = RD(0x02); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDEB2;
nmi_poll("b7_entry_DE6C");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LDEB7(); return; }
nmi_pc = 0xDEB4;
nmi_poll("b7_entry_DE6C");
b7_LDEB4();
return;
}
static void __attribute__((used)) b7_LDEB4(void) {
nmi_pc = 0xDEB4;
nmi_poll("b7_LDEB4");
nmi_poll("b7_LDEB4");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xB6; S = (uint8_t)(S - 1);
b7_entry_DD3D();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEB7;
nmi_poll("b7_LDEB4");
nmi_pc = 0xDEB7;
nmi_poll("b7_LDEB4");
b7_LDEB7();
return;
}
static void __attribute__((used)) b7_LDEB7(void) {
nmi_pc = 0xDEB7;
nmi_poll("b7_LDEB7");
cycles += 6;
return;
nmi_pc = 0xDEB8;
nmi_poll("b7_LDEB7");
}
static void __attribute__((used)) b7_entry_DEB8(void) {
nmi_pc = 0xDEB8;
nmi_poll("b7_entry_DEB8");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDEB9;
nmi_poll("b7_entry_DEB8");
nmi_poll("b7_entry_DEB8");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xBB; S = (uint8_t)(S - 1);
b7_entry_D1CE();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEBC;
nmi_poll("b7_entry_DEB8");
nmi_pc = 0xDEBC;
nmi_poll("b7_entry_DEB8");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDEBD;
nmi_poll("b7_entry_DEB8");
cycles += 6;
return;
nmi_pc = 0xDEBE;
nmi_poll("b7_entry_DEB8");
}
static void __attribute__((used)) b7_entry_DEBE(void) {
nmi_pc = 0xDEBE;
nmi_poll("b7_entry_DEBE");
nmi_poll("b7_entry_DEBE");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xC0; S = (uint8_t)(S - 1);
b7_entry_DEC8();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEC1;
nmi_poll("b7_entry_DEBE");
nmi_pc = 0xDEC1;
nmi_poll("b7_entry_DEBE");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x057E + X)) + 1); WR((uint16_t)(0x057E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xDEC4;
nmi_poll("b7_entry_DEBE");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x057E + X)) + 1); WR((uint16_t)(0x057E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xDEC7;
nmi_poll("b7_entry_DEBE");
cycles += 6;
return;
nmi_pc = 0xDEC8;
nmi_poll("b7_entry_DEBE");
}
static void __attribute__((used)) b7_entry_DEC8(void) {
nmi_pc = 0xDEC8;
nmi_poll("b7_entry_DEC8");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDEC9;
nmi_poll("b7_entry_DEC8");
nmi_poll("b7_entry_DEC8");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xCB; S = (uint8_t)(S - 1);
b7_entry_D20A();
S = (uint8_t)(S + 2);
nmi_pc = 0xDECC;
nmi_poll("b7_entry_DEC8");
nmi_pc = 0xDECC;
nmi_poll("b7_entry_DEC8");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDECD;
nmi_poll("b7_entry_DEC8");
cycles += 6;
return;
nmi_pc = 0xDECE;
nmi_poll("b7_entry_DEC8");
}
static void __attribute__((used)) b7_entry_DECE(void) {
nmi_pc = 0xDECE;
nmi_poll("b7_entry_DECE");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDECF;
nmi_poll("b7_entry_DECE");
nmi_poll("b7_entry_DECE");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xD1; S = (uint8_t)(S - 1);
b7_entry_D19B();
S = (uint8_t)(S + 2);
nmi_pc = 0xDED2;
nmi_poll("b7_entry_DECE");
nmi_pc = 0xDED2;
nmi_poll("b7_entry_DECE");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDED3;
nmi_poll("b7_entry_DECE");
cycles += 6;
return;
nmi_pc = 0xDED4;
nmi_poll("b7_entry_DECE");
}
static void __attribute__((used)) b7_entry_DED4(void) {
nmi_pc = 0xDED4;
nmi_poll("b7_entry_DED4");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xDED5;
nmi_poll("b7_entry_DED4");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDED6;
nmi_poll("b7_entry_DED4");
{ uint8_t _m = 0x07; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDED8;
nmi_poll("b7_entry_DED4");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xDED9;
nmi_poll("b7_entry_DED4");
nmi_poll("b7_entry_DED4");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xDB; S = (uint8_t)(S - 1);
b7_entry_D1CE();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEDC;
nmi_poll("b7_entry_DED4");
nmi_pc = 0xDEDC;
nmi_poll("b7_entry_DED4");
nmi_poll("b7_entry_DED4");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xDE; S = (uint8_t)(S - 1);
b7_entry_D20A();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEDF;
nmi_poll("b7_entry_DED4");
nmi_pc = 0xDEDF;
nmi_poll("b7_entry_DED4");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xDEE1;
nmi_poll("b7_entry_DED4");
nmi_poll("b7_entry_DED4");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xE3; S = (uint8_t)(S - 1);
b7_entry_F27D();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEE4;
nmi_poll("b7_entry_DED4");
nmi_pc = 0xDEE4;
nmi_poll("b7_entry_DED4");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xDEE6;
nmi_poll("b7_entry_DED4");
cycles += 6;
return;
nmi_pc = 0xDEE7;
nmi_poll("b7_entry_DED4");
}
static void __attribute__((used)) b7_entry_DEE7(void) {
nmi_pc = 0xDEE7;
nmi_poll("b7_entry_DEE7");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xDEE9;
nmi_poll("b7_entry_DEE7");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDEEA;
nmi_poll("b7_entry_DEE7");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDEEB;
nmi_poll("b7_entry_DEE7");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDEED;
nmi_poll("b7_entry_DEE7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LDF00(); return; }
nmi_pc = 0xDEEF;
nmi_poll("b7_entry_DEE7");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xDEF1;
nmi_poll("b7_entry_DEE7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDEF2;
nmi_poll("b7_entry_DEE7");
{ uint8_t _m = 0xD0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDEF4;
nmi_poll("b7_entry_DEE7");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xDEF6;
nmi_poll("b7_entry_DEE7");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LDEFA(); return; }
nmi_pc = 0xDEF8;
nmi_poll("b7_entry_DEE7");
{ uint8_t _v = (uint8_t)(RD(0x0F) + 1); WR(0x0F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDEFA;
nmi_poll("b7_entry_DEE7");
b7_LDEFA();
return;
}
static void __attribute__((used)) b7_LDEFA(void) {
nmi_pc = 0xDEFA;
nmi_poll("b7_LDEFA");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xDEFD;
nmi_poll("b7_LDEFA");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDEFF;
nmi_poll("b7_LDEFA");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDF00;
nmi_poll("b7_LDEFA");
b7_LDF00();
return;
}
static void __attribute__((used)) b7_LDF00(void) {
nmi_pc = 0xDF00;
nmi_poll("b7_LDF00");
cycles += 6;
return;
nmi_pc = 0xDF01;
nmi_poll("b7_LDF00");
}
static void __attribute__((used)) b7_entry_DF01(void) {
nmi_pc = 0xDF01;
nmi_poll("b7_entry_DF01");
A = RD(0x75); setZN(A);
cycles += 3;
nmi_pc = 0xDF03;
nmi_poll("b7_entry_DF01");
nmi_poll("b7_entry_DF01");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0x05; S = (uint8_t)(S - 1);
b7_entry_DF3F();
S = (uint8_t)(S + 2);
nmi_pc = 0xDF06;
nmi_poll("b7_entry_DF01");
nmi_pc = 0xDF06;
nmi_poll("b7_entry_DF01");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xDF08;
nmi_poll("b7_entry_DF01");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDF09;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF0A;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF0B;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF0C;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF0D;
nmi_poll("b7_entry_DF01");
{ uint8_t _m = RD(0x00); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xDF0F;
nmi_poll("b7_entry_DF01");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xDF11;
nmi_poll("b7_entry_DF01");
WR(0x77, A);
cycles += 3;
nmi_pc = 0xDF13;
nmi_poll("b7_entry_DF01");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xDF15;
nmi_poll("b7_entry_DF01");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xDF17;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF18;
nmi_poll("b7_entry_DF01");
WR(0x7D, A);
cycles += 3;
nmi_pc = 0xDF1A;
nmi_poll("b7_entry_DF01");
A = RD(0x0A); setZN(A);
cycles += 3;
nmi_pc = 0xDF1C;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF1D;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF1E;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF1F;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF20;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF21;
nmi_poll("b7_entry_DF01");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF23;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF24;
nmi_poll("b7_entry_DF01");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF26;
nmi_poll("b7_entry_DF01");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xDF28;
nmi_poll("b7_entry_DF01");
A = RD(0x76); setZN(A);
cycles += 3;
nmi_pc = 0xDF2A;
nmi_poll("b7_entry_DF01");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF2C;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF2D;
nmi_poll("b7_entry_DF01");
{ uint8_t _m = RD(0x01); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDF2F;
nmi_poll("b7_entry_DF01");
WR(0x7A, A);
cycles += 3;
nmi_pc = 0xDF31;
nmi_poll("b7_entry_DF01");
A = RD(0x0A); setZN(A);
cycles += 3;
nmi_pc = 0xDF33;
nmi_poll("b7_entry_DF01");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF35;
nmi_poll("b7_entry_DF01");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDF36;
nmi_poll("b7_entry_DF01");
{ uint8_t _m = RD(0x00); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xDF38;
nmi_poll("b7_entry_DF01");
WR(0x79, A);
cycles += 3;
nmi_pc = 0xDF3A;
nmi_poll("b7_entry_DF01");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDF3C;
nmi_poll("b7_entry_DF01");
WR(0x7E, A);
cycles += 3;
nmi_pc = 0xDF3E;
nmi_poll("b7_entry_DF01");
cycles += 6;
return;
nmi_pc = 0xDF3F;
nmi_poll("b7_entry_DF01");
}
static void __attribute__((used)) b7_entry_DF3F(void) {
nmi_pc = 0xDF3F;
nmi_poll("b7_entry_DF3F");
Y = 0xFF; setZN(Y);
cycles += 2;
nmi_pc = 0xDF41;
nmi_poll("b7_entry_DF3F");
b7_LDF41();
return;
}
static void __attribute__((used)) b7_LDF41(void) {
b7_LDF41_top:;
nmi_pc = 0xDF41;
nmi_poll("b7_LDF41");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDF42;
nmi_poll("b7_LDF41");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xDF43;
nmi_poll("b7_LDF41");
{ uint8_t _m = 0x0F; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF45;
nmi_poll("b7_LDF41");
cycles += 2;
nmi_pc = 0xDF41;
if (((P & 0x01))) { cycles += 1; nmi_poll("b7_LDF41"); goto b7_LDF41_top; }
nmi_pc = 0xDF47;
nmi_poll("b7_LDF41");
{ uint8_t _m = 0x0F; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF49;
nmi_poll("b7_LDF41");
cycles += 6;
return;
nmi_pc = 0xDF4A;
nmi_poll("b7_LDF41");
}
static void __attribute__((used)) b7_entry_DF4C(void) {
nmi_pc = 0xDF4C;
nmi_poll("b7_entry_DF4C");
A = RD(0x0730); setZN(A);
cycles += 4;
nmi_pc = 0xDF4F;
nmi_poll("b7_entry_DF4C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDF50;
nmi_poll("b7_entry_DF4C");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF52;
nmi_poll("b7_entry_DF4C");
WR(0x0730, A);
cycles += 4;
nmi_pc = 0xDF55;
nmi_poll("b7_entry_DF4C");
cycles += 6;
return;
nmi_pc = 0xDF56;
nmi_poll("b7_entry_DF4C");
}
static void __attribute__((used)) b7_entry_DF56(void) {
nmi_pc = 0xDF56;
nmi_poll("b7_entry_DF56");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xDF58;
nmi_poll("b7_entry_DF56");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDF59;
nmi_poll("b7_entry_DF56");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDF5A;
nmi_poll("b7_entry_DF56");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF5C;
nmi_poll("b7_entry_DF56");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDF5D;
nmi_poll("b7_entry_DF56");
cycles += 6;
return;
nmi_pc = 0xDF5E;
nmi_poll("b7_entry_DF56");
}
static void __attribute__((used)) b7_entry_DF79(void) {
nmi_pc = 0xDF79;
nmi_poll("b7_entry_DF79");
nmi_poll("b7_entry_DF79");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b1_entry_83CF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDF7C;
nmi_poll("b7_entry_DF79");
nmi_pc = 0xDF7C;
nmi_poll("b7_entry_DF79");
b7_LDF7C();
return;
}
static void __attribute__((used)) b7_LDF7C(void) {
b7_LDF7C_top:;
nmi_pc = 0xDF7C;
nmi_poll("b7_LDF7C");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDF7E;
nmi_poll("b7_LDF7C");
{ uint8_t _m = RD((uint16_t)(0xDF5E + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xDF5E + X) & 0xFF00) != 0xDF00) ? 1 : 0);
nmi_pc = 0xDF81;
nmi_poll("b7_LDF7C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDF8B(); return; }
nmi_pc = 0xDF83;
nmi_poll("b7_LDF7C");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDF84;
nmi_poll("b7_LDF7C");
cycles += 2;
nmi_pc = 0xDF7C;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LDF7C"); goto b7_LDF7C_top; }
nmi_pc = 0xDF86;
nmi_poll("b7_LDF7C");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDF87;
nmi_poll("b7_LDF7C");
WR(0x0725, X);
cycles += 4;
nmi_pc = 0xDF8A;
nmi_poll("b7_LDF7C");
cycles += 6;
return;
nmi_pc = 0xDF8B;
nmi_poll("b7_LDF7C");
}
static void __attribute__((used)) b7_LDF8B(void) {
nmi_pc = 0xDF8B;
nmi_poll("b7_LDF8B");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xDF8C;
nmi_poll("b7_LDF8B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDFBD(); return; }
nmi_pc = 0xDF8E;
nmi_poll("b7_LDF8B");
A = RD(0x0706); setZN(A);
cycles += 4;
nmi_pc = 0xDF91;
nmi_poll("b7_LDF8B");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDF93;
nmi_poll("b7_LDF8B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_DFD1(); return; }
nmi_pc = 0xDF95;
nmi_poll("b7_LDF8B");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDF97;
nmi_poll("b7_LDF8B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDFB9(); return; }
nmi_pc = 0xDF99;
nmi_poll("b7_LDF8B");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xDF9B;
nmi_poll("b7_LDF8B");
{ uint8_t _m = 0x33; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDF9D;
nmi_poll("b7_LDF8B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_DFD1(); return; }
nmi_pc = 0xDF9F;
nmi_poll("b7_LDF8B");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xDFA1;
nmi_poll("b7_LDF8B");
{ uint8_t _m = 0x3E; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFA3;
nmi_poll("b7_LDF8B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_DFD1(); return; }
nmi_pc = 0xDFA5;
nmi_poll("b7_LDF8B");
A = 0x5C; setZN(A);
cycles += 2;
nmi_pc = 0xDFA7;
nmi_poll("b7_LDF8B");
WR(0x0305, A);
cycles += 4;
nmi_pc = 0xDFAA;
nmi_poll("b7_LDF8B");
A = 0x5D; setZN(A);
cycles += 2;
nmi_pc = 0xDFAC;
nmi_poll("b7_LDF8B");
WR(0x0306, A);
cycles += 4;
nmi_pc = 0xDFAF;
nmi_poll("b7_LDF8B");
A = 0x5E; setZN(A);
cycles += 2;
nmi_pc = 0xDFB1;
nmi_poll("b7_LDF8B");
WR(0x030A, A);
cycles += 4;
nmi_pc = 0xDFB4;
nmi_poll("b7_LDF8B");
A = 0x5F; setZN(A);
cycles += 2;
nmi_pc = 0xDFB6;
nmi_poll("b7_LDF8B");
WR(0x030B, A);
cycles += 4;
nmi_pc = 0xDFB9;
nmi_poll("b7_LDF8B");
b7_LDFB9();
return;
}
static void __attribute__((used)) b7_LDFB9(void) {
nmi_pc = 0xDFB9;
nmi_poll("b7_LDFB9");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xDFBB;
nmi_poll("b7_LDFB9");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xDFBD;
nmi_poll("b7_LDFB9");
b7_LDFBD();
return;
}
static void __attribute__((used)) b7_LDFBD(void) {
nmi_pc = 0xDFBD;
nmi_poll("b7_LDFBD");
A = RD((uint16_t)(0xDF62 + X)); setZN(A);
cycles += 4 + ((((0xDF62 + X) & 0xFF00) != 0xDF00) ? 1 : 0);
nmi_pc = 0xDFC0;
nmi_poll("b7_LDFBD");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xDFC2;
nmi_poll("b7_LDFBD");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFC4;
nmi_poll("b7_LDFBD");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_entry_DFD1(); return; }
nmi_pc = 0xDFC6;
nmi_poll("b7_LDFBD");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFC7;
nmi_poll("b7_LDFBD");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDFC8;
nmi_poll("b7_LDFBD");
Y = RD((uint16_t)(0xDF66 + X)); setZN(Y);
cycles += 4 + ((((0xDF66 + X) & 0xFF00) != 0xDF00) ? 1 : 0);
nmi_pc = 0xDFCB;
nmi_poll("b7_LDFBD");
A = RD((uint16_t)(0xDF68 + X)); setZN(A);
cycles += 4 + ((((0xDF68 + X) & 0xFF00) != 0xDF00) ? 1 : 0);
nmi_pc = 0xDFCE;
nmi_poll("b7_LDFBD");
WR((uint16_t)(0x6A00 + Y), A);
cycles += 5;
nmi_pc = 0xDFD1;
nmi_poll("b7_LDFBD");
b7_entry_DFD1();
return;
}
static void __attribute__((used)) b7_entry_DFD1(void) {
nmi_pc = 0xDFD1;
nmi_poll("b7_entry_DFD1");
cycles += 6;
return;
nmi_pc = 0xDFD2;
nmi_poll("b7_entry_DFD1");
}
static void __attribute__((used)) b7_entry_DFD2(void) {
nmi_pc = 0xDFD2;
nmi_poll("b7_entry_DFD2");
nmi_poll("b7_entry_DFD2");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xD4; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFD5;
nmi_poll("b7_entry_DFD2");
nmi_pc = 0xDFD5;
nmi_poll("b7_entry_DFD2");
nmi_poll("b7_entry_DFD2");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xD7; S = (uint8_t)(S - 1);
b7_entry_DF79();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFD8;
nmi_poll("b7_entry_DFD2");
nmi_pc = 0xDFD8;
nmi_poll("b7_entry_DFD2");
nmi_poll("b7_entry_DFD2");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xDFDB;
nmi_poll("b7_entry_DFD2");
}
static void __attribute__((used)) b7_entry_DFDB(void) {
nmi_pc = 0xDFDB;
nmi_poll("b7_entry_DFDB");
nmi_poll("b7_entry_DFDB");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xDD; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFDE;
nmi_poll("b7_entry_DFDB");
nmi_pc = 0xDFDE;
nmi_poll("b7_entry_DFDB");
nmi_poll("b7_entry_DFDB");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b7_entry_DFE4();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFE1;
nmi_poll("b7_entry_DFDB");
nmi_pc = 0xDFE1;
nmi_poll("b7_entry_DFDB");
nmi_poll("b7_entry_DFDB");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xDFE4;
nmi_poll("b7_entry_DFDB");
}
static void __attribute__((used)) b7_entry_DFE4(void) {
nmi_pc = 0xDFE4;
nmi_poll("b7_entry_DFE4");
A = RD((uint16_t)(0x8500 + Y)); setZN(A);
cycles += 4 + ((((0x8500 + Y) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0xDFE7;
nmi_poll("b7_entry_DFE4");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xDFE9;
nmi_poll("b7_entry_DFE4");
A = RD((uint16_t)(0x8501 + Y)); setZN(A);
cycles += 4 + ((((0x8501 + Y) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0xDFEC;
nmi_poll("b7_entry_DFE4");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xDFEE;
nmi_poll("b7_entry_DFE4");
cycles += 6;
return;
nmi_pc = 0xDFEF;
nmi_poll("b7_entry_DFE4");
}
static void __attribute__((used)) b7_entry_DFEF(void) {
nmi_pc = 0xDFEF;
nmi_poll("b7_entry_DFEF");
nmi_poll("b7_entry_DFEF");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xF1; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFF2;
nmi_poll("b7_entry_DFEF");
nmi_pc = 0xDFF2;
nmi_poll("b7_entry_DFEF");
nmi_poll("b7_entry_DFEF");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xF4; S = (uint8_t)(S - 1);
b1_entry_83CF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFF5;
nmi_poll("b7_entry_DFEF");
nmi_pc = 0xDFF5;
nmi_poll("b7_entry_DFEF");
nmi_poll("b7_entry_DFEF");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xDFF8;
nmi_poll("b7_entry_DFEF");
}
static void __attribute__((used)) b7_entry_DFF8(void) {
nmi_pc = 0xDFF8;
nmi_poll("b7_entry_DFF8");
nmi_poll("b7_entry_DFF8");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xFA; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFFB;
nmi_poll("b7_entry_DFF8");
nmi_pc = 0xDFFB;
nmi_poll("b7_entry_DFF8");
nmi_poll("b7_entry_DFF8");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b7_L8368();
S = (uint8_t)(S + 2);
nmi_pc = 0xDFFE;
nmi_poll("b7_entry_DFF8");
nmi_pc = 0xDFFE;
nmi_poll("b7_entry_DFF8");
nmi_poll("b7_entry_DFF8");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xE001;
nmi_poll("b7_entry_DFF8");
}
static void __attribute__((used)) b7_entry_E001(void) {
nmi_pc = 0xE001;
nmi_poll("b7_entry_E001");
nmi_poll("b7_entry_E001");
cycles += 3;
b7_entry_E004(); return;
nmi_pc = 0xE004;
nmi_poll("b7_entry_E001");
}
static void __attribute__((used)) b7_entry_E004(void) {
nmi_pc = 0xE004;
nmi_poll("b7_entry_E004");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE006;
nmi_poll("b7_entry_E004");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE008;
nmi_poll("b7_entry_E004");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE00A;
nmi_poll("b7_entry_E004");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE00C;
nmi_poll("b7_entry_E004");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE00D;
nmi_poll("b7_entry_E004");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE00E;
nmi_poll("b7_entry_E004");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE00F;
nmi_poll("b7_entry_E004");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE010;
nmi_poll("b7_entry_E004");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE011;
nmi_poll("b7_entry_E004");
{ uint8_t _m = RD(0x03); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE013;
nmi_poll("b7_entry_E004");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE015;
nmi_poll("b7_entry_E004");
cycles += 6;
return;
nmi_pc = 0xE016;
nmi_poll("b7_entry_E004");
}
static void __attribute__((used)) b7_entry_E01B(void) {
nmi_pc = 0xE01B;
nmi_poll("b7_entry_E01B");
nmi_poll("b7_entry_E01B");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x1D; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE01E;
nmi_poll("b7_entry_E01B");
nmi_pc = 0xE01E;
nmi_poll("b7_entry_E01B");
nmi_poll("b7_entry_E01B");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x20; S = (uint8_t)(S - 1);
b1_entry_879B();
S = (uint8_t)(S + 2);
nmi_pc = 0xE021;
nmi_poll("b7_entry_E01B");
nmi_pc = 0xE021;
nmi_poll("b7_entry_E01B");
nmi_poll("b7_entry_E01B");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xE024;
nmi_poll("b7_entry_E01B");
}
static void __attribute__((used)) b7_entry_E024(void) {
nmi_pc = 0xE024;
nmi_poll("b7_entry_E024");
nmi_poll("b7_entry_E024");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x26; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE027;
nmi_poll("b7_entry_E024");
nmi_pc = 0xE027;
nmi_poll("b7_entry_E024");
nmi_poll("b7_entry_E024");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x29; S = (uint8_t)(S - 1);
b6_L83A1();
S = (uint8_t)(S + 2);
nmi_pc = 0xE02A;
nmi_poll("b7_entry_E024");
nmi_pc = 0xE02A;
nmi_poll("b7_entry_E024");
nmi_poll("b7_entry_E024");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xE02D;
nmi_poll("b7_entry_E024");
}
static void __attribute__((used)) b7_entry_E030(void) {
nmi_pc = 0xE030;
nmi_poll("b7_entry_E030");
A = 0xAF; setZN(A);
cycles += 2;
nmi_pc = 0xE032;
nmi_poll("b7_entry_E030");
b7_LE032();
return;
}
static void __attribute__((used)) b7_LE032(void) {
b7_LE032_top:;
nmi_pc = 0xE032;
nmi_poll("b7_LE032");
WR(0x29, A);
cycles += 3;
nmi_pc = 0xE034;
nmi_poll("b7_LE032");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE036;
nmi_poll("b7_LE032");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE038;
nmi_poll("b7_LE032");
nmi_poll("b7_LE032");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_entry_F27D();
S = (uint8_t)(S + 2);
nmi_pc = 0xE03B;
nmi_poll("b7_LE032");
nmi_pc = 0xE03B;
nmi_poll("b7_LE032");
nmi_poll("b7_LE032");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b7_entry_E070();
S = (uint8_t)(S + 2);
nmi_pc = 0xE03E;
nmi_poll("b7_LE032");
nmi_pc = 0xE03E;
nmi_poll("b7_LE032");
A = RD(0xA7); setZN(A);
cycles += 3;
nmi_pc = 0xE040;
nmi_poll("b7_LE032");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE04B(); return; }
nmi_pc = 0xE042;
nmi_poll("b7_LE032");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xE044;
nmi_poll("b7_LE032");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE045;
nmi_poll("b7_LE032");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE047;
nmi_poll("b7_LE032");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE049;
nmi_poll("b7_LE032");
cycles += 2;
nmi_pc = 0xE032;
if (((P & 0x01))) { cycles += 1; nmi_poll("b7_LE032"); goto b7_LE032_top; }
nmi_pc = 0xE04B;
nmi_poll("b7_LE032");
b7_LE04B();
return;
}
static void __attribute__((used)) b7_LE04B(void) {
nmi_pc = 0xE04B;
nmi_poll("b7_LE04B");
{ uint8_t _v = (uint8_t)(RD(0x29) + 1); WR(0x29, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE04D;
nmi_poll("b7_LE04B");
cycles += 6;
return;
nmi_pc = 0xE04E;
nmi_poll("b7_LE04B");
}
static void __attribute__((used)) b7_entry_E070(void) {
nmi_pc = 0xE070;
nmi_poll("b7_entry_E070");
nmi_poll("b7_entry_E070");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x72; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE073;
nmi_poll("b7_entry_E070");
nmi_pc = 0xE073;
nmi_poll("b7_entry_E070");
nmi_poll("b7_entry_E070");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x75; S = (uint8_t)(S - 1);
b7_entry_E079();
S = (uint8_t)(S + 2);
nmi_pc = 0xE076;
nmi_poll("b7_entry_E070");
nmi_pc = 0xE076;
nmi_poll("b7_entry_E070");
nmi_poll("b7_entry_E070");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xE079;
nmi_poll("b7_entry_E070");
}
static void __attribute__((used)) b7_entry_E079(void) {
nmi_pc = 0xE079;
nmi_poll("b7_entry_E079");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE07B;
nmi_poll("b7_entry_E079");
WR(0xA7, X);
cycles += 3;
nmi_pc = 0xE07D;
nmi_poll("b7_entry_E079");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xE07F;
nmi_poll("b7_entry_E079");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE080;
nmi_poll("b7_entry_E079");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE082;
nmi_poll("b7_entry_E079");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE083;
nmi_poll("b7_entry_E079");
nmi_poll("b7_entry_E079");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x85; S = (uint8_t)(S - 1);
b7_LE1B8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE086;
nmi_poll("b7_entry_E079");
nmi_pc = 0xE086;
nmi_poll("b7_entry_E079");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xE088;
nmi_poll("b7_entry_E079");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xE08A;
nmi_poll("b7_entry_E079");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xE08C;
nmi_poll("b7_entry_E079");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE08D;
nmi_poll("b7_entry_E079");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE08F;
nmi_poll("b7_entry_E079");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE090;
nmi_poll("b7_entry_E079");
nmi_poll("b7_entry_E079");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_LE1B8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE093;
nmi_poll("b7_entry_E079");
nmi_pc = 0xE093;
nmi_poll("b7_entry_E079");
Y = 0x1D; setZN(Y);
cycles += 2;
nmi_pc = 0xE095;
nmi_poll("b7_entry_E079");
nmi_poll("b7_entry_E079");
cycles += 6;
stk[S] = 0xE0; S = (uint8_t)(S - 1);
stk[S] = 0x97; S = (uint8_t)(S - 1);
b7_LEAE8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE098;
nmi_poll("b7_entry_E079");
nmi_pc = 0xE098;
nmi_poll("b7_entry_E079");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE09A;
nmi_poll("b7_entry_E079");
WR(0x0752, A);
cycles += 4;
nmi_pc = 0xE09D;
nmi_poll("b7_entry_E079");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xE09F;
nmi_poll("b7_entry_E079");
{ uint8_t _m = RD(0x8520); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0A2;
nmi_poll("b7_entry_E079");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE0B0(); return; }
nmi_pc = 0xE0A4;
nmi_poll("b7_entry_E079");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE0A6;
nmi_poll("b7_entry_E079");
WR(0xE9, A);
cycles += 3;
nmi_pc = 0xE0A8;
nmi_poll("b7_entry_E079");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE0AA;
nmi_poll("b7_entry_E079");
WR(0x050C, A);
cycles += 4;
nmi_pc = 0xE0AD;
nmi_poll("b7_entry_E079");
{ uint8_t _v = (uint8_t)(RD(0xB5) + 1); WR(0xB5, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE0AF;
nmi_poll("b7_entry_E079");
cycles += 6;
return;
nmi_pc = 0xE0B0;
nmi_poll("b7_entry_E079");
}
static void __attribute__((used)) b7_LE0B0(void) {
nmi_pc = 0xE0B0;
nmi_poll("b7_LE0B0");
{ uint8_t _m = RD(0x8521); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0B3;
nmi_poll("b7_LE0B0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE0BA(); return; }
nmi_pc = 0xE0B5;
nmi_poll("b7_LE0B0");
{ uint8_t _m = RD(0x8522); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0B8;
nmi_poll("b7_LE0B0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE0C5(); return; }
nmi_pc = 0xE0BA;
nmi_poll("b7_LE0B0");
b7_LE0BA();
return;
}
static void __attribute__((used)) b7_LE0BA(void) {
nmi_pc = 0xE0BA;
nmi_poll("b7_LE0BA");
Y = RD(0x29); setZN(Y);
cycles += 3;
nmi_pc = 0xE0BC;
nmi_poll("b7_LE0BA");
{ uint8_t _m = 0xA5; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE0BE;
nmi_poll("b7_LE0BA");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE0C5(); return; }
nmi_pc = 0xE0C0;
nmi_poll("b7_LE0BA");
Y = 0x20; setZN(Y);
cycles += 2;
nmi_pc = 0xE0C2;
nmi_poll("b7_LE0BA");
WR(0x0752, Y);
cycles += 4;
nmi_pc = 0xE0C5;
nmi_poll("b7_LE0BA");
b7_LE0C5();
return;
}
static void __attribute__((used)) b7_LE0C5(void) {
nmi_pc = 0xE0C5;
nmi_poll("b7_LE0C5");
{ uint8_t _m = RD(0x851F); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0C8;
nmi_poll("b7_LE0C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE0FC(); return; }
nmi_pc = 0xE0CA;
nmi_poll("b7_LE0C5");
{ uint8_t _m = RD(0x851A); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0CD;
nmi_poll("b7_LE0C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE0E6(); return; }
nmi_pc = 0xE0CF;
nmi_poll("b7_LE0C5");
{ uint8_t _m = RD(0x851C); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0D2;
nmi_poll("b7_LE0C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE0E6(); return; }
nmi_pc = 0xE0D4;
nmi_poll("b7_LE0C5");
{ uint8_t _m = RD(0x851B); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0D7;
nmi_poll("b7_LE0C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE0E6(); return; }
nmi_pc = 0xE0D9;
nmi_poll("b7_LE0C5");
{ uint8_t _m = RD(0x851D); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE0DC;
nmi_poll("b7_LE0C5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE0F9(); return; }
nmi_pc = 0xE0DE;
nmi_poll("b7_LE0C5");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xE0E0;
nmi_poll("b7_LE0C5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE0F9(); return; }
nmi_pc = 0xE0E2;
nmi_poll("b7_LE0C5");
{ uint8_t _v = (uint8_t)(RD(0x070E) + 1); WR(0x070E, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0E5;
nmi_poll("b7_LE0C5");
b7_LE0E5();
return;
}
static void __attribute__((used)) b7_LE0E5(void) {
nmi_pc = 0xE0E5;
nmi_poll("b7_LE0E5");
cycles += 6;
return;
nmi_pc = 0xE0E6;
nmi_poll("b7_LE0E5");
}
static void __attribute__((used)) b7_LE0E6(void) {
nmi_pc = 0xE0E6;
nmi_poll("b7_LE0E6");
A = RD(0xF7); setZN(A);
cycles += 3;
nmi_pc = 0xE0E8;
nmi_poll("b7_LE0E6");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE0EA;
nmi_poll("b7_LE0E6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE0F9(); return; }
nmi_pc = 0xE0EC;
nmi_poll("b7_LE0E6");
A = RD(0x0479); setZN(A);
cycles += 4;
nmi_pc = 0xE0EF;
nmi_poll("b7_LE0E6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE0E5(); return; }
nmi_pc = 0xE0F1;
nmi_poll("b7_LE0E6");
{ uint8_t _v = (uint8_t)(RD(0x075B) + 1); WR(0x075B, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0F4;
nmi_poll("b7_LE0E6");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0xE0F6;
nmi_poll("b7_LE0E6");
nmi_poll("b7_LE0E6");
cycles += 3;
b7_LE187(); return;
nmi_pc = 0xE0F9;
nmi_poll("b7_LE0E6");
}
static void __attribute__((used)) b7_LE0F9(void) {
nmi_pc = 0xE0F9;
nmi_poll("b7_LE0F9");
nmi_poll("b7_LE0F9");
cycles += 3;
b7_entry_E12B(); return;
nmi_pc = 0xE0FC;
nmi_poll("b7_LE0F9");
}
static void __attribute__((used)) b7_LE0FC(void) {
nmi_pc = 0xE0FC;
nmi_poll("b7_LE0FC");
A = 0x8F; setZN(A);
cycles += 2;
nmi_pc = 0xE0FE;
nmi_poll("b7_LE0FC");
Y = RD(0x02); setZN(Y);
cycles += 3;
nmi_pc = 0xE100;
nmi_poll("b7_LE0FC");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xE102;
nmi_poll("b7_LE0FC");
nmi_poll("b7_LE0FC");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x04; S = (uint8_t)(S - 1);
b7_entry_E292();
S = (uint8_t)(S + 2);
nmi_pc = 0xE105;
nmi_poll("b7_LE0FC");
nmi_pc = 0xE105;
nmi_poll("b7_LE0FC");
A = 0x81; setZN(A);
cycles += 2;
nmi_pc = 0xE107;
nmi_poll("b7_LE0FC");
WR((uint16_t)(0x041A + X), A);
cycles += 5;
nmi_pc = 0xE10A;
nmi_poll("b7_LE0FC");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE10C;
nmi_poll("b7_LE0FC");
WR(0xED, A);
cycles += 3;
nmi_pc = 0xE10E;
nmi_poll("b7_LE0FC");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xE110;
nmi_poll("b7_LE0FC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE111;
nmi_poll("b7_LE0FC");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE113;
nmi_poll("b7_LE0FC");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE115;
nmi_poll("b7_LE0FC");
WR((uint16_t)(0x0429 + X), A);
cycles += 5;
nmi_pc = 0xE118;
nmi_poll("b7_LE0FC");
A = RD(0x4D); setZN(A);
cycles += 3;
nmi_pc = 0xE11A;
nmi_poll("b7_LE0FC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE11B;
nmi_poll("b7_LE0FC");
{ uint8_t _m = 0x0F; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE11D;
nmi_poll("b7_LE0FC");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE11F;
nmi_poll("b7_LE0FC");
WR((uint16_t)(0x0424 + X), A);
cycles += 5;
nmi_pc = 0xE122;
nmi_poll("b7_LE0FC");
A = RD(0x3B); setZN(A);
cycles += 3;
nmi_pc = 0xE124;
nmi_poll("b7_LE0FC");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE126;
nmi_poll("b7_LE0FC");
WR((uint16_t)(0x041F + X), A);
cycles += 5;
nmi_pc = 0xE129;
nmi_poll("b7_LE0FC");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE12B;
nmi_poll("b7_LE0FC");
b7_entry_E12B();
return;
}
static void __attribute__((used)) b7_entry_E12B(void) {
nmi_pc = 0xE12B;
nmi_poll("b7_entry_E12B");
A = RD(0x5F); setZN(A);
cycles += 3;
nmi_pc = 0xE12D;
nmi_poll("b7_entry_E12B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE12E;
nmi_poll("b7_entry_E12B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE12F;
nmi_poll("b7_entry_E12B");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE131;
nmi_poll("b7_entry_E12B");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE133;
nmi_poll("b7_entry_E12B");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE134;
nmi_poll("b7_entry_E12B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE136;
nmi_poll("b7_entry_E12B");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE138;
nmi_poll("b7_entry_E12B");
nmi_poll("b7_entry_E12B");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_LE1BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xE13B;
nmi_poll("b7_entry_E12B");
nmi_pc = 0xE13B;
nmi_poll("b7_entry_E12B");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE13C;
nmi_poll("b7_entry_E12B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE13D;
nmi_poll("b7_entry_E12B");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE13F;
nmi_poll("b7_entry_E12B");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE141;
nmi_poll("b7_entry_E12B");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE143;
nmi_poll("b7_entry_E12B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE145;
nmi_poll("b7_entry_E12B");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE147;
nmi_poll("b7_entry_E12B");
nmi_poll("b7_entry_E12B");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x49; S = (uint8_t)(S - 1);
b7_LE1BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xE14A;
nmi_poll("b7_entry_E12B");
nmi_pc = 0xE14A;
nmi_poll("b7_entry_E12B");
A = RD(0xB5); setZN(A);
cycles += 3;
nmi_pc = 0xE14C;
nmi_poll("b7_entry_E12B");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE14E;
nmi_poll("b7_entry_E12B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE19D(); return; }
nmi_pc = 0xE150;
nmi_poll("b7_entry_E12B");
A = RD(0x0503); setZN(A);
cycles += 4;
nmi_pc = 0xE153;
nmi_poll("b7_entry_E12B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE19E(); return; }
nmi_pc = 0xE155;
nmi_poll("b7_entry_E12B");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xE157;
nmi_poll("b7_entry_E12B");
Y = RD(0x0728); setZN(Y);
cycles += 4;
nmi_pc = 0xE15A;
nmi_poll("b7_entry_E12B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE16F(); return; }
nmi_pc = 0xE15C;
nmi_poll("b7_entry_E12B");
{ uint8_t _m = 0x09; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE15E;
nmi_poll("b7_entry_E12B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE16E(); return; }
nmi_pc = 0xE160;
nmi_poll("b7_entry_E12B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE161;
nmi_poll("b7_entry_E12B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE162;
nmi_poll("b7_entry_E12B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE163;
nmi_poll("b7_entry_E12B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE164;
nmi_poll("b7_entry_E12B");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE165;
nmi_poll("b7_entry_E12B");
{ uint8_t _m = RD(0x5F); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE167;
nmi_poll("b7_entry_E12B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE16E(); return; }
nmi_pc = 0xE169;
nmi_poll("b7_entry_E12B");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE16A;
nmi_poll("b7_entry_E12B");
{ uint8_t _m = RD(0xA7); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xE16C;
nmi_poll("b7_entry_E12B");
WR(0xA7, A);
cycles += 3;
nmi_pc = 0xE16E;
nmi_poll("b7_entry_E12B");
b7_LE16E();
return;
}
static void __attribute__((used)) b7_LE16E(void) {
nmi_pc = 0xE16E;
nmi_poll("b7_LE16E");
cycles += 6;
return;
nmi_pc = 0xE16F;
nmi_poll("b7_LE16E");
}
static void __attribute__((used)) b7_LE16F(void) {
nmi_pc = 0xE16F;
nmi_poll("b7_LE16F");
{ uint8_t _m = 0x06; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE171;
nmi_poll("b7_LE16F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE19E(); return; }
nmi_pc = 0xE173;
nmi_poll("b7_LE16F");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE175;
nmi_poll("b7_LE16F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE179(); return; }
nmi_pc = 0xE177;
nmi_poll("b7_LE16F");
{ uint8_t _v = (uint8_t)(RD(0x3B) + 1); WR(0x3B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE179;
nmi_poll("b7_LE16F");
b7_LE179();
return;
}
static void __attribute__((used)) b7_LE179(void) {
nmi_pc = 0xE179;
nmi_poll("b7_LE179");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE17B;
nmi_poll("b7_LE179");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xE17D;
nmi_poll("b7_LE179");
WR(0x0759, A);
cycles += 4;
nmi_pc = 0xE180;
nmi_poll("b7_LE179");
WR(0x075A, A);
cycles += 4;
nmi_pc = 0xE183;
nmi_poll("b7_LE179");
WR(0x70, A);
cycles += 3;
nmi_pc = 0xE185;
nmi_poll("b7_LE179");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE187;
nmi_poll("b7_LE179");
b7_LE187();
return;
}
static void __attribute__((used)) b7_LE187(void) {
nmi_pc = 0xE187;
nmi_poll("b7_LE187");
WR(0x0736, A);
cycles += 4;
nmi_pc = 0xE18A;
nmi_poll("b7_LE187");
b7_LE18A();
return;
}
static void __attribute__((used)) b7_LE18A(void) {
nmi_pc = 0xE18A;
nmi_poll("b7_LE18A");
{ uint8_t _v = (uint8_t)(RD(0x0726) + 1); WR(0x0726, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE18D;
nmi_poll("b7_LE18A");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xE18F;
nmi_poll("b7_LE18A");
b7_LE18F();
return;
}
static void __attribute__((used)) b7_LE18F(void) {
nmi_pc = 0xE18F;
nmi_poll("b7_LE18F");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE191;
nmi_poll("b7_LE18F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE198(); return; }
nmi_pc = 0xE193;
nmi_poll("b7_LE18F");
nmi_poll("b7_LE18F");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x95; S = (uint8_t)(S - 1);
b7_entry_DD3D();
S = (uint8_t)(S + 2);
nmi_pc = 0xE196;
nmi_poll("b7_LE18F");
nmi_pc = 0xE196;
nmi_poll("b7_LE18F");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0xB6 + X)) + 1); WR((uint16_t)(0xB6 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE198;
nmi_poll("b7_LE18F");
b7_LE198();
return;
}
static void __attribute__((used)) b7_LE198(void) {
nmi_pc = 0xE198;
nmi_poll("b7_LE198");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xE199;
nmi_poll("b7_LE198");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LE18F(); return; }
nmi_pc = 0xE19B;
nmi_poll("b7_LE198");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xE19D;
nmi_poll("b7_LE198");
b7_LE19D();
return;
}
static void __attribute__((used)) b7_LE19D(void) {
nmi_pc = 0xE19D;
nmi_poll("b7_LE19D");
cycles += 6;
return;
nmi_pc = 0xE19E;
nmi_poll("b7_LE19D");
}
static void __attribute__((used)) b7_LE19E(void) {
nmi_pc = 0xE19E;
nmi_poll("b7_LE19E");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xE1A0;
nmi_poll("b7_LE19E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE1A8(); return; }
nmi_pc = 0xE1A2;
nmi_poll("b7_LE19E");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xE1A4;
nmi_poll("b7_LE19E");
{ uint8_t _m = 0xE4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE1A6;
nmi_poll("b7_LE19E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE1AE(); return; }
nmi_pc = 0xE1A8;
nmi_poll("b7_LE19E");
b7_LE1A8();
return;
}
static void __attribute__((used)) b7_LE1A8(void) {
nmi_pc = 0xE1A8;
nmi_poll("b7_LE1A8");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE1AA;
nmi_poll("b7_LE1A8");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE1AC;
nmi_poll("b7_LE1A8");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE19D(); return; }
nmi_pc = 0xE1AE;
nmi_poll("b7_LE1A8");
b7_LE1AE();
return;
}
static void __attribute__((used)) b7_LE1AE(void) {
nmi_pc = 0xE1AE;
nmi_poll("b7_LE1AE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE1B0;
nmi_poll("b7_LE1AE");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xE1B2;
nmi_poll("b7_LE1AE");
{ uint8_t _v = (uint8_t)(RD(0x0736) + 1); WR(0x0736, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE1B5;
nmi_poll("b7_LE1AE");
nmi_poll("b7_LE1AE");
cycles += 3;
b7_LE18A(); return;
nmi_pc = 0xE1B8;
nmi_poll("b7_LE1AE");
}
static void __attribute__((used)) b7_LE1B8(void) {
nmi_pc = 0xE1B8;
nmi_poll("b7_LE1B8");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0xE1BA;
nmi_poll("b7_LE1B8");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE1BC;
nmi_poll("b7_LE1B8");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE1BE;
nmi_poll("b7_LE1B8");
b7_LE1BE();
return;
}
static void __attribute__((used)) b7_LE1BE(void) {
nmi_pc = 0xE1BE;
nmi_poll("b7_LE1BE");
Y = RD(0x00); setZN(Y);
cycles += 3;
nmi_pc = 0xE1C0;
nmi_poll("b7_LE1BE");
nmi_poll("b7_LE1BE");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xC2; S = (uint8_t)(S - 1);
b7_LEAE8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1C3;
nmi_poll("b7_LE1BE");
nmi_pc = 0xE1C3;
nmi_poll("b7_LE1BE");
nmi_poll("b7_LE1BE");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xC5; S = (uint8_t)(S - 1);
b1_entry_850C();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1C6;
nmi_poll("b7_LE1BE");
nmi_pc = 0xE1C6;
nmi_poll("b7_LE1BE");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE1D2(); return; }
nmi_pc = 0xE1C8;
nmi_poll("b7_LE1BE");
Y = RD(0x00); setZN(Y);
cycles += 3;
nmi_pc = 0xE1CA;
nmi_poll("b7_LE1BE");
A = RD((uint16_t)(0xA7 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE1CC;
nmi_poll("b7_LE1BE");
{ uint8_t _m = RD((uint16_t)(0xE04E + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE04E + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE1CF;
nmi_poll("b7_LE1BE");
WR((uint16_t)(0xA7 + X), A);
cycles += 4;
nmi_pc = 0xE1D1;
nmi_poll("b7_LE1BE");
cycles += 6;
return;
nmi_pc = 0xE1D2;
nmi_poll("b7_LE1BE");
}
static void __attribute__((used)) b7_LE1D2(void) {
nmi_pc = 0xE1D2;
nmi_poll("b7_LE1D2");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE1D4;
nmi_poll("b7_LE1D2");
{ uint8_t _v = (uint8_t)(RD(0x01) - 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE1D6;
nmi_poll("b7_LE1D2");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LE1BE(); return; }
nmi_pc = 0xE1D8;
nmi_poll("b7_LE1D2");
cycles += 6;
return;
nmi_pc = 0xE1D9;
nmi_poll("b7_LE1D2");
}
static void __attribute__((used)) b7_entry_E1DD(void) {
nmi_pc = 0xE1DD;
nmi_poll("b7_entry_E1DD");
nmi_poll("b7_entry_E1DD");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xDF; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1E0;
nmi_poll("b7_entry_E1DD");
nmi_pc = 0xE1E0;
nmi_poll("b7_entry_E1DD");
nmi_poll("b7_entry_E1DD");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xE2; S = (uint8_t)(S - 1);
b7_entry_E1E6();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1E3;
nmi_poll("b7_entry_E1DD");
nmi_pc = 0xE1E3;
nmi_poll("b7_entry_E1DD");
nmi_poll("b7_entry_E1DD");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xE1E6;
nmi_poll("b7_entry_E1DD");
}
static void __attribute__((used)) b7_entry_E1E6(void) {
nmi_pc = 0xE1E6;
nmi_poll("b7_entry_E1E6");
A = RD(0x0480); setZN(A);
cycles += 4;
nmi_pc = 0xE1E9;
nmi_poll("b7_entry_E1E6");
{ uint8_t _m = 0xF8; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE1EB;
nmi_poll("b7_entry_E1E6");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LE234(); return; }
nmi_pc = 0xE1ED;
nmi_poll("b7_entry_E1E6");
Y = RD(0x80); setZN(Y);
cycles += 3;
nmi_pc = 0xE1EF;
nmi_poll("b7_entry_E1E6");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE1F1;
nmi_poll("b7_entry_E1E6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE1F7(); return; }
nmi_pc = 0xE1F3;
nmi_poll("b7_entry_E1E6");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE1F5;
nmi_poll("b7_entry_E1E6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE1F7(); return; }
nmi_pc = 0xE1F7;
nmi_poll("b7_entry_E1E6");
b7_LE1F7();
return;
}
static void __attribute__((used)) b7_LE1F7(void) {
nmi_pc = 0xE1F7;
nmi_poll("b7_LE1F7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE1F8;
nmi_poll("b7_LE1F7");
{ uint8_t _m = 0x03; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE1FA;
nmi_poll("b7_LE1F7");
WR(0x39, A);
cycles += 3;
nmi_pc = 0xE1FC;
nmi_poll("b7_LE1F7");
A = RD(0x047E); setZN(A);
cycles += 4;
nmi_pc = 0xE1FF;
nmi_poll("b7_LE1F7");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE201;
nmi_poll("b7_LE1F7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE214(); return; }
nmi_pc = 0xE203;
nmi_poll("b7_LE1F7");
{ uint8_t _v = (uint8_t)(RD(0x39) - 1); WR(0x39, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE205;
nmi_poll("b7_LE1F7");
{ uint8_t _v = (uint8_t)(RD(0x39) - 1); WR(0x39, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE207;
nmi_poll("b7_LE1F7");
{ uint8_t _v = (uint8_t)(RD(0x39) - 1); WR(0x39, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE209;
nmi_poll("b7_LE1F7");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xE20B;
nmi_poll("b7_LE1F7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE20C;
nmi_poll("b7_LE1F7");
{ uint8_t _m = 0x0A; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE20E;
nmi_poll("b7_LE1F7");
Y = RD(0x5F); setZN(Y);
cycles += 3;
nmi_pc = 0xE210;
nmi_poll("b7_LE1F7");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE211;
nmi_poll("b7_LE1F7");
{ uint8_t _m = RD((uint16_t)(0xE1DB + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE1DB + Y) & 0xFF00) != 0xE100) ? 1 : 0);
nmi_pc = 0xE214;
nmi_poll("b7_LE1F7");
b7_LE214();
return;
}
static void __attribute__((used)) b7_LE214(void) {
nmi_pc = 0xE214;
nmi_poll("b7_LE214");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE215;
nmi_poll("b7_LE214");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE217;
nmi_poll("b7_LE214");
{ uint8_t _m = RD(0x072C); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xE21A;
nmi_poll("b7_LE214");
WR(0x5D, A);
cycles += 3;
nmi_pc = 0xE21C;
nmi_poll("b7_LE214");
A = RD(0x072A); setZN(A);
cycles += 4;
nmi_pc = 0xE21F;
nmi_poll("b7_LE214");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE221;
nmi_poll("b7_LE214");
WR(0x4B, A);
cycles += 3;
nmi_pc = 0xE223;
nmi_poll("b7_LE214");
X = 0x10; setZN(X);
cycles += 2;
nmi_pc = 0xE225;
nmi_poll("b7_LE214");
Y = 0x1C; setZN(Y);
cycles += 2;
nmi_pc = 0xE227;
nmi_poll("b7_LE214");
nmi_poll("b7_LE214");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x29; S = (uint8_t)(S - 1);
b7_LEAE8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE22A;
nmi_poll("b7_LE214");
nmi_pc = 0xE22A;
nmi_poll("b7_LE214");
{ uint8_t _m = RD(0x851E); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE22D;
nmi_poll("b7_LE214");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE235(); return; }
nmi_pc = 0xE22F;
nmi_poll("b7_LE214");
nmi_poll("b7_LE214");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x31; S = (uint8_t)(S - 1);
b1_entry_850C();
S = (uint8_t)(S + 2);
nmi_pc = 0xE232;
nmi_poll("b7_LE214");
nmi_pc = 0xE232;
nmi_poll("b7_LE214");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE26A(); return; }
nmi_pc = 0xE234;
nmi_poll("b7_LE214");
b7_LE234();
return;
}
static void __attribute__((used)) b7_LE234(void) {
nmi_pc = 0xE234;
nmi_poll("b7_LE234");
cycles += 6;
return;
nmi_pc = 0xE235;
nmi_poll("b7_LE234");
}
static void __attribute__((used)) b7_LE235(void) {
nmi_pc = 0xE235;
nmi_poll("b7_LE235");
A = RD(0x0786); setZN(A);
cycles += 4;
nmi_pc = 0xE238;
nmi_poll("b7_LE235");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE26A(); return; }
nmi_pc = 0xE23A;
nmi_poll("b7_LE235");
A = 0x42; setZN(A);
cycles += 2;
nmi_pc = 0xE23C;
nmi_poll("b7_LE235");
Y = RD(0x02); setZN(Y);
cycles += 3;
nmi_pc = 0xE23E;
nmi_poll("b7_LE235");
WR((uint16_t)(RD(0x000E) | ((uint16_t)RD((uint16_t)((0x000E + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xE240;
nmi_poll("b7_LE235");
nmi_poll("b7_LE235");
cycles += 6;
stk[S] = 0xE2; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_entry_E292();
S = (uint8_t)(S + 2);
nmi_pc = 0xE243;
nmi_poll("b7_LE235");
nmi_pc = 0xE243;
nmi_poll("b7_LE235");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE245;
nmi_poll("b7_LE235");
WR((uint16_t)(0x041A + X), A);
cycles += 5;
nmi_pc = 0xE248;
nmi_poll("b7_LE235");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xE24A;
nmi_poll("b7_LE235");
WR(0xED, A);
cycles += 3;
nmi_pc = 0xE24C;
nmi_poll("b7_LE235");
A = RD(0x39); setZN(A);
cycles += 3;
nmi_pc = 0xE24E;
nmi_poll("b7_LE235");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE250;
nmi_poll("b7_LE235");
WR((uint16_t)(0x0429 + X), A);
cycles += 5;
nmi_pc = 0xE253;
nmi_poll("b7_LE235");
A = RD(0x5D); setZN(A);
cycles += 3;
nmi_pc = 0xE255;
nmi_poll("b7_LE235");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE257;
nmi_poll("b7_LE235");
WR((uint16_t)(0x0424 + X), A);
cycles += 5;
nmi_pc = 0xE25A;
nmi_poll("b7_LE235");
A = RD(0x4B); setZN(A);
cycles += 3;
nmi_pc = 0xE25C;
nmi_poll("b7_LE235");
WR((uint16_t)(0x041F + X), A);
cycles += 5;
nmi_pc = 0xE25F;
nmi_poll("b7_LE235");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xE261;
nmi_poll("b7_LE235");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE262;
nmi_poll("b7_LE235");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE264;
nmi_poll("b7_LE235");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE266;
nmi_poll("b7_LE235");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE28C(); return; }
nmi_pc = 0xE268;
nmi_poll("b7_LE235");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE277(); return; }
nmi_pc = 0xE26A;
nmi_poll("b7_LE235");
b7_LE26A();
return;
}
static void __attribute__((used)) b7_LE26A(void) {
nmi_pc = 0xE26A;
nmi_poll("b7_LE26A");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xE26C;
nmi_poll("b7_LE26A");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE26D;
nmi_poll("b7_LE26A");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE26F;
nmi_poll("b7_LE26A");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE271;
nmi_poll("b7_LE26A");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE28B(); return; }
nmi_pc = 0xE273;
nmi_poll("b7_LE26A");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE275;
nmi_poll("b7_LE26A");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xE277;
nmi_poll("b7_LE26A");
b7_LE277();
return;
}
static void __attribute__((used)) b7_LE277(void) {
nmi_pc = 0xE277;
nmi_poll("b7_LE277");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xE279;
nmi_poll("b7_LE277");
WR(0x0502, A);
cycles += 4;
nmi_pc = 0xE27C;
nmi_poll("b7_LE277");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE27E;
nmi_poll("b7_LE277");
A = RD(0x047E); setZN(A);
cycles += 4;
nmi_pc = 0xE281;
nmi_poll("b7_LE277");
{ uint8_t _m = RD(0xCC); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE283;
nmi_poll("b7_LE277");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE286(); return; }
nmi_pc = 0xE285;
nmi_poll("b7_LE277");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE286;
nmi_poll("b7_LE277");
b7_LE286();
return;
}
static void __attribute__((used)) b7_LE286(void) {
nmi_pc = 0xE286;
nmi_poll("b7_LE286");
A = RD((uint16_t)(0xE1D9 + Y)); setZN(A);
cycles += 4 + ((((0xE1D9 + Y) & 0xFF00) != 0xE100) ? 1 : 0);
nmi_pc = 0xE289;
nmi_poll("b7_LE286");
WR(0x70, A);
cycles += 3;
nmi_pc = 0xE28B;
nmi_poll("b7_LE286");
b7_LE28B();
return;
}
static void __attribute__((used)) b7_LE28B(void) {
nmi_pc = 0xE28B;
nmi_poll("b7_LE28B");
cycles += 6;
return;
nmi_pc = 0xE28C;
nmi_poll("b7_LE28B");
}
static void __attribute__((used)) b7_LE28C(void) {
nmi_pc = 0xE28C;
nmi_poll("b7_LE28C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE28E;
nmi_poll("b7_LE28C");
WR(0x057D, A);
cycles += 4;
nmi_pc = 0xE291;
nmi_poll("b7_LE28C");
cycles += 6;
return;
nmi_pc = 0xE292;
nmi_poll("b7_LE28C");
}
static void __attribute__((used)) b7_entry_E292(void) {
nmi_pc = 0xE292;
nmi_poll("b7_entry_E292");
X = 0x04; setZN(X);
cycles += 2;
nmi_pc = 0xE294;
nmi_poll("b7_entry_E292");
b7_LE294();
return;
}
static void __attribute__((used)) b7_LE294(void) {
b7_LE294_top:;
nmi_pc = 0xE294;
nmi_poll("b7_LE294");
A = RD((uint16_t)(0x041A + X)); setZN(A);
cycles += 4 + ((((0x41A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE297;
nmi_poll("b7_LE294");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE29E(); return; }
nmi_pc = 0xE299;
nmi_poll("b7_LE294");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xE29A;
nmi_poll("b7_LE294");
cycles += 2;
nmi_pc = 0xE294;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LE294"); goto b7_LE294_top; }
nmi_pc = 0xE29C;
nmi_poll("b7_LE294");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE29E;
nmi_poll("b7_LE294");
b7_LE29E();
return;
}
static void __attribute__((used)) b7_LE29E(void) {
nmi_pc = 0xE29E;
nmi_poll("b7_LE29E");
Y = RD(0x02); setZN(Y);
cycles += 3;
nmi_pc = 0xE2A0;
nmi_poll("b7_LE29E");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE2A1;
nmi_poll("b7_LE29E");
WR((uint16_t)(0x042E + X), A);
cycles += 5;
nmi_pc = 0xE2A4;
nmi_poll("b7_LE29E");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xE2A6;
nmi_poll("b7_LE29E");
WR((uint16_t)(0x0433 + X), A);
cycles += 5;
nmi_pc = 0xE2A9;
nmi_poll("b7_LE29E");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xE2AB;
nmi_poll("b7_LE29E");
WR((uint16_t)(0x0438 + X), A);
cycles += 5;
nmi_pc = 0xE2AE;
nmi_poll("b7_LE29E");
b7_LE2AE();
return;
}
static void __attribute__((used)) b7_LE2AE(void) {
nmi_pc = 0xE2AE;
nmi_poll("b7_LE2AE");
cycles += 6;
return;
nmi_pc = 0xE2AF;
nmi_poll("b7_LE2AE");
}
static void __attribute__((used)) b7_entry_E2EF(void) {
nmi_pc = 0xE2EF;
nmi_poll("b7_entry_E2EF");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE2F1;
nmi_poll("b7_entry_E2EF");
A = RD(0x0518); setZN(A);
cycles += 4;
nmi_pc = 0xE2F4;
nmi_poll("b7_entry_E2EF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE308(); return; }
nmi_pc = 0xE2F6;
nmi_poll("b7_entry_E2EF");
A = RD((uint16_t)(0x6DD5 + Y)); setZN(A);
cycles += 4 + ((((0x6DD5 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE2F9;
nmi_poll("b7_entry_E2EF");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE2FB;
nmi_poll("b7_entry_E2EF");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LE305(); return; }
nmi_pc = 0xE2FD;
nmi_poll("b7_entry_E2EF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE2FF;
nmi_poll("b7_entry_E2EF");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE301;
nmi_poll("b7_entry_E2EF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE305(); return; }
nmi_pc = 0xE303;
nmi_poll("b7_entry_E2EF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE305;
nmi_poll("b7_entry_E2EF");
b7_LE305();
return;
}
static void __attribute__((used)) b7_LE305(void) {
nmi_pc = 0xE305;
nmi_poll("b7_LE305");
WR(0x05E8, A);
cycles += 4;
nmi_pc = 0xE308;
nmi_poll("b7_LE305");
b7_LE308();
return;
}
static void __attribute__((used)) b7_LE308(void) {
nmi_pc = 0xE308;
nmi_poll("b7_LE308");
A = RD((uint16_t)(0x6DF9 + Y)); setZN(A);
cycles += 4 + ((((0x6DF9 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE30B;
nmi_poll("b7_LE308");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE30D;
nmi_poll("b7_LE308");
b7_LE30D();
return;
}
static void __attribute__((used)) b7_LE30D(void) {
nmi_pc = 0xE30D;
nmi_poll("b7_LE30D");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0xE30F;
nmi_poll("b7_LE30D");
A = RD(0x0518); setZN(A);
cycles += 4;
nmi_pc = 0xE312;
nmi_poll("b7_LE30D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE368(); return; }
nmi_pc = 0xE314;
nmi_poll("b7_LE30D");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE316;
nmi_poll("b7_LE30D");
WR(0xE9, A);
cycles += 3;
nmi_pc = 0xE318;
nmi_poll("b7_LE30D");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE31A;
nmi_poll("b7_LE30D");
nmi_poll("b7_LE30D");
cycles += 6;
stk[S] = 0xE3; S = (uint8_t)(S - 1);
stk[S] = 0x1C; S = (uint8_t)(S - 1);
b7_entry_E399();
S = (uint8_t)(S + 2);
nmi_pc = 0xE31D;
nmi_poll("b7_LE30D");
nmi_pc = 0xE31D;
nmi_poll("b7_LE30D");
A = RD(0x0C); setZN(A);
cycles += 3;
nmi_pc = 0xE31F;
nmi_poll("b7_LE30D");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE320;
nmi_poll("b7_LE30D");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE321;
nmi_poll("b7_LE30D");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE322;
nmi_poll("b7_LE30D");
{ uint8_t _m = RD(0x0779); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xE325;
nmi_poll("b7_LE30D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE326;
nmi_poll("b7_LE30D");
A = RD((uint16_t)(0xE2AE + Y)); setZN(A);
cycles += 4 + ((((0xE2AE + Y) & 0xFF00) != 0xE200) ? 1 : 0);
nmi_pc = 0xE329;
nmi_poll("b7_LE30D");
Y = RD(0x070F); setZN(Y);
cycles += 4;
nmi_pc = 0xE32C;
nmi_poll("b7_LE30D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE32F(); return; }
nmi_pc = 0xE32E;
nmi_poll("b7_LE30D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE32F;
nmi_poll("b7_LE30D");
b7_LE32F();
return;
}
static void __attribute__((used)) b7_LE32F(void) {
nmi_pc = 0xE32F;
nmi_poll("b7_LE32F");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0xE331;
nmi_poll("b7_LE32F");
A = RD(0x0774); setZN(A);
cycles += 4;
nmi_pc = 0xE334;
nmi_poll("b7_LE32F");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE335;
nmi_poll("b7_LE32F");
{ uint8_t _m = RD(0x0C); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE337;
nmi_poll("b7_LE32F");
WR(0x0774, A);
cycles += 4;
nmi_pc = 0xE33A;
nmi_poll("b7_LE32F");
A = RD(0x074F); setZN(A);
cycles += 4;
nmi_pc = 0xE33D;
nmi_poll("b7_LE32F");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE33F;
nmi_poll("b7_LE32F");
WR(0x074F, A);
cycles += 4;
nmi_pc = 0xE342;
nmi_poll("b7_LE32F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE34C(); return; }
nmi_pc = 0xE344;
nmi_poll("b7_LE32F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE346;
nmi_poll("b7_LE32F");
WR(0x0774, A);
cycles += 4;
nmi_pc = 0xE349;
nmi_poll("b7_LE32F");
{ uint8_t _v = (uint8_t)(RD(0x0494) + 1); WR(0x0494, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE34C;
nmi_poll("b7_LE32F");
b7_LE34C();
return;
}
static void __attribute__((used)) b7_LE34C(void) {
nmi_pc = 0xE34C;
nmi_poll("b7_LE34C");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xE34E;
nmi_poll("b7_LE34C");
WR(0x050C, A);
cycles += 4;
nmi_pc = 0xE351;
nmi_poll("b7_LE34C");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xE353;
nmi_poll("b7_LE34C");
WR(0x0518, A);
cycles += 4;
nmi_pc = 0xE356;
nmi_poll("b7_LE34C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE358;
nmi_poll("b7_LE34C");
WR(0x0400, A);
cycles += 4;
nmi_pc = 0xE35B;
nmi_poll("b7_LE34C");
A = RD(0xA7); setZN(A);
cycles += 3;
nmi_pc = 0xE35D;
nmi_poll("b7_LE34C");
{ uint8_t _m = 0xFB; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE35F;
nmi_poll("b7_LE34C");
WR(0xA7, A);
cycles += 3;
nmi_pc = 0xE361;
nmi_poll("b7_LE34C");
A = 0xFE; setZN(A);
cycles += 2;
nmi_pc = 0xE363;
nmi_poll("b7_LE34C");
WR(0x057D, A);
cycles += 4;
nmi_pc = 0xE366;
nmi_poll("b7_LE34C");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE367;
nmi_poll("b7_LE34C");
cycles += 6;
return;
nmi_pc = 0xE368;
nmi_poll("b7_LE34C");
}
static void __attribute__((used)) b7_LE368(void) {
nmi_pc = 0xE368;
nmi_poll("b7_LE368");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE369;
nmi_poll("b7_LE368");
b7_LE369();
return;
}
static void __attribute__((used)) b7_LE369(void) {
nmi_pc = 0xE369;
nmi_poll("b7_LE369");
cycles += 6;
return;
nmi_pc = 0xE36A;
nmi_poll("b7_LE369");
}
static void __attribute__((used)) b7_entry_E371(void) {
nmi_pc = 0xE371;
nmi_poll("b7_entry_E371");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE373;
nmi_poll("b7_entry_E371");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE375;
nmi_poll("b7_entry_E371");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE377;
nmi_poll("b7_entry_E371");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE381(); return; }
nmi_pc = 0xE379;
nmi_poll("b7_entry_E371");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xE37B;
nmi_poll("b7_entry_E371");
WR(0x0502, A);
cycles += 4;
nmi_pc = 0xE37E;
nmi_poll("b7_entry_E371");
nmi_poll("b7_entry_E371");
cycles += 6;
stk[S] = 0xE3; S = (uint8_t)(S - 1);
stk[S] = 0x80; S = (uint8_t)(S - 1);
b7_entry_E399();
S = (uint8_t)(S + 2);
nmi_pc = 0xE381;
nmi_poll("b7_entry_E371");
nmi_pc = 0xE381;
nmi_poll("b7_entry_E371");
b7_LE381();
return;
}
static void __attribute__((used)) b7_LE381(void) {
nmi_pc = 0xE381;
nmi_poll("b7_LE381");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE383;
nmi_poll("b7_LE381");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE384;
nmi_poll("b7_LE381");
nmi_poll("b7_LE381");
cycles += 6;
stk[S] = 0xE3; S = (uint8_t)(S - 1);
stk[S] = 0x86; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xE387;
nmi_poll("b7_LE381");
nmi_pc = 0xE387;
nmi_poll("b7_LE381");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE388;
nmi_poll("b7_LE381");
WR((uint16_t)(0x60 + X), A);
cycles += 4;
nmi_pc = 0xE38A;
nmi_poll("b7_LE381");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE38B;
nmi_poll("b7_LE381");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE38C;
nmi_poll("b7_LE381");
b7_LE38C();
return;
}
static void __attribute__((used)) b7_LE38C(void) {
nmi_pc = 0xE38C;
nmi_poll("b7_LE38C");
A = RD((uint16_t)(0xE369 + Y)); setZN(A);
cycles += 4 + ((((0xE369 + Y) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE38F;
nmi_poll("b7_LE38C");
Y = RD((uint16_t)(0x040E + X)); setZN(Y);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE392;
nmi_poll("b7_LE38C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE395(); return; }
nmi_pc = 0xE394;
nmi_poll("b7_LE38C");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE395;
nmi_poll("b7_LE38C");
b7_LE395();
return;
}
static void __attribute__((used)) b7_LE395(void) {
nmi_pc = 0xE395;
nmi_poll("b7_LE395");
WR((uint16_t)(0x043E + X), A);
cycles += 5;
nmi_pc = 0xE398;
nmi_poll("b7_LE395");
cycles += 6;
return;
nmi_pc = 0xE399;
nmi_poll("b7_LE395");
}
static void __attribute__((used)) b7_entry_E399(void) {
nmi_pc = 0xE399;
nmi_poll("b7_entry_E399");
A = RD(0xA7); setZN(A);
cycles += 3;
nmi_pc = 0xE39B;
nmi_poll("b7_entry_E399");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE39D;
nmi_poll("b7_entry_E399");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xE39F;
nmi_poll("b7_entry_E399");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE3A1;
nmi_poll("b7_entry_E399");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE3A2;
nmi_poll("b7_entry_E399");
nmi_poll("b7_entry_E399");
cycles += 6;
stk[S] = 0xE3; S = (uint8_t)(S - 1);
stk[S] = 0xA4; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xE3A5;
nmi_poll("b7_entry_E399");
nmi_pc = 0xE3A5;
nmi_poll("b7_entry_E399");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE3A6;
nmi_poll("b7_entry_E399");
WR((uint16_t)(0x60 + X), A);
cycles += 4;
nmi_pc = 0xE3A8;
nmi_poll("b7_entry_E399");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE3A9;
nmi_poll("b7_entry_E399");
{ uint8_t _m = RD(0x0D); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE3AB;
nmi_poll("b7_entry_E399");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE3B8(); return; }
nmi_pc = 0xE3AD;
nmi_poll("b7_entry_E399");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xE3AF;
nmi_poll("b7_entry_E399");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE3B3(); return; }
nmi_pc = 0xE3B1;
nmi_poll("b7_entry_E399");
b7_LE3B1();
return;
}
static void __attribute__((used)) b7_LE3B1(void) {
nmi_pc = 0xE3B1;
nmi_poll("b7_LE3B1");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE3B2;
nmi_poll("b7_LE3B1");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE3B3;
nmi_poll("b7_LE3B1");
b7_LE3B3();
return;
}
static void __attribute__((used)) b7_LE3B3(void) {
nmi_pc = 0xE3B3;
nmi_poll("b7_LE3B3");
A = RD((uint16_t)(0xE36C + Y)); setZN(A);
cycles += 4 + ((((0xE36C + Y) & 0xFF00) != 0xE300) ? 1 : 0);
nmi_pc = 0xE3B6;
nmi_poll("b7_LE3B3");
WR(0x70, A);
cycles += 3;
nmi_pc = 0xE3B8;
nmi_poll("b7_LE3B3");
b7_LE3B8();
return;
}
static void __attribute__((used)) b7_LE3B8(void) {
nmi_pc = 0xE3B8;
nmi_poll("b7_LE3B8");
cycles += 6;
return;
nmi_pc = 0xE3B9;
nmi_poll("b7_LE3B8");
}
static void __attribute__((used)) b7_entry_E3B9(void) {
nmi_pc = 0xE3B9;
nmi_poll("b7_entry_E3B9");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xE3BB;
nmi_poll("b7_entry_E3B9");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE3BC;
nmi_poll("b7_entry_E3B9");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE3BD;
nmi_poll("b7_entry_E3B9");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE3BF;
nmi_poll("b7_entry_E3B9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE3C7(); return; }
nmi_pc = 0xE3C1;
nmi_poll("b7_entry_E3B9");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE3C2;
nmi_poll("b7_entry_E3B9");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE3C3;
nmi_poll("b7_entry_E3B9");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE3C5;
nmi_poll("b7_entry_E3B9");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE3C6;
nmi_poll("b7_entry_E3B9");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xE3C7;
nmi_poll("b7_entry_E3B9");
b7_LE3C7();
return;
}
static void __attribute__((used)) b7_LE3C7(void) {
nmi_pc = 0xE3C7;
nmi_poll("b7_LE3C7");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE3B8(); return; }
nmi_pc = 0xE3C9;
nmi_poll("b7_LE3C7");
nmi_poll("b7_LE3C7");
cycles += 6;
stk[S] = 0xE3; S = (uint8_t)(S - 1);
stk[S] = 0xCB; S = (uint8_t)(S - 1);
b7_LE469();
S = (uint8_t)(S + 2);
nmi_pc = 0xE3CC;
nmi_poll("b7_LE3C7");
nmi_pc = 0xE3CC;
nmi_poll("b7_LE3C7");
Y = RD((uint16_t)(0x87 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE3CE;
nmi_poll("b7_LE3C7");
A = RD((uint16_t)(0x6D17 + Y)); setZN(A);
cycles += 4 + ((((0x6D17 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE3D1;
nmi_poll("b7_LE3C7");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE3D3;
nmi_poll("b7_LE3C7");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE3D5;
nmi_poll("b7_LE3C7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE3DD(); return; }
nmi_pc = 0xE3D7;
nmi_poll("b7_LE3C7");
Y = RD(0x0710); setZN(Y);
cycles += 4;
nmi_pc = 0xE3DA;
nmi_poll("b7_LE3C7");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LE442(); return; }
nmi_pc = 0xE3DC;
nmi_poll("b7_LE3C7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE3DD;
nmi_poll("b7_LE3C7");
b7_LE3DD();
return;
}
static void __attribute__((used)) b7_LE3DD(void) {
nmi_pc = 0xE3DD;
nmi_poll("b7_LE3DD");
WR(0xD9, A);
cycles += 3;
nmi_pc = 0xE3DF;
nmi_poll("b7_LE3DD");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xE3E1;
nmi_poll("b7_LE3DD");
A = RD((uint16_t)(0x77 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE3E3;
nmi_poll("b7_LE3DD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE3ED(); return; }
nmi_pc = 0xE3E5;
nmi_poll("b7_LE3DD");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE3E8(); return; }
nmi_pc = 0xE3E7;
nmi_poll("b7_LE3DD");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE3E8;
nmi_poll("b7_LE3DD");
b7_LE3E8();
return;
}
static void __attribute__((used)) b7_LE3E8(void) {
nmi_pc = 0xE3E8;
nmi_poll("b7_LE3E8");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE3E9;
nmi_poll("b7_LE3E8");
{ uint8_t _m = RD((uint16_t)(0x66 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE3EB;
nmi_poll("b7_LE3E8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE441(); return; }
nmi_pc = 0xE3ED;
nmi_poll("b7_LE3E8");
b7_LE3ED();
return;
}
static void __attribute__((used)) b7_LE3ED(void) {
nmi_pc = 0xE3ED;
nmi_poll("b7_LE3ED");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xE3EF;
nmi_poll("b7_LE3ED");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE442(); return; }
nmi_pc = 0xE3F1;
nmi_poll("b7_LE3ED");
nmi_poll("b7_LE3ED");
cycles += 6;
stk[S] = 0xE3; S = (uint8_t)(S - 1);
stk[S] = 0xF3; S = (uint8_t)(S - 1);
b7_entry_E9D8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE3F4;
nmi_poll("b7_LE3ED");
nmi_pc = 0xE3F4;
nmi_poll("b7_LE3ED");
nmi_poll("b7_LE3ED");
cycles += 6;
stk[S] = 0xE3; S = (uint8_t)(S - 1);
stk[S] = 0xF6; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE3F7;
nmi_poll("b7_LE3ED");
nmi_pc = 0xE3F7;
nmi_poll("b7_LE3ED");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LE442(); return; }
nmi_pc = 0xE3F9;
nmi_poll("b7_LE3ED");
A = RD(0xD9); setZN(A);
cycles += 3;
nmi_pc = 0xE3FB;
nmi_poll("b7_LE3ED");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LE413(); return; }
nmi_pc = 0xE3FD;
nmi_poll("b7_LE3ED");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE3FF;
nmi_poll("b7_LE3ED");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_E431(); return; }
nmi_pc = 0xE401;
nmi_poll("b7_LE3ED");
A = RD(0x0710); setZN(A);
cycles += 4;
nmi_pc = 0xE404;
nmi_poll("b7_LE3ED");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE413(); return; }
nmi_pc = 0xE406;
nmi_poll("b7_LE3ED");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE408;
nmi_poll("b7_LE3ED");
WR((uint16_t)(0x044C + X), A);
cycles += 5;
nmi_pc = 0xE40B;
nmi_poll("b7_LE3ED");
nmi_poll("b7_LE3ED");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0x0D; S = (uint8_t)(S - 1);
b7_entry_E431();
S = (uint8_t)(S + 2);
nmi_pc = 0xE40E;
nmi_poll("b7_LE3ED");
nmi_pc = 0xE40E;
nmi_poll("b7_LE3ED");
{ uint8_t _v = RD((uint16_t)(0x77 + X)); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR((uint16_t)(0x77 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE410;
nmi_poll("b7_LE3ED");
{ uint8_t _v = RD((uint16_t)(0x77 + X)); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR((uint16_t)(0x77 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE412;
nmi_poll("b7_LE3ED");
cycles += 6;
return;
nmi_pc = 0xE413;
nmi_poll("b7_LE3ED");
}
static void __attribute__((used)) b7_LE413(void) {
nmi_pc = 0xE413;
nmi_poll("b7_LE413");
Y = RD((uint16_t)(0x87 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE415;
nmi_poll("b7_LE413");
A = RD((uint16_t)(0x6D17 + Y)); setZN(A);
cycles += 4 + ((((0x6D17 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE418;
nmi_poll("b7_LE413");
Y = 0x10; setZN(Y);
cycles += 2;
nmi_pc = 0xE41A;
nmi_poll("b7_LE413");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE41C;
nmi_poll("b7_LE413");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE424(); return; }
nmi_pc = 0xE41E;
nmi_poll("b7_LE413");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE420;
nmi_poll("b7_LE413");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xE422;
nmi_poll("b7_LE413");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE424;
nmi_poll("b7_LE413");
b7_LE424();
return;
}
static void __attribute__((used)) b7_LE424(void) {
nmi_pc = 0xE424;
nmi_poll("b7_LE424");
WR(0xEE, Y);
cycles += 3;
nmi_pc = 0xE426;
nmi_poll("b7_LE424");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x30 + X)) - 1); WR((uint16_t)(0x30 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE428;
nmi_poll("b7_LE424");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x30 + X)) - 1); WR((uint16_t)(0x30 + X), _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE42A;
nmi_poll("b7_LE424");
A = 0xF2; setZN(A);
cycles += 2;
nmi_pc = 0xE42C;
nmi_poll("b7_LE424");
WR((uint16_t)(0x87 + X), A);
cycles += 4;
nmi_pc = 0xE42E;
nmi_poll("b7_LE424");
b7_LE42E();
return;
}
static void __attribute__((used)) b7_LE42E(void) {
nmi_pc = 0xE42E;
nmi_poll("b7_LE42E");
cycles += 6;
return;
nmi_pc = 0xE42F;
nmi_poll("b7_LE42E");
}
static void __attribute__((used)) b7_entry_E431(void) {
nmi_pc = 0xE431;
nmi_poll("b7_entry_E431");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE433;
nmi_poll("b7_entry_E431");
WR(0xEE, A);
cycles += 3;
nmi_pc = 0xE435;
nmi_poll("b7_entry_E431");
Y = RD((uint16_t)(0x66 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE437;
nmi_poll("b7_entry_E431");
A = RD((uint16_t)(0xE42E + Y)); setZN(A);
cycles += 4 + ((((0xE42E + Y) & 0xFF00) != 0xE400) ? 1 : 0);
nmi_pc = 0xE43A;
nmi_poll("b7_entry_E431");
WR((uint16_t)(0x77 + X), A);
cycles += 4;
nmi_pc = 0xE43C;
nmi_poll("b7_entry_E431");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xE43E;
nmi_poll("b7_entry_E431");
WR((uint16_t)(0x0584 + X), A);
cycles += 5;
nmi_pc = 0xE441;
nmi_poll("b7_entry_E431");
b7_LE441();
return;
}
static void __attribute__((used)) b7_LE441(void) {
nmi_pc = 0xE441;
nmi_poll("b7_LE441");
cycles += 6;
return;
nmi_pc = 0xE442;
nmi_poll("b7_LE441");
}
static void __attribute__((used)) b7_LE442(void) {
nmi_pc = 0xE442;
nmi_poll("b7_LE442");
nmi_poll("b7_LE442");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0x44; S = (uint8_t)(S - 1);
b7_entry_E975();
S = (uint8_t)(S + 2);
nmi_pc = 0xE445;
nmi_poll("b7_LE442");
nmi_pc = 0xE445;
nmi_poll("b7_LE442");
nmi_poll("b7_LE442");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0x47; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE448;
nmi_poll("b7_LE442");
nmi_pc = 0xE448;
nmi_poll("b7_LE442");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE441(); return; }
nmi_pc = 0xE44A;
nmi_poll("b7_LE442");
Y = RD((uint16_t)(0x87 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE44C;
nmi_poll("b7_LE442");
A = RD((uint16_t)(0x6D17 + Y)); setZN(A);
cycles += 4 + ((((0x6D17 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE44F;
nmi_poll("b7_LE442");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE451;
nmi_poll("b7_LE442");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE457(); return; }
nmi_pc = 0xE453;
nmi_poll("b7_LE442");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE455;
nmi_poll("b7_LE442");
WR((uint16_t)(0x87 + X), A);
cycles += 4;
nmi_pc = 0xE457;
nmi_poll("b7_LE442");
b7_LE457();
return;
}
static void __attribute__((used)) b7_LE457(void) {
nmi_pc = 0xE457;
nmi_poll("b7_LE457");
A = RD(0x0518); setZN(A);
cycles += 4;
nmi_pc = 0xE45A;
nmi_poll("b7_LE457");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE441(); return; }
nmi_pc = 0xE45C;
nmi_poll("b7_LE457");
A = RD((uint16_t)(0x6D17 + Y)); setZN(A);
cycles += 4 + ((((0x6D17 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE45F;
nmi_poll("b7_LE457");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE461;
nmi_poll("b7_LE457");
nmi_poll("b7_LE457");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0x63; S = (uint8_t)(S - 1);
b7_LE30D();
S = (uint8_t)(S + 2);
nmi_pc = 0xE464;
nmi_poll("b7_LE457");
nmi_pc = 0xE464;
nmi_poll("b7_LE457");
Y = RD((uint16_t)(0x66 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE466;
nmi_poll("b7_LE457");
nmi_poll("b7_LE457");
cycles += 3;
b7_LE3B1(); return;
nmi_pc = 0xE469;
nmi_poll("b7_LE457");
}
static void __attribute__((used)) b7_LE469(void) {
nmi_pc = 0xE469;
nmi_poll("b7_LE469");
Y = RD((uint16_t)(0x87 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE46B;
nmi_poll("b7_LE469");
A = RD((uint16_t)(0x6D17 + Y)); setZN(A);
cycles += 4 + ((((0x6D17 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE46E;
nmi_poll("b7_LE469");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xE470;
nmi_poll("b7_LE469");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE472;
nmi_poll("b7_LE469");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE476(); return; }
nmi_pc = 0xE474;
nmi_poll("b7_LE469");
Y = 0x0A; setZN(Y);
cycles += 2;
nmi_pc = 0xE476;
nmi_poll("b7_LE469");
b7_LE476();
return;
}
static void __attribute__((used)) b7_LE476(void) {
nmi_pc = 0xE476;
nmi_poll("b7_LE476");
WR(0x06, Y);
cycles += 3;
nmi_pc = 0xE478;
nmi_poll("b7_LE476");
A = RD((uint16_t)(0x30 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE47A;
nmi_poll("b7_LE476");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE47B;
nmi_poll("b7_LE476");
{ uint8_t _m = 0x07; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE47D;
nmi_poll("b7_LE476");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xE47F;
nmi_poll("b7_LE476");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE481;
nmi_poll("b7_LE476");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xE483;
nmi_poll("b7_LE476");
A = RD(0xCE); setZN(A);
cycles += 3;
nmi_pc = 0xE485;
nmi_poll("b7_LE476");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE486;
nmi_poll("b7_LE476");
{ uint8_t _m = 0x03; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE488;
nmi_poll("b7_LE476");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE48A;
nmi_poll("b7_LE476");
b7_entry_E48A();
return;
}
static void __attribute__((used)) b7_entry_E48A(void) {
nmi_pc = 0xE48A;
nmi_poll("b7_entry_E48A");
cycles += 6;
return;
nmi_pc = 0xE48B;
nmi_poll("b7_entry_E48A");
}
static void __attribute__((used)) b7_entry_E48B(void) {
nmi_pc = 0xE48B;
nmi_poll("b7_entry_E48B");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE48D;
nmi_poll("b7_entry_E48B");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE48F;
nmi_poll("b7_entry_E48B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE4BB(); return; }
nmi_pc = 0xE491;
nmi_poll("b7_entry_E48B");
A = RD((uint16_t)(0x040E + X)); setZN(A);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE494;
nmi_poll("b7_entry_E48B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE4BB(); return; }
nmi_pc = 0xE496;
nmi_poll("b7_entry_E48B");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xE498;
nmi_poll("b7_entry_E48B");
b7_LE498();
return;
}
static void __attribute__((used)) b7_LE498(void) {
nmi_pc = 0xE498;
nmi_poll("b7_LE498");
WR(0x11, Y);
cycles += 3;
nmi_pc = 0xE49A;
nmi_poll("b7_LE498");
A = RD((uint16_t)(0x8D + Y)); setZN(A);
cycles += 4 + ((((0x8D + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xE49D;
nmi_poll("b7_LE498");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE4B8(); return; }
nmi_pc = 0xE49F;
nmi_poll("b7_LE498");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE4B8(); return; }
nmi_pc = 0xE4A1;
nmi_poll("b7_LE498");
nmi_poll("b7_LE498");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0xA3; S = (uint8_t)(S - 1);
b7_LE4BC();
S = (uint8_t)(S + 2);
nmi_pc = 0xE4A4;
nmi_poll("b7_LE498");
nmi_pc = 0xE4A4;
nmi_poll("b7_LE498");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE4A6;
nmi_poll("b7_LE498");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xE4A8;
nmi_poll("b7_LE498");
nmi_poll("b7_LE498");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0xAA; S = (uint8_t)(S - 1);
b7_LE694();
S = (uint8_t)(S + 2);
nmi_pc = 0xE4AB;
nmi_poll("b7_LE498");
nmi_pc = 0xE4AB;
nmi_poll("b7_LE498");
Y = RD(0x11); setZN(Y);
cycles += 3;
nmi_pc = 0xE4AD;
nmi_poll("b7_LE498");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE4B8(); return; }
nmi_pc = 0xE4AF;
nmi_poll("b7_LE498");
A = RD((uint16_t)(0x6D + Y)); setZN(A);
cycles += 4 + ((((0x6D + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xE4B2;
nmi_poll("b7_LE498");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE4B3;
nmi_poll("b7_LE498");
nmi_poll("b7_LE498");
cycles += 3;
b7_LE38C(); return;
nmi_pc = 0xE4B6;
nmi_poll("b7_LE498");
}
static void __attribute__((used)) b7_LE4B8(void) {
nmi_pc = 0xE4B8;
nmi_poll("b7_LE4B8");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE4B9;
nmi_poll("b7_LE4B8");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LE498(); return; }
nmi_pc = 0xE4BB;
nmi_poll("b7_LE4B8");
b7_LE4BB();
return;
}
static void __attribute__((used)) b7_LE4BB(void) {
nmi_pc = 0xE4BB;
nmi_poll("b7_LE4BB");
cycles += 6;
return;
nmi_pc = 0xE4BC;
nmi_poll("b7_LE4BB");
}
static void __attribute__((used)) b7_LE4BC(void) {
nmi_pc = 0xE4BC;
nmi_poll("b7_LE4BC");
A = RD((uint16_t)(0x5A + Y)); setZN(A);
cycles += 4 + ((((0x5A + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xE4BF;
nmi_poll("b7_LE4BC");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE4C0;
nmi_poll("b7_LE4BC");
{ uint8_t _m = RD(0x072C); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xE4C3;
nmi_poll("b7_LE4BC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE4C4;
nmi_poll("b7_LE4BC");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE4C6;
nmi_poll("b7_LE4BC");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE4C8;
nmi_poll("b7_LE4BC");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xE4CA;
nmi_poll("b7_LE4BC");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE4CC;
nmi_poll("b7_LE4BC");
A = RD((uint16_t)(0x36 + Y)); setZN(A);
cycles += 4 + ((((0x36 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xE4CF;
nmi_poll("b7_LE4BC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE4D0;
nmi_poll("b7_LE4BC");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE4D2;
nmi_poll("b7_LE4BC");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE4D4;
nmi_poll("b7_LE4BC");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xE4D6;
nmi_poll("b7_LE4BC");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE4D8;
nmi_poll("b7_LE4BC");
cycles += 6;
return;
nmi_pc = 0xE4D9;
nmi_poll("b7_LE4BC");
}
static void __attribute__((used)) b7_entry_E4D9(void) {
nmi_pc = 0xE4D9;
nmi_poll("b7_entry_E4D9");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE4DB;
nmi_poll("b7_entry_E4D9");
{ uint8_t _m = 0x13; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE4DD;
nmi_poll("b7_entry_E4D9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE4F7(); return; }
nmi_pc = 0xE4DF;
nmi_poll("b7_entry_E4D9");
Y = RD(0x0707); setZN(Y);
cycles += 4;
nmi_pc = 0xE4E2;
nmi_poll("b7_entry_E4D9");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE4E3;
nmi_poll("b7_entry_E4D9");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE4E5;
nmi_poll("b7_entry_E4D9");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE4F7(); return; }
nmi_pc = 0xE4E7;
nmi_poll("b7_entry_E4D9");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xE4E9;
nmi_poll("b7_entry_E4D9");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE4EA;
nmi_poll("b7_entry_E4D9");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE4EB;
nmi_poll("b7_entry_E4D9");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4ED;
nmi_poll("b7_entry_E4D9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE4F5(); return; }
nmi_pc = 0xE4EF;
nmi_poll("b7_entry_E4D9");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE4F0;
nmi_poll("b7_entry_E4D9");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE4F1;
nmi_poll("b7_entry_E4D9");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4F3;
nmi_poll("b7_entry_E4D9");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE4F4;
nmi_poll("b7_entry_E4D9");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xE4F5;
nmi_poll("b7_entry_E4D9");
b7_LE4F5();
return;
}
static void __attribute__((used)) b7_LE4F5(void) {
nmi_pc = 0xE4F5;
nmi_poll("b7_LE4F5");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LE54F(); return; }
nmi_pc = 0xE4F7;
nmi_poll("b7_LE4F5");
b7_LE4F7();
return;
}
static void __attribute__((used)) b7_LE4F7(void) {
nmi_pc = 0xE4F7;
nmi_poll("b7_LE4F7");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE4F9;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE4FB;
nmi_poll("b7_LE4F7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE54F(); return; }
nmi_pc = 0xE4FD;
nmi_poll("b7_LE4F7");
A = RD((uint16_t)(0x040E + X)); setZN(A);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE500;
nmi_poll("b7_LE4F7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE54F(); return; }
nmi_pc = 0xE502;
nmi_poll("b7_LE4F7");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xE504;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x06; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE506;
nmi_poll("b7_LE4F7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE507;
nmi_poll("b7_LE4F7");
{ uint8_t _m = RD(0xC9); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xE509;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE50B;
nmi_poll("b7_LE4F7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE54F(); return; }
nmi_pc = 0xE50D;
nmi_poll("b7_LE4F7");
nmi_poll("b7_LE4F7");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b7_entry_E942();
S = (uint8_t)(S + 2);
nmi_pc = 0xE510;
nmi_poll("b7_LE4F7");
nmi_pc = 0xE510;
nmi_poll("b7_LE4F7");
nmi_poll("b7_LE4F7");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_E975();
S = (uint8_t)(S + 2);
nmi_pc = 0xE513;
nmi_poll("b7_LE4F7");
nmi_pc = 0xE513;
nmi_poll("b7_LE4F7");
nmi_poll("b7_LE4F7");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x15; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE516;
nmi_poll("b7_LE4F7");
nmi_pc = 0xE516;
nmi_poll("b7_LE4F7");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE54F(); return; }
nmi_pc = 0xE518;
nmi_poll("b7_LE4F7");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE51A;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE51C;
nmi_poll("b7_LE4F7");
WR((uint16_t)(0xA8 + X), A);
cycles += 4;
nmi_pc = 0xE51E;
nmi_poll("b7_LE4F7");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE520;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE522;
nmi_poll("b7_LE4F7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE555(); return; }
nmi_pc = 0xE524;
nmi_poll("b7_LE4F7");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE526;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE528;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE52A;
nmi_poll("b7_LE4F7");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE538(); return; }
nmi_pc = 0xE52C;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE52E;
nmi_poll("b7_LE4F7");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE555(); return; }
nmi_pc = 0xE530;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE532;
nmi_poll("b7_LE4F7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE555(); return; }
nmi_pc = 0xE534;
nmi_poll("b7_LE4F7");
{ uint8_t _m = 0x11; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE536;
nmi_poll("b7_LE4F7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE555(); return; }
nmi_pc = 0xE538;
nmi_poll("b7_LE4F7");
b7_LE538();
return;
}
static void __attribute__((used)) b7_LE538(void) {
nmi_pc = 0xE538;
nmi_poll("b7_LE538");
nmi_poll("b7_LE538");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_entry_E771();
S = (uint8_t)(S + 2);
nmi_pc = 0xE53B;
nmi_poll("b7_LE538");
nmi_pc = 0xE53B;
nmi_poll("b7_LE538");
A = 0x70; setZN(A);
cycles += 2;
nmi_pc = 0xE53D;
nmi_poll("b7_LE538");
WR(0x049C, A);
cycles += 4;
nmi_pc = 0xE540;
nmi_poll("b7_LE538");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE542;
nmi_poll("b7_LE538");
WR(0x057D, A);
cycles += 4;
nmi_pc = 0xE545;
nmi_poll("b7_LE538");
WR(0x70, A);
cycles += 3;
nmi_pc = 0xE547;
nmi_poll("b7_LE538");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE549;
nmi_poll("b7_LE538");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE54B;
nmi_poll("b7_LE538");
WR(0x049D, A);
cycles += 4;
nmi_pc = 0xE54E;
nmi_poll("b7_LE538");
cycles += 6;
return;
nmi_pc = 0xE54F;
nmi_poll("b7_LE538");
}
static void __attribute__((used)) b7_LE54F(void) {
nmi_pc = 0xE54F;
nmi_poll("b7_LE54F");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE551;
nmi_poll("b7_LE54F");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE553;
nmi_poll("b7_LE54F");
WR((uint16_t)(0xA8 + X), A);
cycles += 4;
nmi_pc = 0xE555;
nmi_poll("b7_LE54F");
b7_LE555();
return;
}
static void __attribute__((used)) b7_LE555(void) {
nmi_pc = 0xE555;
nmi_poll("b7_LE555");
cycles += 6;
return;
nmi_pc = 0xE556;
nmi_poll("b7_LE555");
}
static void __attribute__((used)) b7_entry_E558(void) {
nmi_pc = 0xE558;
nmi_poll("b7_entry_E558");
A = RD(0x0710); setZN(A);
cycles += 4;
nmi_pc = 0xE55B;
nmi_poll("b7_entry_E558");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_E563(); return; }
nmi_pc = 0xE55D;
nmi_poll("b7_entry_E558");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE55F;
nmi_poll("b7_entry_E558");
{ uint8_t _m = 0x17; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE561;
nmi_poll("b7_entry_E558");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_entry_E579(); return; }
nmi_pc = 0xE563;
nmi_poll("b7_entry_E558");
b7_entry_E563();
return;
}
static void __attribute__((used)) b7_entry_E563(void) {
nmi_pc = 0xE563;
nmi_poll("b7_entry_E563");
nmi_poll("b7_entry_E563");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x65; S = (uint8_t)(S - 1);
b7_LE5F3();
S = (uint8_t)(S + 2);
nmi_pc = 0xE566;
nmi_poll("b7_entry_E563");
nmi_pc = 0xE566;
nmi_poll("b7_entry_E563");
nmi_poll("b7_entry_E563");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x68; S = (uint8_t)(S - 1);
b7_entry_E9D8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE569;
nmi_poll("b7_entry_E563");
nmi_pc = 0xE569;
nmi_poll("b7_entry_E563");
nmi_poll("b7_entry_E563");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x6B; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE56C;
nmi_poll("b7_entry_E563");
nmi_pc = 0xE56C;
nmi_poll("b7_entry_E563");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_entry_E579(); return; }
nmi_pc = 0xE56E;
nmi_poll("b7_entry_E563");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE570;
nmi_poll("b7_entry_E563");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xE572;
nmi_poll("b7_entry_E563");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE574;
nmi_poll("b7_entry_E563");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xE576;
nmi_poll("b7_entry_E563");
nmi_poll("b7_entry_E563");
cycles += 3;
b7_entry_E371(); return;
nmi_pc = 0xE579;
nmi_poll("b7_entry_E563");
}
static void __attribute__((used)) b7_entry_E579(void) {
nmi_pc = 0xE579;
nmi_poll("b7_entry_E579");
nmi_poll("b7_entry_E579");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b7_LE5F3();
S = (uint8_t)(S + 2);
nmi_pc = 0xE57C;
nmi_poll("b7_entry_E579");
nmi_pc = 0xE57C;
nmi_poll("b7_entry_E579");
nmi_poll("b7_entry_E579");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b7_entry_E975();
S = (uint8_t)(S + 2);
nmi_pc = 0xE57F;
nmi_poll("b7_entry_E579");
nmi_pc = 0xE57F;
nmi_poll("b7_entry_E579");
nmi_poll("b7_entry_E579");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE582;
nmi_poll("b7_entry_E579");
nmi_pc = 0xE582;
nmi_poll("b7_entry_E579");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE5F2(); return; }
nmi_pc = 0xE584;
nmi_poll("b7_entry_E579");
nmi_poll("b7_entry_E579");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x86; S = (uint8_t)(S - 1);
b7_entry_E2EF();
S = (uint8_t)(S + 2);
nmi_pc = 0xE587;
nmi_poll("b7_entry_E579");
nmi_pc = 0xE587;
nmi_poll("b7_entry_E579");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE59B(); return; }
nmi_pc = 0xE589;
nmi_poll("b7_entry_E579");
A = RD((uint16_t)(0x0444 + X)); setZN(A);
cycles += 4 + ((((0x444 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE58C;
nmi_poll("b7_entry_E579");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE58E;
nmi_poll("b7_entry_E579");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE59B(); return; }
nmi_pc = 0xE590;
nmi_poll("b7_entry_E579");
{ uint8_t _v = RD(0x057D); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x057D, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE593;
nmi_poll("b7_entry_E579");
nmi_poll("b7_entry_E579");
cycles += 6;
stk[S] = 0xE5; S = (uint8_t)(S - 1);
stk[S] = 0x95; S = (uint8_t)(S - 1);
b7_entry_DC91();
S = (uint8_t)(S + 2);
nmi_pc = 0xE596;
nmi_poll("b7_entry_E579");
nmi_pc = 0xE596;
nmi_poll("b7_entry_E579");
A = RD((uint16_t)(0xE556 + Y)); setZN(A);
cycles += 4 + ((((0xE556 + Y) & 0xFF00) != 0xE500) ? 1 : 0);
nmi_pc = 0xE599;
nmi_poll("b7_entry_E579");
WR(0x70, A);
cycles += 3;
nmi_pc = 0xE59B;
nmi_poll("b7_entry_E579");
b7_LE59B();
return;
}
static void __attribute__((used)) b7_LE59B(void) {
nmi_pc = 0xE59B;
nmi_poll("b7_LE59B");
cycles += 6;
return;
nmi_pc = 0xE59C;
nmi_poll("b7_LE59B");
}
static void __attribute__((used)) b7_entry_E5BA(void) {
nmi_pc = 0xE5BA;
nmi_poll("b7_entry_E5BA");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE5BC;
nmi_poll("b7_entry_E5BA");
Y = RD((uint16_t)(0x0444 + X)); setZN(Y);
cycles += 4 + ((((0x444 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE5BF;
nmi_poll("b7_entry_E5BA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE5C0;
nmi_poll("b7_entry_E5BA");
{ uint8_t _m = RD((uint16_t)(0xE59C + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE59C + Y) & 0xFF00) != 0xE500) ? 1 : 0);
nmi_pc = 0xE5C3;
nmi_poll("b7_entry_E5BA");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xE5C5;
nmi_poll("b7_entry_E5BA");
A = RD((uint16_t)(0xE5A3 + Y)); setZN(A);
cycles += 4 + ((((0xE5A3 + Y) & 0xFF00) != 0xE500) ? 1 : 0);
nmi_pc = 0xE5C8;
nmi_poll("b7_entry_E5BA");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xE5CA;
nmi_poll("b7_entry_E5BA");
A = RD(0xCD); setZN(A);
cycles += 3;
nmi_pc = 0xE5CC;
nmi_poll("b7_entry_E5BA");
{ uint8_t _m = RD((uint16_t)(0xE5AA + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE5AA + Y) & 0xFF00) != 0xE500) ? 1 : 0);
nmi_pc = 0xE5CF;
nmi_poll("b7_entry_E5BA");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE5D1;
nmi_poll("b7_entry_E5BA");
A = RD((uint16_t)(0xE5B1 + Y)); setZN(A);
cycles += 4 + ((((0xE5B1 + Y) & 0xFF00) != 0xE500) ? 1 : 0);
nmi_pc = 0xE5D4;
nmi_poll("b7_entry_E5BA");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xE5D6;
nmi_poll("b7_entry_E5BA");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE5D8;
nmi_poll("b7_entry_E5BA");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5E5(); return; }
nmi_pc = 0xE5DA;
nmi_poll("b7_entry_E5BA");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE5DC;
nmi_poll("b7_entry_E5BA");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE5DD;
nmi_poll("b7_entry_E5BA");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE5E5(); return; }
nmi_pc = 0xE5DF;
nmi_poll("b7_entry_E5BA");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE5E1;
nmi_poll("b7_entry_E5BA");
{ uint8_t _m = 0x0D; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE5E3;
nmi_poll("b7_entry_E5BA");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE5E5;
nmi_poll("b7_entry_E5BA");
b7_LE5E5();
return;
}
static void __attribute__((used)) b7_LE5E5(void) {
nmi_pc = 0xE5E5;
nmi_poll("b7_LE5E5");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE5E7;
nmi_poll("b7_LE5E5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE5F2(); return; }
nmi_pc = 0xE5E9;
nmi_poll("b7_LE5E5");
Y = RD((uint16_t)(0x60 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE5EB;
nmi_poll("b7_LE5E5");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE5ED;
nmi_poll("b7_LE5E5");
{ uint8_t _m = RD((uint16_t)(0xE5B7 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE5B7 + Y) & 0xFF00) != 0xE500) ? 1 : 0);
nmi_pc = 0xE5F0;
nmi_poll("b7_LE5E5");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE5F2;
nmi_poll("b7_LE5E5");
b7_LE5F2();
return;
}
static void __attribute__((used)) b7_LE5F2(void) {
nmi_pc = 0xE5F2;
nmi_poll("b7_LE5F2");
cycles += 6;
return;
nmi_pc = 0xE5F3;
nmi_poll("b7_LE5F2");
}
static void __attribute__((used)) b7_LE5F3(void) {
nmi_pc = 0xE5F3;
nmi_poll("b7_LE5F3");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE5F5;
nmi_poll("b7_LE5F3");
A = RD((uint16_t)(0x0210 + Y)); setZN(A);
cycles += 4 + ((((0x210 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xE5F8;
nmi_poll("b7_LE5F3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE5F9;
nmi_poll("b7_LE5F3");
{ uint8_t _m = 0x09; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE5FB;
nmi_poll("b7_LE5F3");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xE5FD;
nmi_poll("b7_LE5F3");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xE5FF;
nmi_poll("b7_LE5F3");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xE601;
nmi_poll("b7_LE5F3");
A = RD((uint16_t)(0x0213 + Y)); setZN(A);
cycles += 4 + ((((0x213 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xE604;
nmi_poll("b7_LE5F3");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE606;
nmi_poll("b7_LE5F3");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0xE608;
nmi_poll("b7_LE5F3");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xE60A;
nmi_poll("b7_LE5F3");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE60C;
nmi_poll("b7_LE5F3");
{ uint8_t _m = RD(0x06); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE60E;
nmi_poll("b7_LE5F3");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE616(); return; }
nmi_pc = 0xE610;
nmi_poll("b7_LE5F3");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE612;
nmi_poll("b7_LE5F3");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE614;
nmi_poll("b7_LE5F3");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xE616;
nmi_poll("b7_LE5F3");
b7_LE616();
return;
}
static void __attribute__((used)) b7_LE616(void) {
nmi_pc = 0xE616;
nmi_poll("b7_LE616");
cycles += 6;
return;
nmi_pc = 0xE617;
nmi_poll("b7_LE616");
}
static void __attribute__((used)) b7_entry_E617(void) {
nmi_pc = 0xE617;
nmi_poll("b7_entry_E617");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xE619;
nmi_poll("b7_entry_E617");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE61A;
nmi_poll("b7_entry_E617");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE61C;
nmi_poll("b7_entry_E617");
{ uint8_t _m = RD(0xC9); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xE61E;
nmi_poll("b7_entry_E617");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE620;
nmi_poll("b7_entry_E617");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE616(); return; }
nmi_pc = 0xE622;
nmi_poll("b7_entry_E617");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE624;
nmi_poll("b7_entry_E617");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE626;
nmi_poll("b7_entry_E617");
{ uint8_t _m = 0x30; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE628;
nmi_poll("b7_entry_E617");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE616(); return; }
nmi_pc = 0xE62A;
nmi_poll("b7_entry_E617");
nmi_poll("b7_entry_E617");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0x2C; S = (uint8_t)(S - 1);
b7_entry_E5BA();
S = (uint8_t)(S + 2);
nmi_pc = 0xE62D;
nmi_poll("b7_entry_E617");
nmi_pc = 0xE62D;
nmi_poll("b7_entry_E617");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xE62F;
nmi_poll("b7_entry_E617");
b7_LE62F();
return;
}
static void __attribute__((used)) b7_LE62F(void) {
nmi_pc = 0xE62F;
nmi_poll("b7_LE62F");
WR(0x11, Y);
cycles += 3;
nmi_pc = 0xE631;
nmi_poll("b7_LE62F");
A = RD((uint16_t)(0x8D + Y)); setZN(A);
cycles += 4 + ((((0x8D + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xE634;
nmi_poll("b7_LE62F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE649(); return; }
nmi_pc = 0xE636;
nmi_poll("b7_LE62F");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE649(); return; }
nmi_pc = 0xE638;
nmi_poll("b7_LE62F");
nmi_poll("b7_LE62F");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_LE4BC();
S = (uint8_t)(S + 2);
nmi_pc = 0xE63B;
nmi_poll("b7_LE62F");
nmi_pc = 0xE63B;
nmi_poll("b7_LE62F");
nmi_poll("b7_LE62F");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE63E;
nmi_poll("b7_LE62F");
nmi_pc = 0xE63E;
nmi_poll("b7_LE62F");
Y = RD(0x11); setZN(Y);
cycles += 3;
nmi_pc = 0xE640;
nmi_poll("b7_LE62F");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE649(); return; }
nmi_pc = 0xE642;
nmi_poll("b7_LE62F");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE644;
nmi_poll("b7_LE62F");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xE646;
nmi_poll("b7_LE62F");
nmi_poll("b7_LE62F");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0x48; S = (uint8_t)(S - 1);
b7_entry_E6E8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE649;
nmi_poll("b7_LE62F");
nmi_pc = 0xE649;
nmi_poll("b7_LE62F");
b7_LE649();
return;
}
static void __attribute__((used)) b7_LE649(void) {
nmi_pc = 0xE649;
nmi_poll("b7_LE649");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE64A;
nmi_poll("b7_LE649");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LE62F(); return; }
nmi_pc = 0xE64C;
nmi_poll("b7_LE649");
nmi_poll("b7_LE649");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0x4E; S = (uint8_t)(S - 1);
b7_entry_E9A2();
S = (uint8_t)(S + 2);
nmi_pc = 0xE64F;
nmi_poll("b7_LE649");
nmi_pc = 0xE64F;
nmi_poll("b7_LE649");
nmi_poll("b7_LE649");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE652;
nmi_poll("b7_LE649");
nmi_pc = 0xE652;
nmi_poll("b7_LE649");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE616(); return; }
nmi_pc = 0xE654;
nmi_poll("b7_LE649");
b7_entry_E654();
return;
}
static void __attribute__((used)) b7_entry_E654(void) {
nmi_pc = 0xE654;
nmi_poll("b7_entry_E654");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE656;
nmi_poll("b7_entry_E654");
WR(0xEC, A);
cycles += 3;
nmi_pc = 0xE658;
nmi_poll("b7_entry_E654");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE65A;
nmi_poll("b7_entry_E654");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xE65C;
nmi_poll("b7_entry_E654");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE65D;
nmi_poll("b7_entry_E654");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE65E;
nmi_poll("b7_entry_E654");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xE660;
nmi_poll("b7_entry_E654");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE662;
nmi_poll("b7_entry_E654");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE66A(); return; }
nmi_pc = 0xE664;
nmi_poll("b7_entry_E654");
A = 0xFE; setZN(A);
cycles += 2;
nmi_pc = 0xE666;
nmi_poll("b7_entry_E654");
WR(0x057D, A);
cycles += 4;
nmi_pc = 0xE669;
nmi_poll("b7_entry_E654");
cycles += 6;
return;
nmi_pc = 0xE66A;
nmi_poll("b7_entry_E654");
}
static void __attribute__((used)) b7_LE66A(void) {
nmi_pc = 0xE66A;
nmi_poll("b7_LE66A");
nmi_poll("b7_LE66A");
cycles += 3;
b7_entry_E371(); return;
nmi_pc = 0xE66D;
nmi_poll("b7_LE66A");
}
static void __attribute__((used)) b7_entry_E677(void) {
nmi_pc = 0xE677;
nmi_poll("b7_entry_E677");
A = RD(0x0480); setZN(A);
cycles += 4;
nmi_pc = 0xE67A;
nmi_poll("b7_entry_E677");
{ uint8_t _m = 0xF8; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE67C;
nmi_poll("b7_entry_E677");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE6A6(); return; }
nmi_pc = 0xE67E;
nmi_poll("b7_entry_E677");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE680;
nmi_poll("b7_entry_E677");
A = RD((uint16_t)(0x6E41 + Y)); setZN(A);
cycles += 4 + ((((0x6E41 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xE683;
nmi_poll("b7_entry_E677");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE685;
nmi_poll("b7_entry_E677");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6A6(); return; }
nmi_pc = 0xE687;
nmi_poll("b7_entry_E677");
A = RD((uint16_t)(0xB6 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE689;
nmi_poll("b7_entry_E677");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE68B;
nmi_poll("b7_entry_E677");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6A6(); return; }
nmi_pc = 0xE68D;
nmi_poll("b7_entry_E677");
nmi_poll("b7_entry_E677");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_E9A2();
S = (uint8_t)(S + 2);
nmi_pc = 0xE690;
nmi_poll("b7_entry_E677");
nmi_pc = 0xE690;
nmi_poll("b7_entry_E677");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE692;
nmi_poll("b7_entry_E677");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xE694;
nmi_poll("b7_entry_E677");
b7_LE694();
return;
}
static void __attribute__((used)) b7_LE694(void) {
nmi_pc = 0xE694;
nmi_poll("b7_LE694");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE696;
nmi_poll("b7_LE694");
{ uint8_t _m = 0x13; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE698;
nmi_poll("b7_LE694");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE6AC(); return; }
nmi_pc = 0xE69A;
nmi_poll("b7_LE694");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE69C;
nmi_poll("b7_LE694");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE6AC(); return; }
nmi_pc = 0xE69E;
nmi_poll("b7_LE694");
nmi_poll("b7_LE694");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0xA0; S = (uint8_t)(S - 1);
b7_entry_E942();
S = (uint8_t)(S + 2);
nmi_pc = 0xE6A1;
nmi_poll("b7_LE694");
nmi_pc = 0xE6A1;
nmi_poll("b7_LE694");
b7_entry_E6A1();
return;
}
static void __attribute__((used)) b7_entry_E6A1(void) {
nmi_pc = 0xE6A1;
nmi_poll("b7_entry_E6A1");
nmi_poll("b7_entry_E6A1");
cycles += 6;
stk[S] = 0xE6; S = (uint8_t)(S - 1);
stk[S] = 0xA3; S = (uint8_t)(S - 1);
b7_entry_E9F9();
S = (uint8_t)(S + 2);
nmi_pc = 0xE6A4;
nmi_poll("b7_entry_E6A1");
nmi_pc = 0xE6A4;
nmi_poll("b7_entry_E6A1");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE6AE(); return; }
nmi_pc = 0xE6A6;
nmi_poll("b7_entry_E6A1");
b7_LE6A6();
return;
}
static void __attribute__((used)) b7_LE6A6(void) {
nmi_pc = 0xE6A6;
nmi_poll("b7_LE6A6");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE6A8;
nmi_poll("b7_LE6A6");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6AA;
nmi_poll("b7_LE6A6");
WR((uint16_t)(0xA8 + X), A);
cycles += 4;
nmi_pc = 0xE6AC;
nmi_poll("b7_LE6A6");
b7_LE6AC();
return;
}
static void __attribute__((used)) b7_LE6AC(void) {
nmi_pc = 0xE6AC;
nmi_poll("b7_LE6AC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE6AD;
nmi_poll("b7_LE6AC");
b7_LE6AD();
return;
}
static void __attribute__((used)) b7_LE6AD(void) {
nmi_pc = 0xE6AD;
nmi_poll("b7_LE6AD");
cycles += 6;
return;
nmi_pc = 0xE6AE;
nmi_poll("b7_LE6AD");
}
static void __attribute__((used)) b7_LE6AE(void) {
nmi_pc = 0xE6AE;
nmi_poll("b7_LE6AE");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE6B0;
nmi_poll("b7_LE6AE");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE6B2;
nmi_poll("b7_LE6AE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6BE(); return; }
nmi_pc = 0xE6B4;
nmi_poll("b7_LE6AE");
A = RD((uint16_t)(0x6DD5 + Y)); setZN(A);
cycles += 4 + ((((0x6DD5 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE6B7;
nmi_poll("b7_LE6AE");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6B9;
nmi_poll("b7_LE6AE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE6BE(); return; }
nmi_pc = 0xE6BB;
nmi_poll("b7_LE6AE");
nmi_poll("b7_LE6AE");
cycles += 3;
b7_entry_E654(); return;
nmi_pc = 0xE6BE;
nmi_poll("b7_LE6AE");
}
static void __attribute__((used)) b7_LE6BE(void) {
nmi_pc = 0xE6BE;
nmi_poll("b7_LE6BE");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE6C0;
nmi_poll("b7_LE6BE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6CB(); return; }
nmi_pc = 0xE6C2;
nmi_poll("b7_LE6BE");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE6C4;
nmi_poll("b7_LE6BE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6CB(); return; }
nmi_pc = 0xE6C6;
nmi_poll("b7_LE6BE");
A = RD((uint16_t)(0x040E + X)); setZN(A);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE6C9;
nmi_poll("b7_LE6BE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6AC(); return; }
nmi_pc = 0xE6CB;
nmi_poll("b7_LE6BE");
b7_LE6CB();
return;
}
static void __attribute__((used)) b7_LE6CB(void) {
nmi_pc = 0xE6CB;
nmi_poll("b7_LE6CB");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE6CD;
nmi_poll("b7_LE6CB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE6F3(); return; }
nmi_pc = 0xE6CF;
nmi_poll("b7_LE6CB");
A = RD((uint16_t)(0x6DD5 + Y)); setZN(A);
cycles += 4 + ((((0x6DD5 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE6D2;
nmi_poll("b7_LE6CB");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6D4;
nmi_poll("b7_LE6CB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE6DD(); return; }
nmi_pc = 0xE6D6;
nmi_poll("b7_LE6CB");
Y = RD(0x11); setZN(Y);
cycles += 3;
nmi_pc = 0xE6D8;
nmi_poll("b7_LE6CB");
A = RD((uint16_t)(0x05CA + Y)); setZN(A);
cycles += 4 + ((((0x5CA + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xE6DB;
nmi_poll("b7_LE6CB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6E6(); return; }
nmi_pc = 0xE6DD;
nmi_poll("b7_LE6CB");
b7_LE6DD();
return;
}
static void __attribute__((used)) b7_LE6DD(void) {
nmi_pc = 0xE6DD;
nmi_poll("b7_LE6DD");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE6DF;
nmi_poll("b7_LE6DD");
A = RD((uint16_t)(0x6DF9 + Y)); setZN(A);
cycles += 4 + ((((0x6DF9 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE6E2;
nmi_poll("b7_LE6DD");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6E4;
nmi_poll("b7_LE6DD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE6F3(); return; }
nmi_pc = 0xE6E6;
nmi_poll("b7_LE6DD");
b7_LE6E6();
return;
}
static void __attribute__((used)) b7_LE6E6(void) {
nmi_pc = 0xE6E6;
nmi_poll("b7_LE6E6");
Y = RD(0x11); setZN(Y);
cycles += 3;
nmi_pc = 0xE6E8;
nmi_poll("b7_LE6E6");
b7_entry_E6E8();
return;
}
static void __attribute__((used)) b7_entry_E6E8(void) {
nmi_pc = 0xE6E8;
nmi_poll("b7_entry_E6E8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE6EA;
nmi_poll("b7_entry_E6E8");
WR((uint16_t)(0x7D + Y), A);
cycles += 5;
nmi_pc = 0xE6ED;
nmi_poll("b7_entry_E6E8");
A = 0xF2; setZN(A);
cycles += 2;
nmi_pc = 0xE6EF;
nmi_poll("b7_entry_E6E8");
WR((uint16_t)(0x8D + Y), A);
cycles += 5;
nmi_pc = 0xE6F2;
nmi_poll("b7_entry_E6E8");
cycles += 6;
return;
nmi_pc = 0xE6F3;
nmi_poll("b7_entry_E6E8");
}
static void __attribute__((used)) b7_LE6F3(void) {
nmi_pc = 0xE6F3;
nmi_poll("b7_LE6F3");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xE6F5;
nmi_poll("b7_LE6F3");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE6F7;
nmi_poll("b7_LE6F3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE708(); return; }
nmi_pc = 0xE6F9;
nmi_poll("b7_LE6F3");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE6FB;
nmi_poll("b7_LE6F3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE708(); return; }
nmi_pc = 0xE6FD;
nmi_poll("b7_LE6F3");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xE6FF;
nmi_poll("b7_LE6F3");
{ uint8_t _m = RD((uint16_t)(0x2A + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE701;
nmi_poll("b7_LE6F3");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LE6A6(); return; }
nmi_pc = 0xE703;
nmi_poll("b7_LE6F3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE705;
nmi_poll("b7_LE6F3");
WR(0x057D, A);
cycles += 4;
nmi_pc = 0xE708;
nmi_poll("b7_LE6F3");
b7_LE708();
return;
}
static void __attribute__((used)) b7_LE708(void) {
nmi_pc = 0xE708;
nmi_poll("b7_LE708");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE70A;
nmi_poll("b7_LE708");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE70C;
nmi_poll("b7_LE708");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE6AD(); return; }
nmi_pc = 0xE70E;
nmi_poll("b7_LE708");
A = RD((uint16_t)(0xA8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE710;
nmi_poll("b7_LE708");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE712;
nmi_poll("b7_LE708");
WR((uint16_t)(0xA8 + X), A);
cycles += 4;
nmi_pc = 0xE714;
nmi_poll("b7_LE708");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xE716;
nmi_poll("b7_LE708");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE718;
nmi_poll("b7_LE708");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE723(); return; }
nmi_pc = 0xE71A;
nmi_poll("b7_LE708");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE71C;
nmi_poll("b7_LE708");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE723(); return; }
nmi_pc = 0xE71E;
nmi_poll("b7_LE708");
A = 0xFE; setZN(A);
cycles += 2;
nmi_pc = 0xE720;
nmi_poll("b7_LE708");
WR(0x057D, A);
cycles += 4;
nmi_pc = 0xE723;
nmi_poll("b7_LE708");
b7_LE723();
return;
}
static void __attribute__((used)) b7_LE723(void) {
nmi_pc = 0xE723;
nmi_poll("b7_LE723");
Y = RD(0x0777); setZN(Y);
cycles += 4;
nmi_pc = 0xE726;
nmi_poll("b7_LE723");
b7_entry_E726();
return;
}
static void __attribute__((used)) b7_entry_E726(void) {
nmi_pc = 0xE726;
nmi_poll("b7_entry_E726");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0xE728;
nmi_poll("b7_entry_E726");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0xE72B;
nmi_poll("b7_entry_E726");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE72D;
nmi_poll("b7_entry_E726");
WR(0xED, A);
cycles += 3;
nmi_pc = 0xE72F;
nmi_poll("b7_entry_E726");
A = RD((uint16_t)(0xC2 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE731;
nmi_poll("b7_entry_E726");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE732;
nmi_poll("b7_entry_E726");
{ uint8_t _m = RD((uint16_t)(0xE66C + Y)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE66C + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE735;
nmi_poll("b7_entry_E726");
WR((uint16_t)(0xC2 + X), A);
cycles += 4;
nmi_pc = 0xE737;
nmi_poll("b7_entry_E726");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE74C(); return; }
nmi_pc = 0xE739;
nmi_poll("b7_entry_E726");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE74C(); return; }
nmi_pc = 0xE73B;
nmi_poll("b7_entry_E726");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE73D;
nmi_poll("b7_entry_E726");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE73F;
nmi_poll("b7_entry_E726");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE755(); return; }
nmi_pc = 0xE741;
nmi_poll("b7_entry_E726");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xE743;
nmi_poll("b7_entry_E726");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE745;
nmi_poll("b7_entry_E726");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE74A(); return; }
nmi_pc = 0xE747;
nmi_poll("b7_entry_E726");
nmi_poll("b7_entry_E726");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0x49; S = (uint8_t)(S - 1);
b7_entry_E371();
S = (uint8_t)(S + 2);
nmi_pc = 0xE74A;
nmi_poll("b7_entry_E726");
nmi_pc = 0xE74A;
nmi_poll("b7_entry_E726");
b7_LE74A();
return;
}
static void __attribute__((used)) b7_LE74A(void) {
nmi_pc = 0xE74A;
nmi_poll("b7_LE74A");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE74B;
nmi_poll("b7_LE74A");
cycles += 6;
return;
nmi_pc = 0xE74C;
nmi_poll("b7_LE74A");
}
static void __attribute__((used)) b7_LE74C(void) {
nmi_pc = 0xE74C;
nmi_poll("b7_LE74C");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE74E;
nmi_poll("b7_LE74C");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE750;
nmi_poll("b7_LE74C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE755(); return; }
nmi_pc = 0xE752;
nmi_poll("b7_LE74C");
nmi_poll("b7_LE74C");
cycles += 3;
b7_LE880(); return;
nmi_pc = 0xE755;
nmi_poll("b7_LE74C");
}
static void __attribute__((used)) b7_LE755(void) {
nmi_pc = 0xE755;
nmi_poll("b7_LE755");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE757;
nmi_poll("b7_LE755");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE759;
nmi_poll("b7_LE755");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE75B;
nmi_poll("b7_LE755");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE769(); return; }
nmi_pc = 0xE75D;
nmi_poll("b7_LE755");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE75F;
nmi_poll("b7_LE755");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_entry_E771(); return; }
nmi_pc = 0xE761;
nmi_poll("b7_LE755");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE763;
nmi_poll("b7_LE755");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_E771(); return; }
nmi_pc = 0xE765;
nmi_poll("b7_LE755");
{ uint8_t _m = 0x11; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE767;
nmi_poll("b7_LE755");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_E771(); return; }
nmi_pc = 0xE769;
nmi_poll("b7_LE755");
b7_LE769();
return;
}
static void __attribute__((used)) b7_LE769(void) {
nmi_pc = 0xE769;
nmi_poll("b7_LE769");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE76B;
nmi_poll("b7_LE769");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0xE76E;
nmi_poll("b7_LE769");
WR(0xED, A);
cycles += 3;
nmi_pc = 0xE770;
nmi_poll("b7_LE769");
cycles += 6;
return;
nmi_pc = 0xE771;
nmi_poll("b7_LE769");
}
static void __attribute__((used)) b7_entry_E771(void) {
nmi_pc = 0xE771;
nmi_poll("b7_entry_E771");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE773;
nmi_poll("b7_entry_E771");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE77D(); return; }
nmi_pc = 0xE775;
nmi_poll("b7_entry_E771");
A = RD((uint16_t)(0x3C + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE777;
nmi_poll("b7_entry_E771");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE778;
nmi_poll("b7_entry_E771");
nmi_poll("b7_entry_E771");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0x7A; S = (uint8_t)(S - 1);
b7_entry_C295();
S = (uint8_t)(S + 2);
nmi_pc = 0xE77B;
nmi_poll("b7_entry_E771");
nmi_pc = 0xE77B;
nmi_poll("b7_entry_E771");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xE77D;
nmi_poll("b7_entry_E771");
b7_LE77D();
return;
}
static void __attribute__((used)) b7_LE77D(void) {
nmi_pc = 0xE77D;
nmi_poll("b7_LE77D");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE77F;
nmi_poll("b7_LE77D");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE781;
nmi_poll("b7_LE77D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE782;
nmi_poll("b7_LE77D");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE784;
nmi_poll("b7_LE77D");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE79A(); return; }
nmi_pc = 0xE786;
nmi_poll("b7_LE77D");
A = 0xA0; setZN(A);
cycles += 2;
nmi_pc = 0xE788;
nmi_poll("b7_LE77D");
WR(0x074B, A);
cycles += 4;
nmi_pc = 0xE78B;
nmi_poll("b7_LE77D");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE78D;
nmi_poll("b7_LE77D");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xE78F;
nmi_poll("b7_LE77D");
A = RD((uint16_t)(0x0785 + Y)); setZN(A);
cycles += 4 + ((((0x785 + Y) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xE792;
nmi_poll("b7_LE77D");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE794;
nmi_poll("b7_LE77D");
WR((uint16_t)(0x0785 + Y), A);
cycles += 5;
nmi_pc = 0xE797;
nmi_poll("b7_LE77D");
b7_entry_E797();
return;
}
static void __attribute__((used)) b7_entry_E797(void) {
nmi_pc = 0xE797;
nmi_poll("b7_entry_E797");
nmi_poll("b7_entry_E797");
cycles += 3;
b7_entry_DD47(); return;
nmi_pc = 0xE79A;
nmi_poll("b7_entry_E797");
}
static void __attribute__((used)) b7_LE79A(void) {
nmi_pc = 0xE79A;
nmi_poll("b7_LE79A");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xE79C;
nmi_poll("b7_LE79A");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xE79E;
nmi_poll("b7_LE79A");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7A0;
nmi_poll("b7_LE79A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE7BB(); return; }
nmi_pc = 0xE7A2;
nmi_poll("b7_LE79A");
A = RD(0x0728); setZN(A);
cycles += 4;
nmi_pc = 0xE7A5;
nmi_poll("b7_LE79A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE7B5(); return; }
nmi_pc = 0xE7A7;
nmi_poll("b7_LE79A");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE7A9;
nmi_poll("b7_LE79A");
WR(0x0728, A);
cycles += 4;
nmi_pc = 0xE7AC;
nmi_poll("b7_LE79A");
A = RD(0x07FB); setZN(A);
cycles += 4;
nmi_pc = 0xE7AF;
nmi_poll("b7_LE79A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE7B5(); return; }
nmi_pc = 0xE7B1;
nmi_poll("b7_LE79A");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE7B3;
nmi_poll("b7_LE79A");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xE7B5;
nmi_poll("b7_LE79A");
b7_LE7B5();
return;
}
static void __attribute__((used)) b7_LE7B5(void) {
nmi_pc = 0xE7B5;
nmi_poll("b7_LE7B5");
{ uint8_t _v = (uint8_t)(RD(0x0793) + 1); WR(0x0793, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE7B8;
nmi_poll("b7_LE7B5");
nmi_poll("b7_LE7B5");
cycles += 3;
b7_entry_E797(); return;
nmi_pc = 0xE7BB;
nmi_poll("b7_LE7B5");
}
static void __attribute__((used)) b7_LE7BB(void) {
nmi_pc = 0xE7BB;
nmi_poll("b7_LE7BB");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7BD;
nmi_poll("b7_LE7BB");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE7F4(); return; }
nmi_pc = 0xE7BF;
nmi_poll("b7_LE7BB");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7C1;
nmi_poll("b7_LE7BB");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LE80C(); return; }
nmi_pc = 0xE7C3;
nmi_poll("b7_LE7BB");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE7C5;
nmi_poll("b7_LE7BB");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xE7C7;
nmi_poll("b7_LE7BB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE7C9;
nmi_poll("b7_LE7BB");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xE7CB;
nmi_poll("b7_LE7BB");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE7CC;
nmi_poll("b7_LE7BB");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE7CD;
nmi_poll("b7_LE7BB");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x0775 + X)) + 1); WR((uint16_t)(0x0775 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xE7D0;
nmi_poll("b7_LE7BB");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7D2;
nmi_poll("b7_LE7BB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE7E3(); return; }
nmi_pc = 0xE7D4;
nmi_poll("b7_LE7BB");
Y = RD((uint16_t)(0x0775 + X)); setZN(Y);
cycles += 4 + ((((0x775 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xE7D7;
nmi_poll("b7_LE7BB");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7D9;
nmi_poll("b7_LE7BB");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE7E3(); return; }
nmi_pc = 0xE7DB;
nmi_poll("b7_LE7BB");
A = RD(0x079D); setZN(A);
cycles += 4;
nmi_pc = 0xE7DE;
nmi_poll("b7_LE7BB");
{ uint8_t _m = 0xFF; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE7E0;
nmi_poll("b7_LE7BB");
WR(0x079D, A);
cycles += 4;
nmi_pc = 0xE7E3;
nmi_poll("b7_LE7BB");
b7_LE7E3();
return;
}
static void __attribute__((used)) b7_LE7E3(void) {
nmi_pc = 0xE7E3;
nmi_poll("b7_LE7E3");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE7E4;
nmi_poll("b7_LE7E3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE7E5;
nmi_poll("b7_LE7E3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE7E6;
nmi_poll("b7_LE7E3");
b7_LE7E6();
return;
}
static void __attribute__((used)) b7_LE7E6(void) {
nmi_pc = 0xE7E6;
nmi_poll("b7_LE7E6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE7E7;
nmi_poll("b7_LE7E6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE7E8;
nmi_poll("b7_LE7E6");
WR((uint16_t)(0x06FE + X), A);
cycles += 5;
nmi_pc = 0xE7EB;
nmi_poll("b7_LE7E6");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xE7ED;
nmi_poll("b7_LE7E6");
nmi_poll("b7_LE7E6");
cycles += 3;
b7_entry_DD47(); return;
nmi_pc = 0xE7F0;
nmi_poll("b7_LE7E6");
}
static void __attribute__((used)) b7_LE7F4(void) {
nmi_pc = 0xE7F4;
nmi_poll("b7_LE7F4");
nmi_poll("b7_LE7F4");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0xF6; S = (uint8_t)(S - 1);
b7_LE880();
S = (uint8_t)(S + 2);
nmi_pc = 0xE7F7;
nmi_poll("b7_LE7F4");
nmi_pc = 0xE7F7;
nmi_poll("b7_LE7F4");
A = RD((uint16_t)(0xAF + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE7F9;
nmi_poll("b7_LE7F4");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE7FB;
nmi_poll("b7_LE7F4");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE7FC;
nmi_poll("b7_LE7F4");
A = RD((uint16_t)(0xE7E6 + Y)); setZN(A);
cycles += 4 + ((((0xE7E6 + Y) & 0xFF00) != 0xE700) ? 1 : 0);
nmi_pc = 0xE7FF;
nmi_poll("b7_LE7F4");
WR((uint16_t)(0x0414 + X), A);
cycles += 5;
nmi_pc = 0xE802;
nmi_poll("b7_LE7F4");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xE804;
nmi_poll("b7_LE7F4");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xE806;
nmi_poll("b7_LE7F4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE808;
nmi_poll("b7_LE7F4");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0xE80B;
nmi_poll("b7_LE7F4");
cycles += 6;
return;
nmi_pc = 0xE80C;
nmi_poll("b7_LE7F4");
}
static void __attribute__((used)) b7_LE80C(void) {
nmi_pc = 0xE80C;
nmi_poll("b7_LE80C");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE80E;
nmi_poll("b7_LE80C");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xE810;
nmi_poll("b7_LE80C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE812;
nmi_poll("b7_LE80C");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xE814;
nmi_poll("b7_LE80C");
{ uint8_t _m = 0x12; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE816;
nmi_poll("b7_LE80C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE81D(); return; }
nmi_pc = 0xE818;
nmi_poll("b7_LE80C");
nmi_poll("b7_LE80C");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x1A; S = (uint8_t)(S - 1);
b7_LFF57();
S = (uint8_t)(S + 2);
nmi_pc = 0xE81B;
nmi_poll("b7_LE80C");
nmi_pc = 0xE81B;
nmi_poll("b7_LE80C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE86D(); return; }
nmi_pc = 0xE81D;
nmi_poll("b7_LE80C");
b7_LE81D();
return;
}
static void __attribute__((used)) b7_LE81D(void) {
nmi_pc = 0xE81D;
nmi_poll("b7_LE81D");
{ uint8_t _m = 0x13; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE81F;
nmi_poll("b7_LE81D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE82B(); return; }
nmi_pc = 0xE821;
nmi_poll("b7_LE81D");
A = RD(0x079C); setZN(A);
cycles += 4;
nmi_pc = 0xE824;
nmi_poll("b7_LE81D");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE826;
nmi_poll("b7_LE81D");
WR(0x079C, A);
cycles += 4;
nmi_pc = 0xE829;
nmi_poll("b7_LE81D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE86D(); return; }
nmi_pc = 0xE82B;
nmi_poll("b7_LE81D");
b7_LE82B();
return;
}
static void __attribute__((used)) b7_LE82B(void) {
nmi_pc = 0xE82B;
nmi_poll("b7_LE82B");
{ uint8_t _m = 0x14; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE82D;
nmi_poll("b7_LE82B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE839(); return; }
nmi_pc = 0xE82F;
nmi_poll("b7_LE82B");
A = RD(0x0798); setZN(A);
cycles += 4;
nmi_pc = 0xE832;
nmi_poll("b7_LE82B");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE834;
nmi_poll("b7_LE82B");
WR(0x0798, A);
cycles += 4;
nmi_pc = 0xE837;
nmi_poll("b7_LE82B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE86D(); return; }
nmi_pc = 0xE839;
nmi_poll("b7_LE82B");
b7_LE839();
return;
}
static void __attribute__((used)) b7_LE839(void) {
nmi_pc = 0xE839;
nmi_poll("b7_LE839");
{ uint8_t _m = 0x15; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE83B;
nmi_poll("b7_LE839");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE847(); return; }
nmi_pc = 0xE83D;
nmi_poll("b7_LE839");
A = RD(0x079A); setZN(A);
cycles += 4;
nmi_pc = 0xE840;
nmi_poll("b7_LE839");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE842;
nmi_poll("b7_LE839");
WR(0x079A, A);
cycles += 4;
nmi_pc = 0xE845;
nmi_poll("b7_LE839");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE86D(); return; }
nmi_pc = 0xE847;
nmi_poll("b7_LE839");
b7_LE847();
return;
}
static void __attribute__((used)) b7_LE847(void) {
nmi_pc = 0xE847;
nmi_poll("b7_LE847");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xE849;
nmi_poll("b7_LE847");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xE84B;
nmi_poll("b7_LE847");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE84D;
nmi_poll("b7_LE847");
WR(0xEB, A);
cycles += 3;
nmi_pc = 0xE84F;
nmi_poll("b7_LE847");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE851;
nmi_poll("b7_LE847");
WR(0x05E2, A);
cycles += 4;
nmi_pc = 0xE854;
nmi_poll("b7_LE847");
A = RD(0x0783); setZN(A);
cycles += 4;
nmi_pc = 0xE857;
nmi_poll("b7_LE847");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE858;
nmi_poll("b7_LE847");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE859;
nmi_poll("b7_LE847");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE85A;
nmi_poll("b7_LE847");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE85B;
nmi_poll("b7_LE847");
WR(0x05E3, A);
cycles += 4;
nmi_pc = 0xE85E;
nmi_poll("b7_LE847");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE85F;
nmi_poll("b7_LE847");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE860;
nmi_poll("b7_LE847");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE862;
nmi_poll("b7_LE847");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE863;
nmi_poll("b7_LE847");
A = RD(0x070C); setZN(A);
cycles += 4;
nmi_pc = 0xE866;
nmi_poll("b7_LE847");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE867;
nmi_poll("b7_LE847");
{ uint8_t _m = RD((uint16_t)(0x05E2 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x5E2 + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xE86A;
nmi_poll("b7_LE847");
WR(0x070C, A);
cycles += 4;
nmi_pc = 0xE86D;
nmi_poll("b7_LE847");
b7_LE86D();
return;
}
static void __attribute__((used)) b7_LE86D(void) {
nmi_pc = 0xE86D;
nmi_poll("b7_LE86D");
nmi_poll("b7_LE86D");
cycles += 3;
b7_entry_DD47(); return;
nmi_pc = 0xE870;
nmi_poll("b7_LE86D");
}
static void __attribute__((used)) b7_LE880(void) {
nmi_pc = 0xE880;
nmi_poll("b7_LE880");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE882;
nmi_poll("b7_LE880");
A = RD((uint16_t)(0x6DD5 + Y)); setZN(A);
cycles += 4 + ((((0x6DD5 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE885;
nmi_poll("b7_LE880");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE887;
nmi_poll("b7_LE880");
WR((uint16_t)(0x0414 + X), A);
cycles += 5;
nmi_pc = 0xE88A;
nmi_poll("b7_LE880");
A = RD((uint16_t)(0x6DF9 + Y)); setZN(A);
cycles += 4 + ((((0x6DF9 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xE88D;
nmi_poll("b7_LE880");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE88F;
nmi_poll("b7_LE880");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE8BF(); return; }
nmi_pc = 0xE891;
nmi_poll("b7_LE880");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE892;
nmi_poll("b7_LE880");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE893;
nmi_poll("b7_LE880");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE894;
nmi_poll("b7_LE880");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE895;
nmi_poll("b7_LE880");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE896;
nmi_poll("b7_LE880");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE897;
nmi_poll("b7_LE880");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE898;
nmi_poll("b7_LE880");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE899;
nmi_poll("b7_LE880");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x05DE + X)) + 1); WR((uint16_t)(0x05DE + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xE89C;
nmi_poll("b7_LE880");
A = RD((uint16_t)(0x05DE + X)); setZN(A);
cycles += 4 + ((((0x5DE + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xE89F;
nmi_poll("b7_LE880");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE8A1;
nmi_poll("b7_LE880");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE8BF(); return; }
nmi_pc = 0xE8A3;
nmi_poll("b7_LE880");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE8A5;
nmi_poll("b7_LE880");
WR((uint16_t)(0x05DE + X), A);
cycles += 5;
nmi_pc = 0xE8A8;
nmi_poll("b7_LE880");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xE8AA;
nmi_poll("b7_LE880");
{ uint8_t _v = RD((uint16_t)(0x0414 + X)); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR((uint16_t)(0x0414 + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xE8AD;
nmi_poll("b7_LE880");
A = RD((uint16_t)(0x051B + X)); setZN(A);
cycles += 4 + ((((0x51B + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xE8B0;
nmi_poll("b7_LE880");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE8B2;
nmi_poll("b7_LE880");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE8B4;
nmi_poll("b7_LE880");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE8B8(); return; }
nmi_pc = 0xE8B6;
nmi_poll("b7_LE880");
{ uint8_t _m = 0x07; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE8B8;
nmi_poll("b7_LE880");
b7_LE8B8();
return;
}
static void __attribute__((used)) b7_LE8B8(void) {
nmi_pc = 0xE8B8;
nmi_poll("b7_LE8B8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE8B9;
nmi_poll("b7_LE8B8");
A = RD((uint16_t)(0xE870 + Y)); setZN(A);
cycles += 4 + ((((0xE870 + Y) & 0xFF00) != 0xE800) ? 1 : 0);
nmi_pc = 0xE8BC;
nmi_poll("b7_LE8B8");
WR((uint16_t)(0x048E + X), A);
cycles += 5;
nmi_pc = 0xE8BF;
nmi_poll("b7_LE8B8");
b7_LE8BF();
return;
}
static void __attribute__((used)) b7_LE8BF(void) {
nmi_pc = 0xE8BF;
nmi_poll("b7_LE8BF");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xE8C1;
nmi_poll("b7_LE8BF");
A = 0x25; setZN(A);
cycles += 2;
nmi_pc = 0xE8C3;
nmi_poll("b7_LE8BF");
WR((uint16_t)(0x0504 + X), A);
cycles += 5;
nmi_pc = 0xE8C6;
nmi_poll("b7_LE8BF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE8C8;
nmi_poll("b7_LE8BF");
WR((uint16_t)(0x043E + X), A);
cycles += 5;
nmi_pc = 0xE8CB;
nmi_poll("b7_LE8BF");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE8CD;
nmi_poll("b7_LE8BF");
WR((uint16_t)(0xB6 + X), A);
cycles += 4;
nmi_pc = 0xE8CF;
nmi_poll("b7_LE8BF");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xE8D1;
nmi_poll("b7_LE8BF");
WR(0xEF, A);
cycles += 3;
nmi_pc = 0xE8D3;
nmi_poll("b7_LE8BF");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE8D4;
nmi_poll("b7_LE8BF");
cycles += 6;
return;
nmi_pc = 0xE8D5;
nmi_poll("b7_LE8BF");
}
static void __attribute__((used)) b7_entry_E8EB(void) {
nmi_pc = 0xE8EB;
nmi_poll("b7_entry_E8EB");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE8ED;
nmi_poll("b7_entry_E8EB");
{ uint8_t _m = 0x03; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE8EF;
nmi_poll("b7_entry_E8EB");
WR((uint16_t)(0x60 + X), A);
cycles += 4;
nmi_pc = 0xE8F1;
nmi_poll("b7_entry_E8EB");
A = RD((uint16_t)(0x71 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE8F3;
nmi_poll("b7_entry_E8EB");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE8F5;
nmi_poll("b7_entry_E8EB");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE8F6;
nmi_poll("b7_entry_E8EB");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE8F7;
nmi_poll("b7_entry_E8EB");
WR((uint16_t)(0x71 + X), Y);
cycles += 4;
nmi_pc = 0xE8F9;
nmi_poll("b7_entry_E8EB");
cycles += 6;
return;
nmi_pc = 0xE8FA;
nmi_poll("b7_entry_E8EB");
}
static void __attribute__((used)) b7_entry_E942(void) {
nmi_pc = 0xE942;
nmi_poll("b7_entry_E942");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xE944;
nmi_poll("b7_entry_E942");
A = RD((uint16_t)(0x6E1D + Y)); setZN(A);
cycles += 4 + ((((0x6E1D + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xE947;
nmi_poll("b7_entry_E942");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE948;
nmi_poll("b7_entry_E942");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE949;
nmi_poll("b7_entry_E942");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE94A;
nmi_poll("b7_entry_E942");
A = RD(0xCD); setZN(A);
cycles += 3;
nmi_pc = 0xE94C;
nmi_poll("b7_entry_E942");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE94D;
nmi_poll("b7_entry_E942");
{ uint8_t _m = RD((uint16_t)(0xE8FA + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE8FA + Y) & 0xFF00) != 0xE800) ? 1 : 0);
nmi_pc = 0xE950;
nmi_poll("b7_entry_E942");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE952;
nmi_poll("b7_entry_E942");
A = RD((uint16_t)(0xE8FB + Y)); setZN(A);
cycles += 4 + ((((0xE8FB + Y) & 0xFF00) != 0xE800) ? 1 : 0);
nmi_pc = 0xE955;
nmi_poll("b7_entry_E942");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xE957;
nmi_poll("b7_entry_E942");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE959;
nmi_poll("b7_entry_E942");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE95A;
nmi_poll("b7_entry_E942");
{ uint8_t _m = RD((uint16_t)(0xE8FC + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE8FC + Y) & 0xFF00) != 0xE800) ? 1 : 0);
nmi_pc = 0xE95D;
nmi_poll("b7_entry_E942");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xE95F;
nmi_poll("b7_entry_E942");
A = RD((uint16_t)(0xE8FD + Y)); setZN(A);
cycles += 4 + ((((0xE8FD + Y) & 0xFF00) != 0xE800) ? 1 : 0);
nmi_pc = 0xE962;
nmi_poll("b7_entry_E942");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xE964;
nmi_poll("b7_entry_E942");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE966;
nmi_poll("b7_entry_E942");
{ uint8_t _m = RD(0x06); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE968;
nmi_poll("b7_entry_E942");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE970(); return; }
nmi_pc = 0xE96A;
nmi_poll("b7_entry_E942");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE96C;
nmi_poll("b7_entry_E942");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE96E;
nmi_poll("b7_entry_E942");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xE970;
nmi_poll("b7_entry_E942");
b7_LE970();
return;
}
static void __attribute__((used)) b7_LE970(void) {
nmi_pc = 0xE970;
nmi_poll("b7_LE970");
cycles += 6;
return;
nmi_pc = 0xE971;
nmi_poll("b7_LE970");
}
static void __attribute__((used)) b7_entry_E975(void) {
nmi_pc = 0xE975;
nmi_poll("b7_entry_E975");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xE977;
nmi_poll("b7_entry_E975");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE978;
nmi_poll("b7_entry_E975");
{ uint8_t _m = 0x09; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE97A;
nmi_poll("b7_entry_E975");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE97C;
nmi_poll("b7_entry_E975");
A = 0x0D; setZN(A);
cycles += 2;
nmi_pc = 0xE97E;
nmi_poll("b7_entry_E975");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE980;
nmi_poll("b7_entry_E975");
Y = RD(0x17); setZN(Y);
cycles += 3;
nmi_pc = 0xE982;
nmi_poll("b7_entry_E975");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xE984;
nmi_poll("b7_entry_E975");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE985;
nmi_poll("b7_entry_E975");
{ uint8_t _m = RD((uint16_t)(0xE971 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE971 + Y) & 0xFF00) != 0xE900) ? 1 : 0);
nmi_pc = 0xE988;
nmi_poll("b7_entry_E975");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE98A;
nmi_poll("b7_entry_E975");
A = RD((uint16_t)(0xE973 + Y)); setZN(A);
cycles += 4 + ((((0xE973 + Y) & 0xFF00) != 0xE900) ? 1 : 0);
nmi_pc = 0xE98D;
nmi_poll("b7_entry_E975");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE98F;
nmi_poll("b7_entry_E975");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xE991;
nmi_poll("b7_entry_E975");
{ uint8_t _m = RD(0x02); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE993;
nmi_poll("b7_entry_E975");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE99B(); return; }
nmi_pc = 0xE995;
nmi_poll("b7_entry_E975");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xE997;
nmi_poll("b7_entry_E975");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE999;
nmi_poll("b7_entry_E975");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE99B;
nmi_poll("b7_entry_E975");
b7_LE99B();
return;
}
static void __attribute__((used)) b7_LE99B(void) {
nmi_pc = 0xE99B;
nmi_poll("b7_LE99B");
cycles += 6;
return;
nmi_pc = 0xE99C;
nmi_poll("b7_LE99B");
}
static void __attribute__((used)) b7_entry_E9A2(void) {
nmi_pc = 0xE9A2;
nmi_poll("b7_entry_E9A2");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE9A4;
nmi_poll("b7_entry_E9A2");
A = RD(0x047E); setZN(A);
cycles += 4;
nmi_pc = 0xE9A7;
nmi_poll("b7_entry_E9A2");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xE9A8;
nmi_poll("b7_entry_E9A2");
{ uint8_t _m = RD(0xCC); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE9AA;
nmi_poll("b7_entry_E9A2");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE9AD(); return; }
nmi_pc = 0xE9AC;
nmi_poll("b7_entry_E9A2");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE9AD;
nmi_poll("b7_entry_E9A2");
b7_LE9AD();
return;
}
static void __attribute__((used)) b7_LE9AD(void) {
nmi_pc = 0xE9AD;
nmi_poll("b7_LE9AD");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE9AE;
nmi_poll("b7_LE9AD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE9AF;
nmi_poll("b7_LE9AD");
{ uint8_t _m = RD((uint16_t)(0xE99C + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE99C + Y) & 0xFF00) != 0xE900) ? 1 : 0);
nmi_pc = 0xE9B2;
nmi_poll("b7_LE9AD");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE9B4;
nmi_poll("b7_LE9AD");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0xE9B6;
nmi_poll("b7_LE9AD");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE9B8;
nmi_poll("b7_LE9AD");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE9BA;
nmi_poll("b7_LE9AD");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xE9BC;
nmi_poll("b7_LE9AD");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE9BE;
nmi_poll("b7_LE9AD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE9C4(); return; }
nmi_pc = 0xE9C0;
nmi_poll("b7_LE9AD");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE9C2;
nmi_poll("b7_LE9AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE9C5(); return; }
nmi_pc = 0xE9C4;
nmi_poll("b7_LE9AD");
b7_LE9C4();
return;
}
static void __attribute__((used)) b7_LE9C4(void) {
nmi_pc = 0xE9C4;
nmi_poll("b7_LE9C4");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE9C5;
nmi_poll("b7_LE9C4");
b7_LE9C5();
return;
}
static void __attribute__((used)) b7_LE9C5(void) {
nmi_pc = 0xE9C5;
nmi_poll("b7_LE9C5");
A = RD(0x0480); setZN(A);
cycles += 4;
nmi_pc = 0xE9C8;
nmi_poll("b7_LE9C5");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE9C9;
nmi_poll("b7_LE9C5");
{ uint8_t _m = RD((uint16_t)(0xE99E + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE99E + Y) & 0xFF00) != 0xE900) ? 1 : 0);
nmi_pc = 0xE9CC;
nmi_poll("b7_LE9C5");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE9CE;
nmi_poll("b7_LE9C5");
A = RD((uint16_t)(0xE9A0 + Y)); setZN(A);
cycles += 4 + ((((0xE9A0 + Y) & 0xFF00) != 0xE900) ? 1 : 0);
nmi_pc = 0xE9D1;
nmi_poll("b7_LE9C5");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE9D3;
nmi_poll("b7_LE9C5");
cycles += 6;
return;
nmi_pc = 0xE9D4;
nmi_poll("b7_LE9C5");
}
static void __attribute__((used)) b7_entry_E9D8(void) {
nmi_pc = 0xE9D8;
nmi_poll("b7_entry_E9D8");
Y = RD(0x9F); setZN(Y);
cycles += 3;
nmi_pc = 0xE9DA;
nmi_poll("b7_entry_E9D8");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE9DB;
nmi_poll("b7_entry_E9D8");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xE9DD;
nmi_poll("b7_entry_E9D8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE9DE;
nmi_poll("b7_entry_E9D8");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE9E0;
nmi_poll("b7_entry_E9D8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE9E1;
nmi_poll("b7_entry_E9D8");
{ uint8_t _m = RD((uint16_t)(0xE9D4 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE9D4 + Y) & 0xFF00) != 0xE900) ? 1 : 0);
nmi_pc = 0xE9E4;
nmi_poll("b7_entry_E9D8");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xE9E6;
nmi_poll("b7_entry_E9D8");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xE9E8;
nmi_poll("b7_entry_E9D8");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE9EA;
nmi_poll("b7_entry_E9D8");
Y = RD(0x17); setZN(Y);
cycles += 3;
nmi_pc = 0xE9EC;
nmi_poll("b7_entry_E9D8");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xE9EE;
nmi_poll("b7_entry_E9D8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE9EF;
nmi_poll("b7_entry_E9D8");
{ uint8_t _m = RD((uint16_t)(0xE9D6 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xE9D6 + Y) & 0xFF00) != 0xE900) ? 1 : 0);
nmi_pc = 0xE9F2;
nmi_poll("b7_entry_E9D8");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE9F4;
nmi_poll("b7_entry_E9D8");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xE9F6;
nmi_poll("b7_entry_E9D8");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE9F8;
nmi_poll("b7_entry_E9D8");
cycles += 6;
return;
nmi_pc = 0xE9F9;
nmi_poll("b7_entry_E9D8");
}
static void __attribute__((used)) b7_entry_E9F9(void) {
nmi_pc = 0xE9F9;
nmi_poll("b7_entry_E9F9");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xE9FB;
nmi_poll("b7_entry_E9F9");
b7_LE9FB();
return;
}
static void __attribute__((used)) b7_LE9FB(void) {
b7_LE9FB_top:;
nmi_pc = 0xE9FB;
nmi_poll("b7_LE9FB");
A = RD((uint16_t)(0x04 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xE9FD;
nmi_poll("b7_LE9FB");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE9FE;
nmi_poll("b7_LE9FB");
{ uint8_t _m = RD((uint16_t)(0x00 + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xEA00;
nmi_poll("b7_LE9FB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA01;
nmi_poll("b7_LE9FB");
{ uint8_t _m = RD((uint16_t)(0x06 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xEA03;
nmi_poll("b7_LE9FB");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xEA05;
nmi_poll("b7_LE9FB");
A = RD((uint16_t)(0x02 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEA07;
nmi_poll("b7_LE9FB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA08;
nmi_poll("b7_LE9FB");
{ uint8_t _m = RD((uint16_t)(0x06 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xEA0A;
nmi_poll("b7_LE9FB");
{ uint8_t _m = RD(0x0F); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xEA0C;
nmi_poll("b7_LE9FB");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LEA11(); return; }
nmi_pc = 0xEA0E;
nmi_poll("b7_LE9FB");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xEA0F;
nmi_poll("b7_LE9FB");
cycles += 2;
nmi_pc = 0xE9FB;
if ((!(P & 0x80))) { cycles += 2; nmi_poll("b7_LE9FB"); goto b7_LE9FB_top; }
nmi_pc = 0xEA11;
nmi_poll("b7_LE9FB");
b7_LEA11();
return;
}
static void __attribute__((used)) b7_LEA11(void) {
nmi_pc = 0xEA11;
nmi_poll("b7_LEA11");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xEA13;
nmi_poll("b7_LEA11");
cycles += 6;
return;
nmi_pc = 0xEA14;
nmi_poll("b7_LEA11");
}
static void __attribute__((used)) b7_entry_EA32(void) {
nmi_pc = 0xEA32;
nmi_poll("b7_entry_EA32");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEA34;
nmi_poll("b7_entry_EA32");
A = RD((uint16_t)(0x6E41 + Y)); setZN(A);
cycles += 4 + ((((0x6E41 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xEA37;
nmi_poll("b7_entry_EA32");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA39;
nmi_poll("b7_entry_EA32");
WR(0x09, A);
cycles += 3;
nmi_pc = 0xEA3B;
nmi_poll("b7_entry_EA32");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xEA3C;
nmi_poll("b7_entry_EA32");
A = RD((uint16_t)(0xA7 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEA3E;
nmi_poll("b7_entry_EA32");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA40;
nmi_poll("b7_entry_EA32");
WR((uint16_t)(0xA7 + X), A);
cycles += 4;
nmi_pc = 0xEA42;
nmi_poll("b7_entry_EA32");
A = 0x15; setZN(A);
cycles += 2;
nmi_pc = 0xEA44;
nmi_poll("b7_entry_EA32");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA45;
nmi_poll("b7_entry_EA32");
{ uint8_t _m = RD(0x09); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA47;
nmi_poll("b7_entry_EA32");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEA49;
nmi_poll("b7_entry_EA32");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEA4B;
nmi_poll("b7_entry_EA32");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xEA4D;
nmi_poll("b7_entry_EA32");
nmi_poll("b7_entry_EA32");
cycles += 6;
stk[S] = 0xEA; S = (uint8_t)(S - 1);
stk[S] = 0x4F; S = (uint8_t)(S - 1);
b7_LE1BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xEA50;
nmi_poll("b7_entry_EA32");
nmi_pc = 0xEA50;
nmi_poll("b7_entry_EA32");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0xEA52;
nmi_poll("b7_entry_EA32");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA53;
nmi_poll("b7_entry_EA32");
{ uint8_t _m = RD(0x09); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA55;
nmi_poll("b7_entry_EA32");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEA57;
nmi_poll("b7_entry_EA32");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEA59;
nmi_poll("b7_entry_EA32");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xEA5B;
nmi_poll("b7_entry_EA32");
nmi_poll("b7_entry_EA32");
cycles += 6;
stk[S] = 0xEA; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b7_LE1BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xEA5E;
nmi_poll("b7_entry_EA32");
nmi_pc = 0xEA5E;
nmi_poll("b7_entry_EA32");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xEA60;
nmi_poll("b7_entry_EA32");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xEA61;
nmi_poll("b7_entry_EA32");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEA63;
nmi_poll("b7_entry_EA32");
WR(0x044B, A);
cycles += 4;
nmi_pc = 0xEA66;
nmi_poll("b7_entry_EA32");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xEA68;
nmi_poll("b7_entry_EA32");
WR(0xDA, A);
cycles += 3;
nmi_pc = 0xEA6A;
nmi_poll("b7_entry_EA32");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xEA6C;
nmi_poll("b7_entry_EA32");
WR(0xDB, A);
cycles += 3;
nmi_pc = 0xEA6E;
nmi_poll("b7_entry_EA32");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xEA70;
nmi_poll("b7_entry_EA32");
Y = RD((uint16_t)(0x70 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEA72;
nmi_poll("b7_entry_EA32");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LEA75(); return; }
nmi_pc = 0xEA74;
nmi_poll("b7_entry_EA32");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEA75;
nmi_poll("b7_entry_EA32");
b7_LEA75();
return;
}
static void __attribute__((used)) b7_LEA75(void) {
nmi_pc = 0xEA75;
nmi_poll("b7_LEA75");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA76;
nmi_poll("b7_LEA75");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEA78;
nmi_poll("b7_LEA75");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA79;
nmi_poll("b7_LEA75");
{ uint8_t _m = RD(0x09); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA7B;
nmi_poll("b7_LEA75");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEA7D;
nmi_poll("b7_LEA75");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xEA7E;
nmi_poll("b7_LEA75");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEA80;
nmi_poll("b7_LEA75");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xEA82;
nmi_poll("b7_LEA75");
nmi_poll("b7_LEA75");
cycles += 6;
stk[S] = 0xEA; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b7_LE1BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xEA85;
nmi_poll("b7_LEA75");
nmi_pc = 0xEA85;
nmi_poll("b7_LEA75");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xEA86;
nmi_poll("b7_LEA75");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEA87;
nmi_poll("b7_LEA75");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEA89;
nmi_poll("b7_LEA75");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEA8B;
nmi_poll("b7_LEA75");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEA8D;
nmi_poll("b7_LEA75");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xEA8F;
nmi_poll("b7_LEA75");
nmi_poll("b7_LEA75");
cycles += 6;
stk[S] = 0xEA; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b7_LE1BE();
S = (uint8_t)(S + 2);
nmi_pc = 0xEA92;
nmi_poll("b7_LEA75");
nmi_pc = 0xEA92;
nmi_poll("b7_LEA75");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xEA93;
nmi_poll("b7_LEA75");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xEA95;
nmi_poll("b7_LEA75");
WR(0xDC, A);
cycles += 3;
nmi_pc = 0xEA97;
nmi_poll("b7_LEA75");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xEA99;
nmi_poll("b7_LEA75");
WR(0xDD, A);
cycles += 3;
nmi_pc = 0xEA9B;
nmi_poll("b7_LEA75");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xEA9D;
nmi_poll("b7_LEA75");
WR(0xD9, A);
cycles += 3;
nmi_pc = 0xEA9F;
nmi_poll("b7_LEA75");
cycles += 6;
return;
nmi_pc = 0xEAA0;
nmi_poll("b7_LEA75");
}
static void __attribute__((used)) b7_LEAE8(void) {
nmi_pc = 0xEAE8;
nmi_poll("b7_LEAE8");
WR(0x0C, Y);
cycles += 3;
nmi_pc = 0xEAEA;
nmi_poll("b7_LEAE8");
A = RD((uint16_t)(0x4D + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEAEC;
nmi_poll("b7_LEAE8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEAED;
nmi_poll("b7_LEAE8");
{ uint8_t _m = RD((uint16_t)(0xEAA0 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEAA0 + Y) & 0xFF00) != 0xEA00) ? 1 : 0);
nmi_pc = 0xEAF0;
nmi_poll("b7_LEAE8");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xEAF2;
nmi_poll("b7_LEAE8");
A = RD((uint16_t)(0x3B + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEAF4;
nmi_poll("b7_LEAE8");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEAF6;
nmi_poll("b7_LEAE8");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEAF8;
nmi_poll("b7_LEAE8");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LEB1D(); return; }
nmi_pc = 0xEAFA;
nmi_poll("b7_LEAE8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEAFB;
nmi_poll("b7_LEAE8");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xEAFD;
nmi_poll("b7_LEAE8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEAFE;
nmi_poll("b7_LEAE8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEAFF;
nmi_poll("b7_LEAE8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEB00;
nmi_poll("b7_LEAE8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEB01;
nmi_poll("b7_LEAE8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEB02;
nmi_poll("b7_LEAE8");
{ uint8_t _m = RD((uint16_t)(0xEAE0 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEAE0 + Y) & 0xFF00) != 0xEA00) ? 1 : 0);
nmi_pc = 0xEB05;
nmi_poll("b7_LEAE8");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xEB07;
nmi_poll("b7_LEAE8");
A = RD((uint16_t)(0xEAE4 + Y)); setZN(A);
cycles += 4 + ((((0xEAE4 + Y) & 0xFF00) != 0xEA00) ? 1 : 0);
nmi_pc = 0xEB0A;
nmi_poll("b7_LEAE8");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xEB0C;
nmi_poll("b7_LEAE8");
Y = RD(0x0C); setZN(Y);
cycles += 3;
nmi_pc = 0xEB0E;
nmi_poll("b7_LEAE8");
A = RD((uint16_t)(0x29 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEB10;
nmi_poll("b7_LEAE8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEB11;
nmi_poll("b7_LEAE8");
{ uint8_t _m = RD((uint16_t)(0xEAC0 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEAC0 + Y) & 0xFF00) != 0xEA00) ? 1 : 0);
nmi_pc = 0xEB14;
nmi_poll("b7_LEAE8");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEB16;
nmi_poll("b7_LEAE8");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xEB18;
nmi_poll("b7_LEAE8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEB19;
nmi_poll("b7_LEAE8");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEB1B;
nmi_poll("b7_LEAE8");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LEB20(); return; }
nmi_pc = 0xEB1D;
nmi_poll("b7_LEAE8");
b7_LEB1D();
return;
}
static void __attribute__((used)) b7_LEB1D(void) {
nmi_pc = 0xEB1D;
nmi_poll("b7_LEB1D");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xEB1F;
nmi_poll("b7_LEB1D");
{ uint8_t _m = RD(0x0EB1); P = (uint8_t)((P & 0x3D) | (_m & 0xC0) | (((A & _m) == 0) ? 0x02 : 0)); }
cycles += 4;
nmi_pc = 0xEB22;
nmi_poll("b7_LEB1D");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xEB24;
nmi_poll("b7_LEB1D");
cycles += 6;
return;
nmi_pc = 0xEB25;
nmi_poll("b7_LEB1D");
}
static void __attribute__((used)) b7_LEBB8(void) {
nmi_pc = 0xEBB8;
nmi_poll("b7_LEBB8");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xEBBA;
nmi_poll("b7_LEBB8");
{ uint8_t _m = 0x06; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEBBC;
nmi_poll("b7_LEBB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEBEF(); return; }
nmi_pc = 0xEBBE;
nmi_poll("b7_LEBB8");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xEBC0;
nmi_poll("b7_LEBB8");
{ uint8_t _m = 0x38; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEBC2;
nmi_poll("b7_LEBB8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEBC3;
nmi_poll("b7_LEBB8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEBC4;
nmi_poll("b7_LEBB8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEBC5;
nmi_poll("b7_LEBB8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEBC6;
nmi_poll("b7_LEBB8");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xEBC8;
nmi_poll("b7_LEBB8");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEBCA;
nmi_poll("b7_LEBB8");
{ uint8_t _m = RD((uint16_t)(0xEBB0 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEBB0 + Y) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xEBCD;
nmi_poll("b7_LEBB8");
WR(0x0208, A);
cycles += 4;
nmi_pc = 0xEBD0;
nmi_poll("b7_LEBB8");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xEBD2;
nmi_poll("b7_LEBB8");
{ uint8_t _m = 0x0C; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEBD4;
nmi_poll("b7_LEBB8");
WR(0x020B, A);
cycles += 4;
nmi_pc = 0xEBD7;
nmi_poll("b7_LEBB8");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xEBD9;
nmi_poll("b7_LEBB8");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEBDB;
nmi_poll("b7_LEBB8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEBDC;
nmi_poll("b7_LEBB8");
{ uint8_t _m = 0x68; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEBDE;
nmi_poll("b7_LEBB8");
WR(0x0209, A);
cycles += 4;
nmi_pc = 0xEBE1;
nmi_poll("b7_LEBB8");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xEBE3;
nmi_poll("b7_LEBB8");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0xEBE6;
nmi_poll("b7_LEBB8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEBEC(); return; }
nmi_pc = 0xEBE8;
nmi_poll("b7_LEBB8");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEBE9;
nmi_poll("b7_LEBB8");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEBEB;
nmi_poll("b7_LEBB8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEBEC;
nmi_poll("b7_LEBB8");
b7_LEBEC();
return;
}
static void __attribute__((used)) b7_LEBEC(void) {
nmi_pc = 0xEBEC;
nmi_poll("b7_LEBEC");
WR(0x020A, Y);
cycles += 4;
nmi_pc = 0xEBEF;
nmi_poll("b7_LEBEC");
b7_LEBEF();
return;
}
static void __attribute__((used)) b7_LEBEF(void) {
nmi_pc = 0xEBEF;
nmi_poll("b7_LEBEF");
cycles += 6;
return;
nmi_pc = 0xEBF0;
nmi_poll("b7_LEBEF");
}
static void __attribute__((used)) b7_entry_EBF0(void) {
nmi_pc = 0xEBF0;
nmi_poll("b7_entry_EBF0");
A = RD(0x048D); setZN(A);
cycles += 4;
nmi_pc = 0xEBF3;
nmi_poll("b7_entry_EBF0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEBEF(); return; }
nmi_pc = 0xEBF5;
nmi_poll("b7_entry_EBF0");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xEBF7;
nmi_poll("b7_entry_EBF0");
WR(0x11, X);
cycles += 3;
nmi_pc = 0xEBF9;
nmi_poll("b7_entry_EBF0");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xEBFB;
nmi_poll("b7_entry_EBF0");
WR(0x90, A);
cycles += 3;
nmi_pc = 0xEBFD;
nmi_poll("b7_entry_EBF0");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xEBFF;
nmi_poll("b7_entry_EBF0");
nmi_poll("b7_entry_EBF0");
cycles += 6;
stk[S] = 0xEC; S = (uint8_t)(S - 1);
stk[S] = 0x01; S = (uint8_t)(S - 1);
b7_entry_F27D();
S = (uint8_t)(S + 2);
nmi_pc = 0xEC02;
nmi_poll("b7_entry_EBF0");
nmi_pc = 0xEC02;
nmi_poll("b7_entry_EBF0");
b7_entry_EC02();
return;
}
static void __attribute__((used)) b7_entry_EC02(void) {
nmi_pc = 0xEC02;
nmi_poll("b7_entry_EC02");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xEC04;
nmi_poll("b7_entry_EC02");
A = RD((uint16_t)(0x29 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEC06;
nmi_poll("b7_entry_EC02");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEC08;
nmi_poll("b7_entry_EC02");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEC17(); return; }
nmi_pc = 0xEC0A;
nmi_poll("b7_entry_EC02");
Y = RD(0x0479); setZN(Y);
cycles += 4;
nmi_pc = 0xEC0D;
nmi_poll("b7_entry_EC02");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEC17(); return; }
nmi_pc = 0xEC0F;
nmi_poll("b7_entry_EC02");
Y = RD((uint16_t)(0x80 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEC11;
nmi_poll("b7_entry_EC02");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEC13;
nmi_poll("b7_entry_EC02");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEC17(); return; }
nmi_pc = 0xEC15;
nmi_poll("b7_entry_EC02");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEC17;
nmi_poll("b7_entry_EC02");
b7_LEC17();
return;
}
static void __attribute__((used)) b7_LEC17(void) {
nmi_pc = 0xEC17;
nmi_poll("b7_LEC17");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEC19;
nmi_poll("b7_LEC17");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xEC1B;
nmi_poll("b7_LEC17");
WR((uint16_t)(0x0480 + X), A);
cycles += 5;
nmi_pc = 0xEC1E;
nmi_poll("b7_LEC17");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xEC20;
nmi_poll("b7_LEC17");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LEBB8(); return; }
nmi_pc = 0xEC22;
nmi_poll("b7_LEC17");
A = RD(0x0752); setZN(A);
cycles += 4;
nmi_pc = 0xEC25;
nmi_poll("b7_LEC17");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEC40(); return; }
nmi_pc = 0xEC27;
nmi_poll("b7_LEC17");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xEC29;
nmi_poll("b7_LEC17");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LEC40(); return; }
nmi_pc = 0xEC2B;
nmi_poll("b7_LEC17");
A = RD(0x70); setZN(A);
cycles += 3;
nmi_pc = 0xEC2D;
nmi_poll("b7_LEC17");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEC40(); return; }
nmi_pc = 0xEC2F;
nmi_poll("b7_LEC17");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xEC31;
nmi_poll("b7_LEC17");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEC32;
nmi_poll("b7_LEC17");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEC33;
nmi_poll("b7_LEC17");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEC34;
nmi_poll("b7_LEC17");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEC35;
nmi_poll("b7_LEC17");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEC37;
nmi_poll("b7_LEC17");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEC38;
nmi_poll("b7_LEC17");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xEC3A;
nmi_poll("b7_LEC17");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xEC3B;
nmi_poll("b7_LEC17");
{ uint8_t _m = RD((uint16_t)(0xEBB0 + Y)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEBB0 + Y) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xEC3E;
nmi_poll("b7_LEC17");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEC40;
nmi_poll("b7_LEC17");
b7_LEC40();
return;
}
static void __attribute__((used)) b7_LEC40(void) {
nmi_pc = 0xEC40;
nmi_poll("b7_LEC40");
Y = RD((uint16_t)(0x90 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEC42;
nmi_poll("b7_LEC40");
A = RD((uint16_t)(0x80 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEC44;
nmi_poll("b7_LEC40");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEC45;
nmi_poll("b7_LEC40");
A = RD((uint16_t)(0xEB97 + X)); setZN(A);
cycles += 4 + ((((0xEB97 + X) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xEC48;
nmi_poll("b7_LEC40");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEC49;
nmi_poll("b7_LEC40");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xEC4B;
nmi_poll("b7_LEC40");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEC4D;
nmi_poll("b7_LEC40");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEC62(); return; }
nmi_pc = 0xEC4F;
nmi_poll("b7_LEC40");
A = RD(0x0752); setZN(A);
cycles += 4;
nmi_pc = 0xEC52;
nmi_poll("b7_LEC40");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xEC53;
nmi_poll("b7_LEC40");
A = RD(0x070E); setZN(A);
cycles += 4;
nmi_pc = 0xEC56;
nmi_poll("b7_LEC40");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEC5B(); return; }
nmi_pc = 0xEC58;
nmi_poll("b7_LEC40");
WR(0x0752, A);
cycles += 4;
nmi_pc = 0xEC5B;
nmi_poll("b7_LEC40");
b7_LEC5B();
return;
}
static void __attribute__((used)) b7_LEC5B(void) {
nmi_pc = 0xEC5B;
nmi_poll("b7_LEC5B");
nmi_poll("b7_LEC5B");
cycles += 6;
stk[S] = 0xEC; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b7_LED7A();
S = (uint8_t)(S + 2);
nmi_pc = 0xEC5E;
nmi_poll("b7_LEC5B");
nmi_pc = 0xEC5E;
nmi_poll("b7_LEC5B");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xEC5F;
nmi_poll("b7_LEC5B");
WR(0x0752, A);
cycles += 4;
nmi_pc = 0xEC62;
nmi_poll("b7_LEC5B");
b7_LEC62();
return;
}
static void __attribute__((used)) b7_LEC62(void) {
nmi_pc = 0xEC62;
nmi_poll("b7_LEC62");
A = RD(0xC8); setZN(A);
cycles += 3;
nmi_pc = 0xEC64;
nmi_poll("b7_LEC62");
{ uint8_t _m = 0x30; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEC66;
nmi_poll("b7_LEC62");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEC6B(); return; }
nmi_pc = 0xEC68;
nmi_poll("b7_LEC62");
nmi_poll("b7_LEC62");
cycles += 6;
stk[S] = 0xEC; S = (uint8_t)(S - 1);
stk[S] = 0x6A; S = (uint8_t)(S - 1);
b7_LED7A();
S = (uint8_t)(S + 2);
nmi_pc = 0xEC6B;
nmi_poll("b7_LEC62");
nmi_pc = 0xEC6B;
nmi_poll("b7_LEC62");
b7_LEC6B();
return;
}
static void __attribute__((used)) b7_LEC6B(void) {
nmi_pc = 0xEC6B;
nmi_poll("b7_LEC6B");
Y = 0x14; setZN(Y);
cycles += 2;
nmi_pc = 0xEC6D;
nmi_poll("b7_LEC6B");
b7_LEC6D();
return;
}
static void __attribute__((used)) b7_LEC6D(void) {
nmi_pc = 0xEC6D;
nmi_poll("b7_LEC6D");
A = RD((uint16_t)(0x0209 + Y)); setZN(A);
cycles += 4 + ((((0x209 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xEC70;
nmi_poll("b7_LEC6D");
{ uint8_t _m = 0xF5; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEC72;
nmi_poll("b7_LEC6D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEC79(); return; }
nmi_pc = 0xEC74;
nmi_poll("b7_LEC6D");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xEC76;
nmi_poll("b7_LEC6D");
WR((uint16_t)(0x0208 + Y), A);
cycles += 5;
nmi_pc = 0xEC79;
nmi_poll("b7_LEC6D");
b7_LEC79();
return;
}
static void __attribute__((used)) b7_LEC79(void) {
nmi_pc = 0xEC79;
nmi_poll("b7_LEC79");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEC7A;
nmi_poll("b7_LEC79");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEC7B;
nmi_poll("b7_LEC79");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEC7C;
nmi_poll("b7_LEC79");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEC7D;
nmi_poll("b7_LEC79");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LEC6D(); return; }
nmi_pc = 0xEC7F;
nmi_poll("b7_LEC79");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xEC81;
nmi_poll("b7_LEC79");
Y = RD((uint16_t)(0x90 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEC83;
nmi_poll("b7_LEC79");
A = RD((uint16_t)(0x0203 + Y)); setZN(A);
cycles += 4 + ((((0x203 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xEC86;
nmi_poll("b7_LEC79");
WR((uint16_t)(0x15 + X), A);
cycles += 4;
nmi_pc = 0xEC88;
nmi_poll("b7_LEC79");
A = RD((uint16_t)(0x80 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEC8A;
nmi_poll("b7_LEC79");
{ uint8_t _m = 0x0B; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEC8C;
nmi_poll("b7_LEC79");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEC96(); return; }
nmi_pc = 0xEC8E;
nmi_poll("b7_LEC79");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xEC90;
nmi_poll("b7_LEC79");
WR((uint16_t)(0x020A + Y), A);
cycles += 5;
nmi_pc = 0xEC93;
nmi_poll("b7_LEC79");
WR((uint16_t)(0x0216 + Y), A);
cycles += 5;
nmi_pc = 0xEC96;
nmi_poll("b7_LEC79");
b7_LEC96();
return;
}
static void __attribute__((used)) b7_LEC96(void) {
nmi_pc = 0xEC96;
nmi_poll("b7_LEC96");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xEC97;
nmi_poll("b7_LEC96");
A = RD((uint16_t)(0x9F + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEC99;
nmi_poll("b7_LEC96");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEC9A;
nmi_poll("b7_LEC96");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xEC9B;
nmi_poll("b7_LEC96");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xEC9C;
nmi_poll("b7_LEC96");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEC9E;
nmi_poll("b7_LEC96");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LECD0(); return; }
nmi_pc = 0xECA0;
nmi_poll("b7_LEC96");
A = 0x32; setZN(A);
cycles += 2;
nmi_pc = 0xECA2;
nmi_poll("b7_LEC96");
WR((uint16_t)(0x0219 + Y), A);
cycles += 5;
nmi_pc = 0xECA5;
nmi_poll("b7_LEC96");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xECA7;
nmi_poll("b7_LEC96");
A = RD((uint16_t)(0x29 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xECA9;
nmi_poll("b7_LEC96");
WR((uint16_t)(0x0218 + Y), A);
cycles += 5;
nmi_pc = 0xECAC;
nmi_poll("b7_LEC96");
b7_entry_ECAC();
return;
}
static void __attribute__((used)) b7_entry_ECAC(void) {
nmi_pc = 0xECAC;
nmi_poll("b7_entry_ECAC");
A = RD((uint16_t)(0xCC + X)); setZN(A);
cycles += 4;
nmi_pc = 0xECAE;
nmi_poll("b7_entry_ECAC");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xECAF;
nmi_poll("b7_entry_ECAC");
A = RD((uint16_t)(0x9F + X)); setZN(A);
cycles += 4;
nmi_pc = 0xECB1;
nmi_poll("b7_entry_ECAC");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xECB2;
nmi_poll("b7_entry_ECAC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xECB3;
nmi_poll("b7_entry_ECAC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xECB4;
nmi_poll("b7_entry_ECAC");
{ uint8_t _m = 0x0C; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xECB6;
nmi_poll("b7_entry_ECAC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xECB7;
nmi_poll("b7_entry_ECAC");
{ uint8_t _m = RD((uint16_t)(0xEBAB + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEBAB + X) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xECBA;
nmi_poll("b7_entry_ECAC");
WR((uint16_t)(0x021B + Y), A);
cycles += 5;
nmi_pc = 0xECBD;
nmi_poll("b7_entry_ECAC");
stk[S] = (uint8_t)(P | 0x30); S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xECBE;
nmi_poll("b7_entry_ECAC");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xECBF;
nmi_poll("b7_entry_ECAC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LECC5(); return; }
nmi_pc = 0xECC1;
nmi_poll("b7_entry_ECAC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xECC2;
nmi_poll("b7_entry_ECAC");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xECC4;
nmi_poll("b7_entry_ECAC");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xECC5;
nmi_poll("b7_entry_ECAC");
b7_LECC5();
return;
}
static void __attribute__((used)) b7_LECC5(void) {
nmi_pc = 0xECC5;
nmi_poll("b7_LECC5");
S = (uint8_t)(S + 1); P = (uint8_t)(stk[S] | 0x30);
cycles += 4;
nmi_pc = 0xECC6;
nmi_poll("b7_LECC5");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LECCD(); return; }
nmi_pc = 0xECC8;
nmi_poll("b7_LECC5");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xECCA;
nmi_poll("b7_LECC5");
WR((uint16_t)(0x0218 + Y), A);
cycles += 5;
nmi_pc = 0xECCD;
nmi_poll("b7_LECC5");
b7_LECCD();
return;
}
static void __attribute__((used)) b7_LECCD(void) {
nmi_pc = 0xECCD;
nmi_poll("b7_LECCD");
nmi_poll("b7_LECCD");
cycles += 3;
b7_LED67(); return;
nmi_pc = 0xECD0;
nmi_poll("b7_LECCD");
}
static void __attribute__((used)) b7_LECD0(void) {
nmi_pc = 0xECD0;
nmi_poll("b7_LECD0");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xECD2;
nmi_poll("b7_LECD0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LECE6(); return; }
nmi_pc = 0xECD4;
nmi_poll("b7_LECD0");
A = 0x54; setZN(A);
cycles += 2;
nmi_pc = 0xECD6;
nmi_poll("b7_LECD0");
WR((uint16_t)(0x0219 + Y), A);
cycles += 5;
nmi_pc = 0xECD9;
nmi_poll("b7_LECD0");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xECDB;
nmi_poll("b7_LECD0");
A = RD((uint16_t)(0x29 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xECDD;
nmi_poll("b7_LECD0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xECDE;
nmi_poll("b7_LECD0");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xECE0;
nmi_poll("b7_LECD0");
WR((uint16_t)(0x0218 + Y), A);
cycles += 5;
nmi_pc = 0xECE3;
nmi_poll("b7_LECD0");
nmi_poll("b7_LECD0");
cycles += 3;
b7_entry_ECAC(); return;
nmi_pc = 0xECE6;
nmi_poll("b7_LECD0");
}
static void __attribute__((used)) b7_LECE6(void) {
nmi_pc = 0xECE6;
nmi_poll("b7_LECE6");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xECE8;
nmi_poll("b7_LECE6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LED02(); return; }
nmi_pc = 0xECEA;
nmi_poll("b7_LECE6");
b7_LECEA();
return;
}
static void __attribute__((used)) b7_LECEA(void) {
nmi_pc = 0xECEA;
nmi_poll("b7_LECEA");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xECEC;
nmi_poll("b7_LECEA");
A = RD((uint16_t)(0x15 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xECEE;
nmi_poll("b7_LECEA");
Y = RD((uint16_t)(0x9F + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xECF0;
nmi_poll("b7_LECEA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xECF1;
nmi_poll("b7_LECEA");
{ uint8_t _m = RD((uint16_t)(0xEBAD + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEBAD + Y) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xECF4;
nmi_poll("b7_LECEA");
WR((uint16_t)(0x047E + X), A);
cycles += 5;
nmi_pc = 0xECF7;
nmi_poll("b7_LECEA");
Y = RD((uint16_t)(0x90 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xECF9;
nmi_poll("b7_LECEA");
A = RD((uint16_t)(0x29 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xECFB;
nmi_poll("b7_LECEA");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xECFC;
nmi_poll("b7_LECEA");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xECFE;
nmi_poll("b7_LECEA");
WR((uint16_t)(0x0480 + X), A);
cycles += 5;
nmi_pc = 0xED01;
nmi_poll("b7_LECEA");
cycles += 6;
return;
nmi_pc = 0xED02;
nmi_poll("b7_LECEA");
}
static void __attribute__((used)) b7_LED02(void) {
nmi_pc = 0xED02;
nmi_poll("b7_LED02");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xED04;
nmi_poll("b7_LED02");
A = RD((uint16_t)(0x80 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xED06;
nmi_poll("b7_LED02");
{ uint8_t _m = 0x09; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xED08;
nmi_poll("b7_LED02");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LED1B(); return; }
nmi_pc = 0xED0A;
nmi_poll("b7_LED02");
nmi_poll("b7_LED02");
cycles += 6;
stk[S] = 0xED; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_LECEA();
S = (uint8_t)(S + 2);
nmi_pc = 0xED0D;
nmi_poll("b7_LED02");
nmi_pc = 0xED0D;
nmi_poll("b7_LED02");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xED0E;
nmi_poll("b7_LED02");
{ uint8_t _m = 0x25; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xED10;
nmi_poll("b7_LED02");
WR((uint16_t)(0x0480 + X), A);
cycles += 5;
nmi_pc = 0xED13;
nmi_poll("b7_LED02");
A = RD((uint16_t)(0xCC + X)); setZN(A);
cycles += 4;
nmi_pc = 0xED15;
nmi_poll("b7_LED02");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xED16;
nmi_poll("b7_LED02");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xED18;
nmi_poll("b7_LED02");
WR((uint16_t)(0x047E + X), A);
cycles += 5;
nmi_pc = 0xED1B;
nmi_poll("b7_LED02");
b7_LED1B();
return;
}
static void __attribute__((used)) b7_LED1B(void) {
nmi_pc = 0xED1B;
nmi_poll("b7_LED1B");
A = RD(0x80); setZN(A);
cycles += 3;
nmi_pc = 0xED1D;
nmi_poll("b7_LED1B");
{ uint8_t _m = 0x0C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xED1F;
nmi_poll("b7_LED1B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LED66(); return; }
nmi_pc = 0xED21;
nmi_poll("b7_LED1B");
A = RD(0x049D); setZN(A);
cycles += 4;
nmi_pc = 0xED24;
nmi_poll("b7_LED1B");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xED25;
nmi_poll("b7_LED1B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xED26;
nmi_poll("b7_LED1B");
A = RD((uint16_t)(0xEE7F + Y)); setZN(A);
cycles += 4 + ((((0xEE7F + Y) & 0xFF00) != 0xEE00) ? 1 : 0);
nmi_pc = 0xED29;
nmi_poll("b7_LED1B");
WR(0x0221, A);
cycles += 4;
nmi_pc = 0xED2C;
nmi_poll("b7_LED1B");
A = RD((uint16_t)(0xEE80 + Y)); setZN(A);
cycles += 4 + ((((0xEE80 + Y) & 0xFF00) != 0xEE00) ? 1 : 0);
nmi_pc = 0xED2F;
nmi_poll("b7_LED1B");
WR(0x0225, A);
cycles += 4;
nmi_pc = 0xED32;
nmi_poll("b7_LED1B");
A = RD(0x29); setZN(A);
cycles += 3;
nmi_pc = 0xED34;
nmi_poll("b7_LED1B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xED35;
nmi_poll("b7_LED1B");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xED37;
nmi_poll("b7_LED1B");
WR(0x0220, A);
cycles += 4;
nmi_pc = 0xED3A;
nmi_poll("b7_LED1B");
WR(0x0224, A);
cycles += 4;
nmi_pc = 0xED3D;
nmi_poll("b7_LED1B");
A = RD(0xCC); setZN(A);
cycles += 3;
nmi_pc = 0xED3F;
nmi_poll("b7_LED1B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xED40;
nmi_poll("b7_LED1B");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xED42;
nmi_poll("b7_LED1B");
WR(0x0223, A);
cycles += 4;
nmi_pc = 0xED45;
nmi_poll("b7_LED1B");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xED47;
nmi_poll("b7_LED1B");
WR(0x0227, A);
cycles += 4;
nmi_pc = 0xED4A;
nmi_poll("b7_LED1B");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xED4C;
nmi_poll("b7_LED1B");
WR(0x0222, A);
cycles += 4;
nmi_pc = 0xED4F;
nmi_poll("b7_LED1B");
A = 0x41; setZN(A);
cycles += 2;
nmi_pc = 0xED51;
nmi_poll("b7_LED1B");
WR(0x0226, A);
cycles += 4;
nmi_pc = 0xED54;
nmi_poll("b7_LED1B");
Y = RD(0x049D); setZN(Y);
cycles += 4;
nmi_pc = 0xED57;
nmi_poll("b7_LED1B");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xED59;
nmi_poll("b7_LED1B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LED66(); return; }
nmi_pc = 0xED5B;
nmi_poll("b7_LED1B");
A = RD((uint16_t)(0xF0FC + Y)); setZN(A);
cycles += 4 + ((((0xF0FC + Y) & 0xFF00) != 0xF000) ? 1 : 0);
nmi_pc = 0xED5E;
nmi_poll("b7_LED1B");
WR(0x0222, A);
cycles += 4;
nmi_pc = 0xED61;
nmi_poll("b7_LED1B");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xED63;
nmi_poll("b7_LED1B");
WR(0x0226, A);
cycles += 4;
nmi_pc = 0xED66;
nmi_poll("b7_LED1B");
b7_LED66();
return;
}
static void __attribute__((used)) b7_LED66(void) {
nmi_pc = 0xED66;
nmi_poll("b7_LED66");
cycles += 6;
return;
nmi_pc = 0xED67;
nmi_poll("b7_LED66");
}
static void __attribute__((used)) b7_LED67(void) {
nmi_pc = 0xED67;
nmi_poll("b7_LED67");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xED69;
nmi_poll("b7_LED67");
A = RD((uint16_t)(0x0218 + Y)); setZN(A);
cycles += 4 + ((((0x218 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xED6C;
nmi_poll("b7_LED67");
WR((uint16_t)(0x0480 + X), A);
cycles += 5;
nmi_pc = 0xED6F;
nmi_poll("b7_LED67");
A = RD((uint16_t)(0x021B + Y)); setZN(A);
cycles += 4 + ((((0x21B + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xED72;
nmi_poll("b7_LED67");
WR((uint16_t)(0x047E + X), A);
cycles += 5;
nmi_pc = 0xED75;
nmi_poll("b7_LED67");
nmi_poll("b7_LED67");
cycles += 3;
b7_LED02(); return;
nmi_pc = 0xED78;
nmi_poll("b7_LED67");
}
static void __attribute__((used)) b7_LED7A(void) {
nmi_pc = 0xED7A;
nmi_poll("b7_LED7A");
WR(0x08, Y);
cycles += 3;
nmi_pc = 0xED7C;
nmi_poll("b7_LED7A");
WR(0x09, X);
cycles += 3;
nmi_pc = 0xED7E;
nmi_poll("b7_LED7A");
A = RD((uint16_t)(0xEB25 + X)); setZN(A);
cycles += 4 + ((((0xEB25 + X) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xED81;
nmi_poll("b7_LED7A");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xED84;
nmi_poll("b7_LED7A");
A = RD((uint16_t)(0xEB26 + X)); setZN(A);
cycles += 4 + ((((0xEB26 + X) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xED87;
nmi_poll("b7_LED7A");
WR((uint16_t)(0x0205 + Y), A);
cycles += 5;
nmi_pc = 0xED8A;
nmi_poll("b7_LED7A");
A = RD((uint16_t)(0xEB27 + X)); setZN(A);
cycles += 4 + ((((0xEB27 + X) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xED8D;
nmi_poll("b7_LED7A");
WR((uint16_t)(0x0209 + Y), A);
cycles += 5;
nmi_pc = 0xED90;
nmi_poll("b7_LED7A");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xED92;
nmi_poll("b7_LED7A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xED94;
nmi_poll("b7_LED7A");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xED96;
nmi_poll("b7_LED7A");
A = RD((uint16_t)(0xC8 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xED98;
nmi_poll("b7_LED7A");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xED9A;
nmi_poll("b7_LED7A");
A = RD((uint16_t)(0xCC + X)); setZN(A);
cycles += 4;
nmi_pc = 0xED9C;
nmi_poll("b7_LED7A");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xED9D;
nmi_poll("b7_LED7A");
A = RD((uint16_t)(0x9F + X)); setZN(A);
cycles += 4;
nmi_pc = 0xED9F;
nmi_poll("b7_LED7A");
Y = RD((uint16_t)(0x80 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEDA1;
nmi_poll("b7_LED7A");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEDA2;
nmi_poll("b7_LED7A");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xEDA3;
nmi_poll("b7_LED7A");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEDA5;
nmi_poll("b7_LED7A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEDC1(); return; }
nmi_pc = 0xEDA7;
nmi_poll("b7_LED7A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEDA8;
nmi_poll("b7_LED7A");
{ uint8_t _m = RD((uint16_t)(0xED77 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xED77 + X) & 0xFF00) != 0xED00) ? 1 : 0);
nmi_pc = 0xEDAB;
nmi_poll("b7_LED7A");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xEDAC;
nmi_poll("b7_LED7A");
WR(0xD9, X);
cycles += 3;
nmi_pc = 0xEDAE;
nmi_poll("b7_LED7A");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xEDB0;
nmi_poll("b7_LED7A");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xEDB2;
nmi_poll("b7_LED7A");
nmi_poll("b7_LED7A");
cycles += 6;
stk[S] = 0xED; S = (uint8_t)(S - 1);
stk[S] = 0xB4; S = (uint8_t)(S - 1);
b7_entry_F2D3();
S = (uint8_t)(S + 2);
nmi_pc = 0xEDB5;
nmi_poll("b7_LED7A");
nmi_pc = 0xEDB5;
nmi_poll("b7_LED7A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEDB6;
nmi_poll("b7_LED7A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEDB7;
nmi_poll("b7_LED7A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEDB8;
nmi_poll("b7_LED7A");
{ uint8_t _v = (uint8_t)(RD(0xD9) - 1); WR(0xD9, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEDBA;
nmi_poll("b7_LED7A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEDBE(); return; }
nmi_pc = 0xEDBC;
nmi_poll("b7_LED7A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEDBD;
nmi_poll("b7_LED7A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEDBE;
nmi_poll("b7_LED7A");
b7_LEDBE();
return;
}
static void __attribute__((used)) b7_LEDBE(void) {
nmi_pc = 0xEDBE;
nmi_poll("b7_LEDBE");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xEDC0;
nmi_poll("b7_LEDBE");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xEDC1;
nmi_poll("b7_LEDBE");
b7_LEDC1();
return;
}
static void __attribute__((used)) b7_LEDC1(void) {
nmi_pc = 0xEDC1;
nmi_poll("b7_LEDC1");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xEDC3;
nmi_poll("b7_LEDC1");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xEDC5;
nmi_poll("b7_LEDC1");
A = RD((uint16_t)(0x9F + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEDC7;
nmi_poll("b7_LEDC1");
X = RD(0x09); setZN(X);
cycles += 3;
nmi_pc = 0xEDC9;
nmi_poll("b7_LEDC1");
Y = RD(0x08); setZN(Y);
cycles += 3;
nmi_pc = 0xEDCB;
nmi_poll("b7_LEDC1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEDCC;
nmi_poll("b7_LEDC1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEDE7(); return; }
nmi_pc = 0xEDCE;
nmi_poll("b7_LEDC1");
{ uint8_t _v = RD(0x0B); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEDD0;
nmi_poll("b7_LEDC1");
A = RD((uint16_t)(0xEB25 + X)); setZN(A);
cycles += 4 + ((((0xEB25 + X) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xEDD3;
nmi_poll("b7_LEDC1");
WR((uint16_t)(0x0209 + Y), A);
cycles += 5;
nmi_pc = 0xEDD6;
nmi_poll("b7_LEDC1");
A = RD((uint16_t)(0xEB27 + X)); setZN(A);
cycles += 4 + ((((0xEB27 + X) & 0xFF00) != 0xEB00) ? 1 : 0);
nmi_pc = 0xEDD9;
nmi_poll("b7_LEDC1");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xEDDC;
nmi_poll("b7_LEDC1");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xEDDE;
nmi_poll("b7_LEDC1");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEDDF;
nmi_poll("b7_LEDC1");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEDE1;
nmi_poll("b7_LEDC1");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xEDE3;
nmi_poll("b7_LEDC1");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xEDE5;
nmi_poll("b7_LEDC1");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xEDE7;
nmi_poll("b7_LEDC1");
b7_LEDE7();
return;
}
static void __attribute__((used)) b7_LEDE7(void) {
nmi_pc = 0xEDE7;
nmi_poll("b7_LEDE7");
X = RD(0x11); setZN(X);
cycles += 3;
nmi_pc = 0xEDE9;
nmi_poll("b7_LEDE7");
A = RD((uint16_t)(0x050C + X)); setZN(A);
cycles += 4 + ((((0x50C + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xEDEC;
nmi_poll("b7_LEDE7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEDF1(); return; }
nmi_pc = 0xEDEE;
nmi_poll("b7_LEDE7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEDEF;
nmi_poll("b7_LEDE7");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEDF1;
nmi_poll("b7_LEDE7");
b7_LEDF1();
return;
}
static void __attribute__((used)) b7_LEDF1(void) {
nmi_pc = 0xEDF1;
nmi_poll("b7_LEDF1");
{ uint8_t _m = RD(0x01); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xEDF3;
nmi_poll("b7_LEDF1");
{ uint8_t _m = RD((uint16_t)(0x0752 + X)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0x752 + X) & 0xFF00) != 0x700) ? 1 : 0);
nmi_pc = 0xEDF6;
nmi_poll("b7_LEDF1");
X = RD(0xB5); setZN(X);
cycles += 3;
nmi_pc = 0xEDF8;
nmi_poll("b7_LEDF1");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xEDF9;
nmi_poll("b7_LEDF1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEDFD(); return; }
nmi_pc = 0xEDFB;
nmi_poll("b7_LEDF1");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEDFD;
nmi_poll("b7_LEDF1");
b7_LEDFD();
return;
}
static void __attribute__((used)) b7_LEDFD(void) {
nmi_pc = 0xEDFD;
nmi_poll("b7_LEDFD");
WR((uint16_t)(0x0202 + Y), A);
cycles += 5;
nmi_pc = 0xEE00;
nmi_poll("b7_LEDFD");
WR((uint16_t)(0x0206 + Y), A);
cycles += 5;
nmi_pc = 0xEE03;
nmi_poll("b7_LEDFD");
WR((uint16_t)(0x020A + Y), A);
cycles += 5;
nmi_pc = 0xEE06;
nmi_poll("b7_LEDFD");
WR((uint16_t)(0x020E + Y), A);
cycles += 5;
nmi_pc = 0xEE09;
nmi_poll("b7_LEDFD");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xEE0B;
nmi_poll("b7_LEDFD");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xEE0E;
nmi_poll("b7_LEDFD");
WR((uint16_t)(0x0204 + Y), A);
cycles += 5;
nmi_pc = 0xEE11;
nmi_poll("b7_LEDFD");
WR((uint16_t)(0x0208 + Y), A);
cycles += 5;
nmi_pc = 0xEE14;
nmi_poll("b7_LEDFD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEE15;
nmi_poll("b7_LEDFD");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEE17;
nmi_poll("b7_LEDFD");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEE19;
nmi_poll("b7_LEDFD");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xEE1B;
nmi_poll("b7_LEDFD");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xEE1D;
nmi_poll("b7_LEDFD");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0xEE1F;
nmi_poll("b7_LEDFD");
b7_LEE1F();
return;
}
static void __attribute__((used)) b7_LEE1F(void) {
nmi_pc = 0xEE1F;
nmi_poll("b7_LEE1F");
A = RD(0x0A); setZN(A);
cycles += 3;
nmi_pc = 0xEE21;
nmi_poll("b7_LEE1F");
{ uint8_t _m = RD(0x0B); A = (uint8_t)(A & _m); setZN(A); }
cycles += 3;
nmi_pc = 0xEE23;
nmi_poll("b7_LEE1F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEE2A(); return; }
nmi_pc = 0xEE25;
nmi_poll("b7_LEE1F");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xEE27;
nmi_poll("b7_LEE1F");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xEE2A;
nmi_poll("b7_LEE1F");
b7_LEE2A();
return;
}
static void __attribute__((used)) b7_LEE2A(void) {
nmi_pc = 0xEE2A;
nmi_poll("b7_LEE2A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEE2B;
nmi_poll("b7_LEE2A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEE2C;
nmi_poll("b7_LEE2A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEE2D;
nmi_poll("b7_LEE2A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xEE2E;
nmi_poll("b7_LEE2A");
{ uint8_t _v = RD(0x0A); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEE30;
nmi_poll("b7_LEE2A");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xEE31;
nmi_poll("b7_LEE2A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEE1F(); return; }
nmi_pc = 0xEE33;
nmi_poll("b7_LEE2A");
Y = RD(0x08); setZN(Y);
cycles += 3;
nmi_pc = 0xEE35;
nmi_poll("b7_LEE2A");
X = RD(0x09); setZN(X);
cycles += 3;
nmi_pc = 0xEE37;
nmi_poll("b7_LEE2A");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xEE39;
nmi_poll("b7_LEE2A");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0xEE3C;
nmi_poll("b7_LEE2A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEE3D;
nmi_poll("b7_LEE2A");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEE3F;
nmi_poll("b7_LEE2A");
WR((uint16_t)(0x0207 + Y), A);
cycles += 5;
nmi_pc = 0xEE42;
nmi_poll("b7_LEE2A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEE43;
nmi_poll("b7_LEE2A");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEE45;
nmi_poll("b7_LEE2A");
WR((uint16_t)(0x020B + Y), A);
cycles += 5;
nmi_pc = 0xEE48;
nmi_poll("b7_LEE2A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xEE49;
nmi_poll("b7_LEE2A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xEE4A;
nmi_poll("b7_LEE2A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xEE4B;
nmi_poll("b7_LEE2A");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xEE4C;
nmi_poll("b7_LEE2A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xEE4D;
nmi_poll("b7_LEE2A");
{ uint8_t _m = 0x0C; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEE4F;
nmi_poll("b7_LEE2A");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEE50;
nmi_poll("b7_LEE2A");
cycles += 6;
return;
nmi_pc = 0xEE51;
nmi_poll("b7_LEE2A");
}
static void __attribute__((used)) b7_entry_EEB2(void) {
nmi_pc = 0xEEB2;
nmi_poll("b7_entry_EEB2");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xEEB4;
nmi_poll("b7_entry_EEB2");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LEEC7(); return; }
nmi_pc = 0xEEB6;
nmi_poll("b7_entry_EEB2");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xEEB7;
nmi_poll("b7_entry_EEB2");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0xEEBA;
nmi_poll("b7_entry_EEB2");
A = RD((uint16_t)(0x91 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEEBC;
nmi_poll("b7_entry_EEB2");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xEEBD;
nmi_poll("b7_entry_EEB2");
{ uint8_t _m = 0x0F; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xEEBF;
nmi_poll("b7_entry_EEB2");
WR((uint16_t)(0x91 + X), A);
cycles += 4;
nmi_pc = 0xEEC1;
nmi_poll("b7_entry_EEB2");
nmi_poll("b7_entry_EEB2");
cycles += 6;
stk[S] = 0xEE; S = (uint8_t)(S - 1);
stk[S] = 0xC3; S = (uint8_t)(S - 1);
b7_entry_EF11();
S = (uint8_t)(S + 2);
nmi_pc = 0xEEC4;
nmi_poll("b7_entry_EEB2");
nmi_pc = 0xEEC4;
nmi_poll("b7_entry_EEB2");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xEEC5;
nmi_poll("b7_entry_EEB2");
WR((uint16_t)(0x91 + X), A);
cycles += 4;
nmi_pc = 0xEEC7;
nmi_poll("b7_entry_EEB2");
b7_LEEC7();
return;
}
static void __attribute__((used)) b7_LEEC7(void) {
nmi_pc = 0xEEC7;
nmi_poll("b7_LEEC7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEEC9;
nmi_poll("b7_LEEC7");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0xEECC;
nmi_poll("b7_LEEC7");
Y = RD((uint16_t)(0xA1 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEECE;
nmi_poll("b7_LEEC7");
A = RD((uint16_t)(0x6E1D + Y)); setZN(A);
cycles += 4 + ((((0x6E1D + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xEED1;
nmi_poll("b7_LEEC7");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xEED2;
nmi_poll("b7_LEEC7");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEED4;
nmi_poll("b7_LEEC7");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEED6;
nmi_poll("b7_LEEC7");
A = RD(0xCD); setZN(A);
cycles += 3;
nmi_pc = 0xEED8;
nmi_poll("b7_LEEC7");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xEEDA;
nmi_poll("b7_LEEC7");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xEEDC;
nmi_poll("b7_LEEC7");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xEEDE;
nmi_poll("b7_LEEC7");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xEEE0;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEE1;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEE2;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEE3;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEE4;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEE5;
nmi_poll("b7_LEEC7");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEEE7;
nmi_poll("b7_LEEC7");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEEE9;
nmi_poll("b7_LEEC7");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xEEEB;
nmi_poll("b7_LEEC7");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEEED;
nmi_poll("b7_LEEC7");
A = RD((uint16_t)(0x0504 + X)); setZN(A);
cycles += 4 + ((((0x504 + X) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xEEF0;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEF1;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEF2;
nmi_poll("b7_LEEC7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xEEF3;
nmi_poll("b7_LEEC7");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEEF4;
nmi_poll("b7_LEEC7");
A = RD((uint16_t)(0xEEAD + X)); setZN(A);
cycles += 4 + ((((0xEEAD + X) & 0xFF00) != 0xEE00) ? 1 : 0);
nmi_pc = 0xEEF7;
nmi_poll("b7_LEEC7");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xEEF8;
nmi_poll("b7_LEEC7");
nmi_poll("b7_LEEC7");
cycles += 6;
stk[S] = 0xEE; S = (uint8_t)(S - 1);
stk[S] = 0xFA; S = (uint8_t)(S - 1);
b7_entry_F216();
S = (uint8_t)(S + 2);
nmi_pc = 0xEEFB;
nmi_poll("b7_LEEC7");
nmi_pc = 0xEEFB;
nmi_poll("b7_LEEC7");
nmi_poll("b7_LEEC7");
cycles += 6;
stk[S] = 0xEE; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b7_LEF08();
S = (uint8_t)(S + 2);
nmi_pc = 0xEEFE;
nmi_poll("b7_LEEC7");
nmi_pc = 0xEEFE;
nmi_poll("b7_LEEC7");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xEEFF;
nmi_poll("b7_LEEC7");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LEF06(); return; }
nmi_pc = 0xEF01;
nmi_poll("b7_LEEC7");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xEF02;
nmi_poll("b7_LEEC7");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xEF03;
nmi_poll("b7_LEEC7");
b7_entry_EF03();
return;
}
static void __attribute__((used)) b7_entry_EF03(void) {
nmi_pc = 0xEF03;
nmi_poll("b7_entry_EF03");
nmi_poll("b7_entry_EF03");
cycles += 6;
stk[S] = 0xEF; S = (uint8_t)(S - 1);
stk[S] = 0x05; S = (uint8_t)(S - 1);
b7_entry_F216();
S = (uint8_t)(S + 2);
nmi_pc = 0xEF06;
nmi_poll("b7_entry_EF03");
nmi_pc = 0xEF06;
nmi_poll("b7_entry_EF03");
b7_LEF06();
return;
}
static void __attribute__((used)) b7_LEF06(void) {
nmi_pc = 0xEF06;
nmi_poll("b7_LEF06");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xEF08;
nmi_poll("b7_LEF06");
b7_LEF08();
return;
}
static void __attribute__((used)) b7_LEF08(void) {
nmi_pc = 0xEF08;
nmi_poll("b7_LEF08");
A = RD((uint16_t)(0x01FE + Y)); setZN(A);
cycles += 4 + ((((0x1FE + Y) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xEF0B;
nmi_poll("b7_LEF08");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEF0D;
nmi_poll("b7_LEF08");
WR((uint16_t)(0x01FE + Y), A);
cycles += 5;
nmi_pc = 0xEF10;
nmi_poll("b7_LEF08");
cycles += 6;
return;
nmi_pc = 0xEF11;
nmi_poll("b7_LEF08");
}
static void __attribute__((used)) b7_entry_EF11(void) {
nmi_pc = 0xEF11;
nmi_poll("b7_entry_EF11");
A = RD((uint16_t)(0x040E + X)); setZN(A);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xEF14;
nmi_poll("b7_entry_EF11");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEF19(); return; }
nmi_pc = 0xEF16;
nmi_poll("b7_entry_EF11");
{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x040E + X)) - 1); WR((uint16_t)(0x040E + X), _v); setZN(_v); }
cycles += 7;
nmi_pc = 0xEF19;
nmi_poll("b7_entry_EF11");
b7_LEF19();
return;
}
static void __attribute__((used)) b7_LEF19(void) {
nmi_pc = 0xEF19;
nmi_poll("b7_LEF19");
A = RD((uint16_t)(0x2A + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEF1B;
nmi_poll("b7_LEF19");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xEF1D;
nmi_poll("b7_LEF19");
A = RD(0xCD); setZN(A);
cycles += 3;
nmi_pc = 0xEF1F;
nmi_poll("b7_LEF19");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xEF21;
nmi_poll("b7_LEF19");
A = RD((uint16_t)(0x60 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEF23;
nmi_poll("b7_LEF19");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xEF25;
nmi_poll("b7_LEF19");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xEF27;
nmi_poll("b7_LEF19");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xEF29;
nmi_poll("b7_LEF19");
A = RD((uint16_t)(0xA1 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEF2B;
nmi_poll("b7_LEF19");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEF2C;
nmi_poll("b7_LEF19");
A = RD((uint16_t)(0x6DD5 + Y)); setZN(A);
cycles += 4 + ((((0x6DD5 + Y) & 0xFF00) != 0x6D00) ? 1 : 0);
nmi_pc = 0xEF2F;
nmi_poll("b7_LEF19");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEF30;
nmi_poll("b7_LEF19");
{ uint8_t _v = RD(0x03); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEF32;
nmi_poll("b7_LEF19");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEF33;
nmi_poll("b7_LEF19");
{ uint8_t _v = RD(0x03); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEF35;
nmi_poll("b7_LEF19");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xEF36;
nmi_poll("b7_LEF19");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xEF37;
nmi_poll("b7_LEF19");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xEF38;
nmi_poll("b7_LEF19");
A = RD((uint16_t)(0x6E65 + Y)); setZN(A);
cycles += 4 + ((((0x6E65 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xEF3B;
nmi_poll("b7_LEF19");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xEF3D;
nmi_poll("b7_LEF19");
A = RD((uint16_t)(0x6E66 + Y)); setZN(A);
cycles += 4 + ((((0x6E66 + Y) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xEF40;
nmi_poll("b7_LEF19");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xEF42;
nmi_poll("b7_LEF19");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xEF44;
nmi_poll("b7_LEF19");
nmi_poll("b7_LEF19");
cycles += 5;
b7_vec_000E(); return;
nmi_pc = 0xEF47;
nmi_poll("b7_LEF19");
}
static void __attribute__((used)) b7_entry_EFF2(void) {
nmi_pc = 0xEFF2;
nmi_poll("b7_entry_EFF2");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xEFF4;
nmi_poll("b7_entry_EFF2");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xEFF6;
nmi_poll("b7_entry_EFF2");
A = RD((uint16_t)(0x71 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xEFF8;
nmi_poll("b7_entry_EFF2");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LEFFC(); return; }
nmi_pc = 0xEFFA;
nmi_poll("b7_entry_EFF2");
{ uint8_t _v = (uint8_t)(RD(0x02) + 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xEFFC;
nmi_poll("b7_entry_EFF2");
b7_LEFFC();
return;
}
static void __attribute__((used)) b7_LEFFC(void) {
nmi_pc = 0xEFFC;
nmi_poll("b7_LEFFC");
X = 0x1E; setZN(X);
cycles += 2;
nmi_pc = 0xEFFE;
nmi_poll("b7_LEFFC");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xF000;
nmi_poll("b7_LEFFC");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xF002;
nmi_poll("b7_LEFFC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LF00A(); return; }
nmi_pc = 0xF004;
nmi_poll("b7_LEFFC");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xF006;
nmi_poll("b7_LEFFC");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xF008;
nmi_poll("b7_LEFFC");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xF00A;
nmi_poll("b7_LEFFC");
b7_LF00A();
return;
}
static void __attribute__((used)) b7_LF00A(void) {
nmi_pc = 0xF00A;
nmi_poll("b7_LF00A");
nmi_poll("b7_LF00A");
cycles += 6;
stk[S] = 0xF0; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_entry_F216();
S = (uint8_t)(S + 2);
nmi_pc = 0xF00D;
nmi_poll("b7_LF00A");
nmi_pc = 0xF00D;
nmi_poll("b7_LF00A");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xF00F;
nmi_poll("b7_LF00A");
Y = RD((uint16_t)(0x91 + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xF011;
nmi_poll("b7_LF00A");
A = RD((uint16_t)(0x71 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xF013;
nmi_poll("b7_LF00A");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LF017(); return; }
nmi_pc = 0xF015;
nmi_poll("b7_LF00A");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xF017;
nmi_poll("b7_LF00A");
b7_LF017();
return;
}
static void __attribute__((used)) b7_LF017(void) {
nmi_pc = 0xF017;
nmi_poll("b7_LF017");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xF018;
nmi_poll("b7_LF017");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xF019;
nmi_poll("b7_LF017");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xF01A;
nmi_poll("b7_LF017");
A = RD((uint16_t)(0x0207 + Y)); setZN(A);
cycles += 4 + ((((0x207 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xF01D;
nmi_poll("b7_LF017");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xF01E;
nmi_poll("b7_LF017");
{ uint8_t _m = RD((uint16_t)(0xEFE9 + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xEFE9 + X) & 0xFF00) != 0xEF00) ? 1 : 0);
nmi_pc = 0xF021;
nmi_poll("b7_LF017");
WR((uint16_t)(0x0207 + Y), A);
cycles += 5;
nmi_pc = 0xF024;
nmi_poll("b7_LF017");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xF026;
nmi_poll("b7_LF017");
cycles += 6;
return;
nmi_pc = 0xF027;
nmi_poll("b7_LF017");
}
static void __attribute__((used)) b7_entry_F0C6(void) {
nmi_pc = 0xF0C6;
nmi_poll("b7_entry_F0C6");
nmi_poll("b7_entry_F0C6");
cycles += 6;
stk[S] = 0xF0; S = (uint8_t)(S - 1);
stk[S] = 0xC8; S = (uint8_t)(S - 1);
b7_entry_F216();
S = (uint8_t)(S + 2);
nmi_pc = 0xF0C9;
nmi_poll("b7_entry_F0C6");
nmi_pc = 0xF0C9;
nmi_poll("b7_entry_F0C6");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xF0CB;
nmi_poll("b7_entry_F0C6");
cycles += 6;
return;
nmi_pc = 0xF0CC;
nmi_poll("b7_entry_F0C6");
}
static void __attribute__((used)) b7_entry_F0D7(void) {
nmi_pc = 0xF0D7;
nmi_poll("b7_entry_F0D7");
nmi_poll("b7_entry_F0D7");
cycles += 6;
stk[S] = 0xF0; S = (uint8_t)(S - 1);
stk[S] = 0xD9; S = (uint8_t)(S - 1);
b7_entry_F1F4();
S = (uint8_t)(S + 2);
nmi_pc = 0xF0DA;
nmi_poll("b7_entry_F0D7");
nmi_pc = 0xF0DA;
nmi_poll("b7_entry_F0D7");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xF0DC;
nmi_poll("b7_entry_F0D7");
cycles += 6;
return;
nmi_pc = 0xF0DD;
nmi_poll("b7_entry_F0D7");
}
static void __attribute__((used)) b7_LF1B5(void) {
nmi_pc = 0xF1B5;
nmi_poll("b7_LF1B5");
{ uint8_t _m = RD(0x03); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xF1B7;
nmi_poll("b7_LF1B5");
WR(0x09, Y);
cycles += 3;
nmi_pc = 0xF1B9;
nmi_poll("b7_LF1B5");
WR(0x08, X);
cycles += 3;
nmi_pc = 0xF1BB;
nmi_poll("b7_LF1B5");
X = RD(0x10); setZN(X);
cycles += 3;
nmi_pc = 0xF1BD;
nmi_poll("b7_LF1B5");
Y = RD((uint16_t)(0x040E + X)); setZN(Y);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xF1C0;
nmi_poll("b7_LF1B5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LF1CC(); return; }
nmi_pc = 0xF1C2;
nmi_poll("b7_LF1B5");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xF1C4;
nmi_poll("b7_LF1B5");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xF1C6;
nmi_poll("b7_LF1B5");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xF1C7;
nmi_poll("b7_LF1B5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xF1C8;
nmi_poll("b7_LF1B5");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xF1CA;
nmi_poll("b7_LF1B5");
{ uint8_t _m = RD(0x04); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xF1CC;
nmi_poll("b7_LF1B5");
b7_LF1CC();
return;
}
static void __attribute__((used)) b7_LF1CC(void) {
nmi_pc = 0xF1CC;
nmi_poll("b7_LF1CC");
Y = RD(0x09); setZN(Y);
cycles += 3;
nmi_pc = 0xF1CE;
nmi_poll("b7_LF1CC");
WR((uint16_t)(0x0202 + Y), A);
cycles += 5;
nmi_pc = 0xF1D1;
nmi_poll("b7_LF1CC");
WR((uint16_t)(0x0206 + Y), A);
cycles += 5;
nmi_pc = 0xF1D4;
nmi_poll("b7_LF1CC");
X = RD(0x08); setZN(X);
cycles += 3;
nmi_pc = 0xF1D6;
nmi_poll("b7_LF1CC");
cycles += 6;
return;
nmi_pc = 0xF1D7;
nmi_poll("b7_LF1CC");
}
static void __attribute__((used)) b7_entry_F1D7(void) {
nmi_pc = 0xF1D7;
nmi_poll("b7_entry_F1D7");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xF1D9;
nmi_poll("b7_entry_F1D7");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xF1DB;
nmi_poll("b7_entry_F1D7");
b7_LF1DB();
return;
}
static void __attribute__((used)) b7_LF1DB(void) {
nmi_pc = 0xF1DB;
nmi_poll("b7_LF1DB");
A = RD(0x0A); setZN(A);
cycles += 3;
nmi_pc = 0xF1DD;
nmi_poll("b7_LF1DB");
{ uint8_t _m = RD(0xC9); A = (uint8_t)(A & _m); setZN(A); }
cycles += 3;
nmi_pc = 0xF1DF;
nmi_poll("b7_LF1DB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LF1E6(); return; }
nmi_pc = 0xF1E1;
nmi_poll("b7_LF1DB");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xF1E3;
nmi_poll("b7_LF1DB");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xF1E6;
nmi_poll("b7_LF1DB");
b7_LF1E6();
return;
}
static void __attribute__((used)) b7_LF1E6(void) {
nmi_pc = 0xF1E6;
nmi_poll("b7_LF1E6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xF1E7;
nmi_poll("b7_LF1E6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xF1E8;
nmi_poll("b7_LF1E6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xF1E9;
nmi_poll("b7_LF1E6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xF1EA;
nmi_poll("b7_LF1E6");
{ uint8_t _v = RD(0x0A); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xF1EC;
nmi_poll("b7_LF1E6");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xF1ED;
nmi_poll("b7_LF1E6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LF1DB(); return; }
nmi_pc = 0xF1EF;
nmi_poll("b7_LF1E6");
X = RD(0x08); setZN(X);
cycles += 3;
nmi_pc = 0xF1F1;
nmi_poll("b7_LF1E6");
Y = RD(0x09); setZN(Y);
cycles += 3;
nmi_pc = 0xF1F3;
nmi_poll("b7_LF1E6");
cycles += 6;
return;
nmi_pc = 0xF1F4;
nmi_poll("b7_LF1E6");
}
static void __attribute__((used)) b7_entry_F1F4(void) {
nmi_pc = 0xF1F4;
nmi_poll("b7_entry_F1F4");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xF1F6;
nmi_poll("b7_entry_F1F4");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xF1F7;
nmi_poll("b7_entry_F1F4");
A = RD((uint16_t)(0x6ED4 + X)); setZN(A);
cycles += 4 + ((((0x6ED4 + X) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xF1FA;
nmi_poll("b7_entry_F1F4");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LF209(); return; }
nmi_pc = 0xF1FC;
nmi_poll("b7_entry_F1F4");
WR((uint16_t)(0x0205 + Y), A);
cycles += 5;
nmi_pc = 0xF1FF;
nmi_poll("b7_entry_F1F4");
A = RD((uint16_t)(0x6ED5 + X)); setZN(A);
cycles += 4 + ((((0x6ED5 + X) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xF202;
nmi_poll("b7_entry_F1F4");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xF205;
nmi_poll("b7_entry_F1F4");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xF207;
nmi_poll("b7_entry_F1F4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LF214(); return; }
nmi_pc = 0xF209;
nmi_poll("b7_entry_F1F4");
b7_LF209();
return;
}
static void __attribute__((used)) b7_LF209(void) {
nmi_pc = 0xF209;
nmi_poll("b7_LF209");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xF20C;
nmi_poll("b7_LF209");
A = RD((uint16_t)(0x6ED5 + X)); setZN(A);
cycles += 4 + ((((0x6ED5 + X) & 0xFF00) != 0x6E00) ? 1 : 0);
nmi_pc = 0xF20F;
nmi_poll("b7_LF209");
WR((uint16_t)(0x0205 + Y), A);
cycles += 5;
nmi_pc = 0xF212;
nmi_poll("b7_LF209");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xF214;
nmi_poll("b7_LF209");
b7_LF214();
return;
}
static void __attribute__((used)) b7_LF214(void) {
nmi_pc = 0xF214;
nmi_poll("b7_LF214");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LF236(); return; }
nmi_pc = 0xF216;
nmi_poll("b7_LF214");
b7_entry_F216();
return;
}
static void __attribute__((used)) b7_entry_F216(void) {
nmi_pc = 0xF216;
nmi_poll("b7_entry_F216");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xF218;
nmi_poll("b7_entry_F216");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xF219;
nmi_poll("b7_entry_F216");
A = RD((uint16_t)(0xEE51 + X)); setZN(A);
cycles += 4 + ((((0xEE51 + X) & 0xFF00) != 0xEE00) ? 1 : 0);
nmi_pc = 0xF21C;
nmi_poll("b7_entry_F216");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LF22B(); return; }
nmi_pc = 0xF21E;
nmi_poll("b7_entry_F216");
WR((uint16_t)(0x0205 + Y), A);
cycles += 5;
nmi_pc = 0xF221;
nmi_poll("b7_entry_F216");
A = RD((uint16_t)(0xEE52 + X)); setZN(A);
cycles += 4 + ((((0xEE52 + X) & 0xFF00) != 0xEE00) ? 1 : 0);
nmi_pc = 0xF224;
nmi_poll("b7_entry_F216");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xF227;
nmi_poll("b7_entry_F216");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0xF229;
nmi_poll("b7_entry_F216");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LF236(); return; }
nmi_pc = 0xF22B;
nmi_poll("b7_entry_F216");
b7_LF22B();
return;
}
static void __attribute__((used)) b7_LF22B(void) {
nmi_pc = 0xF22B;
nmi_poll("b7_LF22B");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xF22E;
nmi_poll("b7_LF22B");
A = RD((uint16_t)(0xEE52 + X)); setZN(A);
cycles += 4 + ((((0xEE52 + X) & 0xFF00) != 0xEE00) ? 1 : 0);
nmi_pc = 0xF231;
nmi_poll("b7_LF22B");
WR((uint16_t)(0x0205 + Y), A);
cycles += 5;
nmi_pc = 0xF234;
nmi_poll("b7_LF22B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xF236;
nmi_poll("b7_LF22B");
b7_LF236();
return;
}
static void __attribute__((used)) b7_LF236(void) {
nmi_pc = 0xF236;
nmi_poll("b7_LF236");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xF237;
nmi_poll("b7_LF236");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xF239;
nmi_poll("b7_LF236");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xF23B;
nmi_poll("b7_LF236");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xF23C;
nmi_poll("b7_LF236");
nmi_poll("b7_LF236");
cycles += 6;
stk[S] = 0xF2; S = (uint8_t)(S - 1);
stk[S] = 0x3E; S = (uint8_t)(S - 1);
b7_LF1B5();
S = (uint8_t)(S + 2);
nmi_pc = 0xF23F;
nmi_poll("b7_LF236");
nmi_pc = 0xF23F;
nmi_poll("b7_LF236");
A = RD(0xC9); setZN(A);
cycles += 3;
nmi_pc = 0xF241;
nmi_poll("b7_LF236");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xF243;
nmi_poll("b7_LF236");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LF25D(); return; }
nmi_pc = 0xF245;
nmi_poll("b7_LF236");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xF247;
nmi_poll("b7_LF236");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xF24A;
nmi_poll("b7_LF236");
WR((uint16_t)(0x0204 + Y), A);
cycles += 5;
nmi_pc = 0xF24D;
nmi_poll("b7_LF236");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0xF24F;
nmi_poll("b7_LF236");
nmi_poll("b7_LF236");
cycles += 6;
stk[S] = 0xF2; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_entry_F1D7();
S = (uint8_t)(S + 2);
nmi_pc = 0xF252;
nmi_poll("b7_LF236");
nmi_pc = 0xF252;
nmi_poll("b7_LF236");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xF254;
nmi_poll("b7_LF236");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0xF257;
nmi_poll("b7_LF236");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xF258;
nmi_poll("b7_LF236");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xF25A;
nmi_poll("b7_LF236");
WR((uint16_t)(0x0207 + Y), A);
cycles += 5;
nmi_pc = 0xF25D;
nmi_poll("b7_LF236");
b7_LF25D();
return;
}
static void __attribute__((used)) b7_LF25D(void) {
nmi_pc = 0xF25D;
nmi_poll("b7_LF25D");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xF25F;
nmi_poll("b7_LF25D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xF260;
nmi_poll("b7_LF25D");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xF262;
nmi_poll("b7_LF25D");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xF264;
nmi_poll("b7_LF25D");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xF265;
nmi_poll("b7_LF25D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xF266;
nmi_poll("b7_LF25D");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xF268;
nmi_poll("b7_LF25D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xF269;
nmi_poll("b7_LF25D");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xF26A;
nmi_poll("b7_LF25D");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xF26B;
nmi_poll("b7_LF25D");
cycles += 6;
return;
nmi_pc = 0xF26C;
nmi_poll("b7_LF25D");
}
static void __attribute__((used)) b7_entry_F27D(void) {
nmi_pc = 0xF27D;
nmi_poll("b7_entry_F27D");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0xF27F;
nmi_poll("b7_entry_F27D");
Y = RD((uint16_t)(0x3B + X)); setZN(Y);
cycles += 4;
nmi_pc = 0xF281;
nmi_poll("b7_entry_F27D");
A = RD((uint16_t)(0x4D + X)); setZN(A);
cycles += 4;
nmi_pc = 0xF283;
nmi_poll("b7_entry_F27D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xF284;
nmi_poll("b7_entry_F27D");
{ uint8_t _m = 0x18; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xF286;
nmi_poll("b7_entry_F27D");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LF289(); return; }
nmi_pc = 0xF288;
nmi_poll("b7_entry_F27D");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xF289;
nmi_poll("b7_entry_F27D");
b7_LF289();
return;
}
static void __attribute__((used)) b7_LF289(void) {
nmi_pc = 0xF289;
nmi_poll("b7_LF289");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xF28A;
nmi_poll("b7_LF289");
{ uint8_t _m = RD(0x072C); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xF28D;
nmi_poll("b7_LF289");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xF28F;
nmi_poll("b7_LF289");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xF290;
nmi_poll("b7_LF289");
{ uint8_t _m = RD(0x072A); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xF293;
nmi_poll("b7_LF289");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LF29D(); return; }
nmi_pc = 0xF295;
nmi_poll("b7_LF289");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xF296;
nmi_poll("b7_LF289");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LF29D(); return; }
nmi_pc = 0xF298;
nmi_poll("b7_LF289");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xF29A;
nmi_poll("b7_LF289");
nmi_poll("b7_LF289");
cycles += 3;
b5_entry_A5A1(); return;
nmi_pc = 0xF29D;
nmi_poll("b7_LF289");
}
static void __attribute__((used)) b7_LF29D(void) {
nmi_pc = 0xF29D;
nmi_poll("b7_LF29D");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xF29F;
nmi_poll("b7_LF29D");
b7_entry_F29F();
return;
}
static void __attribute__((used)) b7_entry_F29F(void) {
nmi_pc = 0xF29F;
nmi_poll("b7_entry_F29F");
Y = RD(0x00); setZN(Y);
cycles += 3;
nmi_pc = 0xF2A1;
nmi_poll("b7_entry_F29F");
WR((uint16_t)(0xC8 + Y), A);
cycles += 5;
nmi_pc = 0xF2A4;
nmi_poll("b7_entry_F29F");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LF2B4(); return; }
nmi_pc = 0xF2A6;
nmi_poll("b7_entry_F29F");
cycles += 7;
{ __builtin_trap(); return; }
nmi_pc = 0xF2A7;
nmi_poll("b7_entry_F29F");
}
static void __attribute__((used)) b7_LF2B4(void) {
nmi_pc = 0xF2B4;
nmi_poll("b7_LF2B4");
A = RD((uint16_t)(0x29 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xF2B6;
nmi_poll("b7_LF2B4");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xF2B7;
nmi_poll("b7_LF2B4");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xF2B9;
nmi_poll("b7_LF2B4");
A = RD((uint16_t)(0x19 + X)); setZN(A);
cycles += 4;
nmi_pc = 0xF2BB;
nmi_poll("b7_LF2B4");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xF2BD;
nmi_poll("b7_LF2B4");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xF2BF;
nmi_poll("b7_LF2B4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LF2C9(); return; }
nmi_pc = 0xF2C1;
nmi_poll("b7_LF2B4");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xF2C3;
nmi_poll("b7_LF2B4");
{ uint8_t _m = RD((uint16_t)(0xC8 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xC8 + Y) & 0xFF00) != 0x0) ? 1 : 0);
nmi_pc = 0xF2C6;
nmi_poll("b7_LF2B4");
WR((uint16_t)(0xC8 + Y), A);
cycles += 5;
nmi_pc = 0xF2C9;
nmi_poll("b7_LF2B4");
b7_LF2C9();
return;
}
static void __attribute__((used)) b7_LF2C9(void) {
nmi_pc = 0xF2C9;
nmi_poll("b7_LF2C9");
A = RD((uint16_t)(0x4D + X)); setZN(A);
cycles += 4;
nmi_pc = 0xF2CB;
nmi_poll("b7_LF2C9");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xF2CC;
nmi_poll("b7_LF2C9");
{ uint8_t _m = RD(0x072C); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xF2CF;
nmi_poll("b7_LF2C9");
WR((uint16_t)(0xCC + Y), A);
cycles += 5;
nmi_pc = 0xF2D2;
nmi_poll("b7_LF2C9");
cycles += 6;
return;
nmi_pc = 0xF2D3;
nmi_poll("b7_LF2C9");
}
static void __attribute__((used)) b7_entry_F2D3(void) {
nmi_pc = 0xF2D3;
nmi_poll("b7_entry_F2D3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xF2D5;
nmi_poll("b7_entry_F2D3");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xF2D7;
nmi_poll("b7_entry_F2D3");
Y = 0x07; setZN(Y);
cycles += 2;
nmi_pc = 0xF2D9;
nmi_poll("b7_entry_F2D3");
b7_LF2D9();
return;
}
static void __attribute__((used)) b7_LF2D9(void) {
nmi_pc = 0xF2D9;
nmi_poll("b7_LF2D9");
A = RD((uint16_t)(0x4D + X)); setZN(A);
cycles += 4;
nmi_pc = 0xF2DB;
nmi_poll("b7_LF2D9");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xF2DC;
nmi_poll("b7_LF2D9");
{ uint8_t _m = RD((uint16_t)(0xF274 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xF274 + Y) & 0xFF00) != 0xF200) ? 1 : 0);
nmi_pc = 0xF2DF;
nmi_poll("b7_LF2D9");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xF2E1;
nmi_poll("b7_LF2D9");
A = RD((uint16_t)(0x3B + X)); setZN(A);
cycles += 4;
nmi_pc = 0xF2E3;
nmi_poll("b7_LF2D9");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xF2E5;
nmi_poll("b7_LF2D9");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xF2E7;
nmi_poll("b7_LF2D9");
A = RD(0x000E); setZN(A);
cycles += 3;
nmi_pc = 0xF2E9;
nmi_poll("b7_LF2D9");
{ uint8_t _m = RD(0x072C); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xF2EC;
nmi_poll("b7_LF2D9");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xF2EE;
nmi_poll("b7_LF2D9");
{ uint8_t _m = RD(0x072A); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xF2F1;
nmi_poll("b7_LF2D9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LF2FA(); return; }
nmi_pc = 0xF2F3;
nmi_poll("b7_LF2D9");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xF2F5;
nmi_poll("b7_LF2D9");
{ uint8_t _m = RD((uint16_t)(0xF26C + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xF26C + Y) & 0xFF00) != 0xF200) ? 1 : 0);
nmi_pc = 0xF2F8;
nmi_poll("b7_LF2D9");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xF2FA;
nmi_poll("b7_LF2D9");
b7_LF2FA();
return;
}
static void __attribute__((used)) b7_LF2FA(void) {
nmi_pc = 0xF2FA;
nmi_poll("b7_LF2FA");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xF2FB;
nmi_poll("b7_LF2FA");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LF2D9(); return; }
nmi_pc = 0xF2FD;
nmi_poll("b7_LF2FA");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xF2FF;
nmi_poll("b7_LF2FA");
cycles += 6;
return;
nmi_pc = 0xF300;
nmi_poll("b7_LF2FA");
}
static void __attribute__((used)) b7_entry_FD82(void) {
nmi_pc = 0xFD82;
nmi_poll("b7_entry_FD82");
A = RD(0x0720); setZN(A);
cycles += 4;
nmi_pc = 0xFD85;
nmi_poll("b7_entry_FD82");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFD86;
nmi_poll("b7_entry_FD82");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xFD87;
nmi_poll("b7_entry_FD82");
A = RD(0x071E); setZN(A);
cycles += 4;
nmi_pc = 0xFD8A;
nmi_poll("b7_entry_FD82");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xFD8C;
nmi_poll("b7_entry_FD82");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xFD8D;
nmi_poll("b7_entry_FD82");
{ uint8_t _m = RD((uint16_t)(0xFD80 + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0xFD80 + X) & 0xFF00) != 0xFD00) ? 1 : 0);
nmi_pc = 0xFD90;
nmi_poll("b7_entry_FD82");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFD91;
nmi_poll("b7_entry_FD82");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFD92;
nmi_poll("b7_entry_FD82");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xFD93;
nmi_poll("b7_entry_FD82");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xFD95;
nmi_poll("b7_entry_FD82");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xFD97;
nmi_poll("b7_entry_FD82");
A = RD(0x071D); setZN(A);
cycles += 4;
nmi_pc = 0xFD9A;
nmi_poll("b7_entry_FD82");
{ uint8_t _m = 0x03; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xFD9C;
nmi_poll("b7_entry_FD82");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xFD9E;
nmi_poll("b7_entry_FD82");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xFDA0;
nmi_poll("b7_entry_FD82");
WR(0x07AE, X);
cycles += 4;
nmi_pc = 0xFDA3;
nmi_poll("b7_entry_FD82");
b7_LFDA3();
return;
}
static void __attribute__((used)) b7_LFDA3(void) {
b7_LFDA3_top:;
nmi_pc = 0xFDA3;
nmi_poll("b7_LFDA3");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xFDA6;
nmi_poll("b7_LFDA3");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xFDA8;
nmi_poll("b7_LFDA3");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xFDAB;
nmi_poll("b7_LFDA3");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xFDAD;
nmi_poll("b7_LFDA3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xFDAE;
nmi_poll("b7_LFDA3");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xFDB0;
nmi_poll("b7_LFDA3");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xFDB3;
nmi_poll("b7_LFDA3");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xFDB5;
nmi_poll("b7_LFDA3");
A = RD((uint16_t)(0x0471 + X)); setZN(A);
cycles += 4 + ((((0x471 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xFDB8;
nmi_poll("b7_LFDA3");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xFDBB;
nmi_poll("b7_LFDA3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xFDBD;
nmi_poll("b7_LFDA3");
WR((uint16_t)(0x0471 + X), A);
cycles += 5;
nmi_pc = 0xFDC0;
nmi_poll("b7_LFDA3");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xFDC1;
nmi_poll("b7_LFDA3");
{ uint8_t _m = 0x07; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xFDC3;
nmi_poll("b7_LFDA3");
cycles += 2;
nmi_pc = 0xFDA3;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b7_LFDA3"); goto b7_LFDA3_top; }
nmi_pc = 0xFDC5;
nmi_poll("b7_LFDA3");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xFDC7;
nmi_poll("b7_LFDA3");
WR(0x03A3, Y);
cycles += 4;
nmi_pc = 0xFDCA;
nmi_poll("b7_LFDA3");
cycles += 6;
return;
nmi_pc = 0xFDCB;
nmi_poll("b7_LFDA3");
}
static void __attribute__((used)) b7_LFEA5(void) {
nmi_pc = 0xFEA5;
nmi_poll("b7_LFEA5");
cycles += 6;
return;
nmi_pc = 0xFEA6;
nmi_poll("b7_LFEA5");
}
static void __attribute__((used)) b7_LFEA6(void) {
nmi_pc = 0xFEA6;
nmi_poll("b7_LFEA6");
{ uint8_t _v = (uint8_t)(RD(0x0738) + 1); WR(0x0738, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xFEA9;
nmi_poll("b7_LFEA6");
cycles += 6;
return;
nmi_pc = 0xFEAA;
nmi_poll("b7_LFEA6");
}
static void __attribute__((used)) b7_LFEAA(void) {
nmi_pc = 0xFEAA;
nmi_poll("b7_LFEAA");
WR(0x0707, A);
cycles += 4;
nmi_pc = 0xFEAD;
nmi_poll("b7_LFEAA");
A = RD(0x0707); setZN(A);
cycles += 4;
nmi_pc = 0xFEB0;
nmi_poll("b7_LFEAA");
WR(0x0702, A);
cycles += 4;
nmi_pc = 0xFEB3;
nmi_poll("b7_LFEAA");
cycles += 6;
return;
nmi_pc = 0xFEB4;
nmi_poll("b7_LFEAA");
}
static void __attribute__((used)) b7_entry_FEB4(void) {
nmi_pc = 0xFEB4;
nmi_poll("b7_entry_FEB4");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xFEB6;
nmi_poll("b7_entry_FEB4");
{ uint8_t _m = RD(0x0706); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xFEB9;
nmi_poll("b7_entry_FEB4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LFEC1(); return; }
nmi_pc = 0xFEBB;
nmi_poll("b7_entry_FEB4");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xFEBD;
nmi_poll("b7_entry_FEB4");
WR(0x075F, A);
cycles += 4;
nmi_pc = 0xFEC0;
nmi_poll("b7_entry_FEB4");
cycles += 6;
return;
nmi_pc = 0xFEC1;
nmi_poll("b7_entry_FEB4");
}
static void __attribute__((used)) b7_LFEC1(void) {
nmi_pc = 0xFEC1;
nmi_poll("b7_LFEC1");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xFEC3;
nmi_poll("b7_LFEC1");
WR(0x075F, A);
cycles += 4;
nmi_pc = 0xFEC6;
nmi_poll("b7_LFEC1");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xFEC8;
nmi_poll("b7_LFEC1");
WR(0x0702, A);
cycles += 4;
nmi_pc = 0xFECB;
nmi_poll("b7_LFEC1");
cycles += 6;
return;
nmi_pc = 0xFECC;
nmi_poll("b7_LFEC1");
}
static void __attribute__((used)) b7_entry_FED0(void) {
nmi_pc = 0xFED0;
nmi_poll("b7_entry_FED0");
nmi_poll("b7_entry_FED0");
cycles += 6;
stk[S] = 0xFE; S = (uint8_t)(S - 1);
stk[S] = 0xD2; S = (uint8_t)(S - 1);
b7_entry_FFC9();
S = (uint8_t)(S + 2);
nmi_pc = 0xFED3;
nmi_poll("b7_entry_FED0");
nmi_pc = 0xFED3;
nmi_poll("b7_entry_FED0");
b7_LFED3();
return;
}
static void __attribute__((used)) b7_LFED3(void) {
nmi_pc = 0xFED3;
nmi_poll("b7_LFED3");
WR(0x01, X);
cycles += 3;
nmi_pc = 0xFED5;
nmi_poll("b7_LFED3");
A = RD((uint16_t)(0x0464 + X)); setZN(A);
cycles += 4 + ((((0x464 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xFED8;
nmi_poll("b7_LFED3");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xFEDA;
nmi_poll("b7_LFED3");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xFEDC;
nmi_poll("b7_LFED3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xFEDD;
nmi_poll("b7_LFED3");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xFEDE;
nmi_poll("b7_LFED3");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xFEDF;
nmi_poll("b7_LFED3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xFEE0;
nmi_poll("b7_LFED3");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xFEE1;
nmi_poll("b7_LFED3");
A = RD((uint16_t)(0x8500 + Y)); setZN(A);
cycles += 4 + ((((0x8500 + Y) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0xFEE4;
nmi_poll("b7_LFED3");
WR(0x000E, A);
cycles += 3;
nmi_pc = 0xFEE6;
nmi_poll("b7_LFED3");
A = RD((uint16_t)(0x8501 + Y)); setZN(A);
cycles += 4 + ((((0x8501 + Y) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0xFEE9;
nmi_poll("b7_LFED3");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xFEEB;
nmi_poll("b7_LFED3");
A = RD((uint16_t)(0x0464 + X)); setZN(A);
cycles += 4 + ((((0x464 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xFEEE;
nmi_poll("b7_LFED3");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xFEF0;
nmi_poll("b7_LFED3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xFEF1;
nmi_poll("b7_LFED3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xFEF2;
nmi_poll("b7_LFED3");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xFEF4;
nmi_poll("b7_LFED3");
A = RD(0x0740); setZN(A);
cycles += 4;
nmi_pc = 0xFEF7;
nmi_poll("b7_LFED3");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xFEF9;
nmi_poll("b7_LFED3");
{ uint8_t _m = 0x01; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xFEFB;
nmi_poll("b7_LFED3");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xFEFC;
nmi_poll("b7_LFED3");
{ uint8_t _m = RD(0x02); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xFEFE;
nmi_poll("b7_LFED3");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xFEFF;
nmi_poll("b7_LFED3");
X = RD(0x00); setZN(X);
cycles += 3;
nmi_pc = 0xFF01;
nmi_poll("b7_LFED3");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xFF03;
nmi_poll("b7_LFED3");
WR((uint16_t)(0x03A7 + X), A);
cycles += 5;
nmi_pc = 0xFF06;
nmi_poll("b7_LFED3");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xFF07;
nmi_poll("b7_LFED3");
{ _cycpp = (uint16_t)(RD(0xE) | ((uint16_t)RD((uint16_t)(((0xE) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xFF09;
nmi_poll("b7_LFED3");
WR((uint16_t)(0x03A8 + X), A);
cycles += 5;
nmi_pc = 0xFF0C;
nmi_poll("b7_LFED3");
Y = RD(0x04); setZN(Y);
cycles += 3;
nmi_pc = 0xFF0E;
nmi_poll("b7_LFED3");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xFF10;
nmi_poll("b7_LFED3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LFF20(); return; }
nmi_pc = 0xFF12;
nmi_poll("b7_LFED3");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xFF14;
nmi_poll("b7_LFED3");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFF15;
nmi_poll("b7_LFED3");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LFF30(); return; }
nmi_pc = 0xFF17;
nmi_poll("b7_LFED3");
{ uint8_t _v = RD(0x03); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF19;
nmi_poll("b7_LFED3");
{ uint8_t _v = RD(0x03); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF1B;
nmi_poll("b7_LFED3");
{ uint8_t _v = RD(0x03); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF1D;
nmi_poll("b7_LFED3");
nmi_poll("b7_LFED3");
cycles += 3;
b7_LFF36(); return;
nmi_pc = 0xFF20;
nmi_poll("b7_LFED3");
}
static void __attribute__((used)) b7_LFF20(void) {
nmi_pc = 0xFF20;
nmi_poll("b7_LFF20");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xFF22;
nmi_poll("b7_LFF20");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFF23;
nmi_poll("b7_LFF20");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LFF34(); return; }
nmi_pc = 0xFF25;
nmi_poll("b7_LFF20");
{ uint8_t _v = RD(0x03); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF27;
nmi_poll("b7_LFF20");
{ uint8_t _v = RD(0x03); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF29;
nmi_poll("b7_LFF20");
{ uint8_t _v = RD(0x03); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF2B;
nmi_poll("b7_LFF20");
{ uint8_t _v = RD(0x03); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF2D;
nmi_poll("b7_LFF20");
nmi_poll("b7_LFF20");
cycles += 3;
b7_LFF36(); return;
nmi_pc = 0xFF30;
nmi_poll("b7_LFF20");
}
static void __attribute__((used)) b7_LFF30(void) {
nmi_pc = 0xFF30;
nmi_poll("b7_LFF30");
{ uint8_t _v = RD(0x03); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF32;
nmi_poll("b7_LFF30");
{ uint8_t _v = RD(0x03); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF34;
nmi_poll("b7_LFF30");
b7_LFF34();
return;
}
static void __attribute__((used)) b7_LFF34(void) {
nmi_pc = 0xFF34;
nmi_poll("b7_LFF34");
{ uint8_t _v = (uint8_t)(RD(0x04) + 1); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF36;
nmi_poll("b7_LFF34");
b7_LFF36();
return;
}
static void __attribute__((used)) b7_LFF36(void) {
nmi_pc = 0xFF36;
nmi_poll("b7_LFF36");
A = RD((uint16_t)(0x0471 + Y)); setZN(A);
cycles += 4 + ((((0x471 + Y) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xFF39;
nmi_poll("b7_LFF36");
{ uint8_t _m = RD(0x03); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xFF3B;
nmi_poll("b7_LFF36");
WR((uint16_t)(0x0471 + Y), A);
cycles += 5;
nmi_pc = 0xFF3E;
nmi_poll("b7_LFF36");
{ uint8_t _v = (uint8_t)(RD(0x00) + 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF40;
nmi_poll("b7_LFF36");
{ uint8_t _v = (uint8_t)(RD(0x00) + 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF42;
nmi_poll("b7_LFF36");
X = RD(0x01); setZN(X);
cycles += 3;
nmi_pc = 0xFF44;
nmi_poll("b7_LFF36");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xFF45;
nmi_poll("b7_LFF36");
{ uint8_t _m = 0x0D; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xFF47;
nmi_poll("b7_LFF36");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LFED3(); return; }
nmi_pc = 0xFF49;
nmi_poll("b7_LFF36");
nmi_poll("b7_LFF36");
cycles += 3;
b7_entry_FFC5(); return;
nmi_pc = 0xFF4C;
nmi_poll("b7_LFF36");
}
static void __attribute__((used)) b7_entry_FF4C(void) {
nmi_pc = 0xFF4C;
nmi_poll("b7_entry_FF4C");
A = RD(0x0768); setZN(A);
cycles += 4;
nmi_pc = 0xFF4F;
nmi_poll("b7_entry_FF4C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LFF54(); return; }
nmi_pc = 0xFF51;
nmi_poll("b7_entry_FF4C");
nmi_poll("b7_entry_FF4C");
cycles += 6;
stk[S] = 0xFF; S = (uint8_t)(S - 1);
stk[S] = 0x53; S = (uint8_t)(S - 1);
b0_entry_AA40();
S = (uint8_t)(S + 2);
nmi_pc = 0xFF54;
nmi_poll("b7_entry_FF4C");
nmi_pc = 0xFF54;
nmi_poll("b7_entry_FF4C");
b7_LFF54();
return;
}
static void __attribute__((used)) b7_LFF54(void) {
nmi_pc = 0xFF54;
nmi_poll("b7_LFF54");
{ uint8_t _v = (uint8_t)(RD(0x12) + 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xFF56;
nmi_poll("b7_LFF54");
cycles += 6;
return;
nmi_pc = 0xFF57;
nmi_poll("b7_LFF54");
}
static void __attribute__((used)) b7_LFF57(void) {
nmi_pc = 0xFF57;
nmi_poll("b7_LFF57");
{ uint8_t _v = (uint8_t)(RD(0x0700) + 1); WR(0x0700, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xFF5A;
nmi_poll("b7_LFF57");
{ uint8_t _v = (uint8_t)(RD(0x0795) + 1); WR(0x0795, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xFF5D;
nmi_poll("b7_LFF57");
cycles += 6;
return;
nmi_pc = 0xFF5E;
nmi_poll("b7_LFF57");
}
static void __attribute__((used)) b7_entry_FF5E(void) {
nmi_pc = 0xFF5E;
nmi_poll("b7_entry_FF5E");
A = RD(0x079E); setZN(A);
cycles += 4;
nmi_pc = 0xFF61;
nmi_poll("b7_entry_FF5E");
A = 0x09; setZN(A);
cycles += 2;
nmi_pc = 0xFF63;
nmi_poll("b7_entry_FF5E");
{ uint8_t _m = RD(0x0700); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xFF66;
nmi_poll("b7_entry_FF5E");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LFF69(); return; }
nmi_pc = 0xFF68;
nmi_poll("b7_entry_FF5E");
cycles += 6;
return;
nmi_pc = 0xFF69;
nmi_poll("b7_entry_FF5E");
}
static void __attribute__((used)) b7_LFF69(void) {
nmi_pc = 0xFF69;
nmi_poll("b7_LFF69");
A = RD(0x0700); setZN(A);
cycles += 4;
nmi_pc = 0xFF6C;
nmi_poll("b7_LFF69");
WR(0x079E, A);
cycles += 4;
nmi_pc = 0xFF6F;
nmi_poll("b7_LFF69");
cycles += 6;
return;
nmi_pc = 0xFF70;
nmi_poll("b7_LFF69");
}
static void __attribute__((used)) b7_entry_FF70(void) {
nmi_pc = 0xFF70;
nmi_poll("b7_entry_FF70");
P = (uint8_t)(P | 0x04);
cycles += 2;
nmi_pc = 0xFF71;
nmi_poll("b7_entry_FF70");
P = (uint8_t)(P & 0xF7);
cycles += 2;
nmi_pc = 0xFF72;
nmi_poll("b7_entry_FF70");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xFF74;
nmi_poll("b7_entry_FF70");
WR(0x2000, X);
cycles += 4;
nmi_pc = 0xFF77;
nmi_poll("b7_entry_FF70");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xFF78;
nmi_poll("b7_entry_FF70");
b7_LFF78();
return;
}
static void __attribute__((used)) b7_LFF78(void) {
b7_LFF78_top:;
nmi_pc = 0xFF78;
nmi_poll("b7_LFF78");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xFF7B;
nmi_poll("b7_LFF78");
cycles += 2;
nmi_pc = 0xFF78;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LFF78"); goto b7_LFF78_top; }
nmi_pc = 0xFF7D;
nmi_poll("b7_LFF78");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xFF7E;
nmi_poll("b7_LFF78");
cycles += 2;
nmi_pc = 0xFF78;
if (((P & 0x02))) { cycles += 1; nmi_poll("b7_LFF78"); goto b7_LFF78_top; }
nmi_pc = 0xFF80;
nmi_poll("b7_LFF78");
S = X;
cycles += 2;
nmi_pc = 0xFF81;
nmi_poll("b7_LFF78");
WR(0x8000, X);
cycles += 4;
nmi_pc = 0xFF84;
nmi_poll("b7_LFF78");
WR(0xA000, X);
cycles += 4;
nmi_pc = 0xFF87;
nmi_poll("b7_LFF78");
WR(0xC000, X);
cycles += 4;
nmi_pc = 0xFF8A;
nmi_poll("b7_LFF78");
WR(0xE000, X);
cycles += 4;
nmi_pc = 0xFF8D;
nmi_poll("b7_LFF78");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xFF8F;
nmi_poll("b7_LFF78");
nmi_poll("b7_LFF78");
cycles += 6;
stk[S] = 0xFF; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b7_LFF9D();
S = (uint8_t)(S + 2);
nmi_pc = 0xFF92;
nmi_poll("b7_LFF78");
nmi_pc = 0xFF92;
nmi_poll("b7_LFF78");
nmi_poll("b7_LFF78");
cycles += 6;
stk[S] = 0xFF; S = (uint8_t)(S - 1);
stk[S] = 0x94; S = (uint8_t)(S - 1);
b7_LFFB1();
S = (uint8_t)(S + 2);
nmi_pc = 0xFF95;
nmi_poll("b7_LFF78");
nmi_pc = 0xFF95;
nmi_poll("b7_LFF78");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xFF97;
nmi_poll("b7_LFF78");
nmi_poll("b7_LFF78");
cycles += 6;
stk[S] = 0xFF; S = (uint8_t)(S - 1);
stk[S] = 0x99; S = (uint8_t)(S - 1);
b7_LFFCC();
S = (uint8_t)(S + 2);
nmi_pc = 0xFF9A;
nmi_poll("b7_LFF78");
nmi_pc = 0xFF9A;
nmi_poll("b7_LFF78");
nmi_poll("b7_LFF78");
cycles += 3;
b7_entry_C000(); return;
nmi_pc = 0xFF9D;
nmi_poll("b7_LFF78");
}
static void __attribute__((used)) b7_LFF9D(void) {
nmi_pc = 0xFF9D;
nmi_poll("b7_LFF9D");
WR(0x8000, A);
cycles += 4;
nmi_pc = 0xFFA0;
nmi_poll("b7_LFF9D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFA1;
nmi_poll("b7_LFF9D");
WR(0x8000, A);
cycles += 4;
nmi_pc = 0xFFA4;
nmi_poll("b7_LFF9D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFA5;
nmi_poll("b7_LFF9D");
WR(0x8000, A);
cycles += 4;
nmi_pc = 0xFFA8;
nmi_poll("b7_LFF9D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFA9;
nmi_poll("b7_LFF9D");
WR(0x8000, A);
cycles += 4;
nmi_pc = 0xFFAC;
nmi_poll("b7_LFF9D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFAD;
nmi_poll("b7_LFF9D");
WR(0x8000, A);
cycles += 4;
nmi_pc = 0xFFB0;
nmi_poll("b7_LFF9D");
cycles += 6;
return;
nmi_pc = 0xFFB1;
nmi_poll("b7_LFF9D");
}
static void __attribute__((used)) b7_LFFB1(void) {
nmi_pc = 0xFFB1;
nmi_poll("b7_LFFB1");
WR(0xA000, A);
cycles += 4;
nmi_pc = 0xFFB4;
nmi_poll("b7_LFFB1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFB5;
nmi_poll("b7_LFFB1");
WR(0xA000, A);
cycles += 4;
nmi_pc = 0xFFB8;
nmi_poll("b7_LFFB1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFB9;
nmi_poll("b7_LFFB1");
WR(0xA000, A);
cycles += 4;
nmi_pc = 0xFFBC;
nmi_poll("b7_LFFB1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFBD;
nmi_poll("b7_LFFB1");
WR(0xA000, A);
cycles += 4;
nmi_pc = 0xFFC0;
nmi_poll("b7_LFFB1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFC1;
nmi_poll("b7_LFFB1");
WR(0xA000, A);
cycles += 4;
nmi_pc = 0xFFC4;
nmi_poll("b7_LFFB1");
cycles += 6;
return;
nmi_pc = 0xFFC5;
nmi_poll("b7_LFFB1");
}
static void __attribute__((used)) b7_entry_FFC5(void) {
nmi_pc = 0xFFC5;
nmi_poll("b7_entry_FFC5");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xFFC7;
nmi_poll("b7_entry_FFC5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LFFCC(); return; }
nmi_pc = 0xFFC9;
nmi_poll("b7_entry_FFC5");
b7_entry_FFC9();
return;
}
static void __attribute__((used)) b7_entry_FFC9(void) {
nmi_pc = 0xFFC9;
nmi_poll("b7_entry_FFC9");
A = RD(0x0769); setZN(A);
cycles += 4;
nmi_pc = 0xFFCC;
nmi_poll("b7_entry_FFC9");
b7_LFFCC();
return;
}
static void __attribute__((used)) b7_LFFCC(void) {
nmi_pc = 0xFFCC;
nmi_poll("b7_LFFCC");
WR(0xE000, A);
cycles += 4;
nmi_pc = 0xFFCF;
nmi_poll("b7_LFFCC");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFD0;
nmi_poll("b7_LFFCC");
WR(0xE000, A);
cycles += 4;
nmi_pc = 0xFFD3;
nmi_poll("b7_LFFCC");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFD4;
nmi_poll("b7_LFFCC");
WR(0xE000, A);
cycles += 4;
nmi_pc = 0xFFD7;
nmi_poll("b7_LFFCC");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFD8;
nmi_poll("b7_LFFCC");
WR(0xE000, A);
cycles += 4;
nmi_pc = 0xFFDB;
nmi_poll("b7_LFFCC");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xFFDC;
nmi_poll("b7_LFFCC");
WR(0xE000, A);
cycles += 4;
nmi_pc = 0xFFDF;
nmi_poll("b7_LFFCC");
cycles += 6;
return;
nmi_pc = 0xFFE0;
nmi_poll("b7_LFFCC");
}
static void b7_L6C60(void) { __builtin_trap(); }
static void b7_L8368(void) { __builtin_trap(); }
static void b7_L8B50(void) { __builtin_trap(); }
static void b7_L8B69(void) { __builtin_trap(); }
static void b7_L8BBF(void) { __builtin_trap(); }
static void b7_L9764(void) { __builtin_trap(); }
static void b7_L9A46(void) { __builtin_trap(); }
static void b7_L9D54(void) { __builtin_trap(); }
static void b7_LA7AB(void) { __builtin_trap(); }
static void b7_LAB10(void) { __builtin_trap(); }
static void b7_LAB14(void) { __builtin_trap(); }
static void b7_LB082(void) { __builtin_trap(); }
static void b7_LB9CA(void) { __builtin_trap(); }
static void b7_LEB20(void) {
  nmi_pc = 0xEB20;
  nmi_poll("b7_LEB20");
  { _cycpp = (uint16_t)(RD(0x0E) | ((uint16_t)RD(0x0F) << 8)); }
  cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
  A = RD((uint16_t)(_cycpp + Y)); setZN(A);
  nmi_pc = 0xEB22;
  nmi_poll("b7_LEB20");
  cycles += 3;
  WR(0x03, A);
  nmi_pc = 0xEB24;
  cycles += 6;
  return;
}
static void b7_entry_D382(void) { __builtin_trap(); }
static void b7_entry_D385(void) { __builtin_trap(); }
static void b7_L8140(void) { __builtin_trap(); }
static void b7_L8167(void) { __builtin_trap(); }
static void b7_L817B(void) { __builtin_trap(); }
static void b7_L81B1(void) { __builtin_trap(); }
static void b7_L8207(void) { __builtin_trap(); }
static void b7_L861F(void) { __builtin_trap(); }
static void b7_L8647(void) { __builtin_trap(); }
static void b7_L8FB7(void) { __builtin_trap(); }
static void b7_L9B86(void) { __builtin_trap(); }
static void b7_L9BCB(void) { __builtin_trap(); }
static void b7_LA0FC(void) { __builtin_trap(); }
static void b7_LA199(void) { __builtin_trap(); }
static void b7_LA19C(void) { __builtin_trap(); }
static void b7_LA30F(void) { __builtin_trap(); }
static void b7_LA315(void) { __builtin_trap(); }
static void b7_LA329(void) { __builtin_trap(); }
static void b7_LA334(void) { __builtin_trap(); }
static void b7_LA338(void) { __builtin_trap(); }
static void b7_LA82A(void) { __builtin_trap(); }
static void b7_LD7B0(void) { __builtin_trap(); }
static void b7_LFE76(void) { __builtin_trap(); }
static void b7_LFE87(void) { __builtin_trap(); }
static void b7_vec_000E(void) {
uint16_t _v = (uint16_t)(RD(0x000E) | ((uint16_t)RD(0x000F) << 8));
switch (_v) {
case 0x8149: b0_entry_8149(); break;
case 0x8558: b0_entry_8558(); break;
case 0x87F3: b0_entry_87F3(); break;
case 0x88E8: b0_entry_88E8(); break;
case 0x8948: b0_entry_8948(); break;
case 0x8A1A: b0_entry_8A1A(); break;
case 0x8A57: b0_entry_8A57(); break;
case 0x8A79: b0_entry_8A79(); break;
case 0x8B02: b0_entry_8B02(); break;
case 0x8B3A: b0_entry_8B3A(); break;
case 0x8B6E: b0_entry_8B6E(); break;
case 0x8BFE: b0_entry_8BFE(); break;
case 0x8C57: b0_entry_8C57(); break;
case 0x9047: b0_entry_9047(); break;
case 0x92BF: b0_entry_92BF(); break;
case 0x9A30: b0_entry_9A30(); break;
case 0x9A77: b0_entry_9A77(); break;
case 0x9AB8: b0_entry_9AB8(); break;
case 0x9B13: b0_entry_9B13(); break;
case 0xA256: b0_entry_A256(); break;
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
case 0xA6E5: b5_entry_A6E5(); break;
case 0xA6F0: b5_entry_A6F0(); break;
case 0xA70F: b5_entry_A70F(); break;
case 0xA72E: b5_entry_A72E(); break;
case 0xA737: b5_entry_A737(); break;
case 0xAF1F: b5_entry_AF1F(); break;
case 0xAF2B: b5_entry_AF2B(); break;
case 0xAF34: b5_entry_AF34(); break;
case 0xB22D: b5_entry_B22D(); break;
case 0xB242: b5_entry_B242(); break;
case 0xB24E: b5_entry_B24E(); break;
case 0xB261: b5_entry_B261(); break;
case 0xB3CF: b5_entry_B3CF(); break;
case 0xB3DF: b5_entry_B3DF(); break;
case 0xB3F4: b5_entry_B3F4(); break;
case 0xB40A: b5_entry_B40A(); break;
case 0xB412: b5_entry_B412(); break;
case 0xB678: b5_entry_B678(); break;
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
