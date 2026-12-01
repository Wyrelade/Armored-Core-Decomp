#ifndef FDAT202_H
#define FDAT202_H

#include "common.h"
#include "gte.h"

/* @types */
typedef struct Sub8004DE88 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sub8004DE88;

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

typedef struct Sub8007618C {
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
    Sub8004ECA8 *unk1C;
    Sub8004EFB8 unk20;
    Sub8004EFB8 unk28;
    Sub8004EFB8 unk30;
    Sub8004EFB8 unk38;
    Sub8004EFB8 unk40;
    Sub8004EFB8 unk48;
} Sub8007618C;

typedef struct Sub80075350 {
    u8 _pad0[0xC];
    s32 unkC;
    u8 _pad10[0x4];
    u16 unk14;
} Sub80075350;

typedef struct Sub80076548 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Sub80076548;

typedef struct Obj8007618C {
    Sub80075350 *unk0;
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
    u8 unk40;
    u8 unk41;
    u8 _pad42[0x6];
    struct Obj8007618C *unk48;
    s32 unk4C;
    void (*unk50)(struct Obj8007618C *, u8);
    void (*unk54)(struct Obj8007618C *, s32, s32);
    void (*unk58)();
    void (*unk5C)();
    s32 unk60;
    Sub8007618C unk64;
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
    u8 unk14A;
    u8 unk14B;
    u8 unk14C;
    u8 _pad14D[0xF];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
} Obj8007618C;

typedef struct Hit800736CC {
    s32 unk0;
    Obj8007618C *unk4;
} Hit800736CC;

typedef struct Sub80078B14 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} Sub80078B14;

typedef struct Elem80078B14 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 _pad6[0x22];
    Sub8004ECA8 *unk28;
} Elem80078B14;

typedef struct Obj80078CFC {
    Sub80075350 *unk0;
    Elem80078B14 *unk4;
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
    u16 unk32;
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
    struct Obj80078CFC *unk48;
    s32 unk4C;
    void (*unk50)();
    void (*unk54)();
    void (*unk58)();
    void (*unk5C)();
    struct Obj800558A8 *unk60;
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
    s16 unk74;
    Sub8004DE88 unk76;
    u8 _pad7E[0x2];
    Sub8004ECA8 *unk80;
    u8 _pad84[0x78];
    Sub80078B14 unkFC;
    u8 _pad106[0x42];
    u16 unk148;
    u8 _pad14A[0x12];
    s32 unk15C;
    u16 unk160;
    u16 unk162;
    u16 unk164;
    u8 _pad166[0xA];
} Obj80078CFC;

typedef struct Sub80078CFC {
    void (*unk0)(void);
    u8 _pad4[0x1C];
    void (*unk20[1])(Obj80078CFC *);
} Sub80078CFC;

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

typedef struct Obj8007A19C {
    u8 _pad0[0x1000];
    u8 unk1000[0x200];
    u8 unk1200[1];
} Obj8007A19C;

typedef struct Obj80083928 {
    u8 _pad0[0x8];
    s32 unk8;
    u8 _padC[0xC];
    s16 unk18[3];
    u8 unk1E;
    u8 unk1F;
    u8 unk20;
    u8 unk21;
} Obj80083928;

typedef struct Obj80085394 {
    u8 _pad0[0x10];
    s8 unk10;
    u8 _pad11[0x1];
    s16 unk12;
    void (*unk14)();
    u16 unk18;
    u16 unk1A;
    s16 unk1C;
    u8 _pad1E[0x9A];
    s16 unkB8;
    u16 unkBA;
    s16 unkBC;
    u8 _padBE[0x2];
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
} Obj80087A24;

typedef union Sub800899E8 {
    s16 unk0;
    u8 unk0_u8[3];
} Sub800899E8;

typedef struct Obj800895B0 {
    s16 unk0[3];
    u8 _pad6[0x2];
    s32 unk8;
    u8 _padC[0x2];
    s16 unkE;
    u8 _pad10[0x2];
    s16 unk12;
    u8 _pad14[0x4];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24[3];
    s16 unk2A;
    s16 unk2C;
    u8 _pad2E[0x2];
    s32 unk30;
    u32 unk34;
    s32 unk38;
    u8 _pad3C[0x7C];
    Sub800899E8 unkB8;
    u8 _padBC[0x2];
    u16 unkBE;
} Obj800895B0;

typedef struct Sub8008B320 {
    u8 _pad0[0x10];
    u8 unk10[0x54];
    u8 unk64[1];
} Sub8008B320;

typedef struct Obj8008B320 {
    u8 _pad0[0x4];
    Sub8008B320 *unk4;
} Obj8008B320;

typedef struct Elem80052338 {
    u8 _pad0[0x10];
    s32 unk10;
} Elem80052338;

typedef struct Elem8005460C {
    s16 unk0[3];
    s16 unk6[3];
    s16 unkC[3];
    s16 unk12;
    s16 unk14[3][3];
    u16 unk26;
    s32 unk28[3];
    u8 _pad34[0x14];
    struct Elem8005460C *unk48;
    s16 unk4C[3];
    s16 unk52[3];
    s16 unk58[3];
    s16 unk5E[3];
    s16 unk64[3];
    u8 _pad6A[0x12];
} Elem8005460C;

typedef struct Obj80053908 {
    u8 _pad0[0x5];
    u8 unk5;
    u8 _pad6[0x2];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Obj80053908;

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
    Obj80053908 *unk1C;
    struct Elem8005460C *unk20;
    struct Obj800558A8 **unk24;
} Obj800558A8;

typedef struct Obj80055E20 {
    u8 _pad0[0x20];
    Elem8005460C *unk20;
} Obj80055E20;

typedef struct Elem80057134 {
    s8 unk0;
    u8 _pad1[0x17];
} Elem80057134;

typedef struct Obj80070A00 {
    u8 _pad0[0x4];
    s32 unk4[8];
    s32 unk24[8];
    s32 unk44[8];
} Obj80070A00;

typedef struct Obj800718B4 {
    s32 unk0;
    u8 _pad4[0x4];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x4];
    s32 unk14;
} Obj800718B4;

typedef struct Obj80075750 {
    u8 _pad0[0x164];
    u16 unk164;
} Obj80075750;

typedef struct Sub8006F234 {
    s16 unk0[3][3];
    u8 _pad12[0x2];
    s32 unk14[3];
} Sub8006F234;

typedef struct Obj8006F234 {
    u8 _pad0[0x50];
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u8 _pad56[0x2];
    u16 unk58;
    u16 unk5A;
    u16 unk5C;
    u8 _pad5E[0x2];
    s32 unk60;
    u8 _pad64[0x3A];
    s16 unk9E[3];
    s32 unkA4;
    u8 _padA8[0x28];
    s32 unkD0;
    u8 _padD4[0x10];
    Sub8006F234 unkE4;
} Obj8006F234;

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

typedef struct Obj8008AE44 {
    s32 unk0[7];
    s32 unk1C[7];
} Obj8008AE44;

typedef struct {
    u8 flags;
    u8 pad1;
    u16 val;
} Obj80075280;

typedef struct Elem8004C7A8 {
    s16 unk0;
    u8 _pad2[0x2];
    u32 *unk4;
} Elem8004C7A8;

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

typedef struct Elem80051CDC {
    u8 _pad0[0x2];
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s16 unk8;
} Elem80051CDC;

typedef struct Obj80052F90 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 _pad8[0x4];
    u8 unkC;
    u8 _padD[0x1];
    u8 unkE;
    u8 _padF[0x1];
} Obj80052F90;

typedef struct Sub80052F90 {
    u8 _pad0[0x4];
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
} Sub80052F90;

typedef struct Sub80056A54 {
    u8 _pad0[0x14];
} Sub80056A54;

typedef struct Elem80056A54 {
    Sub80056A54 unk0;
    Sub80056A54 unk14;
    Sub80056A54 unk28;
    Sub80056A54 unk3C;
    u8 _pad50[0x18];
} Elem80056A54;

typedef struct Elem80057360 {
    u8 unk0[0x5C];
    u8 unk5C[0x24];
} Elem80057360;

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

typedef struct Elem80071DC4 {
    s32 unk0;
} Elem80071DC4;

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
    u32 unk30_14 : 1;
    u32 unk30_15 : 13;
    u32 unk30_28 : 4;
    u32 unk34_0 : 12;
    u32 unk34_12 : 12;
    u32 unk34_24 : 1;
    u32 unk34_25 : 7;
    u8 _pad38[0x8];
} Elem800730DC;

typedef struct Sub8004F1D4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004F1D4;

typedef struct Pair8006131C {
    s16 unk0;
    s16 unk2;
} Pair8006131C;

typedef struct Elem800736AC {
    Sub8004F1D4 unk0;
    s16 unk6;
    Sub8004F1D4 unk8;
    s16 unkE;
    Pair8006131C unk10;
    Sub80073104 *unk14;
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
} Elem800736AC;

typedef struct Elem80074728 {
    s32 unk0;
    u8 _pad4[0x4];
    Sub8004DE88 unk8;
    u8 _pad10[0x22];
    u16 unk32;
    u8 _pad34[0x36];
    u16 unk6A;
    u16 unk6C;
    u8 _pad6E[0x102];
} Elem80074728;

typedef struct Sub800781E8 {
    u8 _pad0[0x6];
    s16 unk6;
} Sub800781E8;

typedef struct Elem800781E8 {
    u8 _pad0[0x4];
    Sub800781E8 *unk4;
} Elem800781E8;

typedef struct Sub8007BA2C {
    s16 unk0;
    s16 unk2;
} Sub8007BA2C;

typedef struct Elem8007BA2C {
    s32 unk0;
    u8 _pad4[0x8];
    Sub8007BA2C unkC;
    s32 unk10[6];
    s32 unk28[2];
} Elem8007BA2C;

typedef struct PrmA8006131C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    u16 unk8;
    s16 unkA;
    s16 unkC;
    u16 unkE;
    Sub8004DE88 unk10;
    u8 _pad18[0xC];
    Pair8006131C unk24;
} PrmA8006131C;

typedef struct PrmB8006131C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x2];
    Pair8006131C unk8;
    u16 unkC;
    s16 unkE;
} PrmB8006131C;

typedef struct PrmC8006131C {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} PrmC8006131C;

typedef struct PrmD8006131C {
    Sub8004F1D4 unk0;
    u8 _pad6[0x8];
    Sub8004F1D4 unkE;
    u8 _pad14[0x2];
    s16 unk16;
} PrmD8006131C;

typedef struct PrmE8006131C {
    u16 unk0;
    u16 unk2;
    Sub8004DE88 unk4;
    Sub8004DE88 unkC;
    Sub8004DE88 unk14;
} PrmE8006131C;

typedef struct PrmG8006131C {
    Pair8006131C unk0;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} PrmG8006131C;

typedef union Prm8006131C {
    PrmA8006131C p0;
    PrmB8006131C p1;
    PrmC8006131C p2;
    PrmD8006131C p3;
    PrmE8006131C p4;
    PrmG8006131C p6;
} Prm8006131C;

typedef struct Elem800835A0 {
    Sub8004F1D4 unk0;
    s16 unk6;
    u8 _pad8[0x6];
    s16 unkE;
    u8 unk10;
    u8 _pad11[0xA7];
    Prm8006131C unkB8;
} Elem800835A0;

typedef struct Elem80085580 {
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
} Elem80085580;

typedef struct Sub80085580 {
    u8 _pad0[0x12];
    s16 unk12;
} Sub80085580;

typedef struct Obj80085580 {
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
} Obj80085580;

typedef struct Sub8005715C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Sub8005715C;

typedef struct Elem8005715C {
    u32 *unk0;
    u8 _pad4[0x70];
    Sub8005715C unk74;
} Elem8005715C;

typedef struct Obj8005715C {
    s32 unk0;
    Elem8005715C unk4[2];
} Obj8005715C;

typedef struct Obj8006FB14 {
    s16 unk0;
    u8 _pad2[0x2];
    s16 unk4;
    u8 _pad6[0x2];
    s16 unk8;
    u8 _padA[0x2];
    s16 unkC;
} Obj8006FB14;

typedef struct Sub80071610 {
    Sub8004DE88 *unk0;
} Sub80071610;

typedef struct Obj80071610 {
    u8 _pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    u8 _pad74[0x20];
    Sub80071610 *unk94;
    u8 _pad98[0x4];
    u32 unk9C;
    u8 _padA0[0x8];
    u32 unkA8_0 : 3;
    u32 unkA8_3 : 12;
    u32 unkA8_15 : 4;
    u32 unkA8_19 : 12;
    u32 unkA8_31 : 1;
    u32 unkAC_0 : 3;
    u32 unkAC_3 : 12;
    u32 unkAC_15 : 4;
    u32 unkAC_19 : 12;
    u32 unkAC_31 : 1;
    u8 _padB0[0x10];
    Sub8004DE88 *unkC0[4];
} Obj80071610;

typedef struct Obj80073170 {
    Elem800736AC unk0[0x200];
    Elem800736AC *unk6800[0x80];
    u16 unk6A00;
} Obj80073170;

typedef struct Sub80079CDC {
    u8 _pad0[0x8];
    s32 unk8;
    s32 unkC;
    u8 _pad10[0x1];
    u8 unk11;
} Sub80079CDC;

typedef struct Obj80086854 {
    u8 _pad0[0x6];
    s16 unk6;
    u8 _pad8[0x8];
    s8 unk10;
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
} Obj80086854;

typedef struct Elem80086854 {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Elem80086854;

typedef struct Sub80086854 {
    u8 unk0;
    u8 _pad1[0x7];
} Sub80086854;

typedef struct Obj80073598 {
    Sub8004DE88 unk0;
    u8 _pad8[0x16];
    u16 unk1E;
    u16 unk20;
} Obj80073598;

typedef struct Elem8007DF08 {
    u8 _pad0[0x7];
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 _padA[0x32];
} Elem8007DF08;

typedef struct Obj8007DF08 {
    u8 unk0;
    u8 _pad1[0x2C1];
    Elem8007DF08 unk2C2[1];
} Obj8007DF08;

typedef struct Sub80055EB8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 _pad6[0x2];
} Sub80055EB8;

typedef struct Obj80055EB8 {
    u8 _pad0[0x5C];
    u8 *unk5C;
    Sub80055EB8 unk60;
    Sub80055EB8 unk68;
    Sub80055EB8 unk70;
    Sub80055EB8 unk78;
} Obj80055EB8;

typedef struct Obj80082D04 {
    s32 unk0;
    u8 _pad4[0x12];
    u16 unk16;
    s16 unk18;
    s16 unk1A;
} Obj80082D04;

typedef union Hdr800574D8 {
    u32 w;
    u8 b[4];
} Hdr800574D8;

typedef struct SVECTOR {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct Vtx80055A24 {
    SVECTOR v[2];
} Vtx80055A24;

typedef struct Elem80055A24 {
    u8 *unk0;
    u16 unk4;
    u16 unk6;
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

typedef struct Elem8004DA1C {
    u16 unk0[16];
    u8 unk20[4];
} Elem8004DA1C;

typedef union Un8008C95C {
    s32 w;
    Sub8007BA2C h;
} Un8008C95C;

typedef struct Elem8008C95C {
    Un8008C95C unk0;
    s16 unk4;
    s16 unk6;
} Elem8008C95C;

typedef struct Part80055A24 {
    u8 _pad0[0x12];
    s16 unk12;
    u8 _pad14[0x14];
    Sub8006F234 unk28;
    u8 _pad48[0x34];
} Part80055A24;

typedef struct Obj80055A24 {
    u8 _pad0[0x20];
    Part80055A24 *unk20;
} Obj80055A24;

typedef struct Sub8008C95C {
    u32 unk0_0 : 24;
    u32 unk0_24 : 8;
} Sub8008C95C;

typedef struct Obj8008C6FC {
    Sub8006F234 unk0;
    u8 _pad20[0xFC];
    s32 unk11C;
    Sub8004DE88 unk120;
    Sub8004DE88 unk128;
    s32 unk130[3];
    u8 _pad13C[0x4];
    Sub8008C95C *unk140;
    u8 *unk144;
    Sub8006F234 unk148;
    s32 unk168;
    u8 _pad16C[0x4];
    Elem8008C95C unk170[3];
} Obj8008C6FC;

typedef struct Sub8004C98C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Sub8004C98C;

typedef struct VECTOR {
    s32 vx;
    s32 vy;
    s32 vz;
    s32 pad;
} VECTOR;

typedef struct Vec8004C98C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Vec8004C98C;

typedef struct Snd8004DB18 {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    volatile u8 unk4;
} Snd8004DB18;

typedef union Un800564AC {
    Blk80055A24 *blk;
    Elem80055A24 *elem;
} Un800564AC;

typedef struct Scr800564AC {
    Sub8006F234 unk0;
    Sub8006F234 unk20;
    VECTOR unk40;
    Obj80053908 *unk50;
    Un800564AC unk54;
    u8 _pad58[0x28];
    s32 unk80;
    s32 unk84;
    s32 unk88;
} Scr800564AC;

typedef struct Sub80087BC8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Sub80087BC8;

typedef struct Elem80087BC8 {
    u8 _pad0[0xE];
    u16 unkE;
} Elem80087BC8;

typedef struct Obj80087BC8 {
    Elem80087BC8 *unk0;
    s32 unk4;
} Obj80087BC8;

typedef struct Sub8008C178 {
    u8 _pad0[0x10];
    u16 unk10;
} Sub8008C178;

typedef struct Elem8008C178 {
    u8 *unk0;
    s32 unk4;
    u8 _pad8[0x4];
    u16 unkC;
    u8 _padE[0x2];
    u16 unk10;
    u8 _pad12[0x2];
    Sub8008C178 *unk14;
} Elem8008C178;

typedef struct Obj8008C178 {
    u8 unk0;
    u8 _pad1[0xB];
    u8 *unkC;
    u8 _pad10[0x4];
    u16 *unk14;
} Obj8008C178;

typedef struct Sub8008C178b {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6[1];
} Sub8008C178b;

typedef struct Sub8008C178c {
    u16 unk0;
    u8 unk2[1];
} Sub8008C178c;

typedef struct Obj8008C95C {
    Sub8008C95C unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Obj8008C95C;

typedef struct Mat8008D3B0 {
    s16 unk0[3][3];
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Mat8008D3B0;

typedef struct Obj8008D3B0 {
    Mat8008D3B0 unk0;
    Mat8008D3B0 unk20;
    Mat8008D3B0 unk40;
    Mat8008D3B0 unk60;
    Mat8008D3B0 unk80;
    Mat8008D3B0 unkA0;
    Mat8008D3B0 unkC0;
    Mat8008D3B0 unkE0;
    Mat8008D3B0 unk100;
    Sub8004DE88 unk120;
    u8 _pad128[0x18];
    u32 *unk140;
    s32 unk144;
} Obj8008D3B0;

typedef struct Rgbc80057A00 {
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} Rgbc80057A00;

typedef union Word80057A00 {
    u32 w;
    u8 b[4];
    Rgbc80057A00 c;
} Word80057A00;

typedef struct Elem8005A364 {
    s32 unk0;
    s16 unk4;
    u8 unk6;
    u8 _pad7[0x1];
    Word80057A00 unk8;
    s32 unkC;
} Elem8005A364;

typedef struct Rot8005C904 {
    s16 unk0[3][3];
    u8 _pad12[0x2];
} Rot8005C904;

typedef struct Light8005C904 {
    Rot8005C904 unk0[4];
    s16 unk50[3][3];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 _pad65;
    u16 unk66;
} Light8005C904;

typedef struct Mat80058B04 {
    s32 unk0[5];
    s32 unk14[3];
} Mat80058B04;

typedef struct Obj80062090 {
    Sub8004DE88 unk0;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
} Obj80062090;

typedef struct Obj80057A00 {
    u32 *unk0;
    u8 _pad4[0x4];
    Blk80055A24 *unk8;
    Obj80053908 *unkC[0x184];
    SVECTOR *unk61C;
    u8 _pad620[0x500];
    Elem8005A364 unkB20[1];
    u8 _padB30[0x5DC8];
    u32 unk68F8[16];
    u32 unk6938[16];
    u8 _pad6978[0xC4];
    Light8005C904 unk6A3C[32];
    s32 unk773C;
    Elem800730DC *unk7740;
    u8 _pad7744[0x10];
    Sub8006F234 unk7754;
    Vec8004C98C unk7774;
    u8 _pad7780[0x24];
    Sub8006F234 unk77A4[4];
    Sub8006F234 unk7824[4];
    Mat80058B04 unk78A4;
    u8 _pad78C4[0x40];
    Obj80062090 unk7904[0x100];
} Obj80057A00;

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

typedef struct Prim80057A00 {
    Sub8008C95C unk0;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Prim80057A00;

typedef struct Pkt80057A00 {
    u8 _pad0[0x6];
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
} Pkt80057A00;

typedef struct Scr80057A00 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    Hdr800574D8 unkC;
    Elem80055A24 *unk10;
    u8 *unk14;
    s32 unk18;
    Sub8008C95C *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Word80057A00 unk2C;
    Sub8004C98C unk30;
    u8 _pad36[0xAA];
    Word80057A00 unkE0;
    Sub8004C98C unkE4;
} Scr80057A00;

typedef struct Ft38005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
} Ft38005804C;

typedef struct Ft48005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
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
} Ft48005804C;

typedef struct Gt38005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
} Gt38005804C;

typedef struct Gt48005804C {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u16 unk26;
    Word80057A00 unk28;
    s32 unk2C;
    u16 unk30;
    u16 unk32;
} Gt48005804C;

typedef union Prim8005804C {
    Ft38005804C f3;
    Ft48005804C f4;
    Gt38005804C g3;
    Gt48005804C g4;
} Prim8005804C;

typedef struct PkLf38005804C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
} PkLf38005804C;

typedef struct PkLf48005804C {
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
} PkLf48005804C;

typedef struct PkLg38005804C {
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
} PkLg38005804C;

typedef struct PkLg48005804C {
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
} PkLg48005804C;

typedef struct PkFt38005804C {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
} PkFt38005804C;

typedef struct PkFt48005804C {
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
} PkFt48005804C;

typedef union Pk8005804C {
    PkLf38005804C lf3;
    PkLf48005804C lf4;
    PkLg38005804C lg3;
    PkLg48005804C lg4;
    PkFt38005804C ft3;
    PkFt48005804C ft4;
} Pk8005804C;

typedef struct Scr80058B04 {
    u8 _pad0[0x38];
    Mat80058B04 unk38;
    Sub8006F234 unk58;
    u8 _pad78[0xC];
    Sub8006F234 unk84;
} Scr80058B04;

typedef struct Half8005A364 {
    u16 unk0;
    u16 unk2;
} Half8005A364;

typedef union Un8005A364 {
    s32 w;
    Half8005A364 h;
} Un8005A364;

typedef struct Scr8005A364 {
    u8 _pad0[0xC];
    Un8005A364 unkC;
    s32 unk10;
    s32 unk14;
} Scr8005A364;

typedef struct Elem8005C904 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    Elem800730DC *unk10;
    Light8005C904 *unk14;
} Elem8005C904;

typedef struct Pk8005D76C {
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
} Pk8005D76C;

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

typedef struct Obj80068D18 {
    u32 *unk0;
    u8 _pad4[0xB1C];
    u8 unkB20[1];
} Obj80068D18;

typedef struct Elem8006F4D8 {
    u8 _pad0[0xE];
    u16 unkE;
    u8 _pad10[0x4];
} Elem8006F4D8;

typedef struct Obj8006D9DC {
    u16 unk0;
    u8 _pad2[0x2];
    s32 unk4[8];
    s32 unk24[8];
    s32 unk44[8];
    Elem8006F4D8 unk64[1];
} Obj8006D9DC;

typedef struct Elem8006D9DC {
    s32 unk0;
    Obj8006D9DC *unk4;
} Elem8006D9DC;

typedef struct Sub8006F4D8 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Sub8006F4D8;

typedef struct Obj8006F4D8 {
    s32 unk0[16];
    u8 _pad40[0x8];
    Elem8006F4D8 **unk48;
    s32 unk4C;
    u8 _pad50[0x8];
    s32 unk58[2];
    s32 *unk60;
    Sub8004DE88 unk64;
    Sub8004DE88 unk6C;
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006D9DC *unk84;
    s32 unk88;
    s32 unk8C;
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    Obj8006D9DC *unk98;
    u8 _pad9C[0x14];
    Elem8006F4D8 *unkB0;
    Elem8006F4D8 *unkB4;
    u8 _padB8[0x4];
    s32 unkBC;
} Obj8006F4D8;

typedef struct Node8005EF38 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
    u8 unk10;
    u8 unk11;
    u8 _pad12[0x2];
    s32 unk14;
    s32 unk18;
} Node8005EF38;

typedef struct Scr8005EF38 {
    Sub8008C95C *unk0;
    u16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    s32 unk10;
    Node8005EF38 unk14[3];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    u8 _pad78[0x4];
    s32 unk7C;
} Scr8005EF38;

typedef struct Line8005EF38 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
} Line8005EF38;

typedef struct Mode8005EF38 {
    Sub8008C95C tag;
    u8 _pad4[0x8];
} Mode8005EF38;

typedef struct Arg8005F2CC {
    u8 _pad0[0x2];
    u16 unk2;
} Arg8005F2CC;

typedef struct Xy8005F5DC {
    s16 x;
    s16 y;
} Xy8005F5DC;

typedef union Pt8005F5DC {
    s32 w;
    Xy8005F5DC v;
} Pt8005F5DC;

typedef struct Poly8005F5DC {
    Sub8008C95C tag;
    Word80057A00 unk4;
    Pt8005F5DC unk8;
    u8 unkC;
    u8 unkD;
    u16 unkE;
    Pt8005F5DC unk10;
    u8 unk14;
    u8 unk15;
    u16 unk16;
    Pt8005F5DC unk18;
    u8 unk1C;
    u8 unk1D;
    u8 _pad1E[0x2];
    Pt8005F5DC unk20;
    u8 unk24;
    u8 unk25;
    u8 _pad26[0x2];
} Poly8005F5DC;

typedef struct Scr8005F5DC {
    Sub8008C95C *unk0;
    u16 unk4;
    s16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 _padE[0x2];
    s32 unk10;
    Node8005EF38 unk14[3];
    Pt8005F5DC unk68;
    Pt8005F5DC unk6C;
    s32 unk70;
    s32 unk74;
    Poly8005F5DC *unk78;
    s32 unk7C;
} Scr8005F5DC;

typedef struct Scr80061F44 {
    u8 _pad0[0x300];
    s32 unk300[3];
} Scr80061F44;

typedef struct Mdl80062090 {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    u16 unkC;
    u16 unkE;
    SVECTOR unk10;
    SVECTOR unk18;
    SVECTOR unk20;
    SVECTOR unk28;
} Mdl80062090;

typedef struct Ft480062090 {
    Sub8008C95C tag;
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
} Ft480062090;

typedef struct Fog80062090 {
    u8 unk0;
    u8 _pad1[0x3F];
} Fog80062090;

typedef struct Scr80062090 {
    Ft480062090 *unk0;
    u8 *unk4;
    Sub8008C95C *unk8;
    SVECTOR unkC;
    SVECTOR unk14;
    Mat80058B04 unk1C;
    Mat80058B04 unk3C;
    u32 unk5C;
    s32 unk60;
    s32 unk64;
    s16 unk68;
    s16 unk6A;
    s16 unk6C;
} Scr80062090;

typedef struct Scr80064684 {
    s32 unk0;
    u8 *unk4;
    u8 *unk8;
    Hdr800574D8 unkC;
    Elem80055A24 *unk10;
    u8 *unk14;
    u8 *unk18;
    s32 unk1C;
    Sub8008C95C *unk20;
    s32 unk24;
    s32 unk28;
    Word80057A00 unk2C;
} Scr80064684;

typedef struct Pkt80064684 {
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
} Pkt80064684;

typedef struct Gt380064684 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
} Gt380064684;

typedef struct Gt480064684 {
    Sub8008C95C tag;
    Word80057A00 unk4;
    s32 unk8;
    s32 unkC;
    Word80057A00 unk10;
    s32 unk14;
    s32 unk18;
    Word80057A00 unk1C;
    s32 unk20;
    u16 unk24;
    u8 _pad26[0x2];
    Word80057A00 unk28;
    s32 unk2C;
    u16 unk30;
    u8 _pad32[0x2];
} Gt480064684;

typedef union Prim80064684 {
    Gt380064684 g3;
    Gt480064684 g4;
} Prim80064684;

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

typedef struct Tr800659EC {
    u8 _pad0[0xC];
    Sub8006F234 unkC;
} Tr800659EC;

typedef union Un800659EC {
    Sub8006F234 rot;
    Tr800659EC tr;
} Un800659EC;

typedef struct Scr800659EC {
    u8 _pad0[0xEC];
    Mat80058B04 unkEC;
    Un800659EC unk10C;
} Scr800659EC;

typedef struct Sv800674B0 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Sv800674B0;

typedef struct Box800674B0 {
    Sv800674B0 unk0;
    Sv800674B0 unk8;
} Box800674B0;

typedef struct Scr800674B0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Elem800658B8 *unkC;
    Sv800674B0 unk10;
    Box800674B0 unk18;
    Sv800674B0 unk28;
    s32 unk30[3];
    u8 _pad3C[0x4];
    Elem8005A364 *unk40;
    s32 unk44[3];
    u8 _pad50[0x4];
    s32 unk54[3];
    u8 _pad60[0x4];
    Sub8006F234 unk64;
    u8 *unk84;
} Scr800674B0;

typedef struct Scr800705D8 {
    s32 unk0[0x11];
    s32 unk44[4];
    s32 unk54[3];
    s32 unk60[3];
    Sub8004DE88 unk6C;
    Sub8004DE88 unk74;
    Elem8006D9DC *unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    Elem800730DC *unk8C;
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    Elem8006D9DC *unk98;
    Obj8006D9DC *unk9C;
    Elem8006F4D8 *unkA0;
    Elem8006F4D8 *unkA4;
    Elem8006F4D8 *unkA8;
    Elem8006F4D8 *unkAC;
    u32 unkB0;
} Scr800705D8;

typedef struct Scr80071ADC {
    s32 unk0[16];
    u8 _pad40[0x8];
    Elem8006F4D8 **unk48;
    s32 unk4C;
    u8 _pad50[0xC];
    s32 unk5C[3];
    s32 unk68[3];
    Sub8004DE88 unk74;
    Sub8004DE88 unk7C;
    Elem8006D9DC *unk84;
    s32 unk88;
    s32 unk8C;
    Elem800730DC *unk90;
    Elem8006D9DC *unk94;
    Obj8006D9DC *unk98;
    u8 _pad9C[0x14];
    Elem8006F4D8 *unkB0;
    Elem8006F4D8 *unkB4;
    u8 _padB8[0x4];
    s32 unkBC;
} Scr80071ADC;

typedef struct Sub800749A0 {
    u8 _pad0[0xC];
    s32 unkC;
} Sub800749A0;

typedef struct Obj800749A0 {
    Sub800749A0 *unk0;
} Obj800749A0;

typedef struct Elem80078598 {
    u8 _pad0[0x4];
    Elem800730DC *unk4;
    u8 _pad8[0x6];
    u16 unkE;
} Elem80078598;

typedef struct Desc80078B14 {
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
    Sub80078B14 unk22;
} Desc80078B14;

typedef struct Tbl80078B14 {
    Elem80078B14 unk0[288];
    Obj80078CFC unk3180[1];
} Tbl80078B14;

typedef union Un8007EF94 {
    u16 h;
    s32 w;
} Un8007EF94;

typedef struct Tbl8007D2F8 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 _pad5[0x1];
} Tbl8007D2F8;

typedef struct Elem8007D2F8 {
    u8 _pad0[0x26];
    u16 unk26;
    u8 _pad28[0x54];
} Elem8007D2F8;

typedef struct Sub8007D2F8 {
    u8 _pad0[0xE];
    s16 unkE;
    u8 _pad10[0x10];
    Elem8007D2F8 *unk20;
} Sub8007D2F8;

typedef struct Hdr8007D2F8 {
    u8 _pad0[0x14];
    s32 unk14;
} Hdr8007D2F8;

typedef struct Part8007D2F8 {
    u8 _pad0[0x3C];
    u16 unk3C;
} Part8007D2F8;

typedef struct Seg8007D2F8 {
    Sub8004DE88 unk0;
    Sub8004DE88 unk8;
} Seg8007D2F8;

typedef struct Elem8006131C {
    u8 _pad0[0x8];
    Pair8006131C unk8;
} Elem8006131C;

typedef struct Ent8006131C {
    Sub8004F1D4 unk0;
    s16 unk6;
    u8 _pad8[0x10];
} Ent8006131C;

typedef struct Obj80015E48 {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    s32 *unk8;
    s32 unkC;
} Obj80015E48;

typedef struct Copy80054750 {
    s32 unk0[4];
    s16 unk10;
    u8 _pad12[0x3A];
    s32 unk4C[4];
    s16 unk5C;
    u8 _pad5E[0x1E];
} Copy80054750;

typedef struct Elem80054750 {
    u16 unk0;
    s16 unk2[3];
    s16 unk8[3];
    s16 unkE[3];
} Elem80054750;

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

/* @externs */
void func_80075FC0(Obj8007618C *arg0);
s32 func_8004F080(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_80075B3C(Obj8007618C *arg0);
void func_8004EC4C(Sub8007618C *arg0);
extern Sub80078CFC *D_8019F51C;
extern u8 D_8019FB68[];
Obj80078CFC *func_80078A2C(Sub80075350 *arg0);
void func_80078B14(Obj80078CFC *arg0, u8 *arg1);
s32 func_80078ADC(void);
void func_80078D78(s32 arg0, s32 arg1);
void func_8004EDAC(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_8004ECA8(Sub8007618C *arg0);
void func_80079CDC(Obj8007618C *arg0);
void func_80079DE4(Obj8007618C *arg0);
extern u16 D_8004125E;
extern u8 D_8004124B;
extern Obj8007A19C *D_801A5DC0;
void func_8004CE44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
s32 func_8004CC30(s32 arg0, s32 arg1, Sub8004C98C *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_8004ED5C(Sub8007618C *arg0);
void func_8007DF98(void);
extern s8 D_801987D1;
extern s8 D_801987D2;
extern s32 D_801987D4;
extern s16 D_801987DA;
extern s16 D_801987DC;
extern s16 D_801987DE;
extern s16 D_801987E0;
extern s32 D_801987E4;
void func_80087798(s32 arg0, Obj80083928 *arg1, s16 *arg2, u8 arg3, s32 arg4);
s32 rand(void);
s16 func_8006E6B4(s16 arg0, Obj800895B0 *arg1);
void func_80089484(Obj800895B0 *arg0, s16 *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5);
extern u16 D_8019F528;
void func_800529F0(s32 arg0, s32 arg1, s32 arg2);
extern u8 D_80031A94[];
extern s16 D_8019F52C;
extern s8 D_801D0B44;
extern s16 D_801D0B46;
extern s8 D_801AC8A0;
extern s8 D_801AC8A1;
extern s8 D_801AC8A2;
extern s8 D_801AC8A3;
extern s8 D_80090920;
extern s8 D_80090921;
extern s8 D_80090922;
void func_8004DEAC(Sub8007618C *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
s32 func_8004E22C(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4);
extern s16 D_801ED790;
extern s16 D_801ED792;
extern s16 D_801ED794;
extern s16 D_801ED798;
extern s16 D_801ED79A;
extern s16 D_801ED79C;
extern s8 D_8008D920;
void func_800309A8(s32 arg0, s32 arg1, void (*arg2)(void));
s32 func_8004C1BC(void);
extern s32 D_8019F524;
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
void SsSetSerialVol(s32 arg0, s16 arg1, s16 arg2);
extern u8 D_80041BC0;
void func_8004D948(s16 arg0);
void func_8004D974(void);
s16 func_8004EF74(Sub8004EFB8 *arg0, s16 arg1, u8 arg2);
extern Elem80052338 *D_801ED844;
extern s16 D_801ED848;
extern s16 D_801ED84A;
extern s16 D_801ED84C;
extern Elem80052338 D_801ED840[];
void func_800543F0(Elem8005460C *arg0);
void func_80016114(void *arg0);
extern Elem80057134 D_801AC8A4[];
extern s32 D_801AC81C;
s32 rsin(s32 arg0);
void func_80062860(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u32 D_801EA790[3][0x400];
void func_80015538(void *arg0, s32 arg1, s32 arg2);
void func_8006DA20(void);
s32 func_8001628C(void);
extern s32 D_801A26B8[0x5C0];
extern s32 *D_801A5DB8;
extern s32 D_801A5DC4;
extern s32 D_801A5DC8;
void func_8007398C(s32 arg0);
void func_8007399C(s32 arg0);
s32 func_80055A24(Obj80055A24 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, SVECTOR *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8);
s32 func_8004F0D4(Sub8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2);
s32 func_8004EFB8(Sub8007618C *arg0, Sub8004DE88 *arg1);
s32 func_8004F024(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_800131D0(Sub8004EFB8 *arg0, s32 arg1, s16 arg2);
extern u16 D_80041210;
void func_800658B8(u32 arg0);
void func_80064DC8(u16 arg0, s32 arg1, s32 arg2);
void func_8006611C(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
s32 func_80073598(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
s32 func_80074728(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_8006DB90(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006DBE4(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006F04C(Sub8006F234 *arg0, s16 *arg1, s32 *arg2);
extern s32 D_801A5DCC;
extern Hit800736CC D_801A5DD0;
void func_80076548(Obj8007618C *arg0, s32 arg1, s32 arg2);
void func_8004E98C(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004EA98(Sub8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8004EA3C(Sub8007618C *arg0, s32 arg1, s32 arg2);
void func_80075108(Obj8007618C *arg0, Sub8004DE88 *arg1);
s32 func_800749A0(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3);
void func_8004DE88(Sub8007618C *arg0, Sub8004DE88 *arg1);
void func_800775B8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8007B548();
extern Obj80085394 D_8008EC88;
Obj80085394 *func_80089ECC(s32 arg0);
void func_80085764(Obj80085394 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80085394(Obj80085394 *arg0);
void func_8008AD80(s32 arg0, s32 arg1, s32 arg2);
s32 func_80075280(Obj80075280 *p);
s32 func_800752F4(u16 arg0, Obj80075280 *arg1);
extern u16 D_80041228[];
extern u16 D_8004122A;
extern u16 D_8004122C;
extern u16 D_8004122E;
extern u8 D_8004124C;
extern u8 D_8004124D;
void func_80082CAC(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern Elem8004C7A8 D_80041BD0[];
s16 SsVabOpenHead(u32 *arg0, s32 arg1);
s16 SsVabTransBodyPartly(u8 *arg0, s32 arg1, s16 arg2);
void SsVabTransCompleted(s32 arg0);
void SsVabClose(s16 arg0);
extern Sub8004CF0C D_80042086[];
void SsUtKeyOffV(s16 arg0);
void func_8004D178(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Elem8004CF0C D_80041DE0[];
void func_8004CE88(void);
void func_8004CF0C(Elem8004CF0C *arg0);
extern u16 D_80041BBE;
extern u8 D_80041BC1;
extern s32 D_80041BC4;
void func_8004DB18(s32 arg0);
extern Elem80051CDC D_8008DB0C[];
void func_800513EC(s32 arg0, s32 arg1, s32 arg2, Elem80051CDC *arg3);
extern u8 D_80039D10;
extern s32 D_801ED854[];
extern Obj80053908 *D_801A5F34[];
s32 func_80015D80(s32 arg0, s32 arg1);
void func_800165E4(s32 arg0, s32 arg1, Obj80053908 *arg2);
void func_800574D8(Obj80053908 *arg0);
extern Obj80067EBC D_801A5F30;
extern Obj800558A8 D_801A6548[];
void func_800558A8(Obj800558A8 *arg0);
extern Elem80056A54 D_801AC964[];
void func_800135E8(Sub80056A54 *arg0, Sub80056A54 *arg1, s32 arg2);
extern Elem80057360 D_801A5E20[];
extern s8 D_801A5E39;
extern s8 D_801A5E3A;
extern s8 D_801A5E3B;
extern s8 D_801A5EB9;
extern s8 D_801A5EBA;
extern s8 D_801A5EBB;
extern s32 D_801A5E18;
extern s32 D_801AD668;
extern s32 D_801AC810;
extern s32 D_801AC80C;
extern u8 D_80090A28[];
extern u8 D_8008DCA0[];
void SetGeomOffset(s32 arg0, s32 arg1);
void SetGeomScreen(s32 arg0);
void SetDefDrawEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetDefDispEnv(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void SetFarColor(s32 arg0, s32 arg1, s32 arg2);
void func_800572A8(void);
void func_8005583C(void);
void func_80057134(void);
void func_800154D8(u8 *arg0, u8 *arg1, s32 arg2);
void func_80057288(void);
extern s32 D_801A5F2C[];
void func_8006E718(s32 *arg0, Elem800730DC *arg1);
s32 func_80071ADC(Sub8006F4D8 *arg0, s32 arg1);
Elem80071DC4 *func_80071D4C(s32 arg0);
extern Elem800730DC D_801D0B68[];
extern s32 D_801E8B6C;
extern Elem800736AC D_80198B08[];
s32 func_80012E5C(s32 arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
Elem800781E8 *func_8007816C(Obj8007618C *arg0, Obj8007618C *arg1, Sub8004DE88 *arg2);
extern Obj80078CFC D_801A2828[];
extern s32 D_80040FA8;
extern u16 D_80041234;
extern u16 D_80041236;
extern u8 D_80041201;
extern s32 D_80040FC4;
extern u16 D_80040FC8;
extern s16 D_80040FCA;
extern s16 D_80040FCC;
extern s16 D_80040FCE;
extern Obj80082D04 *D_80041020;
extern Elem8007BA2C D_80041024[8];
extern u16 D_800411C0;
void func_8007EF94(Obj8007618C *arg0, s32 arg1);
void func_8008080C();
void func_8007DB98();
void func_80080D00(void);
void func_800813D8(Obj8007618C *arg0, s32 arg1);
void func_8008238C();
void func_800826FC();
extern u16 D_8008EF4A;
extern u16 D_800906CC[];
extern u8 D_8019F518;
extern Elem800835A0 D_801AEB3C[0x100];
extern Elem80085580 D_80090364[];
void LoadAverageCol(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4);
void func_80056B54(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6);
s32 func_80083738(Obj80085580 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 arg7);
Sub80085580 *func_8008589C(s32 arg0, Obj80085580 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_8006D534(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_800873F8(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_800835E8(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3, Sub8004DE88 *arg4);
void func_80081088(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4);
extern u8 D_8008DBC8[];
s32 rcos(s32 arg0);
extern Elem8005715C *D_801A5F1C[];
extern Sub8005715C *D_801A5F24[];
extern Obj80057A00 D_801A5F28;
extern s32 D_801AC814[];
extern s32 D_801AC818[];
void ClearOTagR(u32 *arg0, s32 arg1);
void func_8004DCF8(void);
s32 func_800733D8(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
Elem80074728 *func_80074620(Elem80074728 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_801E8B70;
extern u32 D_801EAF90[3][0x400];
s32 func_8006EFFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800714C4(Sub8004DE88 *arg0, Obj80071610 *arg1);
extern u16 D_8019F508;
s32 func_80012794(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6);
extern Sub80079CDC *D_80040FEC[];
extern u16 D_800411B6;
void func_8007732C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, void (*arg5)());
void func_8007B160();
void func_80086C9C(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, u8 *arg11);
extern Elem80086854 D_80090128[];
extern Sub80086854 D_80090164[];
void func_8008523C();
extern s32 D_8008D91C;
s32 func_80016278(s32 arg0);
extern s32 D_8008DA1C[];
void func_800610A4(Sub8007BA2C *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8005360C(Obj80053908 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80053688(s32 arg0, s32 arg1);
void func_8006FF34(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
extern Obj80073598 *D_8019F308[];
extern u16 D_800411B4;
void func_80079798(Obj8007618C *arg0, s32 arg1, s32 arg2);
extern Obj8007DF08 D_80040FB8;
extern s16 D_800411B8;
extern s16 D_800411BA;
extern u16 D_800411BC;
extern u16 *D_801ED850;
void func_8005277C(s32 arg0, s32 arg1, u8 *arg2);
void func_80055E84(u8 *arg0, Sub80055EB8 *arg1);
s32 CdSyncCallback(s32 arg0);
extern Elem8004DA1C D_80031764[];
extern s16 D_80041B90;
extern s16 D_80041B92;
extern s16 D_80041B94;
extern s16 D_80041B9A;
extern s32 D_8008D924;
s32 SquareRoot0(s32 arg0);
void func_8004DA1C(u8 arg0);
void func_8008CA14(Sub8004DE88 *arg0, s32 arg1, char *arg2);
s32 ratan2(s32 arg0, s32 arg1);
s32 CdRead2(s32 arg0);
s32 CdControl(s32 arg0, u8 *arg1, s32 arg2);
void func_8005239C(s16 arg0);
void func_80013AFC(s16 arg0, Sub8006F234 *arg1);
void SetRotMatrix(Sub8006F234 *m);
void SetTransMatrix(Sub8006F234 *m);
void func_800560F4(s32 arg0);
void func_80056304(Scr800564AC *arg0, s32 arg1);
void func_800563DC(Scr800564AC *arg0, s32 arg1);
extern s32 D_800411F4;
extern Sub8004DE88 D_80039C78;
extern s16 D_801987FC[];
extern s16 D_801987FE;
s32 func_800132CC(s32 arg0, s32 arg1, s32 arg2);
Obj80086854 *func_80086854(s32 arg0, Obj800895B0 *arg1, s32 *arg2);
Obj80087BC8 *func_800705D8(Sub80087BC8 *arg0, Sub8004DE88 *arg1, s32 arg2);
extern u16 D_8019F52A;
void func_8008A8F8();
void func_8008AA90();
extern Obj8008C178 D_801D0B50;
extern u8 D_801D0B51[];
extern u16 D_801D0B52;
extern Elem8008C178 *D_801D0B58;
extern u8 *D_801D0B5C[];
extern Elem8008C178 *D_801D0B60[];
extern u16 *D_801D0B64;
void *func_8008C154(s32 arg0);
void func_80051150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5);
extern Sub8004DE88 D_80090824[];
extern Sub8004DE88 D_8009083C;
extern s32 D_80090844[];
void MulRotMatrix(Sub8006F234 *arg0);
void RotTrans(Sub8004DE88 *arg0, s32 *arg1, s32 *arg2);
void func_8008C6FC(Sub8004DE88 *arg0);
void func_8008C7BC(Sub8004DE88 *arg0, Elem8008C95C *arg1, s32 arg2);
void func_8008C890(Sub8007BA2C *arg0, char *arg1, s32 arg2, s32 arg3);
void func_8008C95C(Elem8008C95C *arg0, s32 *arg1, s32 arg2);
extern Mat8008D3B0 D_8009087C;
extern Mat8008D3B0 D_8009089C;
extern Sub8004DE88 D_801A26C0;
extern s16 D_801A26CA;
extern u16 D_801A26E2[];
extern u8 D_80041218;
extern char D_8004C1AC[];
void func_8005715C(void);
void func_800571F0();
void SetColorMatrix(Mat8008D3B0 *arg0);
void SetBackColor(s32 arg0, s32 arg1, s32 arg2);
void func_80013BE8(s16 *arg0, Mat8008D3B0 *arg1);
void func_8008D288();
void func_8008CB5C();
void func_8008CC88();
extern s32 D_801987CC;
void func_80057F74(s32 arg0);
void func_80058028(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern Mat80058B04 D_800B1228;
void func_8005804C(u16 arg0, s32 arg1, s32 arg2);
void func_80059198(u16 arg0, s32 arg1, u16 arg2, s32 arg3);
void func_8005A330(SVECTOR *arg0, Un8005A364 *arg1, s32 *arg2, s32 *arg3);
extern s32 D_801987C8;
void Square0(Vec8004C98C *v0, Vec8004C98C *v1);
void func_8005C904(Elem800730DC *arg0, s32 arg1, Elem8005C904 **arg2, Elem8005C904 **arg3, Sub8004DE88 *arg4);
void func_8005AF90(Elem8005C904 *arg0);
void func_800639D8(Elem8005C904 *arg0);
extern u8 *D_801A6544;
void func_80067BE0(u16 arg0);
s32 func_80067E54(s32 arg0, s32 arg1, s32 arg2);
void func_80067E84(u8 *arg0, Cv80067EBC *arg1);
void func_80067EA4(Cv80067EBC *arg0);
void func_80069F04(Ent80067EBC *arg0);
void func_8006A7EC(Ent80067EBC *arg0);
void func_8006C580(Ent80067EBC *arg0);
void func_8006D0C0(Ent80067EBC *arg0);
void func_80068A44(u16 arg0);
s32 func_80068CB8(Scr80069A5C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80068CE0(u8 *arg0, u8 *arg1);
void func_80068D00(u8 *arg0);
void func_8006B0BC(Ent80067EBC *arg0);
void func_8006BC30(Ent80067EBC *arg0);
extern Elem8006D9DC D_80091228[];
extern Elem8006F4D8 *D_801E8B74[];
void func_8006DEF4(Sub8006F4D8 *arg0, s32 *arg1);
s32 func_8006FB6C(s32 *arg0, ...);
void func_8006F83C(Obj8006F4D8 *arg0, Sub8006F4D8 *arg1, s32 arg2);
s32 func_8006F7A0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006F08C(Obj8006F4D8 *arg0);
void SetDrawMode(Mode8005EF38 *p, s32 dfe, s32 dtd, s32 tpage, void *tw);
void func_8005EF38(Node8005EF38 *arg0);
void func_80058E04(Scr80057A00 *arg0, u16 arg1, s32 arg2);
void func_800590C4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800590E8(Sub8004C98C *arg0, Word80057A00 *arg1, s32 arg2);
void func_8005911C(SVECTOR *arg0, Word80057A00 *arg1, s32 arg2);
void func_80059140(SVECTOR *arg0, SVECTOR *arg1, SVECTOR *arg2, Word80057A00 *arg3, s32 arg4);
void func_80059178(Sub8004C98C *arg0);
void SetLightMatrix(Rot8005C904 *m);
void SetFogNearFar(s32 arg0, s32 arg1, s32 arg2);
void ApplyMatrixLV(Sub8006F234 *m, Vec8004C98C *v0, Vec8004C98C *v1);
s32 func_8005C710(s16 *arg0, s16 *arg1);
s32 func_800674B0(Elem800730DC *arg0, s32 arg1);
void func_80067EBC(u16 arg0);
void func_80068D18(u16 arg0, s32 arg1);
void func_8005BE20(u16 arg0, s32 arg1);
void func_80064684(u16 arg0, s32 arg1);
void func_8005F5DC(Node8005EF38 *arg0);
s32 func_80061F00(s32 arg0, s32 arg1);
extern Mdl80062090 *D_8008DC90[];
extern Fog80062090 D_801D0B98[];
s32 func_80061F44(s32 arg0, Sub8004DE88 *arg1, s32 arg2, s32 arg3);
extern s32 D_801AD664;
void func_80063B94(u8 *arg0, u16 arg1);
void func_80064BE8(u8 *arg0, u16 arg1);
void func_800645E8(u8 *arg0, Word80057A00 *arg1, s32 arg2);
void func_8006460C(Word80057A00 *arg0, s32 arg1);
void func_80064628(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800672CC(void);
void func_80064CB8(s32 arg0);
void func_80064D64(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern Tbl800658B8 D_801AE82C;
void func_80065CF8(Scr80057A00 *arg0, u16 arg1, s32 arg2);
void func_80066048(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8006606C(Sub8004C98C *arg0, Word80057A00 *arg1, s32 arg2);
void func_800660A0(SVECTOR *arg0, Word80057A00 *arg1, s32 arg2);
void func_800660C4(SVECTOR *arg0, SVECTOR *arg1, SVECTOR *arg2, Word80057A00 *arg3, s32 arg4);
void func_800660FC(Sub8004C98C *arg0);
extern Elem8005A364 D_801A6A48[];
extern u16 D_80031564[];
extern Elem800730DC *D_801E8B78;
void func_8006E0C0(Sub80087BC8 *arg0, Scr800705D8 *arg1);
void func_8006FD6C(Scr800705D8 *arg0, Sub80087BC8 *arg1);
u32 func_80070A58(Obj8006D9DC *arg0, s32 *arg1, s32 *arg2);
s32 func_80070168(s32 arg0, Elem8006F4D8 *arg1, s32 *arg2, Sub8004DE88 *arg3);
void func_8006FA30(Sub8004DE88 *arg0, Sub8004DE88 *arg1, s32 arg2);
void func_80071904(Scr80071ADC *arg0, Sub8006F4D8 *arg1);
void func_80071768(Scr80071ADC *arg0);
s32 func_800722B4(Elem800730DC *arg0, Sub8006F4D8 *arg1, s32 arg2, s32 arg3);
extern s16 D_8008E518;
extern u16 D_8008E51A;
Obj800749A0 *func_80074800(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s32 arg3);
Elem80078598 *func_80075030(Obj8007618C *arg0, s32 arg1);
Elem80078598 *func_8006D4BC(s32 arg0);
extern Tbl80078B14 D_8019F538;
extern Un8007EF94 D_80040FC0;
extern u16 D_800411B0;
extern u16 D_8004123A;
extern s16 D_80040FB2;
extern u8 D_80040FBA;
s32 func_8004EAD0(Sub8007618C *arg0);
s32 func_8004EBF8(Sub8007618C *arg0);
s32 func_80074FA4(Obj8007618C *arg0, Sub8004DE88 *arg1);
void func_80076578(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800765E8(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80076658(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)());
void func_800766E0(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_80076A84(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_80077170(Obj8007618C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, void (*arg4)());
void func_800778B8(Obj8007618C *arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3, s32 arg4, void (*arg5)());
void func_8007790C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, Sub8004DE88 *arg4, s32 arg5, void (*arg6)());
void func_8007847C(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_80014728(s32 arg0, Sub8004DE88 *arg1);
void func_8007A02C(Obj8007618C *arg0);
void func_8007A218(Obj8007618C *arg0, s32 arg1, void (*arg2)());
void func_8007B8E8(Obj8007618C *arg0, s32 arg1);
void func_8007B994(Obj8007618C *arg0, s32 arg1, s8 arg2);
void func_8007BA2C(void);
s32 func_8007EE44(Obj8007618C *arg0);
void func_80079888(Obj8007618C *arg0);
void func_80079904(Obj8007618C *arg0);
void func_80079980();
void func_80079DB0(Obj8007618C *arg0);
void func_80079EC0(Obj8007618C *arg0);
void func_80079EF4();
void func_8007A654();
void func_8007ACC0();
void func_8007B868(Obj8007618C *arg0);
extern u8 D_8004121A;
s32 func_80081318(Obj8007618C *arg0);
extern s32 D_80040FAC;
extern u16 D_80041226;
extern u16 D_80041230;
extern u16 D_80041232;
extern u16 D_8004123C;
extern u16 D_80041240;
extern u16 D_80041244;
extern Tbl8007D2F8 D_8008E658[];
extern Hdr8007D2F8 *D_801A6134[];
extern s32 D_8008EC24;
extern s32 D_8008EC28;
extern s32 D_8008EC2C;
void func_8007A108(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A140(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A160(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007A17C(Obj8007618C *arg0, Obj8007A108 *arg1);
void func_8007BA98(Obj8007618C *arg0, Obj8007A108 *arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8007C730(Obj8007A108 *arg0);
s32 func_800745D0(Obj8007618C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...);
void VectorNormalSS(Sub8004DE88 *arg0, Sub8004DE88 *arg1);
void func_80085E98(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7, s32 arg8, s32 arg9, s32 arg10, s32 *arg11, s32 *arg12, s32 arg13, s32 arg14);
void func_800889B4(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
s32 func_80015258(Sub8004DE88 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2, Sub8004DE88 *arg3);
void func_80086448(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8008840C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5);
void func_8008915C(Obj8007618C *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
void func_80089F7C(s32 arg0, s32 arg1, Obj8007618C *arg2);
extern Ent8006131C D_80198808[];
extern u8 D_80039C70[];
extern Sub8004DE88 D_8008E4D8;
extern Elem8006131C D_8008ED68[];
Obj800558A8 *func_80054750(Obj800558A8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, Sub8004DE88 *arg7);
void func_8005DEC4(u16 arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2, s16 *arg3, u16 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10);
void func_8005DC7C(s8 arg0, u16 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3, s16 *arg4, s32 arg5, s32 arg6);
void func_8005E434(Elem800736AC *arg0);
void func_8005EB50(s32 arg0, u8 arg1, u8 *arg2);
void func_8005E300(u16 arg0, Elem800736AC *arg1, Light8005C904 *arg2);
void func_8005E22C(u16 arg0, Sub8004F1D4 *arg1, Light8005C904 *arg2);
void func_8005D19C(u16 arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, Pair8006131C *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9, Sub8004DE88 *arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);
void func_80062090(s32 arg0);
s32 func_8005C630(Sub8004F1D4 *arg0);
void func_8005FB90(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Elem8006131C *arg2, Pair8006131C *arg3, s32 arg4);
void func_8006023C(Sub8004F1D4 *arg0, Elem8006131C *arg1, Pair8006131C *arg2, s32 arg3, s32 arg4);
void func_80060800(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2, s32 arg3);
void func_8005DB10(u16 arg0, u16 arg1, Sub8004F1D4 *arg2, Sub8004DE88 *arg3, Sub8004DE88 *arg4, Sub8004DE88 *arg5, s32 arg6, s32 arg7);
void func_800604B8(Sub8004F1D4 *arg0, Elem8006131C *arg1, s32 arg2, s32 arg3, s32 arg4);
extern Obj80015E48 D_800A1228;
void *func_8001606C(Obj80015E48 *arg0, s32 arg1, void *arg2, s32 arg3);
void func_800558F4(void);
Obj800558A8 *func_800559D0(void);
void func_80053950(u16 *arg0, Elem8005460C *arg1);
s32 func_800546E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800144FC(s32 *arg0, s16 *arg1);
void func_80054660(u16 *arg0, s32 arg1, s32 *arg2, s32 *arg3);
u16 *func_80053A54(u16 *arg0, Elem8005460C *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80053FAC(u16 *arg0, Elem8005460C *arg1, s32 arg2, s32 arg3);
void RotMatrix(s16 *arg0, s16 (*arg1)[3]);
void func_8005460C(Elem8005460C *arg0, s32 arg1);
extern Sub8004DE88 D_8008E520;
extern u16 D_8008E522;

#endif /* FDAT202_H */
