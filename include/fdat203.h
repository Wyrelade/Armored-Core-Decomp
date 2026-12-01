#ifndef FDAT203_H
#define FDAT203_H

#include "common.h"
#include "gte.h"

/* @types */
typedef struct Vs8004BF94 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
} Vs8004BF94;

typedef struct Sub8004EE14 {
    u8 _pad0[0xC];
    u16 unkC[1];
} Sub8004EE14;

typedef struct Elem8004F1D4 {
    s16 unk0;
    u8 _pad2[0x6];
} Elem8004F1D4;

typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

typedef struct Obj8004EE14 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x2];
    u16 unk6;
    u16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    Sub8004DE88 unk12;
    u8 _pad1A[0x2];
    Sub8004EE14 *unk1C;
    Elem8004F1D4 unk20[6];
} Obj8004EE14;

typedef struct Elem8004EE14 {
    u8 _pad0[0x10];
    s16 unk10;
} Elem8004EE14;

typedef struct Sub8004F1D4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004F1D4;

typedef struct Elem80054008 {
    s16 unk0[3];
    s16 unk6[3];
    s16 unkC[3];
    s16 unk12;
    s16 unk14[3][3];
    u16 unk26;
    s32 unk28[3];
    u8 _pad34[0x14];
    struct Elem80054008 *unk48;
    s16 unk4C[3];
    s16 unk52[3];
    s16 unk58[3];
    s16 unk5E[3];
    s16 unk64[3];
    u8 _pad6A[0x12];
} Elem80054008;

typedef struct Elem80056B30 {
    u8 unk0;
    u8 _pad1[0x17];
} Elem80056B30;

typedef struct Elem8006E85C {
    u8 _pad0[0xE];
    u16 unkE;
    u8 _pad10[0x4];
} Elem8006E85C;

typedef struct Obj8006FD84 {
    u16 unk0;
    u8 _pad2[0x2];
    s32 unk4[8];
    s32 unk24[8];
    s32 unk44[8];
    Elem8006E85C unk64[1];
} Obj8006FD84;

typedef struct Obj800732FC {
    struct Sub8007334C *unk0;
    u8 _pad4[0x4];
    Sub8004F1D4 unk8;
    s16 unkE;
    Sub8004F1D4 unk10;
    s16 unk16;
    Sub8004F1D4 unk18;
    u8 _pad1E[0xC];
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u16 unk32;
    u8 _pad34[0x2];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x1];
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)(struct Obj800732FC *, u8);
    void (*unk54)(struct Obj800732FC *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Obj8004EE14 unk64;
    u8 _padB4[0x18];
    Sub8004DE88 unkCC;
    u8 _padD4[0x34];
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    u8 _pad110[0x38];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u8 _pad162[0xE];
} Obj800732FC;

typedef struct Hit800736CC {
    s32 unk0;
    Obj800732FC *unk4;
} Hit800736CC;

typedef struct Sub800736CC {
    u8 _pad0[0x4];
    void (*unk4)(struct Obj800736CC *, Sub8004DE88 *, Sub8004DE88 *, Sub8004DE88 *, s32);
} Sub800736CC;

typedef struct Obj800736CC {
    u8 _pad0[0x14];
    Sub800736CC *unk14;
    u8 _pad18[0x4];
    u16 unk1C;
} Obj800736CC;

typedef struct Obj8008196C {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
} Obj8008196C;

typedef struct Obj800744D0 {
    u8 _pad0[0x164];
    u16 unk164;
} Obj800744D0;

typedef struct Elem8007A590 {
    s32 unk0;
    u8 _pad4[0x8];
    s16 unkC;
    s16 unkE;
    s32 unk10[6];
    s32 unk28[2];
} Elem8007A590;

typedef struct Obj800781F0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u8 _pad14[0x6];
    u8 unk1A;
    u8 _pad1B[0x5];
    u16 unk20;
    u8 _pad22[0x2];
    s32 unk24;
    u16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 _pad30[0x1C];
    struct Sub800787B0 *unk4C;
    u8 _pad50[0x30];
    Obj8008196C *unk80;
    Elem8007A590 unk84[8];
    u8 _pad204[0xC];
    u16 unk210;
    u8 _pad212[0x2];
    u16 unk214;
    u16 unk216;
    u8 _pad218[0x4];
    u16 unk21C;
    u8 _pad21E[0x2];
    u16 unk220;
    u8 _pad222[0x32];
    s32 unk254;
    u8 _pad258[0x9];
    u8 unk261;
    u8 _pad262[0xE];
    u16 unk270;
    u8 _pad272[0x8];
    u8 unk27A;
    u8 _pad27B[0xB];
    u16 unk286;
    u16 unk288;
    u16 unk28A;
    u16 unk28C;
    u16 unk28E;
    u16 unk290;
    u16 unk292;
    u16 unk294;
    u16 unk296;
    u8 _pad298[0x2];
    u16 unk29A;
    u16 unk29C;
    u8 _pad29E[0x2];
    u16 unk2A0;
    u8 _pad2A2[0x2];
    u16 unk2A4;
    u8 _pad2A6[0x5];
    u8 unk2AB;
    u8 unk2AC;
    u8 unk2AD;
    u8 _pad2AE[0x10];
    u16 unk2BE;
    s32 unk2C0;
    u8 _pad2C4[0xCC];
    u8 unk390;
    u8 _pad391[0x3];
    struct Obj800732FC *unk394;
    u8 _pad398[0x4];
} Obj800781F0;

typedef struct Obj800825D4 {
    u8 _pad0[0x8];
    s32 unk8;
    u8 _padC[0xC];
    Sub8004F1D4 unk18;
    u8 unk1E;
    u8 unk1F;
    u8 unk20;
    u8 unk21;
} Obj800825D4;

typedef union Sub80088694 {
    s16 unk0;
    u8 b[3];
} Sub80088694;

typedef struct Obj8008825C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 _pad19[0x1];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    Sub8004F1D4 unk24;
    s16 unk2A;
    u8 _pad2C[0x4];
    u32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub80088694 unkB8;
    u8 _padBC[0x2];
    u16 unkBE;
} Obj8008825C;

typedef struct Sub8004EFB8 {
    s16 unk0;
    u8 _pad2[0x6];
} Sub8004EFB8;

typedef struct Elem8004ECA8 {
    u8 _pad0[0x10];
    s16 unk10;
} Elem8004ECA8;

typedef struct Sub8004ECA8 {
    u8 _pad0[0xC];
    u16 unkC[1];
} Sub8004ECA8;

typedef struct Obj8004DE88 {
    u8 unk0;
    u8 _pad1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x6];
    s16 unkA;
    s16 unkC;
    u8 _padE[0xE];
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
} Obj8004DE88;

typedef struct Sub80053304 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Sub80053304;

typedef struct Obj800558A8 {
    s16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u16 unk10;
    u16 unk12;
    u16 *unk14;
    u16 *unk18;
    Sub80053304 *unk1C;
    struct Elem80054008 *unk20;
    struct Obj800558A8 **unk24;
} Obj800558A8;

typedef struct Elem8005460C {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x68];
} Elem8005460C;

typedef struct Obj80055E20 {
    u8 _pad0[0x20];
    Elem8005460C *unk20;
} Obj80055E20;

typedef struct Obj800718B4 {
    s32 unk0;
    u8 _pad4[0x4];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x4];
    s32 unk14;
} Obj800718B4;

typedef struct Sub8007618C {
    u8 _pad0[0x2];
    u8 unk2;
} Sub8007618C;

typedef struct Obj8007618C {
    u8 _pad0[0x8];
    u8 unk8[0x39];
    u8 unk41;
    u8 _pad42[0xE];
    void (*unk50)(struct Obj8007618C *, u8);
    u8 _pad54[0x10];
    Sub8007618C unk64;
    u8 _pad67[0xE1];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj8007618C;

typedef struct Obj8007A108 {
    u8 _pad0[0x1];
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x2];
    u8 unk6;
    u8 _pad7[0x3];
    s8 unkA;
    u8 unkB;
    u8 _padC[0x4];
    u16 unk10;
    u8 _pad12[0x4];
    s16 unk16;
    u8 _pad18[0xB];
    u8 unk23;
    Sub8004DE88 unk24;
} Obj8007A108;

typedef struct Obj80085394 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x4];
    u16 unk18;
    u16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x9C];
    u16 unkBA;
} Obj80085394;

typedef struct Obj80085510 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x12];
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u8 _pad1E[0x2];
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 _pad26[0xA0];
    u16 unkC6;
    u16 unkC8;
    u16 unkCA;
} Obj80085510;

typedef struct Obj80087A24 {
    u8 _pad0[0x1E];
    u16 unk1E;
    u8 _pad20[0x8];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 _pad2B[0x8D];
    u8 unkB8;
    u8 unkB9;
    u8 unkBA;
    u8 _padBB[0x3];
    u16 unkBE;
} Obj80087A24;

typedef struct Sub800507B8 {
    s16 unk0;
    s16 unk2;
} Sub800507B8;

typedef struct Obj80056BEC {
    u8 _pad0[0x4];
    u8 unk4[0x5C];
    u8 unk60[0x14];
} Obj80056BEC;

typedef struct Obj8006C9D4 {
    u8 _pad0[0x6];
    s16 unk6;
} Obj8006C9D4;

typedef struct Obj8006D0DC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Obj8006D0DC;

typedef struct Sub8006D560 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Sub8006D560;

typedef struct Obj8006E5B8 {
    u8 _pad0[0x50];
    Sub8004F1D4 unk50;
    u8 _pad56[0x2];
    Sub8004F1D4 unk58;
    u8 _pad5E[0x2];
    s32 unk60;
    u8 _pad64[0x3A];
    Sub8004F1D4 unk9E;
    s32 unkA4;
    u8 _padA8[0x28];
    s32 unkD0;
    u8 _padD4[0x10];
    s32 unkE4;
} Obj8006E5B8;

typedef struct Obj80077248 {
    u8 _pad0[0x8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x1C];
    u16 unk2A;
    u8 _pad2C[0x2];
    s16 unk2E;
} Obj80077248;

typedef struct Sub80077894 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} Sub80077894;

typedef struct Elem80077894 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x22];
    Sub8004EE14 *unk28;
} Elem80077894;

typedef struct Obj80077854 {
    u8 *unk0;
    Elem80077894 *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    Sub8004DE88 unk10;
    u8 _pad18[0x6];
    s16 unk1E;
    u8 _pad20[0x8];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u8 _pad34[0x4];
    s16 unk38;
    u8 unk3A;
    u8 _pad3B[0x1];
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj80077854 *unk48;
    s32 unk4C;
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    u8 unk64;
    u8 unk65;
    u8 _pad66[0x2];
    u8 unk68;
    u8 _pad69[0x1];
    u16 unk6A;
    u16 unk6C;
    s16 unk6E;
    u8 _pad70[0x2];
    s16 unk72;
    u8 _pad74[0x2];
    Sub8004DE88 unk76;
    u8 _pad7E[0x2];
    Sub8004EE14 *unk80;
    u8 _pad84[0x78];
    Sub80077894 unkFC;
    u8 _pad106[0x42];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj80077854;

typedef struct Obj80077A7C {
    void (*unk0)();
    u8 _pad4[0x1C];
    void (*unk20[1])(Obj80077854 *);
} Obj80077A7C;

typedef struct Sub8007618C_fdat202 {
    u8 unk0;
    u8 _pad1[0x1];
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x6];
    s16 unkA;
    s16 unkC;
    u8 _padE[0xE];
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
    Sub8004EFB8 unk38;
    Sub8004EFB8 unk40;
    Sub8004EFB8 unk48;
} Sub8007618C_fdat202;

typedef struct Obj80072180 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    Sub8004DE88 unk18;
    Sub8004DE88 unk20;
    u8 _pad28[0x4];
    struct Obj80072180 *unk2C;
} Obj80072180;

typedef struct Obj800851A8 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x12];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 _pad1B;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u8 _pad22[0x2];
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u8 _pad2A[0x8E];
    u16 unkB8;
    u16 unkBA;
    u16 unkBC;
    u8 _padBE[0x2];
    u8 unkC0;
    u8 unkC1;
    u8 unkC2;
} Obj800851A8;

typedef struct Obj80087A24_fdat202 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x12];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 _pad26[0x2];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 _pad2B[0x8D];
    u8 unkB8;
    u8 unkB9;
    u8 unkBA;
    u8 _padBB[0x3];
    u16 unkBE;
} Obj80087A24_fdat202;

typedef struct Elem8004C840 {
    s16 unk0;
    u8 _pad2[0x2];
    u32 *unk4;
} Elem8004C840;

typedef struct Elem8004D6E4 {
    u16 unk0;
    s8 unk2;
    u8 _pad3[0x7];
} Elem8004D6E4;

typedef struct Elem800529A8 {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
} Elem800529A8;

typedef struct Sub80056450 {
    u8 _pad0[0x14];
} Sub80056450;

typedef struct Elem80056450 {
    u8 _pad0[0x14];
    Sub80056450 unk14;
    Sub80056450 unk28;
    Sub80056450 unk3C;
    u8 _pad50[0x18];
} Elem80056450;

typedef struct Elem80056D5C {
    u8 unk0[0x5C];
    u8 unk5C[0x24];
} Elem80056D5C;

typedef struct Sub80072488 {
    void (*unk0)(struct Elem8006DC20 *);
    void (*unk4)(struct Elem8006DC20 *, s32, s32);
} Sub80072488;

typedef struct Elem8006DC20 {
    Obj8006D0DC unk0;
    u8 _padE[2];
    Obj8006D0DC unk10;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    u16 *unk28;
    Sub80072488 *unk2C;
    u32 unk30_0 : 8;
    u32 unk30_8 : 1;
    u32 unk30_9 : 3;
    u32 unk30_12 : 1;
    u32 unk30_13 : 1;
    u32 unk30_14 : 1;
    u32 unk30_15 : 1;
    u32 unk30_16 : 1;
    u32 unk30_17 : 11;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u8 _pad38[8];
} Elem8006DC20;

typedef struct Sub80071148 {
    u8 _pad0[0xE];
    u16 unkE;
} Sub80071148;

typedef struct Elem80071148 {
    Sub80071148 *unk0;
    u8 _pad4[0xA];
    s16 unkE;
    u8 _pad10[0xC];
} Elem80071148;

typedef struct Sub80072A30 {
    void (*unk0)(struct Elem80072A30 *);
} Sub80072A30;

typedef struct Pair80060B3C {
    s16 unk0;
    s16 unk2;
} Pair80060B3C;

typedef struct Elem80072A30 {
    Sub8004F1D4 unk0;
    s16 unk6;
    Sub8004F1D4 unk8;
    s16 unkE;
    Pair80060B3C unk10;
    Sub80072A30 *unk14;
    s8 unk18;
    u8 unk19;
    s16 unk1A;
    u16 unk1C;
    u8 _pad1E[0x4];
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    u8 unk28;
    u8 unk29[0xB];
} Elem80072A30;

typedef struct Obj80076F38 {
    s32 unk0;
    u8 _pad4[0x4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x1C];
    u16 unk2A;
    u8 _pad2C[0x1C];
    struct Obj80076F38 *unk48;
} Obj80076F38;

typedef struct Elem80076F38 {
    u8 _pad0[0x6];
    s16 unk6;
} Elem80076F38;

typedef struct Sub80076F38 {
    u8 _pad0[0x4];
    Elem80076F38 *unk4;
} Sub80076F38;

typedef struct Obj800771CC {
    u8 _pad0[0x8];
    u16 unk8;
    u8 _padA[0x2];
    u16 unkC;
    u8 _padE[0x20];
    u16 unk2E;
} Obj800771CC;

typedef struct Sub800771CC {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Sub800771CC;

typedef struct PrmA80060B3C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    u16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    Sub8004DE88 unk10;
    u8 _pad18[0xC];
    Pair80060B3C unk24;
} PrmA80060B3C;

typedef struct PrmB80060B3C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    Pair80060B3C unk8;
    u16 unkC;
    s16 unkE;
} PrmB80060B3C;

typedef struct PrmC80060B3C {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} PrmC80060B3C;

typedef struct PrmD80060B3C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x8];
    Sub8004F1D4 unkE;
    u8 _pad14[0x2];
    s16 unk16;
} PrmD80060B3C;

typedef struct PrmE80060B3C {
    u16 unk0;
    u16 unk2;
    Sub8004DE88 unk4;
    Sub8004DE88 unkC;
    Sub8004DE88 unk14;
} PrmE80060B3C;

typedef struct PrmG80060B3C {
    Pair80060B3C unk0;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} PrmG80060B3C;

typedef union Prm80060B3C {
    PrmA80060B3C p0;
    PrmB80060B3C p1;
    PrmC80060B3C p2;
    PrmD80060B3C p3;
    PrmE80060B3C p4;
    PrmG80060B3C p6;
} Prm80060B3C;

typedef struct Elem8008223C {
    Sub8004F1D4 unk0;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 unk10;
    u8 _pad11[0xA7];
    Prm80060B3C unkB8;
} Elem8008223C;

typedef struct Elem8008422C {
    u8 _pad0[0x6];
    u16 unk6;
    u16 unk8;
    u8 _padA[0x2];
    u8 unkC[4];
    u8 unk10[4];
    u8 _pad14[0x4];
    u16 unk18;
    u8 unk1A[3];
    u8 unk1D;
    u8 unk1E[3];
    u8 _pad21[0x5];
    u8 unk26;
    u8 unk27;
    u8 unk28;
    u8 _pad29[0x3];
    s32 unk2C;
} Elem8008422C;

typedef struct Sub8008422C {
    u8 _pad0[0x12];
    s16 unk12;
} Sub8008422C;

typedef struct Obj8008422C {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 _pad19[0x7];
    s32 unk20;
    u16 unk24;
    s16 unk26;
    u16 unk28;
    u16 unk2A;
    u8 unk2C;
    u8 unk2D;
    u8 _pad2E[0x96];
    u16 unkC4;
    u16 unkC6;
    u16 unkC8;
    u8 _padCA[0x2];
    u8 unkCC;
    u8 unkCD;
    u8 unkCE;
} Obj8008422C;

typedef struct Obj80085500 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x8];
    u8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 _pad1D[0x9B];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
} Obj80085500;

typedef struct Elem80085500 {
    u16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    s16 unk6;
} Elem80085500;

typedef struct Sub80085500 {
    u8 unk0;
    u8 _pad1[0x7];
} Sub80085500;

typedef struct Obj80088FF0 {
    u8 _pad0[0x54];
    void (*unk54)(struct Obj80088FF0 *, s32);
} Obj80088FF0;

typedef struct Sub80071188 {
    u32 unk0;
    u8 _pad4[0x8];
    u16 unkC[4];
} Sub80071188;

typedef struct Sub80071188_unk4 {
    u8 _pad0[0x12];
    u16 unk12;
} Sub80071188_unk4;

typedef struct Elem80071188 {
    u8 _pad0[0x2];
    u16 unk2;
} Elem80071188;

typedef struct Obj80071188 {
    Sub80071188 *unk0;
    Sub80071188_unk4 *unk4;
    s32 *unk8;
} Obj80071188;

typedef struct Elem8004CF0C {
    u16 unk0;
    s8 unk2;
    u8 _pad3[0x3];
    u8 unk6;
    u8 _pad7[0x3];
} Elem8004CF0C;

typedef struct Sub8004CF0C {
    s16 unk0;
    u8 _pad2[0x8];
} Sub8004CF0C;

typedef struct Sub8007334C {
    u8 _pad0[0xC];
    s32 unkC;
    u8 _pad10[0x4];
    u16 unk14;
} Sub8007334C;

typedef struct Sub800787B0 {
    u8 _pad0[0x8];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x1];
    u8 unk11;
} Sub800787B0;

typedef struct Elem8006CE7C {
    s32 unk0;
    Obj8006FD84 *unk4;
} Elem8006CE7C;

typedef struct Obj80070994 {
    s32 unk0[16];
    u8 _pad40[0x8];
    Elem8006E85C **unk48;
    s32 unk4C;
    u8 _pad50[0xC];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006CE7C *unk84;
    s32 unk88;
    s32 unk8C;
    Elem8006DC20 *unk90;
    s32 *unk94;
    Obj8006FD84 *unk98;
    u32 unk9C;
    u8 _padA0[0x8];
    u32 unkA8;
    u32 unkAC;
    Elem8006E85C *unkB0;
    Elem8006E85C *unkB4;
    u8 _padB8[0x4];
    s32 unkBC;
    Sub8004DE88 *unkC0[4];
} Obj80070994;

typedef struct Obj8006FB14 {
    s16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 _padA[0x2];
    s16 unkC;
} Obj8006FB14;

typedef struct Sub80076548 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Sub80076548;

typedef struct Sub80075350 {
    u8 _pad0[0x14];
    u16 unk14;
} Sub80075350;

typedef struct Obj8007618C_fdat202 {
    Sub80075350 *unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0xC];
    u16 unk2A;
    u8 _pad2C[0xA];
    u16 unk36;
    u8 _pad38[0x4];
    s8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x2];
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj8007618C_fdat202 *unk48;
    s32 unk4C;
    void (*unk50)(struct Obj8007618C_fdat202 *, u8);
    void (*unk54)(struct Obj8007618C_fdat202 *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Sub8007618C_fdat202 unk64;
    u8 _padB4[0x18];
    Sub8004DE88 unkCC;
    u8 _padD4[0x8];
    Sub80076548 unkDC;
    Sub80076548 unkEC;
    u8 _padFC[0xC];
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    u8 _pad110[0x38];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
} Obj8007618C_fdat202;

typedef struct Sub8005218C {
    s16 unk0;
    s16 unk2;
} Sub8005218C;

typedef struct Sub800558B4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[2];
} Sub800558B4;

typedef struct Obj800558B4 {
    u8 _pad0[0x5C];
    u8 *unk5C;
    Sub800558B4 unk60;
    Sub800558B4 unk68;
    Sub800558B4 unk70;
    Sub800558B4 unk78;
} Obj800558B4;

typedef struct Obj80013A88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Obj80013A88;

typedef struct Rot8005C2F4 {
    s16 m[3][3];
    s16 pad;
} Rot8005C2F4;

typedef struct Light8005C2F4 {
    Rot8005C2F4 unk0[4];
    s16 unk50[3][3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} Light8005C2F4;

typedef struct Sv800584F4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv800584F4;

typedef union Col800573FC {
    u32 w;
    u8 b[4];
} Col800573FC;

typedef struct Mdl800573FC {
    Sv800584F4 *unk0;
    u16 unk4;
    u16 unk6;
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    Col800573FC *unk10;
    u16 unk14;
} Mdl800573FC;

typedef struct Lod800584F4 {
    s32 unk0;
    s32 unk4;
    u32 unk8;
    Mdl800573FC unkC[1];
} Lod800584F4;

typedef union Rot800584F4 {
    s16 m[3][3];
    s32 w[5];
} Rot800584F4;

typedef struct Mat800584F4 {
    Rot800584F4 r;
    s32 t[3];
} Mat800584F4;

typedef struct Ent800614C8 {
    Sub8004F1D4 unk0;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Ent800614C8;

typedef struct Obj800573FC {
    u32 *unk0;
    u8 _pad4[0x4];
    Lod800584F4 *unk8;
    Sub80053304 *unkC[0x184];
    Sv800584F4 *unk61C;
    u8 _pad620[0x50];
    u8 unk670[1];
    u8 _pad671[0x5DD7];
    u32 unk6448[16];
    u32 unk6488[16];
    u8 _pad64C8[0xC4];
    Light8005C2F4 unk658C[32];
    s32 unk728C;
    Elem8006DC20 *unk7290;
    u8 _pad7294[0x10];
    Obj80013A88 unk72A4;
    s32 unk72C4[3];
    u8 _pad72D0[0x24];
    Obj80013A88 unk72F4[4];
    Obj80013A88 unk7374[4];
    Mat800584F4 unk73F4;
    u8 _pad7414[0x40];
    Ent800614C8 unk7454[0x100];
} Obj800573FC;

typedef struct Elem8004DB1C {
    u16 unk0[16];
    u8 unk20[4];
} Elem8004DB1C;

typedef struct Joint80055420 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x14];
    Obj80013A88 unk28;
    u8 _pad48[0x34];
} Joint80055420;

typedef struct Pair80055420 {
    Sub8004DE88 unk0[2];
} Pair80055420;

typedef struct Part80055420 {
    u8 _pad0[0x14];
    u16 unk14;
    u8 _pad16[0x2];
    Pair80055420 *unk18;
} Part80055420;

typedef struct Mdl80055420 {
    s32 unk0;
    u8 _pad4[0x8];
    Part80055420 unkC[1];
} Mdl80055420;

typedef struct Obj80055420 {
    u8 _pad0[0x20];
    Joint80055420 *unk20;
} Obj80055420;

typedef struct Vec8004CE38 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec8004CE38;

typedef struct Vec80055420 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec80055420;

typedef struct Snd8004DC18 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    volatile u8 unk4;
} Snd8004DC18;

typedef union Un80055EA8 {
    Mdl80055420 *hdr;
    Part80055420 *parts;
} Un80055EA8;

typedef struct Scr80055EA8 {
    Obj80013A88 unk0;
    Obj80013A88 unk20;
    Vec80055420 unk40;
    u8 _pad4C[0x4];
    Sub80053304 *unk50;
    Un80055EA8 unk54;
    u8 _pad58[0x28];
    s32 unk80;
    s32 unk84;
    s32 unk88;
} Scr80055EA8;

typedef struct Vtx800573FC {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
} Vtx800573FC;

typedef struct Rec800573FC {
    u8 _pad0[0x6];
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
} Rec800573FC;

typedef struct Tag800573FC {
    u32 addr : 24;
    u32 len : 8;
} Tag800573FC;

typedef struct Poly800573FC {
    Tag800573FC unk0;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Poly800573FC;

typedef struct Scr800573FC {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    Col800573FC unkC;
    Mdl800573FC *unk10;
    u8 *unk14;
    s32 unk18;
    Tag800573FC *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Col800573FC unk2C;
    Sub8004F1D4 unk30;
} Scr800573FC;

typedef struct Buf800573FC {
    u8 _pad0[0x4];
    u8 *unk4;
    u8 *unk8;
} Buf800573FC;

typedef struct Obj8006E85C {
    s32 unk0[16];
    u8 _pad40[0x8];
    Elem8006E85C **unk48;
    s32 unk4C;
    u8 _pad50[0x8];
    s32 unk58[2];
    s32 *unk60;
    Sub8004DE88 unk64;
    Sub8004DE88 unk6C;
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006CE7C *unk84;
    s32 unk88;
    s32 unk8C;
    Elem8006DC20 *unk90;
    Elem8006CE7C *unk94;
    Obj8006FD84 *unk98;
    u8 _pad9C[0x14];
    Elem8006E85C *unkB0;
    Elem8006E85C *unkB4;
    u8 _padB8[0x4];
    s32 unkBC;
} Obj8006E85C;

typedef struct Sub8006F95C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
} Sub8006F95C;

typedef struct Obj8006F95C {
    s32 unk0[16];
    u8 _pad40[0x4];
    s32 unk44[4];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    Sub8006F95C unk6C;
    Sub8006F95C unk74;
    Elem8006CE7C *unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    Elem8006DC20 *unk8C;
    Elem8006DC20 *unk90;
    Elem8006CE7C *unk94;
    Elem8006CE7C *unk98;
    Obj8006FD84 *unk9C;
    Elem8006E85C *unkA0;
    Elem8006E85C *unkA4;
    Elem8006E85C *unkA8;
    Elem8006E85C *unkAC;
    u32 unkB0;
} Obj8006F95C;

typedef struct Vec80086874 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Vec80086874;

typedef struct Obj80086874 {
    Vec80086874 unk0;
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    u8 unk18;
    u8 _pad19[0x5];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 _pad24[0x2];
    Sub8004F1D4 unk26;
    s16 unk2C;
    u8 _pad2E[0x2];
    u32 unk30;
    u32 unk34;
} Obj80086874;

typedef struct Spad800584F4 {
    u8 _pad0[0x38];
    Mat800584F4 unk38;
    Mat800584F4 unk58;
    u8 _pad78[0xC];
    Mat800584F4 unk84;
} Spad800584F4;

typedef struct Cnt800584F4 {
    u8 _pad0[0x5];
    u8 unk5;
} Cnt800584F4;

typedef struct Xy80059D54 {
    s16 x;
    s16 y;
} Xy80059D54;

typedef union Sxy80059D54 {
    s32 w;
    Xy80059D54 h;
} Sxy80059D54;

typedef struct Spad80059D54 {
    u8 _pad0[0xC];
    Sxy80059D54 unkC;
    s32 unk10;
    s32 unk14;
} Spad80059D54;

typedef struct Vtx80059D54 {
    s32 unk0;
    s16 unk4;
    u8 unk6;
    u8 _pad7[0x1];
    Col800573FC unk8;
    s32 unkC;
} Vtx80059D54;

typedef struct Sv8005C2F4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv8005C2F4;

typedef struct Rec8005C2F4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    Elem8006DC20 *unk10;
    Light8005C2F4 *unk14;
} Rec8005C2F4;

typedef struct Elem8008AA58 {
    u8 _pad0[0x8];
    Pair80060B3C unk8;
} Elem8008AA58;

typedef struct Ft380057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft380057A3C;

typedef struct Ft480057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Ft480057A3C;

typedef struct Gt380057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Gt380057A3C;

typedef struct Gt480057A3C {
    Tag800573FC tag;
    Col800573FC unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
    s32 unk28;
    s32 unk2C;
    u16 unk30;
    u16 unk32;
} Gt480057A3C;

typedef struct Pk80057A3C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
} Pk80057A3C;

typedef struct PkF380057A3C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
} PkF380057A3C;

typedef struct PkF480057A3C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} PkF480057A3C;

typedef union Prim80057A3C {
    Ft380057A3C *f3;
    Ft480057A3C *f4;
    Gt380057A3C *g3;
    Gt480057A3C *g4;
} Prim80057A3C;

typedef struct Sv8005E758 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv8005E758;

typedef struct Node8005E758 {
    Sv8005E758 unk0;
    Sv8005E758 unk8;
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
} Node8005E758;

typedef struct Xy8005E758 {
    s16 x;
    s16 y;
} Xy8005E758;

typedef union Sxy8005E758 {
    s32 w;
    Xy8005E758 h;
} Sxy8005E758;

typedef struct Rgbc8005E758 {
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} Rgbc8005E758;

typedef union Col8005E758 {
    s32 w;
    Rgbc8005E758 c;
} Col8005E758;

typedef struct Gt48005EDFC {
    Tag800573FC tag;
    Col8005E758 unk4;
    Sxy8005E758 unk8;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    Sxy8005E758 unk10;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    Sxy8005E758 unk18;
    u8 unk1C;
    u8 unk1D;
    u16 unk1E;
    Sxy8005E758 unk20;
    u8 unk24;
    u8 unk25;
    u16 unk26;
} Gt48005EDFC;

typedef struct Spad8005E758 {
    u32 *unk0;
    u16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    s32 unk10;
    Node8005E758 unk14[3];
    Sxy8005E758 unk68;
    Sxy8005E758 unk6C;
    s32 unk70;
    s32 unk74;
    Gt48005EDFC *unk78;
    s32 unk7C;
} Spad8005E758;

typedef struct Line8005E758 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
} Line8005E758;

typedef struct Mode8005E758 {
    Tag800573FC tag;
    u8 _pad4[0x8];
} Mode8005E758;

typedef struct Arg8005EAEC {
    u8 _pad0[0x2];
    u16 unk2;
} Arg8005EAEC;

typedef struct Tag80069A5C {
    u32 unk0_0 : 24;
    u32 unk0_24 : 8;
} Tag80069A5C;

typedef struct Col80069A5C {
    u32 unk0_0 : 8;
    u32 unk0_8 : 8;
    u32 unk0_16 : 8;
    u32 unk0_24 : 8;
} Col80069A5C;

typedef struct Prim80069A5C {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u8 _pad1E[0x2];
} Prim80069A5C;

typedef struct Prim8006A13C {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u8 _pad1E[0x2];
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
} Prim8006A13C;

typedef struct Prim8006AAC8 {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    Col80069A5C unk10;
    s32 unk14;
    s32 unk18;
    Col80069A5C unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
} Prim8006AAC8;

typedef struct Prim8006B384 {
    Tag80069A5C unk0;
    Col80069A5C unk4;
    s32 unk8;
    s32 unkC;
    Col80069A5C unk10;
    s32 unk14;
    s32 unk18;
    Col80069A5C unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
    Col80069A5C unk28;
    s32 unk2C;
    u16 unk30;
    u8 _pad32[0x2];
} Prim8006B384;

typedef union Uv80069A5C {
    u16 unk0;
    struct {
        u8 unk0;
        u8 unk1;
    } b;
} Uv80069A5C;

typedef union Rgb80069A5C {
    Col80069A5C unk0;
    struct {
        u8 unk0;
        u8 unk1;
        u8 unk2;
        u8 unk3;
    } b;
} Rgb80069A5C;

typedef struct Vtx80069A5C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    Uv80069A5C unk8;
    u8 _padA[0x2];
    Rgb80069A5C unkC;
    s32 unk10;
    u32 unk14;
} Vtx80069A5C;

typedef struct Obj80069A5C {
    Vtx80069A5C unk0[3];
    Vtx80069A5C *unk48;
    Vtx80069A5C *unk4C;
    Vtx80069A5C *unk50;
    u8 _pad54[0x4];
} Obj80069A5C;

typedef struct Obj8006A13C {
    Vtx80069A5C unk0[5];
    Vtx80069A5C *unk78;
    Vtx80069A5C *unk7C;
    Vtx80069A5C *unk80;
    Vtx80069A5C *unk84;
    u8 _pad88[0x4];
} Obj8006A13C;

typedef union Un80069A5C {
    Prim80069A5C *ft3;
    Prim8006A13C *ft4;
    Prim8006AAC8 *gt3;
    Prim8006B384 *gt4;
} Un80069A5C;

typedef struct Cv80067EBC {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Cv80067EBC;

typedef struct Vtx80067EBC {
    s32 unk0;
    s16 unk4;
    u8 unk6;
    u8 unk7;
    Cv80067EBC unk8;
} Vtx80067EBC;

typedef struct Poly80067EBC {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
} Poly80067EBC;

typedef struct Model80067EBC {
    u8 _pad0[0x4];
    u16 unk4;
    u8 _pad6[0x2];
    u8 *unk8;
    u8 _padC[0x4];
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x6];
} Model80067EBC;

typedef struct Bank80067EBC {
    u8 _pad0[0xC];
    Model80067EBC unkC[1];
} Bank80067EBC;

typedef struct Obj80067EBC {
    Bank80067EBC *unk0;
    u8 _pad4[0xB14];
    u8 unkB18[1];
} Obj80067EBC;

typedef struct Obj80068D18 {
    u32 *unk0;
    u8 _pad4[0xB1C];
    u8 unkB20[1];
} Obj80068D18;

typedef union Hdr80067EBC {
    u32 w;
    struct {
        u8 unk0;
        u8 unk1;
        u8 unk2;
        u8 unk3;
    } b;
} Hdr80067EBC;

typedef struct Ent80067EBC {
    u32 *unk0;
    u32 unk4;
} Ent80067EBC;

typedef struct Nrm80068D18 {
    u8 _pad0[0x6];
    s16 unk6;
} Nrm80068D18;

typedef struct Scr80069A5C {
    u8 _pad0[0x4];
    Un80069A5C unk4;
    s32 unk8;
    u8 _padC[0x20];
    Col80069A5C unk2C;
    u8 _pad30[0x320];
    Hdr80067EBC unk350;
    Model80067EBC *unk354;
    u8 *unk358;
    u8 *unk35C;
    s32 unk360;
    s32 unk364;
    s32 unk368;
    Tag80069A5C *unk36C;
    Tag80069A5C *unk370;
    u8 *unk374;
    s32 unk378;
    s32 unk37C;
    Ent80067EBC *unk380;
    Ent80067EBC *unk384;
    Ent80067EBC *unk388;
    Ent80067EBC *unk38C;
    Cv80067EBC unk390;
} Scr80069A5C;

typedef struct PkFt380058B88 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
} PkFt380058B88;

typedef struct PkFt480058B88 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} PkFt480058B88;

typedef union Pk80058B88 {
    Pk80057A3C h;
    PkFt380058B88 ft3;
    PkFt480058B88 ft4;
} Pk80058B88;

typedef struct Sub800772E8 {
    u8 _pad0[0x4];
    Elem8006DC20 *unk4;
    u8 _pad8[0x6];
    u16 unkE;
} Sub800772E8;

typedef struct Desc80077894 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    s16 unkA;
    Sub8004DE88 unkC;
    u16 unk14;
    u8 _pad16[0x4];
    u16 unk1A;
    u8 _pad1C[0x6];
    Sub80077894 unk22;
} Desc80077894;

typedef struct Tbl80077894 {
    Elem80077894 unk0[4];
    Obj80077854 unkB0[2];
} Tbl80077894;

typedef struct Seg8007BE54 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg8007BE54;

typedef struct Elem8007BE54 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem8007BE54;

typedef struct Sub8007BE54 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem8007BE54 *unk20;
} Sub8007BE54;

typedef struct Hdr8007BE54 {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr8007BE54;

typedef struct Part8007BE54 {
    u8 _pad0[0x3C];
    u16 unk3C;
} Part8007BE54;

typedef struct Tbl8007BE54 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x1];
} Tbl8007BE54;

typedef struct Sub80073104 {
    void (*unk0)();
    void (*unk4)();
} Sub80073104;

typedef struct Elem800730DC {
    u8 _pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    u16 *unk28;
    Sub80073104 *unk2C;
    u32 unk30_0 : 8;
    u32 unk30_8 : 1;
    u32 unk30_9 : 3;
    u32 unk30_12 : 1;
    u32 unk30_13 : 1;
    u32 unk30_14 : 14;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u8 _pad38[0x8];
} Elem800730DC;

typedef struct Elem800658B8 {
    Elem800730DC *unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 _pad12[0x2];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    u8 _pad1A[0x2];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 _pad22[0x2];
    s32 unk24;
    u8 _pad28[0x2];
    u16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x2];
} Elem800658B8;

typedef struct Tbl800658B8 {
    Elem800658B8 unk0[16];
    s32 unk300;
    s32 unk304;
} Tbl800658B8;

typedef struct Light800658B8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 _padE[0x2];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 _pad16[0x2];
    s32 unk18;
    s16 unk1C;
    u8 _pad1E[0x2];
} Light800658B8;

typedef struct Scr800658B8 {
    u8 _pad0[0x5C];
    Light800658B8 unk5C[4];
    s32 unkDC;
} Scr800658B8;

typedef struct Scr8006137C {
    u8 _pad0[0x300];
    s32 unk300[3];
} Scr8006137C;

typedef struct Mdl800614C8 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    u16 unkE;
    Sv800584F4 unk10;
    Sv800584F4 unk18;
    Sv800584F4 unk20;
    Sv800584F4 unk28;
} Mdl800614C8;

typedef struct Ft4800614C8 {
    Tag800573FC tag;
    u32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u8 _pad1E[0x2];
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
} Ft4800614C8;

typedef struct Fog800614C8 {
    u8 unk0;
    u8 _pad1[0x3F];
} Fog800614C8;

typedef struct Scr800614C8 {
    Ft4800614C8 *unk0;
    u8 *unk4;
    Tag800573FC *unk8;
    Sv800584F4 unkC;
    Sv800584F4 unk14;
    Mat800584F4 unk1C;
    Mat800584F4 unk3C;
    u32 unk5C;
    s32 unk60;
    s32 unk64;
    s16 unk68;
    s16 unk6A;
    s16 unk6C;
} Scr800614C8;

typedef struct Pk80063B24 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} Pk80063B24;

typedef struct Part80063B24 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x6];
} Part80063B24;

typedef struct PkHdr80063B24 {
    u8 unk0;
    u8 len;
    u8 unk2;
    u8 mode;
} PkHdr80063B24;

typedef union PkWord80063B24 {
    u32 w;
    PkHdr80063B24 b;
} PkWord80063B24;

typedef struct Gt380063B24 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Gt380063B24;

typedef struct Gt480063B24 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
    s32 unk28;
    s32 unk2C;
    u16 unk30;
    u16 unk32;
} Gt480063B24;

typedef struct Spad80063B24 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    PkWord80063B24 unkC;
    Part80063B24 *unk10;
    u8 *unk14;
    Sv800584F4 *unk18;
    s32 unk1C;
    u32 *unk20;
    s32 unk24;
    s32 unk28;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
} Spad80063B24;

typedef struct Ft380064268 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft380064268;

typedef struct Ft480064268 {
    Tag800573FC tag;
    Col8005E758 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Ft480064268;

typedef union Prim80064268 {
    Ft380064268 *f3;
    Ft480064268 *f4;
    Gt380063B24 *g3;
    Gt480063B24 *g4;
} Prim80064268;

typedef struct Spad80064268 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    PkWord80063B24 unkC;
    Part80063B24 *unk10;
    u8 *unk14;
    s32 unk18;
    u32 *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 _pad2C[0xB4];
    s32 unkE0;
    Sub8004DE88 unkE4;
} Spad80064268;

typedef struct Tr80064E8C {
    u8 _pad0[0xC];
    Mat800584F4 unkC;
} Tr80064E8C;

typedef union Un80064E8C {
    Mat800584F4 rot;
    Tr80064E8C tr;
} Un80064E8C;

typedef struct Spad80064E8C {
    u8 _pad0[0xEC];
    Mat800584F4 unkEC;
    Un80064E8C unk10C;
} Spad80064E8C;

typedef struct Box80066950 {
    Sv800584F4 unk0;
    Sv800584F4 unk8;
} Box80066950;

typedef struct Scr80066950 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Elem800658B8 *unkC;
    Sv800584F4 unk10;
    Box80066950 unk18;
    Sv800584F4 unk28;
    s32 unk30[3];
    u8 _pad3C[0x4];
    Vtx80059D54 *unk40;
    s32 unk44[3];
    u8 _pad50[0x4];
    s32 unk54[3];
    u8 _pad60[0x4];
    Obj80013A88 unk64;
    u8 *unk84;
} Scr80066950;

typedef struct Obj8006735C {
    Bank80067EBC *unk0;
    u8 _pad4[0x664];
    u8 unk668[1];
} Obj8006735C;

typedef struct Obj80053908 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x2];
    s32 unk8;
} Obj80053908;

typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct Vtx80055A24 {
    SVECTOR v[2];
} Vtx80055A24;

typedef union Hdr800574D8 {
    u32 w;
    u8 b[4];
} Hdr800574D8;

typedef struct Elem80055A24 {
    u8 *unk0;
    u8 _pad4[0x4];
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    Hdr800574D8 *unk10;
    u16 unk14;
    u16 unk16;
    Vtx80055A24 *unk18;
} Elem80055A24;

typedef struct Blk80055A24 {
    s32 unk0;
    u8 _pad4[0x4];
    s32 unk8;
    Elem80055A24 unkC[1];
} Blk80055A24;

typedef struct Res8004BF94 {
    s32 unk0[4];
} Res8004BF94;

typedef union Sub8004BF94 {
    u8 b[8];
    s32 w[2];
} Sub8004BF94;

typedef struct Obj8004BF94 {
    s32 unk0;
    volatile Sub8004BF94 unk4;
    volatile s32 unkC;
    volatile Sub8004BF94 unk10;
    volatile s32 unk18;
} Obj8004BF94;

typedef struct Obj80015E48 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
} Obj80015E48;

typedef struct Copy8005414C {
    s32 unk0[4];
    s16 unk10;
    u8 _pad12[0x3A];
    s32 unk4C[4];
    s16 unk5C;
    u8 _pad5E[0x1E];
} Copy8005414C;

typedef struct Elem8005414C {
    u16 unk0;
    s16 unk2[3];
    s16 unk8[3];
    s16 unkE[3];
} Elem8005414C;

typedef struct Vtx8005C910 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
} Vtx8005C910;

typedef struct Rot8005BAA8 {
    s16 m[3][3];
    s16 pad;
} Rot8005BAA8;

typedef struct Mat8005BAA8 {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} Mat8005BAA8;

typedef struct Light8005BAA8 {
    Rot8005BAA8 unk0[4];
    s16 unk50[3][3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} Light8005BAA8;

typedef struct Sub8007229C {
    void (*unk0)();
    void (*unk4)();
} Sub8007229C;

typedef struct Elem8007229C {
    u8 _pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    u16 *unk28;
    Sub8007229C *unk2C;
    u32 unk30_0 : 8;
    u32 unk30_8 : 1;
    u32 unk30_9 : 3;
    u32 unk30_12 : 1;
    u32 unk30_13 : 1;
    u32 unk30_14 : 14;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u8 _pad38[0x8];
} Elem8007229C;

typedef struct Sv80060B08 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv80060B08;

typedef struct Elem80060C54 {
    Sv80060B08 unk0;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Elem80060C54;

typedef struct Tag8005C910 {
    u32 addr : 24;
    u32 len : 8;
} Tag8005C910;

typedef struct Rgbc8005C910 {
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} Rgbc8005C910;

typedef union Col8005C910 {
    s32 w;
    Rgbc8005C910 c;
} Col8005C910;

typedef struct Ft38005C910 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft38005C910;

typedef struct Ft48005C910 {
    Tag8005C910 tag;
    Col8005C910 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Ft48005C910;

typedef struct Pk8005C910 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} Pk8005C910;

typedef struct Part8005C910 {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 *unk8;
    u8 _padC[0x2];
    u16 unkE;
    u32 *unk10;
    u16 unk14;
    u8 _pad16[0x6];
} Part8005C910;

typedef struct Tmd8005C910 {
    u8 _pad0[0xC];
    Part8005C910 unkC[1];
} Tmd8005C910;

typedef struct PkHdr8005C910 {
    u8 unk0;
    u8 len;
    u8 unk2;
    u8 mode;
} PkHdr8005C910;

typedef union PkWord8005C910 {
    u32 w;
    PkHdr8005C910 b;
} PkWord8005C910;

typedef struct Cv8005C910 {
    u8 r;
    u8 g;
    u8 b;
    u8 cd;
} Cv8005C910;

typedef union CvWord8005C910 {
    s32 w;
    Cv8005C910 c;
} CvWord8005C910;

typedef struct Spad8005C910 {
    u8 _pad0[0x4];
    u8 *unk4;
    u8 *unk8;
    PkWord8005C910 unkC;
    Part8005C910 *unk10;
    u8 _pad14[0x4];
    s32 unk18;
    u32 *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    CvWord8005C910 unk2C;
} Spad8005C910;

typedef struct Sub8004EDA8 {
    u8 _pad0[0xC];
    u16 unkC[1];
} Sub8004EDA8;

typedef struct Sub8004F0B8 {
    s16 unk0;
    u8 _pad2[0x6];
} Sub8004F0B8;

typedef struct View8007DB6C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 _pad4[0x2];
    u16 unk6;
    u16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    Sub8004DE88 unk12;
    u8 _pad1A[0x2];
    Sub8004EDA8 *unk1C;
    Sub8004F0B8 unk20;
    Sub8004F0B8 unk28;
    Sub8004F0B8 unk30;
    Sub8004F0B8 unk38;
    Sub8004F0B8 unk40;
    Sub8004F0B8 unk48;
} View8007DB6C;

typedef struct Obj80073138 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    Sub8004DE88 unk10;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 _pad1E[0xA];
    u16 unk28;
    u16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u8 _pad32[0x4];
    u16 unk36;
    u8 _pad38[0x4];
    u8 unk3C;
    u8 unk3D;
    u8 _pad3E[0x1];
    u8 unk3F;
    u8 _pad40[0x1];
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj80073138 *unk48;
    u8 _pad4C[0x4];
    void (*unk50)(struct Obj80073138 *, u8);
    void (*unk54)(struct Obj80073138 *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    View8007DB6C unk64;
    u8 _padB4[0x18];
    s16 unkCC;
    s16 unkCE;
    s16 unkD0;
    s16 unkD2;
    u8 _padD4[0x34];
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    u8 _pad110[0x38];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
} Obj80073138;

/* @externs */
extern u8 D_800895C8;
s32 func_800309A8(s32 arg0, s32 arg1, void (*arg2)(void));
s32 func_8004BE10(void);
extern Vs8004BF94 D_8019B48C;
extern u8 D_80041BC0;
void func_8004DB64(s16 arg0);
void func_8004DB90(void);
s16 func_8004F190(Elem8004F1D4 *arg0, s16 arg1, u8 arg2);
void func_8004EFC8(void);
s32 func_8004EE68(Obj8004EE14 *arg0);
s32 func_8004F1D4(Obj8004EE14 *arg0, Sub8004F1D4 *arg1);
void func_80053DEC(Elem80054008 *arg0);
extern Elem80056B30 D_801A3E2C[8];
extern s32 D_801A3DA4;
s32 rsin(s32 arg0);
void func_80061CA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801DDD18[3][0x400];
void func_80015538(s32 *arg0, s32 arg1, s32 arg2);
void func_8006CEC0(void);
extern s32 D_8019B550[];
extern s32 *D_8019D830;
extern s32 D_8019D83C;
extern s32 D_8019D840;
void func_80072B20(s32 arg0);
void func_80072B30(s32 arg0);
s32 func_80055420(Obj80055420 *arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8);
void func_8004EEC4(Obj8004EE14 *arg0);
void func_80074D40(void);
s32 func_8004F240(Obj8004EE14 *arg0, Sub8004F1D4 *arg1);
s32 func_8004F2F0(Obj8004EE14 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2);
s32 func_8004F29C(Obj8004EE14 *arg0, Sub8004F1D4 *arg1);
void func_800748BC(Obj800732FC *arg0);
s32 func_8007785C(void);
void func_80077AF8(s32 arg0, s32 arg1);
extern Obj800781F0 *D_80039D18;
extern Obj800781F0 *D_80039D30;
void func_80081914(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7);
void func_800787B0(Obj800732FC *arg0);
void func_800788C0(Obj800732FC *arg0);
void func_8004EF78(Obj8004EE14 *arg0);
void func_8007CB90(void);
extern u8 D_80194739;
extern u8 D_8019473A;
extern s32 *D_8019473C;
extern u16 D_80194742;
extern u16 D_80194744;
extern u16 D_80194746;
extern u16 D_80194748;
extern s32 D_8019474C;
void func_80086444(s32 arg0, Obj800825D4 *arg1, Sub8004F1D4 *arg2, u8 arg3, s32 arg4);
s16 func_8006DB54(s16 arg0, Obj8008825C *arg1);
void func_80088130(Obj8008825C *arg0, Sub8004F1D4 *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5);
extern s8 D_801C40CC;
extern s16 D_801C40CE;
extern u8 D_801A3E28;
extern u8 D_801A3E29;
extern u8 D_801A3E2A;
extern u8 D_801A3E2B;
void func_800893A4(void);
void func_800894B4(void);
void MulRotMatrix(s32 *arg0);
extern s32 D_80041BA0;
extern u8 D_80041BB8;
extern u8 D_80041BBA;
extern u8 D_80041BBB;
extern u8 D_80041BBD;
extern volatile u8 D_80041BC2;
extern s8 D_80041BC8;
extern s8 D_80041BC9;
extern s8 D_80041BCA;
extern s8 D_80041BCB;
extern s8 D_80041BCC;
extern s8 D_80041BCD;
extern s8 D_80041BCE;
void SsSetMVol(s32 arg0, s32 arg1);
void func_80016DA8(void);
void SsEnd(void);
void func_80016114(void *arg0);
s32 func_8001628C(void);
s32 rand(void);
extern u8 D_80031A94[];
void SsSetSerialVol(s32 arg0, s16 arg1, s16 arg2);
extern u16 D_80041BBE;
extern u8 D_80041BC1;
extern s32 D_80041BC4;
void func_8004DD34(s32 arg0);
extern Obj80056BEC *D_8019D954;
extern Obj800573FC D_8019D960;
extern s32 D_801A3D98;
void DrawSync(s32 arg0);
void DrawOTag(u32 *arg0);
void PutDispEnv(u8 *arg0);
void PutDrawEnv(u8 *arg0);
s32 GetRCnt(s32 arg0);
s32 func_800162A0(s32 arg0);
void func_8004D6E4(void);
void func_80056C84(void);
void func_80064268(u16 arg0, s32 arg1, s32 arg2);
void func_80064D58(u32 arg0);
void func_800655BC(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
s32 func_8007291C(void);
s32 func_80073454(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3);
void func_8006D030(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006D084(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006E3D0(s32 *arg0, Sub8004F1D4 *arg1, s32 *arg2);
extern s32 D_8019D844;
extern Hit800736CC D_8019D848;
void func_8004E0C8(Sub8007618C_fdat202 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
s32 func_8004E448(Obj8004EE14 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
void func_8004EBA8(Obj8004EE14 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004EC58(Obj8004EE14 *arg0, s32 arg1, s32 arg2);
void func_8004ECB4(Obj8004EE14 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80073E34(Obj800732FC *arg0, Sub8004DE88 *arg1);
void func_800752C8(Obj8007618C_fdat202 *arg0, s32 arg1, s32 arg2);
s32 func_800736CC(Obj800732FC *arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
extern s32 D_8019D838;
s32 func_80014D78(s32 arg0);
void func_80077148(Obj80077248 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Obj80077A7C *D_8019B484;
extern u8 D_8019B5A8[];
Obj80077854 *func_80077854(void);
void func_80077894(Obj80077854 *arg0, u8 *arg1);
s32 func_8004CE38(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004D04C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3);
void func_8004E0A4(Obj8004DE88 *arg0, Sub8004DE88 *arg1);
void func_80076338(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8007A09C();
extern u8 D_80039C5D;
void func_800131D0(Sub8004EFB8 *arg0, s32 arg1, s16 arg2);
extern Elem8004C840 D_80041BD0[];
s16 SsVabOpenHead(u32 *arg0, s32 arg1);
s16 SsVabTransBodyPartly(u8 *arg0, s32 arg1, s16 arg2);
void SsVabTransCompleted(s32 arg0);
void func_8004D394(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem8004D6E4 D_80041DE0[];
void func_8004D090(void);
void func_8004D114(Elem8004CF0C *arg0);
extern Elem800529A8 D_80089834[];
void func_800520B8(s32 arg0, s32 arg1, s32 arg2, Elem800529A8 *arg3);
extern Sub80053304 *D_8019D96C[];
extern s32 D_8019D968;
void func_80056ED4(Obj80053908 *arg0);
extern Obj800558A8 D_8019DF80[];
void func_800552A4(Obj800558A8 *arg0);
extern Elem80056450 D_801A3EEC[];
void func_800135E8(Elem80056450 *arg0, Sub80056450 *arg1, s32 arg2);
extern Elem80056D5C D_8019D858[];
extern s8 D_8019D871;
extern s8 D_8019D872;
extern s8 D_8019D873;
extern s8 D_8019D8F1;
extern s8 D_8019D8F2;
extern s8 D_8019D8F3;
extern s32 D_8019D850;
extern Elem8006DC20 *D_801A4BF0;
extern s32 D_801A3D94;
extern u8 D_8008C990[];
extern u8 D_80089990[];
void SetGeomOffset(s32 arg0, s32 arg1);
void SetGeomScreen(s32 arg0);
void SetDefDrawEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetDefDispEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetFarColor(s32 arg0, s32 arg1, s32 arg2);
void func_80056CA4(void);
void func_80055238(void);
void func_80056B30(void);
void func_800154D8(u8 *arg0, u8 *arg1, s32 arg2);
extern s32 D_8019D964[];
void func_8006DBB8(s32 *arg0, Elem8006DC20 *arg1);
s32 func_80070E60(Obj8006D0DC *arg0, s32 arg1);
Elem80071148 *func_800710D0(s32 arg0);
extern Elem8006DC20 D_801C40F0[];
extern s32 D_801DC0F4;
extern Elem80072A30 D_80194A70[];
Sub80076F38 *func_80076EBC(Obj80076F38 *arg0, Obj80076F38 *arg1, Sub8004DE88 *arg2);
void func_80085948(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);
void func_80085A88(s32, Sub800771CC *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8007C740();
void func_8008001C(Obj800732FC *arg0, s32 arg1);
void func_80080FE4();
void func_80081358();
extern u16 D_8008AC3A;
extern u16 D_8008C3BC[];
extern u8 D_8019B480;
extern Elem8008223C D_801A60C4[];
extern Elem8008422C D_8008C054[];
void LoadAverageCol(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4);
void func_80056550(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6);
s32 func_800823E4(Obj8008422C *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 arg7);
Sub8008422C *func_80084548(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern Obj80085500 D_8008A978;
extern Elem80085500 D_8008BE18[];
extern Sub80085500 D_8008BE54[];
void func_80083EE8();
void func_80084410(Obj80085500 *arg0, s32 arg1, Sub8004F1D4 *arg2, s32 arg3);
Obj80085500 *func_80088B78(s32 arg0);
s32 func_8006C9D4(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3);
void func_80082284(s32 arg0, s32 arg1, u8 *arg2, s16 *arg3, Obj8006C9D4 *arg4);
Obj80085500 *func_80085500(s32 arg0, Sub8004F1D4 *arg1, u32 *arg2);
void func_800860A4(s32 arg0, Obj8006C9D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void SsVabClose(s16 arg0);
extern Sub8004CF0C D_80042086[];
void SsUtKeyOffV(s16 arg0);
s16 SsUtKeyOnV(s16 voice, s16 vabId, s16 prog, s16 tone, s16 note, s16 fine, s16 voll, s16 volr);
Obj800736CC *func_8007275C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4);
Obj800732FC *func_8007334C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801DC0F8;
extern s32 D_801DE518[3][64][16];
s32 func_8006E380(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80070848(s32 arg0, Obj80070994 *arg1);
s32 func_80012794(s16 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6);
extern Obj800781F0 D_80040FA0[];
void func_80077E10(void);
void func_8007738C(void);
void func_80077C80(void);
void func_80077798(Obj800732FC *arg0, s32 arg1);
void func_80078258(Obj800732FC *arg0, s32 arg1, s32 arg2);
void func_800760AC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_80079C94();
void func_8007DB6C(Obj80073138 *arg0, s32 arg1);
void func_8007F414();
void func_8007F938();
void func_80084040(Obj80085394 *arg0);
void func_8007FCCC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
extern volatile s32 D_800895C4;
s32 func_80016278(s32);
extern s32 D_80089744[];
void func_800608C4(Sub8005218C *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8006F2B8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
void func_80055880(u8 *arg0, Sub800558B4 *arg1);
void func_8006D1A0(Obj8006D0DC *arg0, s32 arg1);
s32 CdSyncCallback(s32 arg0);
extern Elem8004DB1C D_80031764[];
extern s16 D_80041B90;
extern s16 D_80041B92;
extern s16 D_80041B94;
extern s16 D_80041B9A;
extern volatile s32 D_800895CC;
extern Elem8006CE7C D_8008D190[];
extern Elem8006E85C *D_801DC0FC[];
s32 SquareRoot0(s32 arg0);
void func_80013AFC(s16 arg0, Obj80013A88 *arg1);
void func_8004DC38(u8 arg0);
void func_8006D394(Obj8006D0DC *arg0, s32 *arg1);
s32 func_8006EB24(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8006EEF0(s32 *arg0, ...);
s32 ratan2(s32 arg0, s32 arg1);
s32 rcos(s32 arg0);
s32 CdRead2(s32 arg0);
s32 CdControl(s32 arg0, u8 *arg1, s32 arg2);
void SetRotMatrix(Obj80013A88 *arg0);
void SetTransMatrix(Obj80013A88 *arg0);
void func_80055AF0(s32 arg0);
void func_80055D00(Scr80055EA8 *arg0, s32 arg1);
void func_80055DD8(Scr80055EA8 *arg0, s32 arg1);
extern s32 D_80194734;
extern Buf800573FC *D_8019D95C[];
void func_80057964(s32 arg0);
void func_8006EBC0(Obj8006E85C *arg0, Obj8006D0DC *arg1, s32 arg2);
void func_8006E410(Obj8006E85C *arg0);
extern Elem8006DC20 *D_801DC100;
void func_8006D560(Sub8006D560 *arg0, s32 *arg1);
void func_8006F0F0(Obj8006F95C *arg0, Obj8006D0DC *arg1);
u32 func_8006FDDC(Obj8006FD84 *arg0, s32 *arg1, s32 *arg2);
s32 func_8006F4EC(s32 arg0, Elem8006E85C *arg1, s32 *arg2, Sub8006F95C *arg3);
void func_8006EDB4(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, s32 arg2);
void func_80070C88(Obj80070994 *arg0, Obj8006D0DC *arg1);
void func_80070AEC(Obj80070994 *arg0);
Elem8006E85C **func_8006F95C(Sub8006D560 *arg0, Sub8004F1D4 *arg1, s32 arg2);
extern Mat800584F4 D_800AD190;
void func_80057A3C(u16 arg0, s32 arg1, s32 arg2);
void func_80058B88(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
extern Vtx80059D54 D_8019DFD0[];
extern Sv800584F4 *D_8019DF7C;
void func_80059D20(Sv800584F4 *v, Sxy80059D54 *sxy, s32 *p, s32 *z);
extern s32 D_80194730;
void Square0(Vec8004CE38 *v0, Vec8004CE38 *v1);
void func_8005C2F4(Elem8006DC20 *arg0, s32 arg1, Rec8005C2F4 **arg2, Rec8005C2F4 **arg3, Sv8005C2F4 *arg4);
void func_8005A980(Rec8005C2F4 *arg0);
void func_80062E78(Rec8005C2F4 *arg0);
s32 func_8006137C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3);
void func_8005D8B4(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10);
void func_8005D66C(s32 arg0, u16 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5, s32 arg6);
extern u8 D_80039C70[];
extern Sub8004DE88 D_8008A1C8;
extern Elem8008AA58 D_8008AA58[];
void func_8005E370(s32 arg0, u8 arg1, u8 *arg2);
void func_8005DCF0(u16 arg0, Elem80072A30 *arg1, Light8005C2F4 *arg2);
void func_8005DC1C(u16 arg0, Sub8004F1D4 *arg1, Light8005C2F4 *arg2);
void func_8005CB8C(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair80060B3C *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);
void func_800614C8(s32 arg0);
s32 func_8005C020(Sub8004F1D4 *arg0);
void func_8005F3B0(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Elem8008AA58 *arg2, Pair80060B3C *arg3, s32 arg4);
void func_8005FA5C(Sub8004F1D4 *arg0, Elem8008AA58 *arg1, Pair80060B3C *arg2, s32 arg3, s32 arg4);
void func_80060020(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3);
void func_8005D500(u16 arg0, u16 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_8005FCD8(Sub8004F1D4 *arg0, Elem8008AA58 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80057A18(Scr800573FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8005E758(Node8005E758 *arg0);
void SetDrawMode(Mode8005E758 *p, s32 dfe, s32 dtd, s32 tpage, void *tw);
void func_8005EDFC(Node8005E758 *arg0);
void func_800587F4(Scr800573FC *arg0, u16 arg1, s32 arg2);
void func_80058AB4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80058AD8(Sub8004F1D4 *arg0, s32 *arg1, s32 arg2);
void func_80058B0C(Sv800584F4 *arg0, s32 *arg1, s32 arg2);
void func_80058B30(Sv800584F4 *arg0, Sv800584F4 *arg1, Sv800584F4 *arg2, Col800573FC *arg3, s32 arg4);
void func_80058B68(Sub8004F1D4 *arg0);
void SetColorMatrix(Obj80013A88 *m);
void SetBackColor(s32 arg0, s32 arg1, s32 arg2);
void SetLightMatrix(Rot8005C2F4 *m);
void SetFogNearFar(s32 arg0, s32 arg1, s32 arg2);
void ApplyMatrixLV(Obj80013A88 *m, Vec8004CE38 *v0, Vec8004CE38 *v1);
s32 func_8005C100(s16 *arg0, s16 *arg1);
s32 func_80066950(Elem8006DC20 *arg0, s32 arg1);
void func_8006735C(u16 arg0);
void func_800681B8(u16 arg0, s32 arg1);
void func_8005B810(u16 arg0, s32 arg1);
void func_80063B24(u16 arg0, s32 arg1);
extern Sub8004DE88 D_80039C78;
extern Sub8004DE88 D_8008A208;
extern u16 D_8008A20A;
Obj800732FC *func_8007352C(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
extern Sub8004DE88 D_8008A210;
extern u16 D_8008A212;
Sub800772E8 *func_80073D5C(Obj800732FC *arg0, s32 arg1);
Sub800772E8 *func_8006C95C(s32 arg0);
extern Tbl80077894 D_8019B4A0;
s32 func_8004ECEC(Sub8007618C_fdat202 *arg0);
s32 func_80073CD0(Obj800732FC *arg0, Sub8004DE88 *arg1);
void func_8007A448(Obj800732FC *arg0, s32 arg1);
s32 func_8007FF5C(Obj800732FC *arg0);
void func_800753D8(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8007888C(Obj800732FC *arg0);
void func_800789A4(Obj800732FC *arg0);
void func_80075804(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8007843C();
void func_80078B0C(Obj800732FC *arg0);
s32 func_8004EE14(Obj8004EE14 *arg0);
void func_80075368(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800783C0();
void func_800771CC(Obj800771CC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8007A590(void);
void func_80075460(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80079144();
void func_800797D0();
void func_8007668C(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_80076638(Obj800732FC *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007A3C8(Obj800732FC *arg0);
extern s16 D_80194764[];
extern s16 D_80194766;
s32 func_800132CC(s32 arg0, s32 arg1, s32 arg2);
extern Tbl8007BE54 D_8008A348[];
extern Hdr8007BE54 *D_8019DB6C[];
extern s32 D_8008A914;
extern s32 D_8008A918;
extern s32 D_8008A91C;
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
s32 func_80015258(Sub8004DE88 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_800732FC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void func_80078BF8(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_80078C30(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_80078C50(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_80078C6C(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A5EC(Obj800732FC *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8007B27C(Obj8007A108 *arg0);
void func_80084B44(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_80087660(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_800850F4(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_800870B8(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_80087E08(Obj800732FC *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
void func_80088C28(s32 arg0, s32 arg1, Obj800732FC *arg2);
extern Tbl800658B8 D_801A5DB4;
s32 func_80061338(s32 arg0, s32 arg1);
extern Mdl800614C8 *D_80089980[];
extern Fog800614C8 D_801C4120[];
extern s32 D_801A4BEC;
void func_80064088(s32 arg0, u16 arg1);
void func_80063034(s32 arg0, u16 arg1);
void func_80063AC8(Spad80063B24 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80063A88(u8 *arg0, s32 *arg1, s32 arg2);
void func_80063AAC(s32 *arg0, s32 arg1);
void func_8006676C(void);
void func_80064158(s32 arg0);
void func_80064204(Spad80064268 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80065198(Spad80064268 *arg0, u16 arg1, s32 arg2);
void func_800654E8(Spad80064268 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006559C(Sub8004DE88 *arg0);
void func_8006550C(Sub8004DE88 *arg0, s32 *arg1, s32 arg2);
void func_80065540(u8 *arg0, s32 *arg1, s32 arg2);
void func_80065564(u8 *arg0, u8 *arg1, u8 *arg2, s32 *arg3, s32 arg4);
extern u16 D_80031564[];
void func_80067080(u16 arg0);
s32 func_800672F4(s32 arg0, s32 arg1, s32 arg2);
void func_80067324(u8 *arg0, Cv80067EBC *arg1);
void func_80067344(Cv80067EBC *arg0);
void func_800693A4(Ent80067EBC *arg0);
void func_80069C8C(Ent80067EBC *arg0);
void func_8006BA20(Ent80067EBC *arg0);
void func_8006C560(Ent80067EBC *arg0);
void func_80067EE4(u16 arg0);
s32 func_80068158(Scr80069A5C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80068180(u8 *arg0, u8 *arg1);
void func_800681A0(u8 *arg0);
void func_8006A55C(Ent80067EBC *arg0);
void func_8006B0D0(Ent80067EBC *arg0);
extern Obj800781F0 D_8008C490;
extern Obj800781F0 *D_80039D34;
extern s32 D_8004A284;
extern Obj8004BF94 D_8004A288;
extern u16 D_80039D08[];
extern u8 D_80039D2A;
extern u8 D_80039CAC;
extern s32 D_801B40C8[];
void VSync(s32 arg0);
void InitHeap2(s32 *arg0, s32 arg1);
void SsUtAllKeyOff(s32 arg0);
void func_80056D5C(void);
void func_8004BE54(void);
void func_8006CF18(void);
void func_80072C34(void);
void func_80016E64(void);
void func_8004FE84(void);
void func_8008223C(void);
void func_80088F84(void);
void func_800818C0(void);
void func_80056668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8002A4B0(s32 arg0);
void func_8004C938(void);
void func_80029B70(s32 arg0, volatile Sub8004BF94 *arg1, s32 arg2);
void func_80029B80(s32 arg0, volatile Sub8004BF94 *arg1, s32 arg2);
s32 func_8004BEB0(void);
void func_80012298(void);
void func_80089558(void);
void func_80072488(void);
void func_80072A30(void);
void func_800781BC(void);
void func_800865D8(void);
void func_8004D1D0(s32 arg0, s32 arg1);
void func_80062020(Res8004BF94 *arg0);
void func_80081C9C(Res8004BF94 *arg0);
void func_8004D184(Res8004BF94 *arg0);
void func_80016D64(void);
void func_8004BE88(void);
extern Obj80015E48 D_8009D190;
void *func_8001606C(Obj80015E48 *arg0, s32 arg1, void *arg2, s32 arg3);
void func_800552F0(void);
Obj800558A8 *func_800553CC(void);
void func_8005334C(u16 *arg0, Elem80054008 *arg1);
s32 func_800540DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800144FC(s32 *arg0, s16 *arg1);
void func_8005405C(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3);
u16 *func_80053450(u16 *arg0, Elem80054008 *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800539A8(u16 *arg0, Elem80054008 *arg1, s32 arg2, s32 arg3);
void RotMatrix(s16 *arg0, s16 (*arg1)[3]);
void func_80054008(Elem80054008 *arg0, s32 arg1);
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
void func_800752F8(struct Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80075EF0(Obj80073138 *arg0, s32 arg1, s32 arg2, s16 *arg3, void (*arg4)());
void func_80078D08(Obj80073138 *arg0, s32 arg1, void (*arg2)());
void func_8007A4F8(struct Obj800732FC *arg0, s32 arg1, s32 arg2);
s32 func_8007DA1C(Obj80073138 *arg0);
void func_80078344();
void func_800789D8();

#endif /* FDAT203_H */
