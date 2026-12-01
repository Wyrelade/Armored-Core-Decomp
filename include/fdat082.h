#ifndef FDAT082_H
#define FDAT082_H

#include "common.h"

/* @types */
typedef struct Elem801C4E64 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u8 _pad1E[0x2];
    u8 unk20;
} Elem801C4E64;

typedef struct Sub801C50B0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub801C50B0;

typedef struct Sub801C4E64 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 _pad3[0x3];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 _pad10[0x8];
    s16 unk18;
    u8 _pad1A[0x4E];
} Sub801C4E64;

typedef struct Elem801C6B68 {
    u8 _pad0[0x3A];
    u8 unk3A;
    u8 unk3B;
} Elem801C6B68;

typedef struct Sub801C5550 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
    u8 _pad12[0x2];
} Sub801C5550;

typedef struct Obj801C4E64 {
    Elem801C4E64 *unk0;
    u8 _pad4[0x4];
    Sub801C50B0 unk8;
    u8 _pad10[0x2];
    u16 unk12;
    u8 _pad14[0x18];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)(struct Obj801C4E64 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x34];
    Elem801C6B68 *unk108;
    u8 _pad10C[0x3C];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801C4E64;

typedef struct Sub801C6B04 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Sub801C6B04;

typedef struct Sub801C6D0C {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C6D0C;

typedef struct Obj801C6D0C {
    u8 _pad0[0x2C];
    Sub801C6B04 *unk2C;
    u8 _pad30[0x8];
    Sub801C6D0C *unk38;
} Obj801C6D0C;

typedef struct Obj801C6B04 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0xC];
    Sub801C6B04 *unk14;
    u8 _pad18[0xA];
    u8 unk22;
    u8 _pad23;
    u16 unk24;
    u8 _pad26[0x4];
    u8 unk2A;
    u8 _pad2B;
    u16 unk2C;
} Obj801C6B04;

typedef struct Obj801C6B68 {
    u8 _pad0[0x1000];
    u8 unk1000[1];
} Obj801C6B68;

typedef struct Elem801C52C0 {
    u8 unk0;
    u8 unk1[0x8];
    u8 unk9[0x4];
    u8 unkD[0x9];
    u16 unk16;
    u8 _pad18[0xA];
    u16 unk22;
    u16 unk24;
    u8 _pad26[0xA];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 _pad34[0x6];
    u8 unk3A;
    u8 unk3B;
    u8 _pad3C[0x508];
} Elem801C52C0;

typedef struct Obj801C52C0 {
    u8 _pad0[0x8];
    Sub801C50B0 unk8;
    u8 _pad10[0x1C];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 unk42;
    u8 _pad43;
    s16 unk44;
    u8 _pad46[0xA];
    void (*unk50)(struct Obj801C52C0 *, u8);
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    u8 _pad60[0x4];
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x2C];
    u8 unk100;
    u8 _pad101[0x7];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x18];
    s16 unk124;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    s16 unk12E;
    u8 unk130;
    u8 unk131;
    u8 unk132;
    u8 unk133;
    u8 unk134;
    u8 _pad135;
    u8 unk136;
    u8 _pad137[0x11];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u8 _pad160[0x4];
    u16 unk164;
} Obj801C52C0;

typedef struct Sub801C5634 {
    u8 _pad0[0x6];
    u8 unk6;
    u8 _pad7[0x2];
    u8 unk9;
    u8 _padA[0x23];
    u8 unk2D;
    u8 _pad2E[0xA];
    u16 unk38;
} Sub801C5634;

typedef struct Sub801C4EB8 {
    u8 unk0;
    u8 _pad1;
    u8 unk2;
} Sub801C4EB8;

typedef struct Sub801C6C20 {
    u8 _pad0[0xA];
    s16 unkA;
} Sub801C6C20;

typedef struct Obj801C4EB8 {
    Sub801C6C20 *unk0;
    u8 _pad4[0xE];
    u16 unk12;
    u8 _pad14[0x2];
    u16 unk16;
    u16 unk18;
    u8 _pad1A[0x8];
    s16 unk22;
    u8 _pad24[0x8];
    Sub801C5550 *unk2C;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x9];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C4EB8 unk64;
    u8 _pad67[0x65];
    s16 unkCC;
    s16 unkCE;
    u8 _padD0[0x90];
    u16 unk160;
} Obj801C4EB8;

typedef struct Sub801C5EA8 {
    void (*unk0)();
    u8 _pad4[0x4];
    Sub801C50B0 unk8;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 _pad14[0x6];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    Sub801C50B0 unk22;
    u8 _pad2A[0x2];
} Sub801C5EA8;

typedef struct Sub801C6050 {
    u8 _pad0[0x6];
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
} Sub801C6050;

typedef struct Elem801C5EA8 {
    u8 _pad0[0x16];
    s16 unk16;
    u8 _pad18[0xE];
    s16 unk26;
    u16 *unk28;
    Sub801C5EA8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6050 *unk38;
    u8 _pad3C[0x4];
} Elem801C5EA8;

typedef struct Elem801C9158 {
    u8 _pad0[0x34];
} Elem801C9158;

typedef struct Task801C6D58 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    s32 unk10;
} Task801C6D58;

typedef struct Sub801C7624 {
    u8 unk0;
    u8 _pad1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 unk8;
    u8 unk9;
} Sub801C7624;

typedef struct Obj801C730C {
    u8 _pad0[0x2C];
    Task801C6D58 *unk2C;
    u8 _pad30[0x8];
    Sub801C7624 *unk38;
} Obj801C730C;

typedef struct Task801C6BF8 {
    void (*unk0)();
    void (*unk4)();
    u8 _pad8[0x8];
    u16 unk10;
} Task801C6BF8;

typedef struct Sub801C6BF8 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u16 unk8;
} Sub801C6BF8;

typedef struct Obj801C6BF8 {
    u8 _pad0[0x2C];
    Task801C6BF8 *unk2C;
    u8 _pad30[0x8];
    Sub801C6BF8 *unk38;
} Obj801C6BF8;

typedef struct Elem801C6BF8 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6BF8;

typedef struct Obj801CB4AC {
    u8 _pad0[0x8];
    Sub801C50B0 unk8;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x14];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x6];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x3];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)();
    u8 _pad54[0x10];
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x34];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x29];
    u8 unk135;
    u8 _pad136[0x12];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj801CB4AC;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Sub801C5D08 {
    u8 _pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
    u8 unk20;
    u8 unk21;
    u8 _pad22[0x2];
    u8 unk24;
} Sub801C5D08;

typedef struct Buf801C5D08 {
    u8 _pad0[0x16];
    u16 unk16;
    u8 _pad18[0x18];
} Buf801C5D08;

typedef struct Obj801C5D08 {
    Sub801C5D08 *unk0;
    u8 _pad4[0xE];
    s16 unk12;
    u8 _pad14[0x22];
    u16 unk36;
    u8 _pad38[0x6];
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 _pad41[0x7];
    s32 unk48;
    u8 _pad4C[0xB0];
    u8 unkFC;
    u8 _padFD[0xB];
    u8 unk108;
    u8 _pad109[0x3F];
    u16 unk148;
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
} Obj801C5D08;

typedef struct Elem801C6064 {
    s32 unk0;
    u8 _pad4[0x3C];
} Elem801C6064;

typedef struct View801C9C9C {
    u8 _pad0[0x8];
    Sub801C50B0 unk8;
    u8 _pad10[0x26];
    s16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 _pad40[0x1];
    u8 unk41;
    u8 _pad42[0x6];
    struct View801C9C9C *unk48;
    u8 _pad4C[0x4];
    void (*unk50)();
    u8 _pad54[0xC];
    struct Mdl801C7DA8 *unk60;
    Sub801C4E64 unk64;
    Sub801C50B0 unkCC;
    u8 _padD4[0x34];
    Elem801C52C0 *unk108;
    u8 _pad10C[0x27];
    u8 unk133;
    u8 _pad134[0x1];
    u8 unk135;
} View801C9C9C;

typedef struct Sub801C7DA8 {
    u8 _pad0[0x2];
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 _pad9[0x2];
    s8 unkB;
    u8 unkC;
    u8 _padD[0x2];
    u8 unkF;
    u8 unk10;
    u8 _pad11;
    s16 unk12;
    u8 _pad14[0xE];
    Sub801C50B0 unk22;
} Sub801C7DA8;

typedef struct Tbl801C7DA8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
} Tbl801C7DA8;

typedef struct View801C9C9C_1 {
    Sub801C50B0 unk0;
    Sub801C50B0 unk8;
} View801C9C9C_1;

typedef struct Elem801C7DA8 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem801C7DA8;

typedef struct Mdl801C7DA8 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem801C7DA8 *unk20;
} Mdl801C7DA8;

typedef struct Hdr801C7DA8 {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr801C7DA8;

typedef struct Slot801C7DA8 {
    u16 unk0;
    u8 _pad2[0x12];
} Slot801C7DA8;

typedef struct Part801C7DA8 {
    u8 _pad0[0x14];
    Slot801C7DA8 unk14[1];
} Part801C7DA8;

/* @externs */
extern Elem801C6B68 D_801CCA8C;
void func_801CCA40(Obj801C4E64 *arg0);
extern Elem801C6B68 D_801CCFD0;
void func_801C5578(Obj801C4EB8 *arg0);
void func_801C644C();
void func_8004E98C(Sub801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006D39C(Obj801C6D0C *arg0);
s32 func_8006D45C();
s32 func_8008A0B0(u8 arg0, u8 arg1, u16 arg2, u8 arg3, s32 arg4);
Sub801C6B04 *func_80072120(s32 arg0);
void func_801C6D0C(Obj801C6D0C *arg0);
s32 func_801C6DA8(Obj801C730C *arg0, s32 arg1, s32 arg2, ...);
Sub801C6B04 *func_80073674(s32 arg0);
s32 func_801C6F80(u8 arg0, u16 arg1);
void func_801C6E40();
extern Obj801C6B68 *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub801C50B0 *arg1, s32 arg2, s32 arg3);
void func_8004CC30(s32 arg0, u8 *arg1, Sub801C50B0 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004DE88(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_800775B8(Obj801C4E64 *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, void (*arg5)());
void func_801C7BAC();
void func_801C94B0();
void func_801CABB0();
void func_801CB0C0();
void func_801CB40C(Obj801C52C0 *arg0);
void func_801CB710(Obj801CB4AC *arg0, s32 arg1);
void func_8008A80C();
u16 func_80073904(void);
void func_8004ECA8(Sub801C4EB8 *arg0);
extern u8 D_801A26C0[];
extern u16 D_801A26E0;
extern u16 D_801A26E2;
s32 func_80012794(s16 *arg0, u16 arg1, u16 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Elem801C5EA8 D_801D0B68[];
extern Sub801C50B0 D_80039C78;
extern Elem801C9158 D_80198B08[];
void func_800759A4(Obj801C52C0 *arg0, s32 arg1, Sub801C50B0 *arg2);
void func_80075B08(Obj801C52C0 *arg0, s32 arg1, Elem801C9158 *arg2);
s32 func_80014D78(s32 arg0);
extern s16 D_801A26CE;
extern Elem801C6BF8 D_801D0B94[];
void func_80075FC0(Obj801CB4AC *arg0);
s32 func_8004F024(Sub801C4E64 *arg0, Sub801C50B0 *arg1);
void func_80078250(Obj801CB4AC *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007847C(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 func_801C6758(Elem801C5EA8 *arg0, s32 arg1);
void func_801C6BF8(Obj801C6BF8 *arg0);
extern u8 D_801CD534[][0x20];
extern u8 D_801CD5B4[];
extern u8 D_801CD5D8[];
s32 rand(void);
s32 func_800754D0(Obj801C5D08 *arg0, u8 *arg1);
void func_80078E1C(Obj801C5D08 *arg0);
s32 func_800745D0(Obj801C5D08 *arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, ...);
s32 func_80073C2C(s32 arg0, Sub8004DE88 *arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, Buf801C5D08 *arg11);
s32 func_800781E8(Obj801C5D08 *arg0);
void func_80077B78(Obj801C5D08 *arg0, s32 arg1, u16 arg2, u8 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, ...);
s32 func_801C5C40(Obj801C5D08 *arg0, u8 *arg1);
extern Elem801C6064 D_801D0B98[];
extern Sub801C50B0 D_801CD5F8;
extern s16 D_801CD5FC;
void func_8001380C(Sub801C50B0 *arg0, Sub801C50B0 *arg1, s32 arg2);
void func_80072180(Elem801C5EA8 *arg0);
s32 func_801C6708(struct Obj801C4EB8 *arg0);
void func_801C659C(Elem801C5EA8 *arg0, s32 arg1);
extern s32 D_801A5DC8;
void D_80076014();
void D_80076078();
void D_800760DC();
void D_800764C4();
void func_801C7E98();
void func_801C848C();
void func_801C8640();
void func_801C891C();
void func_801CB4AC(Obj801CB4AC *arg0);
s32 ratan2(s32 arg0, s32 arg1);
s32 abs(s32 arg0);
s32 func_8004EAD0(Sub801C4E64 *arg0);
s32 func_8004EBF8(Sub801C4E64 *arg0);
void func_8004EA3C(Sub801C4E64 *arg0, s32 arg1, u8 *arg2);
s32 func_80074FA4(Obj801CB4AC *arg0, Sub801C50B0 *arg1);
void func_80076578(Obj801CB4AC *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800765E8(Obj801CB4AC *arg0, s32 arg1, s32 arg2, void (*arg3)());
void func_800766E0(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, void (*arg6)());
void func_80076A84(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void (*arg5)());
void func_80077170(Obj801CB4AC *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3, void (*arg4)());
void func_8007732C(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, void (*arg5)());
void func_800778B8(Obj801CB4AC *arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj801CB4AC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4, s32 arg5, void (*arg6)());
void func_801C7528(struct Obj801C52C0 *arg0, Sub801C5634 *arg1);
void func_801C768C(Obj801C4E64 *arg0, s32 arg1);
s32 func_801CB5E8(Obj801CB4AC *arg0);
extern Tbl801C7DA8 D_8008E658[];
extern Hdr801C7DA8 *D_801A6134[];
extern s32 D_801CD604;
extern s32 D_801CD608;
extern s32 D_801CD60C;
extern s32 D_801CD610;
extern s32 D_801CD614;
extern s32 D_801CD618;
s32 SquareRoot0(s32 arg0);
s32 func_801C9A10(View801C9C9C *arg0, Sub801C7DA8 *arg1, s32 arg2, s32 arg3);
void VectorNormalSS(Sub801C50B0 *arg0, Sub801C50B0 *arg1);
void func_801C7728(View801C9C9C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub801C50B0 *arg4);
void func_80085E98(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub801C50B0 *arg3);
void func_80086448(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, Sub801C50B0 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5);
void func_8008915C(View801C9C9C *arg0, Sub801C50B0 *arg1, Sub801C50B0 *arg2, Sub801C50B0 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub801C50B0 *arg7);

#endif /* FDAT082_H */
